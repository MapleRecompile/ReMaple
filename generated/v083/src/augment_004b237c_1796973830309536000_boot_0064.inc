#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00642562(X86 *RECOMP_CTX c) {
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
    if (c->eflags_zf) { goto L_00642621; }  /* 006425a5 JE 0x642621 */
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
    if (!c->eflags_zf) { goto L_006425e1; }  /* 006425d5 JNE 0x6425e1 */
    s3_instruction(c, 0x006425d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425dcu, 5u, 0x41d803e8ull, 0x0ull);
    {   /* 006425dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425e1u);
L_006425e1: ;
    s3_instruction(c, 0x006425e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006425e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006425e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006425e4 MOV EDI,ECX */
    s3_instruction(c, 0x006425e6u, 5u, 0xffdc16f3e8ull, 0x0ull);
    {   /* 006425e6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ebu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006425ebu);
    s3_instruction(c, 0x006425ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006425eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006425ec MOV ECX,ESI */
    s3_instruction(c, 0x006425eeu, 5u, 0xffdc16c4e8ull, 0x0ull);
    {   /* 006425ee CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425f3u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006425f3u);
    s3_instruction(c, 0x006425f3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006425f3 NEG EAX */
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
    s3_instruction(c, 0x006425f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006425f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425f6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006425f6 MOV ECX,EBX */
    s3_instruction(c, 0x006425f8u, 5u, 0xffdc16e1e8ull, 0x0ull);
    {   /* 006425f8 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6425fdu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006425fdu);
    s3_instruction(c, 0x006425fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006425fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006425fe MOV ECX,EDI */
    s3_instruction(c, 0x00642600u, 5u, 0xffdc16b2e8ull, 0x0ull);
    {   /* 00642600 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642605u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642605u);
    s3_instruction(c, 0x00642605u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00642605 NEG EAX */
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
    s3_instruction(c, 0x00642607u, 1u, 0x50ull, 0x0ull);
    {   /* 00642607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642608u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00642608 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064260bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064260b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064260cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0064260c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x642612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00642612u);
    s3_instruction(c, 0x00642612u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00642612 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00642615u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 00642615 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00642618u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00642618 NEG EAX */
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
    s3_instruction(c, 0x0064261au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064261a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064261du, 2u, 0xf633ull, 0x0ull);
    {   /* 0064261d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064261fu, 2u, 0x4aebull, 0x0ull);
    goto L_0064266b;  /* 0064261f JMP 0x64266b */
L_00642621: ;
    s3_instruction(c, 0x00642621u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642621 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642624u, 5u, 0xffdf05d1e8ull, 0x0ull);
    {   /* 00642624 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642629u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642629u);
    s3_instruction(c, 0x00642629u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642629 MOV ECX,EAX */
    s3_instruction(c, 0x0064262bu, 5u, 0xffdc16aee8ull, 0x0ull);
    {   /* 0064262b CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x642630u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00642630u);
    s3_instruction(c, 0x00642630u, 1u, 0x50ull, 0x0ull);
    {   /* 00642630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642631u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642631 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642634u, 5u, 0xffdf05c1e8ull, 0x0ull);
    {   /* 00642634 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642639u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642639u);
    s3_instruction(c, 0x00642639u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642639 MOV ECX,EAX */
    s3_instruction(c, 0x0064263bu, 5u, 0xffdc1677e8ull, 0x0ull);
    {   /* 0064263b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642640u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642640u);
    s3_instruction(c, 0x00642640u, 1u, 0x50ull, 0x0ull);
    {   /* 00642640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642641u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642641 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642644u, 5u, 0xffdf05b1e8ull, 0x0ull);
    {   /* 00642644 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642649u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642649u);
    s3_instruction(c, 0x00642649u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642649 MOV ECX,EAX */
    s3_instruction(c, 0x0064264bu, 5u, 0xffdc168ee8ull, 0x0ull);
    {   /* 0064264b CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x642650u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00642650u);
    s3_instruction(c, 0x00642650u, 1u, 0x50ull, 0x0ull);
    {   /* 00642650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642651u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642651 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642654u, 5u, 0xffdf05a1e8ull, 0x0ull);
    {   /* 00642654 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642659u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642659u);
    s3_instruction(c, 0x00642659u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642659 MOV ECX,EAX */
    s3_instruction(c, 0x0064265bu, 5u, 0xffdc1657e8ull, 0x0ull);
    {   /* 0064265b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642660u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642660u);
    s3_instruction(c, 0x00642660u, 1u, 0x50ull, 0x0ull);
    {   /* 00642660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642661u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00642661 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00642664u, 1u, 0x50ull, 0x0ull);
    {   /* 00642664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642665u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00642665 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64266bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064266bu);
L_0064266b: ;
    s3_instruction(c, 0x0064266bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064266b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064266eu, 5u, 0xffde5b88e8ull, 0x0ull);
    {   /* 0064266e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x642673u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00642673u);
    s3_instruction(c, 0x00642673u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642673 MOV ECX,EAX */
    s3_instruction(c, 0x00642675u, 5u, 0xffdc1664e8ull, 0x0ull);
    {   /* 00642675 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x64267au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0064267au);
    s3_instruction(c, 0x0064267au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064267a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0064267du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0064267d MOV EBX,EAX */
    s3_instruction(c, 0x0064267fu, 5u, 0xffdd1ef2e8ull, 0x0ull);
    {   /* 0064267f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x642684u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00642684u);
    s3_instruction(c, 0x00642684u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642684 MOV ECX,EAX */
    s3_instruction(c, 0x00642686u, 5u, 0xffdcca37e8ull, 0x0ull);
    {   /* 00642686 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64268bu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0064268bu);
    s3_instruction(c, 0x0064268bu, 2u, 0xd803ull, 0x0ull);
    {   /* 0064268b ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064268du, 1u, 0x53ull, 0x0ull);
    {   /* 0064268d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064268eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064268e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00642691u, 5u, 0xffde5b65e8ull, 0x0ull);
    {   /* 00642691 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x642696u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00642696u);
    s3_instruction(c, 0x00642696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642696 MOV ECX,EAX */
    s3_instruction(c, 0x00642698u, 5u, 0xffdc161ae8ull, 0x0ull);
    {   /* 00642698 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64269du);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0064269du);
    s3_instruction(c, 0x0064269du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064269d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006426a0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006426a0 MOV EBX,EAX */
    s3_instruction(c, 0x006426a2u, 5u, 0xffdd1ecfe8ull, 0x0ull);
    {   /* 006426a2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426a7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006426a7u);
    s3_instruction(c, 0x006426a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006426a7 MOV ECX,EAX */
    s3_instruction(c, 0x006426a9u, 5u, 0xffdcc9ede8ull, 0x0ull);
    {   /* 006426a9 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x6426aeu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x006426aeu);
    s3_instruction(c, 0x006426aeu, 2u, 0xd803ull, 0x0ull);
    {   /* 006426ae ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006426b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006426b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426b1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006426b1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006426b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006426b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426b5u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 006426b5 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x6426bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006426bbu);
    s3_instruction(c, 0x006426bbu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 006426bb MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006426beu, 2u, 0xff6aull, 0x0ull);
    {   /* 006426be PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426c0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006426c0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006426c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006426c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426c4u, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 006426c4 MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x006426c7u, 5u, 0x27a0e8ull, 0x0ull);
    {   /* 006426c7 CALL 0x644e6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6426ccu);
        recomp_call(c, 0x644e6cu);
    }
    s3_verify_return(c, 0x006426ccu);
    s3_instruction(c, 0x006426ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006426cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006426cfu, 5u, 0xffdd2fcae8ull, 0x0ull);
    {   /* 006426cf CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6426d4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006426d4u);
    s3_instruction(c, 0x006426d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006426d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006426d7u, 5u, 0xffdd2fc2e8ull, 0x0ull);
    {   /* 006426d7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6426dcu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006426dcu);
    s3_instruction(c, 0x006426dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006426dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006426dfu, 5u, 0xffdc0105e8ull, 0x0ull);
    {   /* 006426df CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426e4u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006426e4u);
    s3_instruction(c, 0x006426e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006426e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006426e7u, 5u, 0xffdd2fbfe8ull, 0x0ull);
    {   /* 006426e7 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6426ecu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006426ecu);
    s3_instruction(c, 0x006426ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006426ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006426f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006426f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006426f3u, 5u, 0xffdd2fcde8ull, 0x0ull);
    {   /* 006426f3 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426f8u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006426f8u);
    s3_instruction(c, 0x006426f8u, 3u, 0xd07539ull, 0x0ull);
    {   /* 006426f8 CMP dword ptr [EBP + -0x30],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x006426fbu, 6u, 0xfffffb98850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x6426fbu; recomp_jump(c, 0x642299u); return; }  /* 006426fb JNE 0x642299 */
    s3_instruction(c, 0x00642701u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00642701 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00642704u, 1u, 0x5full, 0x0ull);
    {   /* 00642704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00642705u, 1u, 0x5eull, 0x0ull);
    {   /* 00642705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00642706u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00642706 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064270du, 1u, 0x5bull, 0x0ull);
    {   /* 0064270d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064270eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064270e LEAVE */
    s3_instruction(c, 0x0064270fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064270f RET */
}
