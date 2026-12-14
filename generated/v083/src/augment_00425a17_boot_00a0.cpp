#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a0900a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0900au, 5u, 0xae9b94b8ull, 0x0ull);
    c->r[0] = 0xae9b94u;  /* 00a0900a MOV EAX,0xae9b94 */
    s3_instruction(c, 0x00a0900fu, 5u, 0x57b84e8ull, 0x0ull);
    {   /* 00a0900f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09014u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a09014u);
    s3_instruction(c, 0x00a09014u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a09014 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a09017u, 1u, 0x56ull, 0x0ull);
    {   /* 00a09017 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09018u, 1u, 0x57ull, 0x0ull);
    {   /* 00a09018 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09019u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a09019 MOV EDI,ECX */
    s3_instruction(c, 0x00a0901bu, 6u, 0xbec1f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec1f4u);  /* 00a0901b MOV ECX,dword ptr [0xbec1f4] */
    s3_instruction(c, 0x00a09021u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a09021 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09023u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a09030; }  /* 00a09023 JE 0xa09030 */
    s3_instruction(c, 0x00a09025u, 4u, 0xc7983ull, 0x0ull);
    {   /* 00a09025 CMP dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x00a09029u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a09030; }  /* 00a09029 JE 0xa09030 */
    s3_instruction(c, 0x00a0902bu, 5u, 0xffc28a50e8ull, 0x0ull);
    {   /* 00a0902b CALL 0x631a80 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09030u);
        recomp_call(c, 0x631a80u);
    }
    s3_verify_return(c, 0x00a09030u);
L_00a09030: ;
    s3_instruction(c, 0x00a09030u, 2u, 0x6aull, 0x0ull);
    {   /* 00a09030 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09032u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a09032 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09037u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a09037 MOV ECX,EDI */
    s3_instruction(c, 0x00a09039u, 5u, 0xffa7cbb9e8ull, 0x0ull);
    {   /* 00a09039 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0903eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a0903eu);
    s3_instruction(c, 0x00a0903eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0903e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09040u, 6u, 0xc2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a09108; }  /* 00a09040 JE 0xa09108 */
    s3_instruction(c, 0x00a09046u, 4u, 0x107d83ull, 0x0ull);
    {   /* 00a09046 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00a0904au, 2u, 0x16aull, 0x0ull);
    {   /* 00a0904a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0904cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a0904c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0904du, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a09095; }  /* 00a0904d JNE 0xa09095 */
    s3_instruction(c, 0x00a0904fu, 5u, 0xffa2e9b8e8ull, 0x0ull);
    {   /* 00a0904f CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa09054u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a09054u);
    s3_instruction(c, 0x00a09054u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a09054 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a0905au, 3u, 0x16e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x16u);  /* 00a0905a SHR EAX,0x16 */
    s3_instruction(c, 0x00a0905du, 2u, 0xc623ull, 0x0ull);
    {   /* 00a0905d AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0905fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a0905f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a09062u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a09095; }  /* 00a09062 JE 0xa09095 */
    s3_instruction(c, 0x00a09064u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00a09064 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a09067u, 5u, 0x11ce68ull, 0x0ull);
    {   /* 00a09067 PUSH 0x11ce */
        uint32_t v_ = 0x11ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0906cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0906c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0906du, 5u, 0xffd95793e8ull, 0x0ull);
    {   /* 00a0906d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09072u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a09072u);
    s3_instruction(c, 0x00a09072u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a09072 MOV ECX,EAX */
    s3_instruction(c, 0x00a09074u, 5u, 0xff9fd3dce8ull, 0x0ull);
    {   /* 00a09074 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09079u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a09079u);
    s3_instruction(c, 0x00a09079u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a09079 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0907du, 2u, 0xc6aull, 0x0ull);
    {   /* 00a0907d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0907fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0907f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09080u, 5u, 0xffa87630e8ull, 0x0ull);
    {   /* 00a09080 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09085u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a09085u);
    s3_instruction(c, 0x00a09085u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a09085 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09089u, 1u, 0x59ull, 0x0ull);
    {   /* 00a09089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0908au, 1u, 0x59ull, 0x0ull);
    {   /* 00a0908a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0908bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a0908b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a0908eu, 5u, 0xff9fd24ce8ull, 0x0ull);
    {   /* 00a0908e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa09093u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a09093u);
    s3_instruction(c, 0x00a09093u, 2u, 0x73ebull, 0x0ull);
    goto L_00a09108;  /* 00a09093 JMP 0xa09108 */
L_00a09095: ;
    s3_instruction(c, 0x00a09095u, 2u, 0x476aull, 0x0ull);
    {   /* 00a09095 PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09097u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a09097 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0909au, 5u, 0xffce392fe8ull, 0x0ull);
    {   /* 00a0909a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0909fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0909fu);
    s3_instruction(c, 0x00a0909fu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a0909f MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a090a2u, 5u, 0xfff7e1b0e8ull, 0x0ull);
    {   /* 00a090a2 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090a7u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a090a7u);
    s3_instruction(c, 0x00a090a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a090a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a090a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090abu, 5u, 0xff9fd4f6e8ull, 0x0ull);
    {   /* 00a090ab CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090b0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a090b0u);
    s3_instruction(c, 0x00a090b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a090b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090b3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a090b3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090b6u, 5u, 0xff9fd48ee8ull, 0x0ull);
    {   /* 00a090b6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090bbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a090bbu);
    s3_instruction(c, 0x00a090bbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a090bb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a090be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090c1u, 5u, 0xffa1eeaee8ull, 0x0ull);
    {   /* 00a090c1 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090c6u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a090c6u);
    s3_instruction(c, 0x00a090c6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a090c6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090c9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a090c9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090ccu, 5u, 0xffa1eea3e8ull, 0x0ull);
    {   /* 00a090cc CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090d1u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a090d1u);
    s3_instruction(c, 0x00a090d1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a090d1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a090d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090d7u, 5u, 0xffa1ee98e8ull, 0x0ull);
    {   /* 00a090d7 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090dcu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a090dcu);
    s3_instruction(c, 0x00a090dcu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a090dc MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a090e2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a090e2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a090e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a090e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a090e6u, 5u, 0xffa8d290e8ull, 0x0ull);
    {   /* 00a090e6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa090ebu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a090ebu);
    s3_instruction(c, 0x00a090ebu, 6u, 0x20a4b789ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(c->r[6]));  /* 00a090eb MOV dword ptr [EDI + 0x20a4],ESI */
    s3_instruction(c, 0x00a090f1u, 5u, 0xfff7e161e8ull, 0x0ull);
    {   /* 00a090f1 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa090f6u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a090f6u);
    s3_instruction(c, 0x00a090f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a090f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a090fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a090fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a090fdu, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a090fd MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x00a09103u, 5u, 0xffa1fbe9e8ull, 0x0ull);
    {   /* 00a09103 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09108u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a09108u);
L_00a09108: ;
    s3_instruction(c, 0x00a09108u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a09108 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0910bu, 1u, 0x5full, 0x0ull);
    {   /* 00a0910b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a0910cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a0910c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0910du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0910d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a09114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a09114 LEAVE */
    s3_instruction(c, 0x00a09115u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a09115 RET 0x10 */
}
void fn_00a09221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a09221u, 5u, 0xae9bbcb8ull, 0x0ull);
    c->r[0] = 0xae9bbcu;  /* 00a09221 MOV EAX,0xae9bbc */
    s3_instruction(c, 0x00a09226u, 5u, 0x5796de8ull, 0x0ull);
    {   /* 00a09226 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0922bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0922bu);
    s3_instruction(c, 0x00a0922bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a0922b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a0922eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0922e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0922fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0922f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09231u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a09231 MOV ESI,ECX */
    s3_instruction(c, 0x00a09233u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a09233 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09238u, 5u, 0xffa7c9bae8ull, 0x0ull);
    {   /* 00a09238 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0923du);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a0923du);
    s3_instruction(c, 0x00a0923du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0923d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0923fu, 6u, 0xa7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a092ec; }  /* 00a0923f JE 0xa092ec */
    s3_instruction(c, 0x00a09245u, 2u, 0x566aull, 0x0ull);
    {   /* 00a09245 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09247u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09247 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0924au, 5u, 0xffce377fe8ull, 0x0ull);
    {   /* 00a0924a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0924fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0924fu);
    s3_instruction(c, 0x00a0924fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a0924f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09253u, 5u, 0xfff7dfffe8ull, 0x0ull);
    {   /* 00a09253 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09258u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a09258u);
    s3_instruction(c, 0x00a09258u, 1u, 0x50ull, 0x0ull);
    {   /* 00a09258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09259u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09259 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0925cu, 5u, 0xff9fd345e8ull, 0x0ull);
    {   /* 00a0925c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09261u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a09261u);
    s3_instruction(c, 0x00a09261u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a09261 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09264u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09264 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09267u, 5u, 0xffa1ed08e8ull, 0x0ull);
    {   /* 00a09267 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0926cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a0926cu);
    s3_instruction(c, 0x00a0926cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0926c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0926fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0926f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09272u, 5u, 0xffa1ecfde8ull, 0x0ull);
    {   /* 00a09272 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09277u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a09277u);
    s3_instruction(c, 0x00a09277u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a09277 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0927au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0927a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0927du, 5u, 0xffa1ecf2e8ull, 0x0ull);
    {   /* 00a0927d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09282u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a09282u);
    s3_instruction(c, 0x00a09282u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a09282 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09285u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09285 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09288u, 5u, 0xff9fd2bce8ull, 0x0ull);
    {   /* 00a09288 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0928du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a0928du);
    s3_instruction(c, 0x00a0928du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a0928d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a09293u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a09293 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09296u, 1u, 0x50ull, 0x0ull);
    {   /* 00a09296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09297u, 5u, 0xffa8d0dfe8ull, 0x0ull);
    {   /* 00a09297 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0929cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a0929cu);
    s3_instruction(c, 0x00a0929cu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a0929c MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a092a6u, 5u, 0xfff7dface8ull, 0x0ull);
    {   /* 00a092a6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa092abu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a092abu);
    s3_instruction(c, 0x00a092abu, 4u, 0x147d83ull, 0x0ull);
    {   /* 00a092ab CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00a092afu, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a092af MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a092b5u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a092e0; }  /* 00a092b5 JE 0xa092e0 */
    s3_instruction(c, 0x00a092b7u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00a092b7 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a092bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a092bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a092beu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a092d9; }  /* 00a092be JE 0xa092d9 */
    s3_instruction(c, 0x00a092c0u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a092c0 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a092c3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a092c3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a092c5u, 5u, 0xbf0e1868ull, 0x0ull);
    {   /* 00a092c5 PUSH 0xbf0e18 */
        uint32_t v_ = 0xbf0e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a092cau, 3u, 0x4850ffull, 0x0ull);
    {   /* 00a092ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0xa092cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a092cdu);
    s3_instruction(c, 0x00a092cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a092cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a092cfu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a092d9; }  /* 00a092cf JE 0xa092d9 */
    s3_instruction(c, 0x00a092d1u, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00a092d1 MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a092d7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a092db;  /* 00a092d7 JMP 0xa092db */
L_00a092d9: ;
    s3_instruction(c, 0x00a092d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a092d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a092db: ;
    s3_instruction(c, 0x00a092dbu, 5u, 0xffded20ce8ull, 0x0ull);
    {   /* 00a092db CALL 0x7f64ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa092e0u);
        CALL_FN(007f64ec);
    }
    s3_verify_return(c, 0x00a092e0u);
L_00a092e0: ;
    s3_instruction(c, 0x00a092e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a092e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a092e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a092e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a092e7u, 5u, 0xffa1fa05e8ull, 0x0ull);
    {   /* 00a092e7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa092ecu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a092ecu);
L_00a092ec: ;
    s3_instruction(c, 0x00a092ecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a092ec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a092efu, 1u, 0x5eull, 0x0ull);
    {   /* 00a092ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a092f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a092f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a092f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a092f7 LEAVE */
    s3_instruction(c, 0x00a092f8u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a092f8 RET 0x10 */
}
void fn_00a09b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a09b26u, 5u, 0xae9c68b8ull, 0x0ull);
    c->r[0] = 0xae9c68u;  /* 00a09b26 MOV EAX,0xae9c68 */
    s3_instruction(c, 0x00a09b2bu, 5u, 0x57068e8ull, 0x0ull);
    {   /* 00a09b2b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b30u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a09b30u);
    s3_instruction(c, 0x00a09b30u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a09b30 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a09b33u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a09b33 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a09b36u, 1u, 0x56ull, 0x0ull);
    {   /* 00a09b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a09b37 MOV ESI,ECX */
    s3_instruction(c, 0x00a09b39u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a09b39 CDQ */
    s3_instruction(c, 0x00a09b3au, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a09b3a MOV ECX,0x2710 */
    s3_instruction(c, 0x00a09b3fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa09b3fu);  /* 00a09b3f IDIV ECX */
    s3_instruction(c, 0x00a09b41u, 5u, 0xf33dull, 0x0ull);
    {   /* 00a09b41 CMP EAX,0xf3 */
        uint32_t a_ = c->r[0], b_ = 0xf3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09b46u, 6u, 0x84850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a09bd0; }  /* 00a09b46 JNE 0xa09bd0 */
    s3_instruction(c, 0x00a09b4cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a09b4c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b4eu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a09b4e PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b53u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a09b53 MOV ECX,ESI */
    s3_instruction(c, 0x00a09b55u, 5u, 0xffa7c09de8ull, 0x0ull);
    {   /* 00a09b55 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b5au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a09b5au);
    s3_instruction(c, 0x00a09b5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a09b5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09b5cu, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a09bd0; }  /* 00a09b5c JE 0xa09bd0 */
    s3_instruction(c, 0x00a09b5eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a09b5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b60u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a09b60 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a09b63 MOV ECX,ESI */
    s3_instruction(c, 0x00a09b65u, 5u, 0x6a0fe8ull, 0x0ull);
    {   /* 00a09b65 CALL 0xa10579 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b6au);
        recomp_call(c, 0xa10579u);
    }
    s3_verify_return(c, 0x00a09b6au);
    s3_instruction(c, 0x00a09b6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a09b6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09b6cu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a09bd0; }  /* 00a09b6c JE 0xa09bd0 */
    s3_instruction(c, 0x00a09b6eu, 2u, 0x4e6aull, 0x0ull);
    {   /* 00a09b6e PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09b70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09b73u, 5u, 0xffce2e56e8ull, 0x0ull);
    {   /* 00a09b73 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b78u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a09b78u);
    s3_instruction(c, 0x00a09b78u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a09b78 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09b7cu, 5u, 0xfff7d6d6e8ull, 0x0ull);
    {   /* 00a09b7c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b81u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a09b81u);
    s3_instruction(c, 0x00a09b81u, 1u, 0x50ull, 0x0ull);
    {   /* 00a09b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b82u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09b82 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09b85u, 5u, 0xff9fca1ce8ull, 0x0ull);
    {   /* 00a09b85 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b8au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a09b8au);
    s3_instruction(c, 0x00a09b8au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a09b8a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b8du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09b8d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09b90u, 5u, 0xffa1e3dfe8ull, 0x0ull);
    {   /* 00a09b90 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09b95u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a09b95u);
    s3_instruction(c, 0x00a09b95u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a09b95 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09b98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a09b98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09b9bu, 5u, 0xff9fca06e8ull, 0x0ull);
    {   /* 00a09b9b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09ba0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a09ba0u);
    s3_instruction(c, 0x00a09ba0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a09ba0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a09ba6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a09ba6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a09ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a09ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a09baau, 5u, 0xffa8c7cce8ull, 0x0ull);
    {   /* 00a09baa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa09bafu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a09bafu);
    s3_instruction(c, 0x00a09bafu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a09baf MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a09bb9u, 5u, 0xfff7d699e8ull, 0x0ull);
    {   /* 00a09bb9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09bbeu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a09bbeu);
    s3_instruction(c, 0x00a09bbeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a09bbe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a09bc2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a09bc2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a09bc5u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a09bc5 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a09bcbu, 5u, 0xffa1f121e8ull, 0x0ull);
    {   /* 00a09bcb CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa09bd0u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a09bd0u);
L_00a09bd0: ;
    s3_instruction(c, 0x00a09bd0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a09bd0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a09bd3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a09bd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a09bd4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a09bd4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a09bdbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a09bdb LEAVE */
    s3_instruction(c, 0x00a09bdcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a09bdc RET 0x8 */
}
void fn_00a0a1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0a1b2u, 5u, 0xae9d10b8ull, 0x0ull);
    c->r[0] = 0xae9d10u;  /* 00a0a1b2 MOV EAX,0xae9d10 */
    s3_instruction(c, 0x00a0a1b7u, 5u, 0x569dce8ull, 0x0ull);
    {   /* 00a0a1b7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a1bcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0a1bcu);
    s3_instruction(c, 0x00a0a1bcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a0a1bc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a0a1bfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a0a1bf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a0a1c2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0a1c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a1c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0a1c3 MOV ESI,ECX */
    s3_instruction(c, 0x00a0a1c5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a0a1c5 CDQ */
    s3_instruction(c, 0x00a0a1c6u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a0a1c6 MOV ECX,0x2710 */
    s3_instruction(c, 0x00a0a1cbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa0a1cbu);  /* 00a0a1cb IDIV ECX */
    s3_instruction(c, 0x00a0a1cdu, 5u, 0xe43dull, 0x0ull);
    {   /* 00a0a1cd CMP EAX,0xe4 */
        uint32_t a_ = c->r[0], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a1d2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0a1db; }  /* 00a0a1d2 JE 0xa0a1db */
    s3_instruction(c, 0x00a0a1d4u, 5u, 0xe53dull, 0x0ull);
    {   /* 00a0a1d4 CMP EAX,0xe5 */
        uint32_t a_ = c->r[0], b_ = 0xe5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a1d9u, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0a24f; }  /* 00a0a1d9 JNE 0xa0a24f */
L_00a0a1db: ;
    s3_instruction(c, 0x00a0a1dbu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0a1db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a1ddu, 5u, 0xc868ull, 0x0ull);
    {   /* 00a0a1dd PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a1e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0a1e2 MOV ECX,ESI */
    s3_instruction(c, 0x00a0a1e4u, 5u, 0xffa7ba0ee8ull, 0x0ull);
    {   /* 00a0a1e4 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a1e9u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a0a1e9u);
    s3_instruction(c, 0x00a0a1e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0a1e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a1ebu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0a24f; }  /* 00a0a1eb JE 0xa0a24f */
    s3_instruction(c, 0x00a0a1edu, 2u, 0x526aull, 0x0ull);
    {   /* 00a0a1ed PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a1efu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a1ef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a1f2u, 5u, 0xffce27d7e8ull, 0x0ull);
    {   /* 00a0a1f2 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a1f7u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0a1f7u);
    s3_instruction(c, 0x00a0a1f7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a0a1f7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a1fbu, 5u, 0xfff7d057e8ull, 0x0ull);
    {   /* 00a0a1fb CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a200u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a0a200u);
    s3_instruction(c, 0x00a0a200u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a201u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a201 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a204u, 5u, 0xff9fc39de8ull, 0x0ull);
    {   /* 00a0a204 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a209u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0a209u);
    s3_instruction(c, 0x00a0a209u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a0a209 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a20cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a20c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a20fu, 5u, 0xffa1dd60e8ull, 0x0ull);
    {   /* 00a0a20f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a214u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a0a214u);
    s3_instruction(c, 0x00a0a214u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0a214 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a217u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a217 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a21au, 5u, 0xff9fc387e8ull, 0x0ull);
    {   /* 00a0a21a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a21fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0a21fu);
    s3_instruction(c, 0x00a0a21fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a0a21f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a0a225u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a0a225 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a228u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a229u, 5u, 0xffa8c14de8ull, 0x0ull);
    {   /* 00a0a229 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a22eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a0a22eu);
    s3_instruction(c, 0x00a0a22eu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a0a22e MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a0a238u, 5u, 0xfff7d01ae8ull, 0x0ull);
    {   /* 00a0a238 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a23du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a0a23du);
    s3_instruction(c, 0x00a0a23du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0a23d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a241u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0a241 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0a244u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a0a244 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a0a24au, 5u, 0xffa1eaa2e8ull, 0x0ull);
    {   /* 00a0a24a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a24fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a0a24fu);
L_00a0a24f: ;
    s3_instruction(c, 0x00a0a24fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0a24f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0a252u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0a252 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0a253u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0a253 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0a25au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0a25a LEAVE */
    s3_instruction(c, 0x00a0a25bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0a25b RET 0x8 */
}
void fn_00a0a25e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0a25eu, 5u, 0xae9d24b8ull, 0x0ull);
    c->r[0] = 0xae9d24u;  /* 00a0a25e MOV EAX,0xae9d24 */
    s3_instruction(c, 0x00a0a263u, 5u, 0x56930e8ull, 0x0ull);
    {   /* 00a0a263 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a268u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0a268u);
    s3_instruction(c, 0x00a0a268u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a0a268 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a0a26bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a0a26b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a0a26eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0a26e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a26fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0a26f MOV ESI,ECX */
    s3_instruction(c, 0x00a0a271u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a0a271 CDQ */
    s3_instruction(c, 0x00a0a272u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a0a272 MOV ECX,0x2710 */
    s3_instruction(c, 0x00a0a277u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa0a277u);  /* 00a0a277 IDIV ECX */
    s3_instruction(c, 0x00a0a279u, 5u, 0xe73dull, 0x0ull);
    {   /* 00a0a279 CMP EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a27eu, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0a2cd; }  /* 00a0a27e JNE 0xa0a2cd */
    s3_instruction(c, 0x00a0a280u, 2u, 0x6aull, 0x0ull);
    {   /* 00a0a280 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a282u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a0a282 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a287u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0a287 MOV ECX,ESI */
    s3_instruction(c, 0x00a0a289u, 5u, 0xffa7b969e8ull, 0x0ull);
    {   /* 00a0a289 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a28eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a0a28eu);
    s3_instruction(c, 0x00a0a28eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0a28e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a290u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0a2cd; }  /* 00a0a290 JE 0xa0a2cd */
    s3_instruction(c, 0x00a0a292u, 2u, 0x536aull, 0x0ull);
    {   /* 00a0a292 PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a294u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a294 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a297u, 5u, 0xffce2732e8ull, 0x0ull);
    {   /* 00a0a297 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a29cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0a29cu);
    s3_instruction(c, 0x00a0a29cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a0a29c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a29fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a0a29f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a2a3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a2a3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a2a6u, 5u, 0xffa1dcc9e8ull, 0x0ull);
    {   /* 00a0a2a6 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a2abu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a0a2abu);
    s3_instruction(c, 0x00a0a2abu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0a2ab PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a2aeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a2ae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a2b1u, 5u, 0xff9fc2f0e8ull, 0x0ull);
    {   /* 00a0a2b1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a2b6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0a2b6u);
    s3_instruction(c, 0x00a0a2b6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a0a2b6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a2b9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a2b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a2bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0a2ba MOV ECX,ESI */
    s3_instruction(c, 0x00a0a2bcu, 5u, 0x1be8ull, 0x0ull);
    {   /* 00a0a2bc CALL 0xa0a2dc */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a2c1u);
        recomp_call(c, 0xa0a2dcu);
    }
    s3_verify_return(c, 0x00a0a2c1u);
    s3_instruction(c, 0x00a0a2c1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0a2c1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a2c5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0a2c5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0a2c8u, 5u, 0xffa1ea24e8ull, 0x0ull);
    {   /* 00a0a2c8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a2cdu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a0a2cdu);
L_00a0a2cd: ;
    s3_instruction(c, 0x00a0a2cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0a2cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0a2d0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0a2d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0a2d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0a2d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0a2d8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0a2d8 LEAVE */
    s3_instruction(c, 0x00a0a2d9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0a2d9 RET 0x8 */
}
void fn_00a0a3bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0a3bbu, 5u, 0xae9d64b8ull, 0x0ull);
    c->r[0] = 0xae9d64u;  /* 00a0a3bb MOV EAX,0xae9d64 */
    s3_instruction(c, 0x00a0a3c0u, 5u, 0x567d3e8ull, 0x0ull);
    {   /* 00a0a3c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a3c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0a3c5u);
    s3_instruction(c, 0x00a0a3c5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a0a3c5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a0a3c8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a0a3c8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a0a3cbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0a3cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a3ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0a3cc MOV ESI,ECX */
    s3_instruction(c, 0x00a0a3ceu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a0a3ce CDQ */
    s3_instruction(c, 0x00a0a3cfu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a0a3cf MOV ECX,0x2710 */
    s3_instruction(c, 0x00a0a3d4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa0a3d4u);  /* 00a0a3d4 IDIV ECX */
    s3_instruction(c, 0x00a0a3d6u, 5u, 0xe83dull, 0x0ull);
    {   /* 00a0a3d6 CMP EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a3dbu, 6u, 0xba850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0a49b; }  /* 00a0a3db JNE 0xa0a49b */
    s3_instruction(c, 0x00a0a3e1u, 2u, 0x6aull, 0x0ull);
    {   /* 00a0a3e1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a3e3u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a0a3e3 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a3e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0a3e8 MOV ECX,ESI */
    s3_instruction(c, 0x00a0a3eau, 5u, 0xffa7b808e8ull, 0x0ull);
    {   /* 00a0a3ea CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a3efu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a0a3efu);
    s3_instruction(c, 0x00a0a3efu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0a3ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a3f1u, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a0a49b; }  /* 00a0a3f1 JE 0xa0a49b */
    s3_instruction(c, 0x00a0a3f7u, 2u, 0x546aull, 0x0ull);
    {   /* 00a0a3f7 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a3f9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a3f9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a3fcu, 5u, 0xffce25cde8ull, 0x0ull);
    {   /* 00a0a3fc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a401u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0a401u);
    s3_instruction(c, 0x00a0a401u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a0a401 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a404u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a0a404 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a408u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a408 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a40bu, 5u, 0xffa1db64e8ull, 0x0ull);
    {   /* 00a0a40b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a410u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a0a410u);
    s3_instruction(c, 0x00a0a410u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0a410 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a413u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a413 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a416u, 5u, 0xff9fc18be8ull, 0x0ull);
    {   /* 00a0a416 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a41bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0a41bu);
    s3_instruction(c, 0x00a0a41bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0a41b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a41du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a0a41d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a420u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a421u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0a421 MOV ECX,ESI */
    s3_instruction(c, 0x00a0a423u, 5u, 0x82e8ull, 0x0ull);
    {   /* 00a0a423 CALL 0xa0a4aa */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a428u);
        recomp_call(c, 0xa0a4aau);
    }
    s3_verify_return(c, 0x00a0a428u);
    s3_instruction(c, 0x00a0a428u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0a428 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a42au, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0a48f; }  /* 00a0a42a JE 0xa0a48f */
    s3_instruction(c, 0x00a0a42cu, 5u, 0xfff7ce26e8ull, 0x0ull);
    {   /* 00a0a42c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a431u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a0a431u);
    s3_instruction(c, 0x00a0a431u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a432u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a0a432 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a435u, 5u, 0xff9fc16ce8ull, 0x0ull);
    {   /* 00a0a435 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a43au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0a43au);
    s3_instruction(c, 0x00a0a43au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a0a43a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a0a440u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a0a440 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0a443u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a444u, 5u, 0xffa8bf32e8ull, 0x0ull);
    {   /* 00a0a444 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a449u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a0a449u);
    s3_instruction(c, 0x00a0a449u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a0a449 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a0a453u, 5u, 0xfff7cdffe8ull, 0x0ull);
    {   /* 00a0a453 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a458u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a0a458u);
    s3_instruction(c, 0x00a0a458u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a0a458 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a0a45eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a0a45e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a0a461u, 5u, 0x90168ull, 0x0ull);
    {   /* 00a0a461 PUSH 0x901 */
        uint32_t v_ = 0x901u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a466u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a467u, 5u, 0xffd94399e8ull, 0x0ull);
    {   /* 00a0a467 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a46cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a0a46cu);
    s3_instruction(c, 0x00a0a46cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0a46c MOV ECX,EAX */
    s3_instruction(c, 0x00a0a46eu, 5u, 0xff9fbe03e8ull, 0x0ull);
    {   /* 00a0a46e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a473u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a0a473u);
    s3_instruction(c, 0x00a0a473u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a0a473 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a0a475u, 2u, 0x646aull, 0x0ull);
    {   /* 00a0a475 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a477u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0a477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0a478u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0a478 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0a47cu, 5u, 0xfff7f530e8ull, 0x0ull);
    {   /* 00a0a47c CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a481u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x00a0a481u);
    s3_instruction(c, 0x00a0a481u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0a481 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a485u, 1u, 0x59ull, 0x0ull);
    {   /* 00a0a485 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0a486u, 1u, 0x59ull, 0x0ull);
    {   /* 00a0a486 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0a487u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a0a487 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a0a48au, 5u, 0xff9f81cfe8ull, 0x0ull);
    {   /* 00a0a48a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a48fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a0a48fu);
L_00a0a48f: ;
    s3_instruction(c, 0x00a0a48fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0a48f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0a493u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0a493 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0a496u, 5u, 0xffa1e856e8ull, 0x0ull);
    {   /* 00a0a496 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0a49bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a0a49bu);
L_00a0a49b: ;
    s3_instruction(c, 0x00a0a49bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0a49b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0a49eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a0a49e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0a49fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0a49f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0a4a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0a4a6 LEAVE */
    s3_instruction(c, 0x00a0a4a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0a4a7 RET 0x8 */
}
void fn_00a0eed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0eed9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0eed9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0eedau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0eeda MOV ESI,ECX */
    s3_instruction(c, 0x00a0eedcu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0eedc CALL 0xa0eefd */
        c->r[4] -= 4; wr32(c->r[4], 0xa0eee1u);
        CALL_FN(00a0eefd);
    }
    s3_verify_return(c, 0x00a0eee1u);
    s3_instruction(c, 0x00a0eee1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0eee1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0eee6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0eef6; }  /* 00a0eee6 JE 0xa0eef6 */
    s3_instruction(c, 0x00a0eee8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0eee8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0eeebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0eeeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0eeecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0eeec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0eef1u, 5u, 0xff9f42f7e8ull, 0x0ull);
    {   /* 00a0eef1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0eef6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0eef6u);
L_00a0eef6: ;
    s3_instruction(c, 0x00a0eef6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0eef6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0eef9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0eef9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0eefau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0eefa RET 0x4 */
}
void fn_00a0eefd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0eefdu, 5u, 0xaea82eb8ull, 0x0ull);
    c->r[0] = 0xaea82eu;  /* 00a0eefd MOV EAX,0xaea82e */
    s3_instruction(c, 0x00a0ef02u, 5u, 0x51c91e8ull, 0x0ull);
    {   /* 00a0ef02 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef07u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0ef07u);
    s3_instruction(c, 0x00a0ef07u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0ef07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ef08u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0ef08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ef09u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0ef09 MOV ESI,ECX */
    s3_instruction(c, 0x00a0ef0bu, 7u, 0xb3f864f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f864u));  /* 00a0ef0b MOV dword ptr [ESI + -0x8],0xb3f864 */
    s3_instruction(c, 0x00a0ef12u, 7u, 0xb3f818fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f818u));  /* 00a0ef12 MOV dword ptr [ESI + -0x4],0xb3f818 */
    s3_instruction(c, 0x00a0ef19u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0ef19 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0ef1cu, 6u, 0xb3f81406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f814u));  /* 00a0ef1c MOV dword ptr [ESI],0xb3f814 */
    s3_instruction(c, 0x00a0ef22u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00a0ef22 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a0ef28u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00a0ef28 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a0ef2fu, 5u, 0xffa199f1e8ull, 0x0ull);
    {   /* 00a0ef2f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef34u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ef34u);
    s3_instruction(c, 0x00a0ef34u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00a0ef34 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a0ef3au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a0ef3a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a0ef3eu, 5u, 0xffa199e2e8ull, 0x0ull);
    {   /* 00a0ef3e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef43u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ef43u);
    s3_instruction(c, 0x00a0ef43u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00a0ef43 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a0ef49u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a0ef49 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a0ef4du, 5u, 0xffa199d3e8ull, 0x0ull);
    {   /* 00a0ef4d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef52u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ef52u);
    s3_instruction(c, 0x00a0ef52u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 00a0ef52 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00a0ef58u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a0ef58 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a0ef5cu, 5u, 0xffa199c4e8ull, 0x0ull);
    {   /* 00a0ef5c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef61u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ef61u);
    s3_instruction(c, 0x00a0ef61u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a0ef61 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a0ef67u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a0ef67 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0ef6bu, 5u, 0xffa199b5e8ull, 0x0ull);
    {   /* 00a0ef6b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef70u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0ef70u);
    s3_instruction(c, 0x00a0ef70u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a0ef70 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a0ef76u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0ef76 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0ef7au, 5u, 0xffa64e70e8ull, 0x0ull);
    {   /* 00a0ef7a CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef7fu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a0ef7fu);
    s3_instruction(c, 0x00a0ef7fu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a0ef7f LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a0ef85u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0ef85 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0ef89u, 5u, 0xffa64e61e8ull, 0x0ull);
    {   /* 00a0ef89 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef8eu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a0ef8eu);
    s3_instruction(c, 0x00a0ef8eu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a0ef8e LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a0ef91u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0ef91 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0ef95u, 5u, 0xffa64e55e8ull, 0x0ull);
    {   /* 00a0ef95 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ef9au);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a0ef9au);
    s3_instruction(c, 0x00a0ef9au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0ef9a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ef9eu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0ef9e LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0efa1u, 5u, 0xffa64e8be8ull, 0x0ull);
    {   /* 00a0efa1 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0efa6u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a0efa6u);
    s3_instruction(c, 0x00a0efa6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0efa6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0efaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0efaa MOV ECX,ESI */
    s3_instruction(c, 0x00a0efacu, 5u, 0xffadea9ae8ull, 0x0ull);
    {   /* 00a0efac CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0efb1u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0efb1u);
    s3_instruction(c, 0x00a0efb1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0efb1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0efb4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0efb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0efb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0efb5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0efbcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0efbc LEAVE */
    s3_instruction(c, 0x00a0efbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0efbd RET */
}
void fn_00a0f0ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f0efu, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 00a0f0ef CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f0f4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f103; }  /* 00a0f0f4 JE 0xa0f103 */
    s3_instruction(c, 0x00a0f0f6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f0f6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f0fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f0fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f0feu, 5u, 0xffadec1ee8ull, 0x0ull);
    {   /* 00a0f0fe CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f103u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a0f103u);
L_00a0f103: ;
    s3_instruction(c, 0x00a0f103u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0f103 RET 0x8 */
}
void fn_00a0f106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f106u, 4u, 0x707983ull, 0x0ull);
    {   /* 00a0f106 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x00a0f10au, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0f125; }  /* 00a0f10a JNE 0xa0f125 */
    s3_instruction(c, 0x00a0f10cu, 4u, 0x147983ull, 0x0ull);
    {   /* 00a0f10c CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x00a0f110u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a0f110 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a0f114u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 00a0f114 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x00a0f117u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 00a0f117 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x00a0f11eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f125; }  /* 00a0f11e JE 0xa0f125 */
    s3_instruction(c, 0x00a0f120u, 5u, 0xfffd0f8ae8ull, 0x0ull);
    {   /* 00a0f120 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f125u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a0f125u);
L_00a0f125: ;
    s3_instruction(c, 0x00a0f125u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f125 RET 0x4 */
}
void fn_00a0f128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f128u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f129u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f129 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f12bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f12b CALL 0xa0f14c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f130u);
        CALL_FN(00a0f14c);
    }
    s3_verify_return(c, 0x00a0f130u);
    s3_instruction(c, 0x00a0f130u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f130 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f135u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f145; }  /* 00a0f135 JE 0xa0f145 */
    s3_instruction(c, 0x00a0f137u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f137 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f13au, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f13a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f13bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f13b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f140u, 5u, 0xff9f40a8e8ull, 0x0ull);
    {   /* 00a0f140 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f145u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f145u);
L_00a0f145: ;
    s3_instruction(c, 0x00a0f145u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f145 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f148u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f148 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f149u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f149 RET 0x4 */
}
void fn_00a0f14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f14cu, 5u, 0xaea8a6b8ull, 0x0ull);
    c->r[0] = 0xaea8a6u;  /* 00a0f14c MOV EAX,0xaea8a6 */
    s3_instruction(c, 0x00a0f151u, 5u, 0x51a42e8ull, 0x0ull);
    {   /* 00a0f151 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f156u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f156u);
    s3_instruction(c, 0x00a0f156u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f156 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f157u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f157 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f158u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f158 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f15au, 7u, 0xb3f8ecf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f8ecu));  /* 00a0f15a MOV dword ptr [ESI + -0x8],0xb3f8ec */
    s3_instruction(c, 0x00a0f161u, 7u, 0xb3f8a0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f8a0u));  /* 00a0f161 MOV dword ptr [ESI + -0x4],0xb3f8a0 */
    s3_instruction(c, 0x00a0f168u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f168 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f16bu, 6u, 0xb3f89c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f89cu));  /* 00a0f16b MOV dword ptr [ESI],0xb3f89c */
    s3_instruction(c, 0x00a0f171u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00a0f171 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a0f177u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a0f177 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f17eu, 5u, 0xffa197a2e8ull, 0x0ull);
    {   /* 00a0f17e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f183u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f183u);
    s3_instruction(c, 0x00a0f183u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f183 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f187u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a0f187 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f18cu, 2u, 0x66aull, 0x0ull);
    {   /* 00a0f18c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f18eu, 2u, 0x86aull, 0x0ull);
    {   /* 00a0f18e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f190u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 00a0f190 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f193u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f194u, 5u, 0x51effe8ull, 0x0ull);
    {   /* 00a0f194 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f199u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a0f199u);
    s3_instruction(c, 0x00a0f199u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f199 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f19du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f19d MOV ECX,ESI */
    s3_instruction(c, 0x00a0f19fu, 5u, 0xffade8a7e8ull, 0x0ull);
    {   /* 00a0f19f CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f1a4u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f1a4u);
    s3_instruction(c, 0x00a0f1a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f1a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f1a7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f1a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f1a8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f1a8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f1afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f1af LEAVE */
    s3_instruction(c, 0x00a0f1b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f1b0 RET */
}
void fn_00a0f265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f265u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 00a0f265 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00a0f26au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0f272; }  /* 00a0f26a JNE 0xa0f272 */
    s3_instruction(c, 0x00a0f26cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a0f26c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a0f26eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a0f26e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f270u, 2u, 0xbebull, 0x0ull);
    goto L_00a0f27d;  /* 00a0f270 JMP 0xa0f27d */
L_00a0f272: ;
    s3_instruction(c, 0x00a0f272u, 5u, 0x204247c83ull, 0x0ull);
    {   /* 00a0f272 CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00a0f277u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0f280; }  /* 00a0f277 JNE 0xa0f280 */
    s3_instruction(c, 0x00a0f279u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a0f279 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a0f27bu, 2u, 0x26aull, 0x0ull);
    {   /* 00a0f27b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a0f27d: ;
    s3_instruction(c, 0x00a0f27du, 3u, 0x3450ffull, 0x0ull);
    {   /* 00a0f27d CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0xa0f280u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a0f280u);
L_00a0f280: ;
    s3_instruction(c, 0x00a0f280u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f280 RET 0x4 */
}
void fn_00a0f283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f283u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f283 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f284u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f284 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f286u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f286 CALL 0xa0f2a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f28bu);
        CALL_FN(00a0f2a7);
    }
    s3_verify_return(c, 0x00a0f28bu);
    s3_instruction(c, 0x00a0f28bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f28b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f290u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f2a0; }  /* 00a0f290 JE 0xa0f2a0 */
    s3_instruction(c, 0x00a0f292u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f292 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f295u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f296u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f296 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f29bu, 5u, 0xff9f3f4de8ull, 0x0ull);
    {   /* 00a0f29b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f2a0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f2a0u);
L_00a0f2a0: ;
    s3_instruction(c, 0x00a0f2a0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f2a0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f2a3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f2a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f2a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f2a4 RET 0x4 */
}
void fn_00a0f2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f2a7u, 5u, 0xaea8e2b8ull, 0x0ull);
    c->r[0] = 0xaea8e2u;  /* 00a0f2a7 MOV EAX,0xaea8e2 */
    s3_instruction(c, 0x00a0f2acu, 5u, 0x518e7e8ull, 0x0ull);
    {   /* 00a0f2ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f2b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f2b1u);
    s3_instruction(c, 0x00a0f2b1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f2b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f2b2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f2b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f2b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f2b3 MOV ESI,ECX */
    s3_instruction(c, 0x00a0f2b5u, 7u, 0xb3f974f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f974u));  /* 00a0f2b5 MOV dword ptr [ESI + -0x8],0xb3f974 */
    s3_instruction(c, 0x00a0f2bcu, 7u, 0xb3f928fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f928u));  /* 00a0f2bc MOV dword ptr [ESI + -0x4],0xb3f928 */
    s3_instruction(c, 0x00a0f2c3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f2c3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f2c6u, 6u, 0xb3f92406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f924u));  /* 00a0f2c6 MOV dword ptr [ESI],0xb3f924 */
    s3_instruction(c, 0x00a0f2ccu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a0f2cc LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a0f2d2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a0f2d2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0f2d9u, 5u, 0xffa19647e8ull, 0x0ull);
    {   /* 00a0f2d9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f2deu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f2deu);
    s3_instruction(c, 0x00a0f2deu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a0f2de LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a0f2e1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0f2e1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f2e5u, 5u, 0xffa1963be8ull, 0x0ull);
    {   /* 00a0f2e5 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f2eau);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f2eau);
    s3_instruction(c, 0x00a0f2eau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f2ea AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f2eeu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0f2ee LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f2f1u, 5u, 0xffa1962fe8ull, 0x0ull);
    {   /* 00a0f2f1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f2f6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f2f6u);
    s3_instruction(c, 0x00a0f2f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f2f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f2fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f2fa MOV ECX,ESI */
    s3_instruction(c, 0x00a0f2fcu, 5u, 0xffade74ae8ull, 0x0ull);
    {   /* 00a0f2fc CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f301u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f301u);
    s3_instruction(c, 0x00a0f301u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f301 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f304u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f304 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f305u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f305 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f30cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f30c LEAVE */
    s3_instruction(c, 0x00a0f30du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f30d RET */
}
void fn_00a0f3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f3e1u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 00a0f3e1 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f3e6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f3f5; }  /* 00a0f3e6 JE 0xa0f3f5 */
    s3_instruction(c, 0x00a0f3e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f3e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f3ecu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f3ec PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f3f0u, 5u, 0xffade92ce8ull, 0x0ull);
    {   /* 00a0f3f0 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f3f5u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a0f3f5u);
L_00a0f3f5: ;
    s3_instruction(c, 0x00a0f3f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0f3f5 RET 0x8 */
}
void fn_00a0f41b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f41bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f41b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f41cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f41c MOV ESI,ECX */
    s3_instruction(c, 0x00a0f41eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a0f41e CALL 0xa0f43f */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f423u);
        CALL_FN(00a0f43f);
    }
    s3_verify_return(c, 0x00a0f423u);
    s3_instruction(c, 0x00a0f423u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a0f423 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f428u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f438; }  /* 00a0f428 JE 0xa0f438 */
    s3_instruction(c, 0x00a0f42au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f42a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f42du, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f42d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f42eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a0f42e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a0f433u, 5u, 0xff9f3db5e8ull, 0x0ull);
    {   /* 00a0f433 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f438u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a0f438u);
L_00a0f438: ;
    s3_instruction(c, 0x00a0f438u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a0f438 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a0f43bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f43b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f43cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f43c RET 0x4 */
}
void fn_00a0f43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f43fu, 5u, 0xaea98eb8ull, 0x0ull);
    c->r[0] = 0xaea98eu;  /* 00a0f43f MOV EAX,0xaea98e */
    s3_instruction(c, 0x00a0f444u, 5u, 0x5174fe8ull, 0x0ull);
    {   /* 00a0f444 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f449u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0f449u);
    s3_instruction(c, 0x00a0f449u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0f449 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f44au, 1u, 0x56ull, 0x0ull);
    {   /* 00a0f44a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f44bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0f44b MOV ESI,ECX */
    s3_instruction(c, 0x00a0f44du, 7u, 0xb3f9fcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3f9fcu));  /* 00a0f44d MOV dword ptr [ESI + -0x8],0xb3f9fc */
    s3_instruction(c, 0x00a0f454u, 7u, 0xb3f9b0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3f9b0u));  /* 00a0f454 MOV dword ptr [ESI + -0x4],0xb3f9b0 */
    s3_instruction(c, 0x00a0f45bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a0f45b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a0f45eu, 6u, 0xb3f9ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3f9acu));  /* 00a0f45e MOV dword ptr [ESI],0xb3f9ac */
    s3_instruction(c, 0x00a0f464u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00a0f464 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00a0f46au, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00a0f46a MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a0f471u, 5u, 0xffd5a0eee8ull, 0x0ull);
    {   /* 00a0f471 CALL 0x769564 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f476u);
        recomp_call(c, 0x769564u);
    }
    s3_verify_return(c, 0x00a0f476u);
    s3_instruction(c, 0x00a0f476u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a0f476 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a0f47cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a0f47c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0f480u, 5u, 0xffa194a0e8ull, 0x0ull);
    {   /* 00a0f480 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f485u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a0f485u);
    s3_instruction(c, 0x00a0f485u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a0f485 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f48au, 2u, 0x46aull, 0x0ull);
    {   /* 00a0f48a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f48cu, 2u, 0x86aull, 0x0ull);
    {   /* 00a0f48c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f48eu, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00a0f48e LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a0f494u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0f494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f495u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0f495 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0f499u, 5u, 0x51bfae8ull, 0x0ull);
    {   /* 00a0f499 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f49eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a0f49eu);
    s3_instruction(c, 0x00a0f49eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a0f49e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a0f4a4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0f4a4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0f4a8u, 5u, 0xffa194a4e8ull, 0x0ull);
    {   /* 00a0f4a8 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f4adu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00a0f4adu);
    s3_instruction(c, 0x00a0f4adu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a0f4ad LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a0f4b0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0f4b0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0f4b4u, 5u, 0xffa19482e8ull, 0x0ull);
    {   /* 00a0f4b4 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f4b9u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x00a0f4b9u);
    s3_instruction(c, 0x00a0f4b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a0f4b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f4bdu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00a0f4bd LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a0f4c0u, 5u, 0xffa47d80e8ull, 0x0ull);
    {   /* 00a0f4c0 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f4c5u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a0f4c5u);
    s3_instruction(c, 0x00a0f4c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0f4c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f4c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0f4c9 MOV ECX,ESI */
    s3_instruction(c, 0x00a0f4cbu, 5u, 0xffade57be8ull, 0x0ull);
    {   /* 00a0f4cb CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f4d0u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a0f4d0u);
    s3_instruction(c, 0x00a0f4d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0f4d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0f4d3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0f4d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0f4d4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0f4d4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0f4dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0f4db LEAVE */
    s3_instruction(c, 0x00a0f4dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0f4dc RET */
}
static void body_00a0fc6c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa0fe76u: goto L_00a0fe76;
    default: break;
    }
    s3_instruction(c, 0x00a0fc6cu, 5u, 0xaeab88b8ull, 0x0ull);
    c->r[0] = 0xaeab88u;  /* 00a0fc6c MOV EAX,0xaeab88 */
    s3_instruction(c, 0x00a0fc71u, 5u, 0x50f22e8ull, 0x0ull);
    {   /* 00a0fc71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fc76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0fc76u);
    s3_instruction(c, 0x00a0fc76u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00a0fc76 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00a0fc79u, 1u, 0x53ull, 0x0ull);
    {   /* 00a0fc79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc7au, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fc7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a0fc7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc7cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a0fc7c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0fc7fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a0fc7f MOV EBX,ECX */
    s3_instruction(c, 0x00a0fc81u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fc81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc82u, 5u, 0xffa16084e8ull, 0x0ull);
    {   /* 00a0fc82 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fc87u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a0fc87u);
    s3_instruction(c, 0x00a0fc87u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a0fc87 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a0fc8au, 2u, 0xf633ull, 0x0ull);
    {   /* 00a0fc8a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fc8cu, 3u, 0xec7539ull, 0x0ull);
    {   /* 00a0fc8c CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fc8fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0fc9d; }  /* 00a0fc8f JE 0xa0fc9d */
    s3_instruction(c, 0x00a0fc91u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fc91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc92u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0fc92 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0fc95u, 5u, 0xffa18faae8ull, 0x0ull);
    {   /* 00a0fc95 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fc9au);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a0fc9au);
    s3_instruction(c, 0x00a0fc9au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a0fc9a MOV dword ptr [EBP + -0x14],ESI */
L_00a0fc9d: ;
    s3_instruction(c, 0x00a0fc9du, 2u, 0x46aull, 0x0ull);
    {   /* 00a0fc9d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fc9fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0fc9f MOV ECX,EDI */
    s3_instruction(c, 0x00a0fca1u, 5u, 0xffae14d0e8ull, 0x0ull);
    {   /* 00a0fca1 CALL 0x4f1176 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fca6u);
        recomp_call(c, 0x4f1176u);
    }
    s3_verify_return(c, 0x00a0fca6u);
    s3_instruction(c, 0x00a0fca6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0fca6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fca8u, 2u, 0x117full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a0fcbb; }  /* 00a0fca8 JG 0xa0fcbb */
    s3_instruction(c, 0x00a0fcaau, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcabu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcacu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcadu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcaeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fcae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcafu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a0fcaf MOV EAX,ESP */
    s3_instruction(c, 0x00a0fcb1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a0fcb1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a0fcb4u, 5u, 0x109f68ull, 0x0ull);
    {   /* 00a0fcb4 PUSH 0x109f */
        uint32_t v_ = 0x109fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcb9u, 2u, 0x30ebull, 0x0ull);
    goto L_00a0fceb;  /* 00a0fcb9 JMP 0xa0fceb */
L_00a0fcbb: ;
    s3_instruction(c, 0x00a0fcbbu, 6u, 0x202cb339ull, 0x0ull);
    {   /* 00a0fcbb CMP dword ptr [EBX + 0x202c],ESI */
        uint32_t ad_ = (c->r[3] + 0x202cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fcc1u, 6u, 0x1af850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0fe76; }  /* 00a0fcc1 JNE 0xa0fe76 */
    s3_instruction(c, 0x00a0fcc7u, 6u, 0x557b739ull, 0x0ull);
    {   /* 00a0fcc7 CMP dword ptr [EDI + 0x557],ESI */
        uint32_t ad_ = (c->r[7] + 0x557u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fccdu, 2u, 0x4076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a0fd0f; }  /* 00a0fccd JBE 0xa0fd0f */
    s3_instruction(c, 0x00a0fccfu, 6u, 0x55bbf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x55bu));  /* 00a0fccf MOV EDI,dword ptr [EDI + 0x55b] */
    s3_instruction(c, 0x00a0fcd5u, 5u, 0x30c7f8366ull, 0x0ull);
    {   /* 00a0fcd5 CMP word ptr [EDI + 0xc],0x3 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fcdau, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcdcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fcdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcdeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fcde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcdfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a0fcdf MOV EAX,ESP */
    s3_instruction(c, 0x00a0fce1u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0fd05; }  /* 00a0fce1 JNE 0xa0fd05 */
    s3_instruction(c, 0x00a0fce3u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a0fce3 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a0fce6u, 5u, 0x109568ull, 0x0ull);
    {   /* 00a0fce6 PUSH 0x1095 */
        uint32_t v_ = 0x1095u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a0fceb: ;
    s3_instruction(c, 0x00a0fcebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fcecu, 5u, 0xffd8eb14e8ull, 0x0ull);
    {   /* 00a0fcec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fcf1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a0fcf1u);
    s3_instruction(c, 0x00a0fcf1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fcf1 MOV ECX,EAX */
    s3_instruction(c, 0x00a0fcf3u, 5u, 0xff9f675de8ull, 0x0ull);
    {   /* 00a0fcf3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fcf8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a0fcf8u);
    s3_instruction(c, 0x00a0fcf8u, 5u, 0xfff82ce0e8ull, 0x0ull);
    {   /* 00a0fcf8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fcfdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a0fcfdu);
    s3_instruction(c, 0x00a0fcfdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a0fcfd ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a0fd00u, 5u, 0x171e9ull, 0x0ull);
    goto L_00a0fe76;  /* 00a0fd00 JMP 0xa0fe76 */
L_00a0fd05: ;
    s3_instruction(c, 0x00a0fd05u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a0fd05 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a0fd08u, 5u, 0x109468ull, 0x0ull);
    {   /* 00a0fd08 PUSH 0x1094 */
        uint32_t v_ = 0x1094u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd0du, 2u, 0xdcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a0fceb;  /* 00a0fd0d JMP 0xa0fceb */
L_00a0fd0f: ;
    s3_instruction(c, 0x00a0fd0fu, 6u, 0xbe79103539ull, 0x0ull);
    {   /* 00a0fd0f CMP dword ptr [0xbe7910],ESI */
        uint32_t ad_ = 0xbe7910u;
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd15u, 6u, 0x15b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0fe76; }  /* 00a0fd15 JNE 0xa0fe76 */
    s3_instruction(c, 0x00a0fd1bu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a0fd1b MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a0fd20u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00a0fd20 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd25u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0fd25 MOV ECX,EDI */
    s3_instruction(c, 0x00a0fd27u, 5u, 0xff9f3339e8ull, 0x0ull);
    {   /* 00a0fd27 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd2cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a0fd2cu);
    TAIL_FN2(00a0fd2c); return;
L_00a0fe76: ;
    s3_instruction(c, 0x00a0fe76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a0fe76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0fe79u, 1u, 0x5full, 0x0ull);
    {   /* 00a0fe79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a0fe7au, 1u, 0x5eull, 0x0ull);
    {   /* 00a0fe7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0fe7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0fe7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a0fe82u, 1u, 0x5bull, 0x0ull);
    {   /* 00a0fe82 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a0fe83u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0fe83 LEAVE */
    s3_instruction(c, 0x00a0fe84u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0fe84 RET 0x8 */
}
void fn_00a0fc6c(X86 *RECOMP_CTX c) { body_00a0fc6c(c, 0u); }
void fn_00a0fe76(X86 *RECOMP_CTX c) { body_00a0fc6c(c, 0xa0fe76u); }
void fn_00a0fd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0fd2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fd2c MOV ECX,EAX */
    s3_instruction(c, 0x00a0fd2eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a0fd2e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a0fd31u, 2u, 0xce3bull, 0x0ull);
    {   /* 00a0fd31 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd33u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a0fd33 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a0fd36u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0fd3f; }  /* 00a0fd36 JE 0xa0fd3f */
    s3_instruction(c, 0x00a0fd38u, 5u, 0xfff93470e8ull, 0x0ull);
    {   /* 00a0fd38 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd3du);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00a0fd3du);
    s3_instruction(c, 0x00a0fd3du, 2u, 0x2ebull, 0x0ull);
    goto L_00a0fd41;  /* 00a0fd3d JMP 0xa0fd41 */
L_00a0fd3f: ;
    s3_instruction(c, 0x00a0fd3fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a0fd3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a0fd41: ;
    s3_instruction(c, 0x00a0fd41u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0fd41 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd45u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a0fd45 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a0fd48u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a0fd48 NEG EAX */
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
    s3_instruction(c, 0x00a0fd4au, 2u, 0xc01bull, 0x0ull);
    {   /* 00a0fd4a SBB EAX,EAX */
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
    s3_instruction(c, 0x00a0fd4cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a0fd4c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fd4e MOV ECX,EAX */
    s3_instruction(c, 0x00a0fd50u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a0fd50 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00a0fd53u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a0fd53 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00a0fd55u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a0fd55 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd57u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a0fd57 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fd59u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00a0fd59 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00a0fd5cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0fd5c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0fd5fu, 5u, 0xffa18c69e8ull, 0x0ull);
    {   /* 00a0fd5f CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd64u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00a0fd64u);
    s3_instruction(c, 0x00a0fd64u, 2u, 0x16aull, 0x0ull);
    {   /* 00a0fd64 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd66u, 1u, 0x5bull, 0x0ull);
    {   /* 00a0fd66 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a0fd67u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fd67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd68u, 1u, 0x53ull, 0x0ull);
    {   /* 00a0fd68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd69u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fd69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd6au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a0fd6a MOV EAX,ESP */
    s3_instruction(c, 0x00a0fd6cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a0fd6c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a0fd6fu, 5u, 0x10a068ull, 0x0ull);
    {   /* 00a0fd6f PUSH 0x10a0 */
        uint32_t v_ = 0x10a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd74u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd75u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a0fd75 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a0fd78u, 5u, 0xffd8ea88e8ull, 0x0ull);
    {   /* 00a0fd78 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd7du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a0fd7du);
    s3_instruction(c, 0x00a0fd7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fd7d MOV ECX,EAX */
    s3_instruction(c, 0x00a0fd7fu, 5u, 0xff9f66d1e8ull, 0x0ull);
    {   /* 00a0fd7f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd84u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a0fd84u);
    s3_instruction(c, 0x00a0fd84u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fd84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd85u, 2u, 0x36aull, 0x0ull);
    {   /* 00a0fd85 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd87u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0fd87 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0fd8au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a0fd8a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a0fd8du, 5u, 0xffa188f6e8ull, 0x0ull);
    {   /* 00a0fd8d CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd92u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a0fd92u);
    s3_instruction(c, 0x00a0fd92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fd92 MOV ECX,EAX */
    s3_instruction(c, 0x00a0fd94u, 5u, 0xfff9c7b9e8ull, 0x0ull);
    {   /* 00a0fd94 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fd99u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00a0fd99u);
    s3_instruction(c, 0x00a0fd99u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a0fd99 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0fd9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fd9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd9du, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fd9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fd9eu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a0fd9e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fda0u, 2u, 0x46aull, 0x0ull);
    {   /* 00a0fda0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fda2u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00a0fda2 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fda7u, 5u, 0xfff9ca1fe8ull, 0x0ull);
    {   /* 00a0fda7 CALL 0x9ac7cb */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdacu);
        recomp_call(c, 0x9ac7cbu);
    }
    s3_verify_return(c, 0x00a0fdacu);
    s3_instruction(c, 0x00a0fdacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a0fdac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0fdafu, 5u, 0xfff94084e8ull, 0x0ull);
    {   /* 00a0fdaf CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdb4u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00a0fdb4u);
    s3_instruction(c, 0x00a0fdb4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a0fdb4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0fdb7u, 5u, 0xffaddde5e8ull, 0x0ull);
    {   /* 00a0fdb7 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdbcu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a0fdbcu);
    s3_instruction(c, 0x00a0fdbcu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a0fdbc CMP EAX,EBX */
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
    s3_instruction(c, 0x00a0fdbeu, 6u, 0xa6850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00a0fe6a); return; }  /* 00a0fdbe JNE 0xa0fe6a */
    s3_instruction(c, 0x00a0fdc4u, 5u, 0x8968ull, 0x0ull);
    {   /* 00a0fdc4 PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fdc9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a0fdc9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0fdccu, 5u, 0xffcdcbfde8ull, 0x0ull);
    {   /* 00a0fdcc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdd1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0fdd1u);
    s3_instruction(c, 0x00a0fdd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fdd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fdd2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a0fdd2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0fdd5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0fdd5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0fdd9u, 5u, 0xff9f676be8ull, 0x0ull);
    {   /* 00a0fdd9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fddeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a0fddeu);
    s3_instruction(c, 0x00a0fddeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a0fdde LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0fde1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fde1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fde2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0fde2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0fde5u, 5u, 0xffa1889ee8ull, 0x0ull);
    {   /* 00a0fde5 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdeau);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a0fdeau);
    s3_instruction(c, 0x00a0fdeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fdea MOV ECX,EAX */
    TAIL_FN(00a0fdec); return;
}
static void body_00a0fdec(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa0fe6au: goto L_00a0fe6a;
    default: break;
    }
    s3_instruction(c, 0x00a0fdecu, 5u, 0xffb0a049e8ull, 0x0ull);
    {   /* 00a0fdec CALL 0x519e3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdf1u);
        recomp_call(c, 0x519e3au);
    }
    s3_verify_return(c, 0x00a0fdf1u);
    s3_instruction(c, 0x00a0fdf1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fdf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fdf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fdf2 MOV ECX,EAX */
    s3_instruction(c, 0x00a0fdf4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a0fdf4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a0fdf8u, 5u, 0xffb28c98e8ull, 0x0ull);
    {   /* 00a0fdf8 CALL 0x538a95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fdfdu);
        recomp_call(c, 0x538a95u);
    }
    s3_verify_return(c, 0x00a0fdfdu);
    s3_instruction(c, 0x00a0fdfdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fdfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fdfeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a0fdfe MOV ECX,ESP */
    s3_instruction(c, 0x00a0fe00u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00a0fe00 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00a0fe03u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fe03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe04u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 00a0fe04 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x00a0fe06u, 5u, 0xffa083bee8ull, 0x0ull);
    {   /* 00a0fe06 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe0bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a0fe0bu);
    s3_instruction(c, 0x00a0fe0bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a0fe0b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0fe0eu, 5u, 0xffa5f5bce8ull, 0x0ull);
    {   /* 00a0fe0e CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe13u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a0fe13u);
    s3_instruction(c, 0x00a0fe13u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a0fe13 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0fe16u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0fe16 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a0fe1au, 5u, 0xff9f64c0e8ull, 0x0ull);
    {   /* 00a0fe1a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe1fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a0fe1fu);
    s3_instruction(c, 0x00a0fe1fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0fe1f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe22u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a0fe22 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0fe25u, 5u, 0xff9f677ce8ull, 0x0ull);
    {   /* 00a0fe25 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe2au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0fe2au);
    s3_instruction(c, 0x00a0fe2au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a0fe2a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a0fe30u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a0fe30 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0fe33u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fe33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe34u, 5u, 0xffa86542e8ull, 0x0ull);
    {   /* 00a0fe34 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe39u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a0fe39u);
    s3_instruction(c, 0x00a0fe39u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0fe39 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0fe3cu, 5u, 0xffa18ba9e8ull, 0x0ull);
    {   /* 00a0fe3c CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe41u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a0fe41u);
    s3_instruction(c, 0x00a0fe41u, 5u, 0x9868ull, 0x0ull);
    {   /* 00a0fe41 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe46u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0fe46 MOV ECX,EDI */
    s3_instruction(c, 0x00a0fe48u, 5u, 0xff9f3218e8ull, 0x0ull);
    {   /* 00a0fe48 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe4du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a0fe4du);
    s3_instruction(c, 0x00a0fe4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fe4d MOV ECX,EAX */
    s3_instruction(c, 0x00a0fe4fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00a0fe4f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00a0fe52u, 2u, 0xce3bull, 0x0ull);
    {   /* 00a0fe52 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fe54u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a0fe54 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a0fe58u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0fe5f; }  /* 00a0fe58 JE 0xa0fe5f */
    s3_instruction(c, 0x00a0fe5au, 5u, 0xffb05db0e8ull, 0x0ull);
    {   /* 00a0fe5a CALL 0x515c0f */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe5fu);
        CALL_FN(00515c0f);
    }
    s3_verify_return(c, 0x00a0fe5fu);
L_00a0fe5f: ;
    s3_instruction(c, 0x00a0fe5fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a0fe5f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a0fe62u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a0fe62 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a0fe65u, 5u, 0xffa18e87e8ull, 0x0ull);
    {   /* 00a0fe65 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe6au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a0fe6au);
L_00a0fe6a: ;
    s3_instruction(c, 0x00a0fe6au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0fe6a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fe6eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0fe6e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0fe71u, 5u, 0xffa18b74e8ull, 0x0ull);
    {   /* 00a0fe71 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe76u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a0fe76u);
    TAIL_FN2(00a0fe76); return;
}
void fn_00a0fdec(X86 *RECOMP_CTX c) { body_00a0fdec(c, 0u); }
void fn_00a0fe6a(X86 *RECOMP_CTX c) { body_00a0fdec(c, 0xa0fe6au); }
void fn_00a0fe87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0fe87u, 1u, 0x55ull, 0x0ull);
    {   /* 00a0fe87 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe88u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a0fe88 MOV EBP,ESP */
    s3_instruction(c, 0x00a0fe8au, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fe8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fe8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0fe8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe8du, 1u, 0x57ull, 0x0ull);
    {   /* 00a0fe8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe8eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a0fe8e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a0fe91u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fe91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fe92u, 5u, 0xffa15e74e8ull, 0x0ull);
    {   /* 00a0fe92 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fe97u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a0fe97u);
    s3_instruction(c, 0x00a0fe97u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a0fe97 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a0fe9au, 2u, 0xff33ull, 0x0ull);
    {   /* 00a0fe9a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0fe9cu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 00a0fe9c CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a0fe9fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0feaa; }  /* 00a0fe9f JE 0xa0feaa */
    s3_instruction(c, 0x00a0fea1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a0fea1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fea2u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a0fea2 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a0fea5u, 5u, 0xffa18d9ae8ull, 0x0ull);
    {   /* 00a0fea5 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0feaau);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a0feaau);
L_00a0feaa: ;
    s3_instruction(c, 0x00a0feaau, 2u, 0x46aull, 0x0ull);
    {   /* 00a0feaa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0feacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0feac MOV ECX,ESI */
    s3_instruction(c, 0x00a0feaeu, 5u, 0xffae12c3e8ull, 0x0ull);
    {   /* 00a0feae CALL 0x4f1176 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0feb3u);
        recomp_call(c, 0x4f1176u);
    }
    s3_verify_return(c, 0x00a0feb3u);
    s3_instruction(c, 0x00a0feb3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0feb3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0feb5u, 2u, 0x267full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a0fedd; }  /* 00a0feb5 JG 0xa0fedd */
    s3_instruction(c, 0x00a0feb7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a0feb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0feb8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a0feb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0feb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00a0feb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0febau, 1u, 0x57ull, 0x0ull);
    {   /* 00a0feba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0febbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a0febb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0febcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a0febc MOV EAX,ESP */
    s3_instruction(c, 0x00a0febeu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a0febe MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a0fec1u, 5u, 0x109f68ull, 0x0ull);
    {   /* 00a0fec1 PUSH 0x109f */
        uint32_t v_ = 0x109fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fec7u, 5u, 0xffd8e939e8ull, 0x0ull);
    {   /* 00a0fec7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0feccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a0feccu);
    s3_instruction(c, 0x00a0feccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0fecc MOV ECX,EAX */
    s3_instruction(c, 0x00a0feceu, 5u, 0xff9f6582e8ull, 0x0ull);
    {   /* 00a0fece CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fed3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a0fed3u);
    s3_instruction(c, 0x00a0fed3u, 5u, 0xfff82b05e8ull, 0x0ull);
    {   /* 00a0fed3 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fed8u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a0fed8u);
    s3_instruction(c, 0x00a0fed8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a0fed8 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a0fedbu, 2u, 0x15ebull, 0x0ull);
    goto L_00a0fef2;  /* 00a0fedb JMP 0xa0fef2 */
L_00a0fedd: ;
    s3_instruction(c, 0x00a0feddu, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 00a0fedd CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a0fee3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0fef2; }  /* 00a0fee3 JNE 0xa0fef2 */
    s3_instruction(c, 0x00a0fee5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a0fee5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fee8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a0fee8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0feebu, 5u, 0x4170de8ull, 0x0ull);
    {   /* 00a0feeb CALL 0xa515fd */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fef0u);
        CALL_FN(00a515fd);
    }
    s3_verify_return(c, 0x00a0fef0u);
    s3_instruction(c, 0x00a0fef0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a0fef0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0fef1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a0fef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a0fef2: ;
    s3_instruction(c, 0x00a0fef2u, 1u, 0x5full, 0x0ull);
    {   /* 00a0fef2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a0fef3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a0fef3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0fef4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a0fef4 LEAVE */
    s3_instruction(c, 0x00a0fef5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0fef5 RET 0x8 */
}
void fn_00a0fef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0fef8u, 5u, 0xaeabbcb8ull, 0x0ull);
    c->r[0] = 0xaeabbcu;  /* 00a0fef8 MOV EAX,0xaeabbc */
    s3_instruction(c, 0x00a0fefdu, 5u, 0x50c96e8ull, 0x0ull);
    {   /* 00a0fefd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff02u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0ff02u);
    s3_instruction(c, 0x00a0ff02u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a0ff02 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00a0ff05u, 1u, 0x53ull, 0x0ull);
    {   /* 00a0ff05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff06u, 1u, 0x56ull, 0x0ull);
    {   /* 00a0ff06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff07u, 1u, 0x57ull, 0x0ull);
    {   /* 00a0ff07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff08u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ff08 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff0au, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00a0ff0a MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00a0ff0du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a0ff0d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ff0fu, 5u, 0xb3fbec68ull, 0x0ull);
    {   /* 00a0ff0f PUSH 0xb3fbec */
        uint32_t v_ = 0xb3fbecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0ff14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0ff17u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a0ff17 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a0ff1au, 5u, 0xffa046f8e8ull, 0x0ull);
    {   /* 00a0ff1a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff1fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ff1fu);
    s3_instruction(c, 0x00a0ff1fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ff1f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff21u, 5u, 0xb3fbd068ull, 0x0ull);
    {   /* 00a0ff21 PUSH 0xb3fbd0 */
        uint32_t v_ = 0xb3fbd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff26u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a0ff26 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0ff29u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a0ff29 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a0ff2cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a0ff2c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a0ff2fu, 5u, 0xffa046e3e8ull, 0x0ull);
    {   /* 00a0ff2f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff34u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ff34u);
    s3_instruction(c, 0x00a0ff34u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ff34 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff36u, 5u, 0xb3fbcc68ull, 0x0ull);
    {   /* 00a0ff36 PUSH 0xb3fbcc */
        uint32_t v_ = 0xb3fbccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a0ff3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0ff3eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a0ff3e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a0ff42u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a0ff42 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a0ff45u, 5u, 0xffa046cde8ull, 0x0ull);
    {   /* 00a0ff45 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff4au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ff4au);
    s3_instruction(c, 0x00a0ff4au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a0ff4a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0ff4du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a0ff4d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a0ff50u, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ff50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff51u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a0ff51 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0ff55u, 5u, 0xffa15db1e8ull, 0x0ull);
    {   /* 00a0ff55 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff5au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a0ff5au);
    s3_instruction(c, 0x00a0ff5au, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00a0ff5a CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00a0ff5du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a0ff5d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a0ff60u, 6u, 0x547b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x547u));  /* 00a0ff60 MOV ESI,dword ptr [EAX + 0x547] */
    s3_instruction(c, 0x00a0ff66u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0ff74; }  /* 00a0ff66 JE 0xa0ff74 */
    s3_instruction(c, 0x00a0ff68u, 1u, 0x53ull, 0x0ull);
    {   /* 00a0ff68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff69u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a0ff69 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a0ff6cu, 5u, 0xffa18cd3e8ull, 0x0ull);
    {   /* 00a0ff6c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff71u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a0ff71u);
    s3_instruction(c, 0x00a0ff71u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a0ff71 MOV dword ptr [EBP + -0x20],EBX */
L_00a0ff74: ;
    s3_instruction(c, 0x00a0ff74u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a0ff74 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ff76u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0ffe3; }  /* 00a0ff76 JE 0xa0ffe3 */
    s3_instruction(c, 0x00a0ff78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a0ff78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a0ff7bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a0ff7b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a0ff7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ff7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ff7fu, 5u, 0xffa15d87e8ull, 0x0ull);
    {   /* 00a0ff7f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ff84u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a0ff84u);
    s3_instruction(c, 0x00a0ff84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a0ff84 MOV EAX,ESI */
    s3_instruction(c, 0x00a0ff86u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00a0ff86 MOV EDI,ESI */
    s3_instruction(c, 0x00a0ff88u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00a0ff88 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a0ff8bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a0ff8b NEG EAX */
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
    s3_instruction(c, 0x00a0ff8du, 2u, 0xc01bull, 0x0ull);
    {   /* 00a0ff8d SBB EAX,EAX */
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
    s3_instruction(c, 0x00a0ff8fu, 2u, 0xc623ull, 0x0ull);
    {   /* 00a0ff8f AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ff91u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a0ff91 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a0ff94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0ff94 MOV ECX,EAX */
    s3_instruction(c, 0x00a0ff96u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a0ff96 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00a0ff99u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a0ff99 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00a0ff9bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a0ff9b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ff9du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a0ff9d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ff9fu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00a0ff9f CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00a0ffa2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a0ffa2 MOV ESI,ECX */
    s3_instruction(c, 0x00a0ffa4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0ffb2; }  /* 00a0ffa4 JE 0xa0ffb2 */
    s3_instruction(c, 0x00a0ffa6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a0ffa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffa7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a0ffa7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a0ffaau, 5u, 0xffa18c95e8ull, 0x0ull);
    {   /* 00a0ffaa CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ffafu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a0ffafu);
    s3_instruction(c, 0x00a0ffafu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00a0ffaf MOV dword ptr [EBP + -0x28],EBX */
L_00a0ffb2: ;
    s3_instruction(c, 0x00a0ffb2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a0ffb2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a0ffb4u, 3u, 0x8453bull, 0x0ull);
    {   /* 00a0ffb4 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0ffb7u, 2u, 0xbb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a0ff74; }  /* 00a0ffb7 JNE 0xa0ff74 */
    s3_instruction(c, 0x00a0ffb9u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ffb9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffbbu, 3u, 0x8478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x8u);  /* 00a0ffbb LEA EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a0ffbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ffbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffbfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0ffbf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0ffc2u, 5u, 0xffa04650e8ull, 0x0ull);
    {   /* 00a0ffc2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ffc7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ffc7u);
    s3_instruction(c, 0x00a0ffc7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ffc7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffc9u, 3u, 0x25478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x25u);  /* 00a0ffc9 LEA EAX,dword ptr [EDI + 0x25] */
    s3_instruction(c, 0x00a0ffccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ffcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffcdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a0ffcd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0ffd0u, 5u, 0xffa04642e8ull, 0x0ull);
    {   /* 00a0ffd0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ffd5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ffd5u);
    s3_instruction(c, 0x00a0ffd5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a0ffd5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffd7u, 3u, 0x42c783ull, 0x0ull);
    {   /* 00a0ffd7 ADD EDI,0x42 */
        uint32_t a_ = c->r[7], b_ = 0x42u;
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
    s3_instruction(c, 0x00a0ffdau, 1u, 0x57ull, 0x0ull);
    {   /* 00a0ffda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffdbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a0ffdb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0ffdeu, 5u, 0xffa04634e8ull, 0x0ull);
    {   /* 00a0ffde CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0ffe3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a0ffe3u);
L_00a0ffe3: ;
    s3_instruction(c, 0x00a0ffe3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0ffe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffe4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a0ffe4 MOV ECX,ESP */
    s3_instruction(c, 0x00a0ffe6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a0ffe6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0ffe9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a0ffe9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a0ffecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0ffec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0ffedu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a0ffed MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a0ffefu, 5u, 0xffa081d5e8ull, 0x0ull);
    {   /* 00a0ffef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0fff4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a0fff4u);
    s3_instruction(c, 0x00a0fff4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a0fff4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fff5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a0fff5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0fff8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a0fff8 MOV ECX,ESP */
    s3_instruction(c, 0x00a0fffau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a0fffa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a0fffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0fffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0fffeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0fffe MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a10002u, 5u, 0xffa1820ae8ull, 0x0ull);
    {   /* 00a10002 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10007u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a10007u);
    s3_instruction(c, 0x00a10007u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10007 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10008u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a10008 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a1000bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a1000b MOV ECX,ESP */
    s3_instruction(c, 0x00a1000du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a1000d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a10010u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10011u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a10011 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a10015u, 5u, 0xffa181f7e8ull, 0x0ull);
    {   /* 00a10015 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1001au);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a1001au);
    s3_instruction(c, 0x00a1001au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1001a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1001eu, 5u, 0x3f4d2e8ull, 0x0ull);
    {   /* 00a1001e CALL 0xa4f4f5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10023u);
        CALL_FN(00a4f4f5);
    }
    s3_verify_return(c, 0x00a10023u);
    s3_instruction(c, 0x00a10023u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a10023 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a10026u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a10026 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a10029u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a10029 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1002du, 5u, 0xff9f62ade8ull, 0x0ull);
    {   /* 00a1002d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa10032u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a10032u);
    s3_instruction(c, 0x00a10032u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a10032 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a10035u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a10035 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a10038u, 5u, 0xff9f62a2e8ull, 0x0ull);
    {   /* 00a10038 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa1003du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a1003du);
    s3_instruction(c, 0x00a1003du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1003d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10041u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a10041 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a10044u, 5u, 0xff9f6296e8ull, 0x0ull);
    {   /* 00a10044 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa10049u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a10049u);
    s3_instruction(c, 0x00a10049u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a10049 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1004cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1004c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1004du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1004d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1004eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1004e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a10055u, 1u, 0x5bull, 0x0ull);
    {   /* 00a10055 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a10056u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a10056 LEAVE */
    s3_instruction(c, 0x00a10057u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a10057 RET 0x4 */
}
