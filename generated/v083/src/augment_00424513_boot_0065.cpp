#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0065ab00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065ab00u, 5u, 0xaa07acb8ull, 0x0ull);
    c->r[0] = 0xaa07acu;  /* 0065ab00 MOV EAX,0xaa07ac */
    s3_instruction(c, 0x0065ab05u, 5u, 0x40608ee8ull, 0x0ull);
    {   /* 0065ab05 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ab0au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065ab0au);
    s3_instruction(c, 0x0065ab0au, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0065ab0a SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x0065ab0du, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 0065ab0d MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0065ab10u, 2u, 0xc085ull, 0x0ull);
    {   /* 0065ab10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab12u, 1u, 0x53ull, 0x0ull);
    {   /* 0065ab12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab13u, 1u, 0x56ull, 0x0ull);
    {   /* 0065ab13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab14u, 1u, 0x57ull, 0x0ull);
    {   /* 0065ab14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab15u, 6u, 0x155840full, 0x0ull);
    if (c->eflags_zf) { goto L_0065ac70; }  /* 0065ab15 JE 0x65ac70 */
    s3_instruction(c, 0x0065ab1bu, 2u, 0x3ebull, 0x0ull);
    goto L_0065ab20;  /* 0065ab1b JMP 0x65ab20 */
L_0065ab1d: ;
    s3_instruction(c, 0x0065ab1du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0065ab1d MOV EAX,dword ptr [EBP + -0x10] */
L_0065ab20: ;
    s3_instruction(c, 0x0065ab20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0065ab20 MOV ECX,EAX */
    s3_instruction(c, 0x0065ab22u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0065ab22 MOV EDX,EAX */
    s3_instruction(c, 0x0065ab24u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0065ab24 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0065ab27u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0065ab27 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab29u, 2u, 0xd21bull, 0x0ull);
    {   /* 0065ab29 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab2bu, 2u, 0xd023ull, 0x0ull);
    {   /* 0065ab2b AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab2du, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 0065ab2d MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x0065ab30u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0065ab30 MOV EDX,EAX */
    s3_instruction(c, 0x0065ab32u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0065ab32 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0065ab35u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0065ab35 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab37u, 2u, 0xd21bull, 0x0ull);
    {   /* 0065ab37 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab39u, 2u, 0xd023ull, 0x0ull);
    {   /* 0065ab39 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab3bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0065ab3b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0065ab3eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065ab3e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0065ab41u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 0065ab41 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x0065ab44u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0065ab44 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0065ab47u, 5u, 0xcafe8ull, 0x0ull);
    {   /* 0065ab47 CALL 0x65b7fb */
        c->r[4] -= 4; wr32(c->r[4], 0x65ab4cu);
        recomp_call(c, 0x65b7fbu);
    }
    s3_verify_return(c, 0x0065ab4cu);
    s3_instruction(c, 0x0065ab4cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0065ab4c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065ab4fu, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 0065ab4f FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x0065ab52u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0065ab52 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0065ab58u, 6u, 0xaf373005dcull, 0x0ull);
    {   /* 0065ab58 FADD double ptr [0xaf3730] */
        double v_ = rdf64(0xaf3730u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0065ab5eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0065ab5e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab62u, 3u, 0x3058ddull, 0x0ull);
    {   /* 0065ab62 FSTP double ptr [EAX + 0x30] */
        wrf64((c->r[0] + 0x30u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0065ab65u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065ab65 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065ab68u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ab68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab69u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0065ab69 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x65ab6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065ab6bu);
    s3_instruction(c, 0x0065ab6bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0065ab6b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0065ab70u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065ab70 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065ab73u, 1u, 0x57ull, 0x0ull);
    {   /* 0065ab73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab74u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ab74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab75u, 5u, 0xffda8012e8ull, 0x0ull);
    {   /* 0065ab75 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65ab7au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065ab7au);
    s3_instruction(c, 0x0065ab7au, 2u, 0xc085ull, 0x0ull);
    {   /* 0065ab7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab7cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065ab7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ab7du, 1u, 0x59ull, 0x0ull);
    {   /* 0065ab7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ab7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065ab86; }  /* 0065ab7e JGE 0x65ab86 */
    s3_instruction(c, 0x0065ab80u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ab80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab81u, 5u, 0x40525ee8ull, 0x0ull);
    {   /* 0065ab81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ab86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065ab86u);
L_0065ab86: ;
    s3_instruction(c, 0x0065ab86u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0065ab86 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065ab89u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ab89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab8au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0065ab8a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065ab8eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0065ab8e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x65ab90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065ab90u);
    s3_instruction(c, 0x0065ab90u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0065ab90 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065ab93u, 1u, 0x57ull, 0x0ull);
    {   /* 0065ab93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab94u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ab94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ab95u, 5u, 0xffda7ff2e8ull, 0x0ull);
    {   /* 0065ab95 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x65ab9au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0065ab9au);
    s3_instruction(c, 0x0065ab9au, 2u, 0xc085ull, 0x0ull);
    {   /* 0065ab9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ab9cu, 1u, 0x59ull, 0x0ull);
    {   /* 0065ab9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ab9du, 1u, 0x59ull, 0x0ull);
    {   /* 0065ab9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ab9eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065aba6; }  /* 0065ab9e JGE 0x65aba6 */
    s3_instruction(c, 0x0065aba0u, 1u, 0x50ull, 0x0ull);
    {   /* 0065aba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065aba1u, 5u, 0x40523ee8ull, 0x0ull);
    {   /* 0065aba1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65aba6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065aba6u);
L_0065aba6: ;
    s3_instruction(c, 0x0065aba6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0065aba6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065aba9u, 4u, 0x187883ull, 0x0ull);
    {   /* 0065aba9 CMP dword ptr [EAX + 0x18],0x0 */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    s3_instruction(c, 0x0065abadu, 3u, 0x18708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x18u);  /* 0065abad LEA ESI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0065abb0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0065abb0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0065abb4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0065abb4 MOV EDI,EAX */
    s3_instruction(c, 0x0065abb6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0065abb6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0065abb9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0065abb9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0065abbcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065abc8; }  /* 0065abbc JNE 0x65abc8 */
    s3_instruction(c, 0x0065abbeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0065abbe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065abc3u, 5u, 0x40521ce8ull, 0x0ull);
    {   /* 0065abc3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65abc8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065abc8u);
L_0065abc8: ;
    s3_instruction(c, 0x0065abc8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0065abc8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0065abcbu, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 0065abcb FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x0065abceu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0065abce MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0065abd0u, 1u, 0x51ull, 0x0ull);
    {   /* 0065abd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065abd1u, 1u, 0x51ull, 0x0ull);
    {   /* 0065abd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065abd2u, 3u, 0x241cddull, 0x0ull);
    {   /* 0065abd2 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0065abd5u, 5u, 0x40753ae8ull, 0x0ull);
    {   /* 0065abd5 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x65abdau);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x0065abdau);
    s3_instruction(c, 0x0065abdau, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 0065abda FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0065abe0u, 3u, 0x2847daull, 0x0ull);
    {   /* 0065abe0 FIADD dword ptr [EDI + 0x28] */
        double v_ = (double)(int32_t)rd32((c->r[7] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0065abe3u, 5u, 0x407430e8ull, 0x0ull);
    {   /* 0065abe3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x65abe8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0065abe8u);
    s3_instruction(c, 0x0065abe8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0065abe8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0065abebu, 3u, 0x24498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x24u));  /* 0065abeb MOV ECX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0065abeeu, 1u, 0x51ull, 0x0ull);
    {   /* 0065abee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065abefu, 1u, 0x51ull, 0x0ull);
    {   /* 0065abef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065abf0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0065abf0 MOV EDI,ESP */
    s3_instruction(c, 0x0065abf2u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0065abf2 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065abf5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065abf5 MOVSD */
    s3_instruction(c, 0x0065abf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065abf6 MOVSD */
    s3_instruction(c, 0x0065abf7u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0065abf7 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0065abf9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065abf9 MOVSD */
    s3_instruction(c, 0x0065abfau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065abfa MOVSD */
    s3_instruction(c, 0x0065abfbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0065abfb SUB ESP,0x10 */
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
    s3_instruction(c, 0x0065abfeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0065abfe MOV EDI,ESP */
    s3_instruction(c, 0x0065ac00u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0065ac00 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065ac03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065ac03 MOVSD */
    s3_instruction(c, 0x0065ac04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065ac04 MOVSD */
    s3_instruction(c, 0x0065ac05u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac06u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065ac06 MOVSD */
    s3_instruction(c, 0x0065ac07u, 1u, 0x51ull, 0x0ull);
    {   /* 0065ac07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac08u, 1u, 0x53ull, 0x0ull);
    {   /* 0065ac08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0065ac09 MOVSD */
    s3_instruction(c, 0x0065ac0au, 6u, 0x9092ffull, 0x0ull);
    {   /* 0065ac0a CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x65ac10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0065ac10u);
    s3_instruction(c, 0x0065ac10u, 2u, 0xf633ull, 0x0ull);
    {   /* 0065ac10 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ac12u, 2u, 0xc63bull, 0x0ull);
    {   /* 0065ac12 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065ac14u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065ac22; }  /* 0065ac14 JGE 0x65ac22 */
    s3_instruction(c, 0x0065ac16u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0065ac16 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac1bu, 1u, 0x53ull, 0x0ull);
    {   /* 0065ac1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac1du, 5u, 0x4051d0e8ull, 0x0ull);
    {   /* 0065ac1d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac22u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0065ac22u);
L_0065ac22: ;
    s3_instruction(c, 0x0065ac22u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0065ac22 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0065ac25u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac26u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0065ac26 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065ac2au, 5u, 0xffda7ceee8ull, 0x0ull);
    {   /* 0065ac2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065ac2fu);
    s3_instruction(c, 0x0065ac2fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0065ac2f CMP EAX,ESI */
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
    s3_instruction(c, 0x0065ac31u, 1u, 0x59ull, 0x0ull);
    {   /* 0065ac31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ac32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065ac3a; }  /* 0065ac32 JGE 0x65ac3a */
    s3_instruction(c, 0x0065ac34u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac35u, 5u, 0x4051aae8ull, 0x0ull);
    {   /* 0065ac35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065ac3au);
L_0065ac3a: ;
    s3_instruction(c, 0x0065ac3au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0065ac3a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ac3eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0065ac3e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0065ac41u, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac42u, 5u, 0xffda7cd6e8ull, 0x0ull);
    {   /* 0065ac42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0065ac47u);
    s3_instruction(c, 0x0065ac47u, 2u, 0xc63bull, 0x0ull);
    {   /* 0065ac47 CMP EAX,ESI */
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
    s3_instruction(c, 0x0065ac49u, 1u, 0x59ull, 0x0ull);
    {   /* 0065ac49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0065ac4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065ac52; }  /* 0065ac4a JGE 0x65ac52 */
    s3_instruction(c, 0x0065ac4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0065ac4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac4du, 5u, 0x405192e8ull, 0x0ull);
    {   /* 0065ac4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0065ac52u);
L_0065ac52: ;
    s3_instruction(c, 0x0065ac52u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065ac52 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065ac56u, 3u, 0xe47539ull, 0x0ull);
    {   /* 0065ac56 CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0065ac59u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065ac67; }  /* 0065ac59 JE 0x65ac67 */
    s3_instruction(c, 0x0065ac5bu, 1u, 0x56ull, 0x0ull);
    {   /* 0065ac5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065ac5cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065ac5c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0065ac5fu, 5u, 0xc03e8ull, 0x0ull);
    {   /* 0065ac5f CALL 0x65b867 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ac64u);
        recomp_call(c, 0x65b867u);
    }
    s3_verify_return(c, 0x0065ac64u);
    s3_instruction(c, 0x0065ac64u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0065ac64 MOV dword ptr [EBP + -0x1c],ESI */
L_0065ac67: ;
    s3_instruction(c, 0x0065ac67u, 3u, 0xf07539ull, 0x0ull);
    {   /* 0065ac67 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x0065ac6au, 6u, 0xfffffead850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0065ab1d; }  /* 0065ac6a JNE 0x65ab1d */
L_0065ac70: ;
    s3_instruction(c, 0x0065ac70u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065ac70 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065ac73u, 1u, 0x5full, 0x0ull);
    {   /* 0065ac73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065ac74u, 1u, 0x5eull, 0x0ull);
    {   /* 0065ac74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065ac75u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065ac75 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065ac7cu, 1u, 0x5bull, 0x0ull);
    {   /* 0065ac7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0065ac7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065ac7d LEAVE */
    s3_instruction(c, 0x0065ac7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065ac7e RET 0x4 */
}
void fn_0065e725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065e725u, 5u, 0xaa0c64b8ull, 0x0ull);
    c->r[0] = 0xaa0c64u;  /* 0065e725 MOV EAX,0xaa0c64 */
    s3_instruction(c, 0x0065e72au, 5u, 0x402469e8ull, 0x0ull);
    {   /* 0065e72a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e72fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065e72fu);
    s3_instruction(c, 0x0065e72fu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0065e72f SUB ESP,0x20 */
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
    s3_instruction(c, 0x0065e732u, 1u, 0x56ull, 0x0ull);
    {   /* 0065e732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e733u, 5u, 0x34e85de8ull, 0x0ull);
    {   /* 0065e733 CALL 0x9acf95 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e738u);
        recomp_call(c, 0x9acf95u);
    }
    s3_verify_return(c, 0x0065e738u);
    s3_instruction(c, 0x0065e738u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0065e738 MOV ESI,EAX */
    s3_instruction(c, 0x0065e73au, 2u, 0xf685ull, 0x0ull);
    {   /* 0065e73a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065e73cu, 2u, 0x487dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0065e786; }  /* 0065e73c JGE 0x65e786 */
    s3_instruction(c, 0x0065e73eu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0065e73e PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e740u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e740 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e743u, 5u, 0x8e286e8ull, 0x0ull);
    {   /* 0065e743 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x65e748u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0065e748u);
    s3_instruction(c, 0x0065e748u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0065e748 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065e74cu, 2u, 0x36aull, 0x0ull);
    {   /* 0065e74c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e74eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e74e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e751u, 5u, 0xffda7df3e8ull, 0x0ull);
    {   /* 0065e751 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e756u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e756u);
    s3_instruction(c, 0x0065e756u, 3u, 0x875ffull, 0x0ull);
    {   /* 0065e756 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e759u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e759 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e75cu, 5u, 0xffda7e45e8ull, 0x0ull);
    {   /* 0065e75c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e761u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0065e761u);
    s3_instruction(c, 0x0065e761u, 2u, 0x36aull, 0x0ull);
    {   /* 0065e761 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e763u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e763 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e766u, 5u, 0xffda7ddee8ull, 0x0ull);
    {   /* 0065e766 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e76bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e76bu);
    s3_instruction(c, 0x0065e76bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0065e76b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0065e771u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0065e771 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e774u, 1u, 0x50ull, 0x0ull);
    {   /* 0065e774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e775u, 5u, 0xffe37c01e8ull, 0x0ull);
    {   /* 0065e775 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x65e77au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0065e77au);
    s3_instruction(c, 0x0065e77au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065e77a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065e77eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0065e77e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0065e781u, 5u, 0xb0e9ull, 0x0ull);
    goto L_0065e836;  /* 0065e781 JMP 0x65e836 */
L_0065e786: ;
    s3_instruction(c, 0x0065e786u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0065e786 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0065e78au, 2u, 0x7b6aull, 0x0ull);
    {   /* 0065e78a PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e78cu, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065e7f1; }  /* 0065e78c JNE 0x65e7f1 */
    s3_instruction(c, 0x0065e78eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e78e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e791u, 5u, 0x8e238e8ull, 0x0ull);
    {   /* 0065e791 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x65e796u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0065e796u);
    s3_instruction(c, 0x0065e796u, 2u, 0xe6aull, 0x0ull);
    {   /* 0065e796 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e798u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e798 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e79bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0065e79b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065e7a2u, 5u, 0xffda7da2e8ull, 0x0ull);
    {   /* 0065e7a2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7a7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e7a7u);
    s3_instruction(c, 0x0065e7a7u, 2u, 0x46aull, 0x0ull);
    {   /* 0065e7a7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e7a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7acu, 5u, 0xffda7d98e8ull, 0x0ull);
    {   /* 0065e7ac CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7b1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e7b1u);
    s3_instruction(c, 0x0065e7b1u, 2u, 0x66aull, 0x0ull);
    {   /* 0065e7b1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e7b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7b6u, 5u, 0xffda7d8ee8ull, 0x0ull);
    {   /* 0065e7b6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7bbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e7bbu);
    s3_instruction(c, 0x0065e7bbu, 1u, 0x56ull, 0x0ull);
    {   /* 0065e7bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e7bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7bfu, 5u, 0xffda7de2e8ull, 0x0ull);
    {   /* 0065e7bf CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7c4u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0065e7c4u);
    s3_instruction(c, 0x0065e7c4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0065e7c4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7c7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e7c7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7cau, 5u, 0xffda7dd7e8ull, 0x0ull);
    {   /* 0065e7ca CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7cfu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0065e7cfu);
    s3_instruction(c, 0x0065e7cfu, 2u, 0x6aull, 0x0ull);
    {   /* 0065e7cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0065e7d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7d4u, 5u, 0xffda7d70e8ull, 0x0ull);
    {   /* 0065e7d4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7d9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e7d9u);
    s3_instruction(c, 0x0065e7d9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0065e7d9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0065e7dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0065e7df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0065e7e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0065e7e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7e3u, 5u, 0xffe37b93e8ull, 0x0ull);
    {   /* 0065e7e3 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7e8u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0065e7e8u);
    s3_instruction(c, 0x0065e7e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065e7e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065e7ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0065e7ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0065e7efu, 2u, 0x45ebull, 0x0ull);
    goto L_0065e836;  /* 0065e7ef JMP 0x65e836 */
L_0065e7f1: ;
    s3_instruction(c, 0x0065e7f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0065e7f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0065e7f4u, 5u, 0x8e1d5e8ull, 0x0ull);
    {   /* 0065e7f4 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7f9u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0065e7f9u);
    s3_instruction(c, 0x0065e7f9u, 2u, 0x36aull, 0x0ull);
    {   /* 0065e7f9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e7fbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0065e7fb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0065e7feu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0065e7fe MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0065e805u, 5u, 0xffda7d3fe8ull, 0x0ull);
    {   /* 0065e805 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e80au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e80au);
    s3_instruction(c, 0x0065e80au, 3u, 0x875ffull, 0x0ull);
    {   /* 0065e80a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e80du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0065e80d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0065e810u, 5u, 0xffda7d91e8ull, 0x0ull);
    {   /* 0065e810 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e815u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0065e815u);
    s3_instruction(c, 0x0065e815u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0065e815 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e818u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0065e818 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0065e81bu, 5u, 0xffda7d29e8ull, 0x0ull);
    {   /* 0065e81b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e820u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0065e820u);
    s3_instruction(c, 0x0065e820u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0065e820 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0065e826u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0065e826 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0065e829u, 1u, 0x50ull, 0x0ull);
    {   /* 0065e829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065e82au, 5u, 0xffe37b4ce8ull, 0x0ull);
    {   /* 0065e82a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x65e82fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0065e82fu);
    s3_instruction(c, 0x0065e82fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0065e82f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065e833u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0065e833 LEA ECX,dword ptr [EBP + -0x28] */
L_0065e836: ;
    s3_instruction(c, 0x0065e836u, 5u, 0xffdca4b6e8ull, 0x0ull);
    {   /* 0065e836 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e83bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0065e83bu);
    s3_instruction(c, 0x0065e83bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065e83b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065e83eu, 1u, 0x5eull, 0x0ull);
    {   /* 0065e83e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065e83fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065e83f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065e846u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065e846 LEAVE */
    s3_instruction(c, 0x0065e847u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e847 RET */
}
