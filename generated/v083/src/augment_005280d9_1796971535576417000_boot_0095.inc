#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0095eeb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095eeb9u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 0095eeb9 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x0095eebcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0095eebc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0095eebfu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0095eebf MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0095eec2u, 3u, 0x44488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x44u);  /* 0095eec2 LEA ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x0095eec5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0095eec5 MOV EAX,dword ptr [EBP + -0x30] */
    TAIL_FN(0095eec8); return;
}
void fn_0095eec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095eec8u, 1u, 0x47ull, 0x0ull);
    {   /* 0095eec8 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095eec9u, 4u, 0x44c84583ull, 0x0ull);
    {   /* 0095eec9 ADD dword ptr [EBP + -0x38],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095eecdu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0095eecd MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0095eed0u, 5u, 0xfffffe8be9ull, 0x0ull);
    c->eip = 0x95eed0u; recomp_jump(c, 0x95ed60u); return;  /* 0095eed0 JMP 0x95ed60 */
}
void fn_0095eed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095eed5u, 3u, 0xe85539ull, 0x0ull);
    {   /* 0095eed5 CMP dword ptr [EBP + -0x18],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0095eed8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095eee4; }  /* 0095eed8 JNE 0x95eee4 */
    s3_instruction(c, 0x0095eedau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0095eeda PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095eedfu, 5u, 0x100f00e8ull, 0x0ull);
    {   /* 0095eedf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x95eee4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0095eee4u);
L_0095eee4: ;
    s3_instruction(c, 0x0095eee4u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 0095eee4 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0095eee7u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0095eee7 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0095eeeau, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 0095eeea FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095eeedu, 3u, 0xc4452bull, 0x0ull);
    {   /* 0095eeed SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x0095eef0u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0095eef0 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095eef3u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0095eef3 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0095eef5u, 6u, 0xaf82d80dd8ull, 0x0ull);
    {   /* 0095eef5 FMUL float ptr [0xaf82d8] */
        double v_ = (double)rdf32(0xaf82d8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0095eefbu, 1u, 0x50ull, 0x0ull);
    {   /* 0095eefb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095eefcu, 2u, 0xe9deull, 0x0ull);
    {   /* 0095eefc FSUBP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) - ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x0095eefeu, 5u, 0x103115e8ull, 0x0ull);
    {   /* 0095eefe CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef03u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0095ef03u);
    s3_instruction(c, 0x0095ef03u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef04u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ef04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef05u, 3u, 0x4457ffull, 0x0ull);
    {   /* 0095ef05 CALL dword ptr [EDI + 0x44] */
        uint32_t t_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x95ef08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095ef08u);
    s3_instruction(c, 0x0095ef08u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ef08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ef0au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095ef18; }  /* 0095ef0a JGE 0x95ef18 */
    s3_instruction(c, 0x0095ef0cu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0095ef0c PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef11u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ef11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef12u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef13u, 5u, 0x100edae8ull, 0x0ull);
    {   /* 0095ef13 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef18u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0095ef18u);
L_0095ef18: ;
    s3_instruction(c, 0x0095ef18u, 3u, 0xa8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffa8u));  /* 0095ef18 MOV ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0095ef1bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0095ef1b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095ef1e MOV ECX,ESI */
    s3_instruction(c, 0x0095ef20u, 5u, 0xffac97ede8ull, 0x0ull);
    {   /* 0095ef20 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef25u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0095ef25u);
    s3_instruction(c, 0x0095ef25u, 5u, 0x2832de8ull, 0x0ull);
    {   /* 0095ef25 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef2au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0095ef2au);
    s3_instruction(c, 0x0095ef2au, 3u, 0x104503ull, 0x0ull);
    {   /* 0095ef2a ADD EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x0095ef2du, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0095ef2d MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0095ef31u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0095ef31 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0095ef34u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0095ef34 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0095ef37u, 2u, 0xf633ull, 0x0ull);
    {   /* 0095ef37 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ef39u, 2u, 0xc63bull, 0x0ull);
    {   /* 0095ef39 CMP EAX,ESI */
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
    s3_instruction(c, 0x0095ef3bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ef43; }  /* 0095ef3b JE 0x95ef43 */
    s3_instruction(c, 0x0095ef3du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0095ef3d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0095ef3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef40u, 3u, 0x851ffull, 0x0ull);
    {   /* 0095ef40 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95ef43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095ef43u);
L_0095ef43: ;
    s3_instruction(c, 0x0095ef43u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0095ef43 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0095ef46u, 2u, 0xc63bull, 0x0ull);
    {   /* 0095ef46 CMP EAX,ESI */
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
    s3_instruction(c, 0x0095ef48u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0095ef48 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0095ef4cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ef54; }  /* 0095ef4c JE 0x95ef54 */
    s3_instruction(c, 0x0095ef4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0095ef4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0095ef50u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef51u, 3u, 0x851ffull, 0x0ull);
    {   /* 0095ef51 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95ef54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095ef54u);
L_0095ef54: ;
    s3_instruction(c, 0x0095ef54u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0095ef54 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095ef57u, 2u, 0xc63bull, 0x0ull);
    {   /* 0095ef57 CMP EAX,ESI */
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
    s3_instruction(c, 0x0095ef59u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0095ef59 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0095ef5du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ef65; }  /* 0095ef5d JE 0x95ef65 */
    s3_instruction(c, 0x0095ef5fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0095ef5f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0095ef61u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef62u, 3u, 0x851ffull, 0x0ull);
    {   /* 0095ef62 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95ef65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095ef65u);
L_0095ef65: ;
    s3_instruction(c, 0x0095ef65u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0095ef65 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095ef68u, 2u, 0xc63bull, 0x0ull);
    {   /* 0095ef68 CMP EAX,ESI */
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
    s3_instruction(c, 0x0095ef6au, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0095ef6a MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0095ef6eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ef76; }  /* 0095ef6e JE 0x95ef76 */
    s3_instruction(c, 0x0095ef70u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0095ef70 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0095ef72u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ef72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef73u, 3u, 0x851ffull, 0x0ull);
    {   /* 0095ef73 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95ef76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095ef76u);
L_0095ef76: ;
    s3_instruction(c, 0x0095ef76u, 3u, 0xb47539ull, 0x0ull);
    {   /* 0095ef76 CMP dword ptr [EBP + -0x4c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x0095ef79u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0095ef79 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0095ef7du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ef8b; }  /* 0095ef7d JE 0x95ef8b */
    s3_instruction(c, 0x0095ef7fu, 1u, 0x56ull, 0x0ull);
    {   /* 0095ef7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ef80u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0095ef80 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0095ef83u, 5u, 0xffb04567e8ull, 0x0ull);
    {   /* 0095ef83 CALL 0x4634ef */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef88u);
        recomp_call(c, 0x4634efu);
    }
    s3_verify_return(c, 0x0095ef88u);
    s3_instruction(c, 0x0095ef88u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0095ef88 MOV dword ptr [EBP + -0x4c],ESI */
L_0095ef8b: ;
    s3_instruction(c, 0x0095ef8bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095ef8b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095ef8eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0095ef8e MOV byte ptr [EBP + -0x4],0x1 */
    TAIL_FN(0095ef92); return;
}
void fn_0095ef92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ef92u, 5u, 0xffb059fde8ull, 0x0ull);
    {   /* 0095ef92 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ef97u);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x0095ef97u);
    s3_instruction(c, 0x0095ef97u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0095ef97 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ef9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0095ef9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095ef9eu, 5u, 0xffb0457ae8ull, 0x0ull);
    {   /* 0095ef9e CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x95efa3u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x0095efa3u);
    s3_instruction(c, 0x0095efa3u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0095efa3 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0095efa6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095efa6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095efaau, 2u, 0xc63bull, 0x0ull);
    {   /* 0095efaa CMP EAX,ESI */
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
    s3_instruction(c, 0x0095efacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095efb4; }  /* 0095efac JE 0x95efb4 */
    s3_instruction(c, 0x0095efaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0095efae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0095efb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0095efb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0095efb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95efb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095efb4u);
L_0095efb4: ;
    s3_instruction(c, 0x0095efb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095efb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095efb7u, 1u, 0x5full, 0x0ull);
    {   /* 0095efb7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095efb8u, 1u, 0x5eull, 0x0ull);
    {   /* 0095efb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095efb9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095efb9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095efc0u, 1u, 0x5bull, 0x0ull);
    {   /* 0095efc0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095efc1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095efc1 LEAVE */
    s3_instruction(c, 0x0095efc2u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0095efc2 RET 0x18 */
}
