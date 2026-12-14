#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00642520(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x642543u: goto L_00642543;
    default: break;
    }
    s3_instruction(c, 0x00642520u, 2u, 0xffdcull, 0x0ull);
    fset(c, 7, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));  /* 00642520 FDIV ST7,ST0 */
    s3_instruction(c, 0x00642522u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642522 MOV ECX,EAX */
    s3_instruction(c, 0x00642524u, 5u, 0xffdc140ce8ull, 0x0ull);
    {   /* 00642524 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642529u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642529u);
    s3_instruction(c, 0x00642529u, 1u, 0x50ull, 0x0ull);
    {   /* 00642529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064252au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0064252a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0064252eu, 5u, 0xffdd280de8ull, 0x0ull);
    {   /* 0064252e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x642533u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00642533u);
    s3_instruction(c, 0x00642533u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00642533 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00642536u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00642536 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00642539u, 1u, 0x50ull, 0x0ull);
    {   /* 00642539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064253au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0064253a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0064253eu, 5u, 0xffdc03dae8ull, 0x0ull);
    {   /* 0064253e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x642543u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00642543u);
L_00642543: ;
    s3_instruction(c, 0x00642543u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00642543 ADD ESP,0xc */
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
    s3_instruction(c, 0x00642546u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642546 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642548u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642550; }  /* 00642548 JGE 0x642550 */
    s3_instruction(c, 0x0064254au, 1u, 0x50ull, 0x0ull);
    {   /* 0064254a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064254bu, 5u, 0x41d894e8ull, 0x0ull);
    {   /* 0064254b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642550u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642550u);
L_00642550: ;
    s3_instruction(c, 0x00642550u, 3u, 0xdc7539ull, 0x0ull);
    {   /* 00642550 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00642553u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064255d; }  /* 00642553 JNE 0x64255d */
    s3_instruction(c, 0x00642555u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00642555 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00642558u, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 00642558 MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0064255bu, 2u, 0x45ebull, 0x0ull);
    goto L_006425a2;  /* 0064255b JMP 0x6425a2 */
L_0064255d: ;
    s3_instruction(c, 0x0064255du, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 0064255d FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642560u, 1u, 0x51ull, 0x0ull);
    {   /* 00642560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642561u, 1u, 0x51ull, 0x0ull);
    {   /* 00642561 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642562u, 6u, 0xaf46e00ddcull, 0x0ull);
    {   /* 00642562 FMUL double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642568u, 6u, 0xaf12302ddcull, 0x0ull);
    {   /* 00642568 FSUBR double ptr [0xaf1230] */
        double v_ = rdf64(0xaf1230u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x0064256eu, 3u, 0xd855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));  /* 0064256e FST double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642571u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642571 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00642574u, 5u, 0x41fc4be8ull, 0x0ull);
    {   /* 00642574 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642579u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00642579u);
    s3_instruction(c, 0x00642579u, 6u, 0xaf37400ddcull, 0x0ull);
    {   /* 00642579 FMUL double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064257fu, 5u, 0x41fa94e8ull, 0x0ull);
    {   /* 0064257f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x642584u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00642584u);
    s3_instruction(c, 0x00642584u, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00642584 FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642587u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642587 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0064258au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064258a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064258du, 5u, 0x41fb82e8ull, 0x0ull);
    {   /* 0064258d CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x642592u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00642592u);
    s3_instruction(c, 0x00642592u, 6u, 0xaf7e980ddcull, 0x0ull);
    {   /* 00642592 FMUL double ptr [0xaf7e98] */
        double v_ = rdf64(0xaf7e98u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642598u, 1u, 0x59ull, 0x0ull);
    {   /* 00642598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00642599u, 1u, 0x59ull, 0x0ull);
    {   /* 00642599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064259au, 5u, 0x41fa79e8ull, 0x0ull);
    {   /* 0064259a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x64259fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0064259fu);
    s3_instruction(c, 0x0064259fu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0064259f MOV dword ptr [EBP + -0x48],EAX */
L_006425a2: ;
    s3_instruction(c, 0x006425a2u, 3u, 0x107739ull, 0x0ull);
    {   /* 006425a2 CMP dword ptr [EDI + 0x10],ESI */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x006425a5u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x6425a5u; recomp_jump(c, 0x642621u); return; }  /* 006425a5 JE 0x642621 */
    s3_instruction(c, 0x006425a7u, 3u, 0xec7539ull, 0x0ull);
    {   /* 006425a7 CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x006425aau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425b2; }  /* 006425aa JNE 0x6425b2 */
    s3_instruction(c, 0x006425acu, 1u, 0x53ull, 0x0ull);
    {   /* 006425ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425adu, 5u, 0x41d832e8ull, 0x0ull);
    {   /* 006425ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425b2u);
L_006425b2: ;
    s3_instruction(c, 0x006425b2u, 3u, 0xf07539ull, 0x0ull);
    {   /* 006425b2 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006425b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425bd; }  /* 006425b5 JNE 0x6425bd */
    s3_instruction(c, 0x006425b7u, 1u, 0x53ull, 0x0ull);
    {   /* 006425b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425b8u, 5u, 0x41d827e8ull, 0x0ull);
    {   /* 006425b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425bdu);
L_006425bd: ;
    s3_instruction(c, 0x006425bdu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006425bd MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425c0u, 2u, 0xf685ull, 0x0ull);
    {   /* 006425c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006425c2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425ce; }  /* 006425c2 JNE 0x6425ce */
    s3_instruction(c, 0x006425c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425c9u, 5u, 0x41d816e8ull, 0x0ull);
    {   /* 006425c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425ceu);
L_006425ce: ;
    s3_instruction(c, 0x006425ceu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006425ce CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006425d2u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006425d2 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x6425d5u; recomp_jump(c, 0x6425e1u); return; }  /* 006425d5 JNE 0x6425e1 */
    s3_instruction(c, 0x006425d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6425d7u; recomp_jump(c, 0x6425dcu); return;
}
void fn_00642520(X86 *RECOMP_CTX c) { body_00642520(c, 0u); }
void fn_00642543(X86 *RECOMP_CTX c) { body_00642520(c, 0x642543u); }
void fn_00642530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00642530u, 2u, 0xdd28ull, 0x0ull);
    {   /* 00642530 SUB CH,BL */
        uint32_t a_ = (uint8_t)(c->r[1] >> 8), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642532u, 6u, 0x458ddc4589ffull, 0x0ull);
    {   /* 00642532 DEC dword ptr [ECX + 0x458ddc45] */
        uint32_t ad_ = (c->r[1] + 0x458ddc45u);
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
    s3_instruction(c, 0x00642538u, 3u, 0xc65084ull, 0x0ull);
    {   /* 00642538 TEST byte ptr [EAX + -0x3a],DL */
        uint32_t r_ = (rd8((c->r[0] + 0xffffffc6u)) & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064253bu, 1u, 0x45ull, 0x0ull);
    {   /* 0064253b INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064253cu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 0064253c CLD */
    s3_instruction(c, 0x0064253du, 2u, 0xe80cull, 0x0ull);
    {   /* 0064253d OR AL,0xe8 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0xe8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064253fu, 2u, 0x3daull, 0x0ull);
    {   /* 0064253f FIADD dword ptr [EBX] */
        double v_ = (double)(int32_t)rd32(c->r[3]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00642541u, 2u, 0xffdcull, 0x0ull);
    fset(c, 7, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));  /* 00642541 FDIV ST7,ST0 */
    TAIL_FN(00642543); return;
}
