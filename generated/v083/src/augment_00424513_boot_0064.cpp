#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00642e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00642e87u, 5u, 0xa9e578b8ull, 0x0ull);
    c->r[0] = 0xa9e578u;  /* 00642e87 MOV EAX,0xa9e578 */
    s3_instruction(c, 0x00642e8cu, 5u, 0x41dd07e8ull, 0x0ull);
    {   /* 00642e8c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x642e91u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00642e91u);
    s3_instruction(c, 0x00642e91u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00642e91 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00642e94u, 1u, 0x53ull, 0x0ull);
    {   /* 00642e94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642e95u, 1u, 0x56ull, 0x0ull);
    {   /* 00642e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642e96u, 1u, 0x57ull, 0x0ull);
    {   /* 00642e96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642e97u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00642e97 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00642e9au, 1u, 0x50ull, 0x0ull);
    {   /* 00642e9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642e9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00642e9b MOV ESI,ECX */
    s3_instruction(c, 0x00642e9du, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 00642e9d CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x642ea3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00642ea3u);
    s3_instruction(c, 0x00642ea3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00642ea3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642ea5u, 1u, 0x53ull, 0x0ull);
    {   /* 00642ea5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642ea6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00642ea6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00642ea9u, 1u, 0x50ull, 0x0ull);
    {   /* 00642ea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642eaau, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00642eaa LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00642eb0u, 5u, 0x23c9e8ull, 0x0ull);
    {   /* 00642eb0 CALL 0x64527e */
        c->r[4] -= 4; wr32(c->r[4], 0x642eb5u);
        recomp_call(c, 0x64527eu);
    }
    s3_verify_return(c, 0x00642eb5u);
    s3_instruction(c, 0x00642eb5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00642eb5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00642eb7u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642eca; }  /* 00642eb7 JNE 0x642eca */
    s3_instruction(c, 0x00642eb9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00642eb9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00642ebcu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00642ebc LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00642ebfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00642ebf MOV EDI,EAX */
    s3_instruction(c, 0x00642ec1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642ec1 MOVSD */
    s3_instruction(c, 0x00642ec2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642ec2 MOVSD */
    s3_instruction(c, 0x00642ec3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642ec3 MOVSD */
    s3_instruction(c, 0x00642ec4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642ec4 MOVSD */
    s3_instruction(c, 0x00642ec5u, 5u, 0x308e9ull, 0x0ull);
    goto L_006431d2;  /* 00642ec5 JMP 0x6431d2 */
L_00642eca: ;
    s3_instruction(c, 0x00642ecau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00642eca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00642eccu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00642ecc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00642ecfu, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 00642ecf SHL ECX,0x4 */
    s3_instruction(c, 0x00642ed2u, 4u, 0x801448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x8u);  /* 00642ed2 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x8] */
    s3_instruction(c, 0x00642ed6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00642ed6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00642ed8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642ed8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642edbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00642edb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00642edeu, 5u, 0xffdefe55e8ull, 0x0ull);
    {   /* 00642ede CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x642ee3u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00642ee3u);
    s3_instruction(c, 0x00642ee3u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00642ee3 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00642ee6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00642ee6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00642ee9u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00642ee9 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00642eeeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642ef6; }  /* 00642eee JNE 0x642ef6 */
    s3_instruction(c, 0x00642ef0u, 1u, 0x56ull, 0x0ull);
    {   /* 00642ef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642ef1u, 5u, 0x41ceeee8ull, 0x0ull);
    {   /* 00642ef1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642ef6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642ef6u);
L_00642ef6: ;
    s3_instruction(c, 0x00642ef6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00642ef6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642ef9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00642ef9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642efcu, 1u, 0x50ull, 0x0ull);
    {   /* 00642efc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642efdu, 5u, 0xffdd14c4e8ull, 0x0ull);
    {   /* 00642efd CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f02u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00642f02u);
    s3_instruction(c, 0x00642f02u, 2u, 0x1839ull, 0x0ull);
    {   /* 00642f02 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00642f04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00642f04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642f07u, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 00642f07 SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00642f0bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00642f0b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00642f0eu, 5u, 0xffdd278be8ull, 0x0ull);
    {   /* 00642f0e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x642f13u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00642f13u);
    s3_instruction(c, 0x00642f13u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00642f13 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642f16u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642f27; }  /* 00642f16 JE 0x642f27 */
    s3_instruction(c, 0x00642f18u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00642f18 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00642f1bu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00642f1b LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00642f1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642f1e MOVSD */
    s3_instruction(c, 0x00642f1fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642f1f MOVSD */
    s3_instruction(c, 0x00642f20u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642f20 MOVSD */
    s3_instruction(c, 0x00642f21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00642f21 MOVSD */
    s3_instruction(c, 0x00642f22u, 5u, 0x2a0e9ull, 0x0ull);
    goto L_006431c7;  /* 00642f22 JMP 0x6431c7 */
L_00642f27: ;
    s3_instruction(c, 0x00642f27u, 2u, 0x36aull, 0x0ull);
    {   /* 00642f27 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f29u, 1u, 0x53ull, 0x0ull);
    {   /* 00642f29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f2au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00642f2a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00642f2du, 5u, 0xffdc0079e8ull, 0x0ull);
    {   /* 00642f2d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x642f32u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00642f32u);
    s3_instruction(c, 0x00642f32u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00642f32 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00642f35u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00642f35 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00642f39u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642f41; }  /* 00642f39 JNE 0x642f41 */
    s3_instruction(c, 0x00642f3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00642f3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f3cu, 5u, 0x41cea3e8ull, 0x0ull);
    {   /* 00642f3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642f41u);
L_00642f41: ;
    s3_instruction(c, 0x00642f41u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00642f41 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642f44u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00642f44 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00642f47u, 1u, 0x50ull, 0x0ull);
    {   /* 00642f47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f48u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00642f48 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00642f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f4cu, 5u, 0xffde2ddde8ull, 0x0ull);
    {   /* 00642f4c CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x642f51u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00642f51u);
    s3_instruction(c, 0x00642f51u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00642f51 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00642f54u, 1u, 0x50ull, 0x0ull);
    {   /* 00642f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f55u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00642f55 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00642f59u, 5u, 0xffdbf9bfe8ull, 0x0ull);
    {   /* 00642f59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x642f5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00642f5eu);
    s3_instruction(c, 0x00642f5eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00642f5e CMP EAX,EBX */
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
    s3_instruction(c, 0x00642f60u, 1u, 0x59ull, 0x0ull);
    {   /* 00642f60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00642f61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642f69; }  /* 00642f61 JGE 0x642f69 */
    s3_instruction(c, 0x00642f63u, 1u, 0x50ull, 0x0ull);
    {   /* 00642f63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f64u, 5u, 0x41ce7be8ull, 0x0ull);
    {   /* 00642f64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642f69u);
L_00642f69: ;
    s3_instruction(c, 0x00642f69u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00642f69 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x00642f6cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642f74; }  /* 00642f6c JNE 0x642f74 */
    s3_instruction(c, 0x00642f6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00642f6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f6fu, 5u, 0x41ce70e8ull, 0x0ull);
    {   /* 00642f6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642f74u);
L_00642f74: ;
    s3_instruction(c, 0x00642f74u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00642f74 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642f77u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00642f77 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00642f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f7bu, 5u, 0xffdc1b57e8ull, 0x0ull);
    {   /* 00642f7b CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f80u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x00642f80u);
    s3_instruction(c, 0x00642f80u, 1u, 0x53ull, 0x0ull);
    {   /* 00642f80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f81u, 1u, 0x53ull, 0x0ull);
    {   /* 00642f81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f82u, 1u, 0x51ull, 0x0ull);
    {   /* 00642f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f83u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00642f83 MOV EAX,ESP */
    s3_instruction(c, 0x00642f85u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00642f85 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00642f88u, 5u, 0x160468ull, 0x0ull);
    {   /* 00642f88 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f8du, 1u, 0x50ull, 0x0ull);
    {   /* 00642f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642f8eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00642f8e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00642f92u, 5u, 0x15b86ee8ull, 0x0ull);
    {   /* 00642f92 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f97u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00642f97u);
    s3_instruction(c, 0x00642f97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642f97 MOV ECX,EAX */
    s3_instruction(c, 0x00642f99u, 5u, 0xffdc32f4e8ull, 0x0ull);
    {   /* 00642f99 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x642f9eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00642f9eu);
    s3_instruction(c, 0x00642f9eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00642f9e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00642fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00642fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642fa2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00642fa2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642fa5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00642fa5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00642fa9u, 5u, 0xffdbf68de8ull, 0x0ull);
    {   /* 00642fa9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x642faeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00642faeu);
    s3_instruction(c, 0x00642faeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642fae MOV ECX,EAX */
    s3_instruction(c, 0x00642fb0u, 5u, 0xffdc0980e8ull, 0x0ull);
    {   /* 00642fb0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642fb5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642fb5u);
    s3_instruction(c, 0x00642fb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642fb5 MOV ECX,EAX */
    s3_instruction(c, 0x00642fb7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00642fb7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00642fbbu, 5u, 0xffdc02f2e8ull, 0x0ull);
    {   /* 00642fbb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x642fc0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00642fc0u);
    s3_instruction(c, 0x00642fc0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00642fc0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00642fc2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00642fc2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00642fc5u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00642fc5 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00642fc8u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00642fc8 MOV EDI,0x80004002 */
    s3_instruction(c, 0x00642fcdu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642fe9; }  /* 00642fcd JE 0x642fe9 */
    s3_instruction(c, 0x00642fcfu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00642fcf LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642fd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00642fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642fd3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00642fd3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00642fd6u, 5u, 0xffddb4b0e8ull, 0x0ull);
    {   /* 00642fd6 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x642fdbu);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00642fdbu);
    s3_instruction(c, 0x00642fdbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00642fdb CMP EAX,EBX */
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
    s3_instruction(c, 0x00642fddu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642fe9; }  /* 00642fdd JGE 0x642fe9 */
    s3_instruction(c, 0x00642fdfu, 2u, 0xc73bull, 0x0ull);
    {   /* 00642fdf CMP EAX,EDI */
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
    s3_instruction(c, 0x00642fe1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642fe9; }  /* 00642fe1 JE 0x642fe9 */
    s3_instruction(c, 0x00642fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00642fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642fe4u, 5u, 0x41cdfbe8ull, 0x0ull);
    {   /* 00642fe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642fe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642fe9u);
L_00642fe9: ;
    s3_instruction(c, 0x00642fe9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00642fe9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00642fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00642fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642fedu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00642fed MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00642ff1u, 5u, 0xffdbf927e8ull, 0x0ull);
    {   /* 00642ff1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x642ff6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00642ff6u);
    s3_instruction(c, 0x00642ff6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00642ff6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00642ff8u, 1u, 0x59ull, 0x0ull);
    {   /* 00642ff8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00642ff9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643001; }  /* 00642ff9 JGE 0x643001 */
    s3_instruction(c, 0x00642ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 00642ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642ffcu, 5u, 0x41cde3e8ull, 0x0ull);
    {   /* 00642ffc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643001u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643001u);
L_00643001: ;
    s3_instruction(c, 0x00643001u, 1u, 0x53ull, 0x0ull);
    {   /* 00643001 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643002u, 1u, 0x53ull, 0x0ull);
    {   /* 00643002 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643003u, 1u, 0x51ull, 0x0ull);
    {   /* 00643003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643004u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00643004 MOV EAX,ESP */
    s3_instruction(c, 0x00643006u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00643006 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00643009u, 5u, 0x160f68ull, 0x0ull);
    {   /* 00643009 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064300eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064300e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064300fu, 5u, 0x15b7f1e8ull, 0x0ull);
    {   /* 0064300f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x643014u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00643014u);
    s3_instruction(c, 0x00643014u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643014 MOV ECX,EAX */
    s3_instruction(c, 0x00643016u, 5u, 0xffdc3277e8ull, 0x0ull);
    {   /* 00643016 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64301bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064301bu);
    s3_instruction(c, 0x0064301bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0064301b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0064301eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064301e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064301fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0064301f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00643022u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00643022 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00643026u, 5u, 0xffdbf610e8ull, 0x0ull);
    {   /* 00643026 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64302bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064302bu);
    s3_instruction(c, 0x0064302bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064302b MOV ECX,EAX */
    s3_instruction(c, 0x0064302du, 5u, 0xffdc0903e8ull, 0x0ull);
    {   /* 0064302d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x643032u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00643032u);
    s3_instruction(c, 0x00643032u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643032 MOV ECX,EAX */
    s3_instruction(c, 0x00643034u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00643034 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00643038u, 5u, 0xffdc0275e8ull, 0x0ull);
    {   /* 00643038 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64303du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064303du);
    s3_instruction(c, 0x0064303du, 2u, 0xc33bull, 0x0ull);
    {   /* 0064303d CMP EAX,EBX */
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
    s3_instruction(c, 0x0064303fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0064303f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00643042u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00643042 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00643045u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643061; }  /* 00643045 JE 0x643061 */
    s3_instruction(c, 0x00643047u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00643047 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0064304au, 1u, 0x50ull, 0x0ull);
    {   /* 0064304a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064304bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064304b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064304eu, 5u, 0xffddb438e8ull, 0x0ull);
    {   /* 0064304e CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x643053u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00643053u);
    s3_instruction(c, 0x00643053u, 2u, 0xc33bull, 0x0ull);
    {   /* 00643053 CMP EAX,EBX */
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
    s3_instruction(c, 0x00643055u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643061; }  /* 00643055 JGE 0x643061 */
    s3_instruction(c, 0x00643057u, 2u, 0xc73bull, 0x0ull);
    {   /* 00643057 CMP EAX,EDI */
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
    s3_instruction(c, 0x00643059u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643061; }  /* 00643059 JE 0x643061 */
    s3_instruction(c, 0x0064305bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064305b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064305cu, 5u, 0x41cd83e8ull, 0x0ull);
    {   /* 0064305c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643061u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643061u);
L_00643061: ;
    s3_instruction(c, 0x00643061u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00643061 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00643064u, 1u, 0x50ull, 0x0ull);
    {   /* 00643064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643065u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00643065 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00643069u, 5u, 0xffdbf8afe8ull, 0x0ull);
    {   /* 00643069 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64306eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064306eu);
    s3_instruction(c, 0x0064306eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0064306e CMP EAX,EBX */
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
    s3_instruction(c, 0x00643070u, 1u, 0x59ull, 0x0ull);
    {   /* 00643070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643071u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643079; }  /* 00643071 JGE 0x643079 */
    s3_instruction(c, 0x00643073u, 1u, 0x50ull, 0x0ull);
    {   /* 00643073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643074u, 5u, 0x41cd6be8ull, 0x0ull);
    {   /* 00643074 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643079u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643079u);
L_00643079: ;
    s3_instruction(c, 0x00643079u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00643079 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0064307cu, 6u, 0x11b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064319d; }  /* 0064307c JE 0x64319d */
    s3_instruction(c, 0x00643082u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00643082 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00643085u, 6u, 0x112840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064319d; }  /* 00643085 JE 0x64319d */
    s3_instruction(c, 0x0064308bu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0064308b CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0064308eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643096; }  /* 0064308e JNE 0x643096 */
    s3_instruction(c, 0x00643090u, 1u, 0x56ull, 0x0ull);
    {   /* 00643090 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643091u, 5u, 0x41cd4ee8ull, 0x0ull);
    {   /* 00643091 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643096u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643096u);
L_00643096: ;
    s3_instruction(c, 0x00643096u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00643096 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643099u, 5u, 0xffe00309e8ull, 0x0ull);
    {   /* 00643099 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64309eu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0064309eu);
    s3_instruction(c, 0x0064309eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064309e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006430a0u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006430ff; }  /* 006430a0 JE 0x6430ff */
    s3_instruction(c, 0x006430a2u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006430a2 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006430a5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006430ad; }  /* 006430a5 JNE 0x6430ad */
    s3_instruction(c, 0x006430a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006430a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430a8u, 5u, 0x41cd37e8ull, 0x0ull);
    {   /* 006430a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006430adu);
L_006430ad: ;
    s3_instruction(c, 0x006430adu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 006430ad CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x006430b0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006430b8; }  /* 006430b0 JNE 0x6430b8 */
    s3_instruction(c, 0x006430b2u, 1u, 0x56ull, 0x0ull);
    {   /* 006430b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430b3u, 5u, 0x41cd2ce8ull, 0x0ull);
    {   /* 006430b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006430b8u);
L_006430b8: ;
    s3_instruction(c, 0x006430b8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006430b8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006430bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006430bb CMP EAX,EBX */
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
    s3_instruction(c, 0x006430bdu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006430bd MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006430c0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006430c8; }  /* 006430c0 JNE 0x6430c8 */
    s3_instruction(c, 0x006430c2u, 1u, 0x56ull, 0x0ull);
    {   /* 006430c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430c3u, 5u, 0x41cd1ce8ull, 0x0ull);
    {   /* 006430c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006430c8u);
L_006430c8: ;
    s3_instruction(c, 0x006430c8u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006430c8 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006430cbu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 006430cb MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006430ceu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006430d6; }  /* 006430ce JNE 0x6430d6 */
    s3_instruction(c, 0x006430d0u, 1u, 0x56ull, 0x0ull);
    {   /* 006430d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430d1u, 5u, 0x41cd0ee8ull, 0x0ull);
    {   /* 006430d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006430d6u);
L_006430d6: ;
    s3_instruction(c, 0x006430d6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006430d6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006430d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006430d9 MOV ESI,ECX */
    s3_instruction(c, 0x006430dbu, 5u, 0xffdc0bfee8ull, 0x0ull);
    {   /* 006430db CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6430e0u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006430e0u);
    s3_instruction(c, 0x006430e0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 006430e0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006430e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006430e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430e4u, 5u, 0xffdc0bcee8ull, 0x0ull);
    {   /* 006430e4 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430e9u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006430e9u);
    s3_instruction(c, 0x006430e9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006430e9 NEG EAX */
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
    s3_instruction(c, 0x006430ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006430eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006430ec MOV ECX,EDI */
    s3_instruction(c, 0x006430eeu, 5u, 0xffdc0bebe8ull, 0x0ull);
    {   /* 006430ee CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6430f3u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006430f3u);
    s3_instruction(c, 0x006430f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006430f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006430f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006430f4 MOV ECX,ESI */
    s3_instruction(c, 0x006430f6u, 5u, 0xffdc0bbce8ull, 0x0ull);
    {   /* 006430f6 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6430fbu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006430fbu);
    s3_instruction(c, 0x006430fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006430fb NEG EAX */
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
    s3_instruction(c, 0x006430fdu, 2u, 0x43ebull, 0x0ull);
    goto L_00643142;  /* 006430fd JMP 0x643142 */
L_006430ff: ;
    s3_instruction(c, 0x006430ffu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006430ff CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00643102u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064310a; }  /* 00643102 JNE 0x64310a */
    s3_instruction(c, 0x00643104u, 1u, 0x56ull, 0x0ull);
    {   /* 00643104 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643105u, 5u, 0x41ccdae8ull, 0x0ull);
    {   /* 00643105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64310au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064310au);
L_0064310a: ;
    s3_instruction(c, 0x0064310au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0064310a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064310du, 5u, 0xffdc0bcce8ull, 0x0ull);
    {   /* 0064310d CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x643112u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00643112u);
    s3_instruction(c, 0x00643112u, 1u, 0x50ull, 0x0ull);
    {   /* 00643112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643113u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00643113 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643116u, 5u, 0xffdefadfe8ull, 0x0ull);
    {   /* 00643116 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x64311bu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0064311bu);
    s3_instruction(c, 0x0064311bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064311b MOV ECX,EAX */
    s3_instruction(c, 0x0064311du, 5u, 0xffdc0b95e8ull, 0x0ull);
    {   /* 0064311d CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x643122u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00643122u);
    s3_instruction(c, 0x00643122u, 1u, 0x50ull, 0x0ull);
    {   /* 00643122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643123u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00643123 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643126u, 5u, 0xffdefacfe8ull, 0x0ull);
    {   /* 00643126 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x64312bu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0064312bu);
    s3_instruction(c, 0x0064312bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064312b MOV ECX,EAX */
    s3_instruction(c, 0x0064312du, 5u, 0xffdc0bace8ull, 0x0ull);
    {   /* 0064312d CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x643132u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00643132u);
    s3_instruction(c, 0x00643132u, 1u, 0x50ull, 0x0ull);
    {   /* 00643132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643133u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00643133 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643136u, 5u, 0xffdefabfe8ull, 0x0ull);
    {   /* 00643136 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x64313bu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0064313bu);
    s3_instruction(c, 0x0064313bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064313b MOV ECX,EAX */
    s3_instruction(c, 0x0064313du, 5u, 0xffdc0b75e8ull, 0x0ull);
    {   /* 0064313d CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x643142u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00643142u);
L_00643142: ;
    s3_instruction(c, 0x00643142u, 1u, 0x50ull, 0x0ull);
    {   /* 00643142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643143u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00643143 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00643146u, 1u, 0x50ull, 0x0ull);
    {   /* 00643146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643147u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00643147 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64314du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064314du);
    s3_instruction(c, 0x0064314du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0064314d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643150u, 5u, 0xffde50a6e8ull, 0x0ull);
    {   /* 00643150 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643155u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643155u);
    s3_instruction(c, 0x00643155u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643155 MOV ECX,EAX */
    s3_instruction(c, 0x00643157u, 5u, 0xffdc0b82e8ull, 0x0ull);
    {   /* 00643157 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x64315cu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0064315cu);
    s3_instruction(c, 0x0064315cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0064315c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0064315fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0064315f MOV ESI,EAX */
    s3_instruction(c, 0x00643161u, 5u, 0xffdd1410e8ull, 0x0ull);
    {   /* 00643161 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643166u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643166u);
    s3_instruction(c, 0x00643166u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643166 MOV ECX,EAX */
    s3_instruction(c, 0x00643168u, 5u, 0xffdcbf55e8ull, 0x0ull);
    {   /* 00643168 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64316du);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0064316du);
    s3_instruction(c, 0x0064316du, 2u, 0xf003ull, 0x0ull);
    {   /* 0064316d ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0064316fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064316f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643170u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00643170 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643173u, 5u, 0xffde5083e8ull, 0x0ull);
    {   /* 00643173 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643178u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643178u);
    s3_instruction(c, 0x00643178u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643178 MOV ECX,EAX */
    s3_instruction(c, 0x0064317au, 5u, 0xffdc0b38e8ull, 0x0ull);
    {   /* 0064317a CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64317fu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0064317fu);
    s3_instruction(c, 0x0064317fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0064317f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00643182u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00643182 MOV ESI,EAX */
    s3_instruction(c, 0x00643184u, 5u, 0xffdd13ede8ull, 0x0ull);
    {   /* 00643184 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643189u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643189u);
    s3_instruction(c, 0x00643189u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643189 MOV ECX,EAX */
    s3_instruction(c, 0x0064318bu, 5u, 0xffdcbf0be8ull, 0x0ull);
    {   /* 0064318b CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643190u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643190u);
    s3_instruction(c, 0x00643190u, 2u, 0xf003ull, 0x0ull);
    {   /* 00643190 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00643192u, 1u, 0x56ull, 0x0ull);
    {   /* 00643192 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643193u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00643193 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00643196u, 1u, 0x50ull, 0x0ull);
    {   /* 00643196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643197u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 00643197 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x64319du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064319du);
L_0064319d: ;
    s3_instruction(c, 0x0064319du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0064319d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006431a0u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 006431a0 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006431a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006431a3 MOVSD */
    s3_instruction(c, 0x006431a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006431a4 MOVSD */
    s3_instruction(c, 0x006431a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006431a5 MOVSD */
    s3_instruction(c, 0x006431a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006431a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006431a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006431a9 MOVSD */
    s3_instruction(c, 0x006431aau, 5u, 0xffdd24efe8ull, 0x0ull);
    {   /* 006431aa CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6431afu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006431afu);
    s3_instruction(c, 0x006431afu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006431af LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006431b2u, 5u, 0xffdd24e7e8ull, 0x0ull);
    {   /* 006431b2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6431b7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006431b7u);
    s3_instruction(c, 0x006431b7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006431b7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006431bau, 5u, 0xffdbf62ae8ull, 0x0ull);
    {   /* 006431ba CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6431bfu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006431bfu);
    s3_instruction(c, 0x006431bfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006431bf LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006431c2u, 5u, 0xffdd24e4e8ull, 0x0ull);
    {   /* 006431c2 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6431c7u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006431c7u);
L_006431c7: ;
    s3_instruction(c, 0x006431c7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006431c7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006431cau, 5u, 0xffdd24f6e8ull, 0x0ull);
    {   /* 006431ca CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6431cfu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006431cfu);
    s3_instruction(c, 0x006431cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006431cf MOV EAX,dword ptr [EBP + 0x8] */
L_006431d2: ;
    s3_instruction(c, 0x006431d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006431d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006431d5u, 1u, 0x5full, 0x0ull);
    {   /* 006431d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006431d6u, 1u, 0x5eull, 0x0ull);
    {   /* 006431d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006431d7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006431d7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006431deu, 1u, 0x5bull, 0x0ull);
    {   /* 006431de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006431dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006431df LEAVE */
    s3_instruction(c, 0x006431e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006431e0 RET 0x8 */
}
void fn_006433fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006433feu, 5u, 0xa9e610b8ull, 0x0ull);
    c->r[0] = 0xa9e610u;  /* 006433fe MOV EAX,0xa9e610 */
    s3_instruction(c, 0x00643403u, 5u, 0x41d790e8ull, 0x0ull);
    {   /* 00643403 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x643408u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00643408u);
    s3_instruction(c, 0x00643408u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00643408 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0064340bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064340b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064340cu, 1u, 0x56ull, 0x0ull);
    {   /* 0064340c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064340du, 1u, 0x57ull, 0x0ull);
    {   /* 0064340d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064340eu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0064340e MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643411u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00643411 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643413u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643413 MOV ECX,ESI */
    s3_instruction(c, 0x00643415u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00643415 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00643418u, 5u, 0xffe0e58de8ull, 0x0ull);
    {   /* 00643418 CALL 0x4519aa */
        c->r[4] -= 4; wr32(c->r[4], 0x64341du);
        recomp_call(c, 0x4519aau);
    }
    s3_verify_return(c, 0x0064341du);
    s3_instruction(c, 0x0064341du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064341d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064341fu, 2u, 0xd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0064342e; }  /* 0064341f JG 0x64342e */
    s3_instruction(c, 0x00643421u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00643421 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643424u, 5u, 0xffdd2282e8ull, 0x0ull);
    {   /* 00643424 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643429u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643429u);
    s3_instruction(c, 0x00643429u, 5u, 0x621e9ull, 0x0ull);
    goto L_00643a4f;  /* 00643429 JMP 0x643a4f */
L_0064342e: ;
    s3_instruction(c, 0x0064342eu, 6u, 0x10e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10e4u));  /* 0064342e MOV EAX,dword ptr [ESI + 0x10e4] */
    s3_instruction(c, 0x00643434u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643434 MOV ECX,ESI */
    s3_instruction(c, 0x00643436u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00643436 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00643439u, 5u, 0xffe0e56ce8ull, 0x0ull);
    {   /* 00643439 CALL 0x4519aa */
        c->r[4] -= 4; wr32(c->r[4], 0x64343eu);
        recomp_call(c, 0x4519aau);
    }
    s3_verify_return(c, 0x0064343eu);
    s3_instruction(c, 0x0064343eu, 6u, 0x10e8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x10e8u));  /* 0064343e MOV EDI,dword ptr [ESI + 0x10e8] */
    s3_instruction(c, 0x00643444u, 2u, 0xf82bull, 0x0ull);
    {   /* 00643444 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643446u, 1u, 0x53ull, 0x0ull);
    {   /* 00643446 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643447u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643447 MOV ECX,ESI */
    s3_instruction(c, 0x00643449u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00643449 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0064344cu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0064344c MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0064344fu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0064344f MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00643452u, 5u, 0xffe0e9f5e8ull, 0x0ull);
    {   /* 00643452 CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x643457u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x00643457u);
    s3_instruction(c, 0x00643457u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00643457 MOV EBX,EAX */
    s3_instruction(c, 0x00643459u, 6u, 0x4bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4bcu));  /* 00643459 MOV EAX,dword ptr [ESI + 0x4bc] */
    s3_instruction(c, 0x0064345fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064345f CDQ */
    s3_instruction(c, 0x00643460u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00643460 MOV ECX,0x2710 */
    s3_instruction(c, 0x00643465u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x643465u);  /* 00643465 IDIV ECX */
    s3_instruction(c, 0x00643467u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00643467 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0064346au, 5u, 0xbe3dull, 0x0ull);
    {   /* 0064346a CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064346fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643478; }  /* 0064346f JE 0x643478 */
    s3_instruction(c, 0x00643471u, 5u, 0xc13dull, 0x0ull);
    {   /* 00643471 CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643476u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643483; }  /* 00643476 JNE 0x643483 */
L_00643478: ;
    s3_instruction(c, 0x00643478u, 6u, 0x4d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4d0u));  /* 00643478 MOV ECX,dword ptr [ESI + 0x4d0] */
    s3_instruction(c, 0x0064347eu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0064347e MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00643481u, 2u, 0x21ebull, 0x0ull);
    goto L_006434a4;  /* 00643481 JMP 0x6434a4 */
L_00643483: ;
    s3_instruction(c, 0x00643483u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643483 MOV ECX,ESI */
    s3_instruction(c, 0x00643485u, 5u, 0xffe0e6e0e8ull, 0x0ull);
    {   /* 00643485 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x64348au);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0064348au);
    s3_instruction(c, 0x0064348au, 2u, 0xc933ull, 0x0ull);
    {   /* 0064348a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064348cu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0064348c CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064348fu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0064348f SETG CL */
    s3_instruction(c, 0x00643492u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 00643492 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00643498u, 7u, 0x4f031848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[6] + 0x4f0u));  /* 00643498 MOV EAX,dword ptr [ECX + ESI*0x1 + 0x4f0] */
    s3_instruction(c, 0x0064349fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0064349f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006434a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006434a2 MOV ECX,EAX */
L_006434a4: ;
    s3_instruction(c, 0x006434a4u, 3u, 0x5b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 2u);  /* 006434a4 LEA EAX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x006434a7u, 7u, 0xbec620c5148dull, 0x0ull);
    c->r[2] = (c->r[0] * 8u + 0xbec620u);  /* 006434a7 LEA EDX,dword ptr [EAX*0x8 + 0xbec620] */
    s3_instruction(c, 0x006434aeu, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 006434ae MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x006434b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006434b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434b3u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006434b3 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x006434b6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006434c6; }  /* 006434b6 JE 0x6434c6 */
    s3_instruction(c, 0x006434b8u, 3u, 0xfc4839ull, 0x0ull);
    {   /* 006434b8 CMP dword ptr [EAX + -0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434bbu, 2u, 0x976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006434c6; }  /* 006434bb JBE 0x6434c6 */
    s3_instruction(c, 0x006434bdu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 006434bd SHL ECX,0x5 */
    s3_instruction(c, 0x006434c0u, 4u, 0x1001448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x10u));  /* 006434c0 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x006434c4u, 2u, 0x2ebull, 0x0ull);
    goto L_006434c8;  /* 006434c4 JMP 0x6434c8 */
L_006434c6: ;
    s3_instruction(c, 0x006434c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006434c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006434c8: ;
    s3_instruction(c, 0x006434c8u, 6u, 0x4e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4e8u));  /* 006434c8 MOV ECX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x006434ceu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006434ce MOV EBX,ECX */
    s3_instruction(c, 0x006434d0u, 3u, 0x1e383ull, 0x0ull);
    {   /* 006434d0 AND EBX,0x1 */
        uint32_t r_ = (c->r[3] & 0x1u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434d3u, 2u, 0xd833ull, 0x0ull);
    {   /* 006434d3 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434d5u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064350f; }  /* 006434d5 JNE 0x64350f */
    s3_instruction(c, 0x006434d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006434d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434d9u, 6u, 0x4a08639ull, 0x0ull);
    {   /* 006434d9 CMP dword ptr [ESI + 0x4a0],EAX */
        uint32_t ad_ = (c->r[6] + 0x4a0u);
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
    s3_instruction(c, 0x006434dfu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006434df SETNE AL */
    s3_instruction(c, 0x006434e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006434e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434e4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006434f2; }  /* 006434e4 JE 0x6434f2 */
    s3_instruction(c, 0x006434e6u, 4u, 0x90c7d83ull, 0x0ull);
    {   /* 006434e6 CMP dword ptr [EBP + 0xc],0x9 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434eau, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064350f; }  /* 006434ea JE 0x64350f */
    s3_instruction(c, 0x006434ecu, 4u, 0xa0c7d83ull, 0x0ull);
    {   /* 006434ec CMP dword ptr [EBP + 0xc],0xa */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434f0u, 2u, 0x15ebull, 0x0ull);
    goto L_00643507;  /* 006434f0 JMP 0x643507 */
L_006434f2: ;
    s3_instruction(c, 0x006434f2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006434f2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006434f5u, 3u, 0x24f883ull, 0x0ull);
    {   /* 006434f5 CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434f8u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064350f; }  /* 006434f8 JE 0x64350f */
    s3_instruction(c, 0x006434fau, 3u, 0x25f883ull, 0x0ull);
    {   /* 006434fa CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006434fdu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064350f; }  /* 006434fd JE 0x64350f */
    s3_instruction(c, 0x006434ffu, 3u, 0x6bf883ull, 0x0ull);
    {   /* 006434ff CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643502u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064350f; }  /* 00643502 JE 0x64350f */
    s3_instruction(c, 0x00643504u, 3u, 0x6af883ull, 0x0ull);
    {   /* 00643504 CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00643507: ;
    s3_instruction(c, 0x00643507u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064350f; }  /* 00643507 JE 0x64350f */
    s3_instruction(c, 0x00643509u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00643509 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064350du, 2u, 0x7ebull, 0x0ull);
    goto L_00643516;  /* 0064350d JMP 0x643516 */
L_0064350f: ;
    s3_instruction(c, 0x0064350fu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0064350f MOV dword ptr [EBP + -0x10],0x1 */
L_00643516: ;
    s3_instruction(c, 0x00643516u, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 00643516 MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00643519u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643519 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064351bu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643564; }  /* 0064351b JE 0x643564 */
    s3_instruction(c, 0x0064351du, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0064351d MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643520u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 00643520 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00643523u, 2u, 0x3f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00643564; }  /* 00643523 JBE 0x643564 */
    s3_instruction(c, 0x00643525u, 3u, 0x5e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x5u);  /* 00643525 SHL EBX,0x5 */
    s3_instruction(c, 0x00643528u, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00643528 TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064352bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0064352b MOV EDI,EAX */
    s3_instruction(c, 0x0064352du, 4u, 0x183b448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[7] + 0x18u));  /* 0064352d MOV EAX,dword ptr [EBX + EDI*0x1 + 0x18] */
    s3_instruction(c, 0x00643531u, 4u, 0x1c3b7c8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + c->r[7] + 0x1cu));  /* 00643531 MOV EDI,dword ptr [EBX + EDI*0x1 + 0x1c] */
    s3_instruction(c, 0x00643535u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00643535 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00643538u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 00643538 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x0064353bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643542; }  /* 0064353b JNE 0x643542 */
    s3_instruction(c, 0x0064353du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0064353d NEG EAX */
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
    s3_instruction(c, 0x0064353fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0064353f MOV dword ptr [EBP + -0x3c],EAX */
L_00643542: ;
    s3_instruction(c, 0x00643542u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00643542 MOV EDI,dword ptr [EBP + -0x18] */
L_00643545: ;
    s3_instruction(c, 0x00643545u, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 00643545 MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00643548u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643548 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064354au, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064357a; }  /* 0064354a JE 0x64357a */
    s3_instruction(c, 0x0064354cu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0064354c MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0064354fu, 3u, 0xfc5839ull, 0x0ull);
    {   /* 0064354f CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00643552u, 2u, 0x2676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0064357a; }  /* 00643552 JBE 0x64357a */
    s3_instruction(c, 0x00643554u, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00643554 TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643557u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064356e; }  /* 00643557 JE 0x64356e */
    s3_instruction(c, 0x00643559u, 3u, 0x5e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x5u);  /* 00643559 SHL EBX,0x5 */
    s3_instruction(c, 0x0064355cu, 4u, 0x1803448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] + 0x18u));  /* 0064355c MOV EAX,dword ptr [EBX + EAX*0x1 + 0x18] */
    s3_instruction(c, 0x00643560u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00643560 NEG EAX */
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
    s3_instruction(c, 0x00643562u, 2u, 0x18ebull, 0x0ull);
    goto L_0064357c;  /* 00643562 JMP 0x64357c */
L_00643564: ;
    s3_instruction(c, 0x00643564u, 4u, 0xc86583ull, 0x0ull);
    {   /* 00643564 AND dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643568u, 4u, 0xc46583ull, 0x0ull);
    {   /* 00643568 AND dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064356cu, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00643545;  /* 0064356c JMP 0x643545 */
L_0064356e: ;
    s3_instruction(c, 0x0064356eu, 3u, 0x14428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x14u));  /* 0064356e MOV EAX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00643571u, 3u, 0x5e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x5u);  /* 00643571 SHL EBX,0x5 */
    s3_instruction(c, 0x00643574u, 4u, 0x1803448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] + 0x18u));  /* 00643574 MOV EAX,dword ptr [EBX + EAX*0x1 + 0x18] */
    s3_instruction(c, 0x00643578u, 2u, 0x2ebull, 0x0ull);
    goto L_0064357c;  /* 00643578 JMP 0x64357c */
L_0064357a: ;
    s3_instruction(c, 0x0064357au, 2u, 0xc033ull, 0x0ull);
    {   /* 0064357a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064357c: ;
    s3_instruction(c, 0x0064357cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0064357c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0064357fu, 2u, 0xc82bull, 0x0ull);
    {   /* 0064357f SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00643581u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00643581 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643584u, 2u, 0xc703ull, 0x0ull);
    {   /* 00643584 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00643586u, 7u, 0x4a0be83ull, 0x0ull);
    {   /* 00643586 CMP dword ptr [ESI + 0x4a0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4a0u);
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
    s3_instruction(c, 0x0064358du, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0064358d MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00643590u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00643590 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00643593u, 6u, 0x128850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006436c1; }  /* 00643593 JNE 0x6436c1 */
    s3_instruction(c, 0x00643599u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643599 MOV ECX,ESI */
    s3_instruction(c, 0x0064359bu, 5u, 0xffe0e5cae8ull, 0x0ull);
    {   /* 0064359b CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x6435a0u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x006435a0u);
    s3_instruction(c, 0x006435a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006435a0 MOV ECX,ESI */
    s3_instruction(c, 0x006435a2u, 5u, 0xffe0e5c3e8ull, 0x0ull);
    {   /* 006435a2 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x6435a7u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x006435a7u);
    s3_instruction(c, 0x006435a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006435a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006435a9u, 3u, 0xfff883ull, 0x0ull);
    {   /* 006435a9 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006435acu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 006435ac SETG CL */
    s3_instruction(c, 0x006435afu, 6u, 0x177c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x177u);  /* 006435af IMUL ECX,ECX,0x177 */
    s3_instruction(c, 0x006435b5u, 3u, 0xc4d03ull, 0x0ull);
    {   /* 006435b5 ADD ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x006435b8u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 006435b8 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006435bcu, 7u, 0x5008e848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x500u));  /* 006435bc MOV EAX,dword ptr [ESI + ECX*0x4 + 0x500] */
    s3_instruction(c, 0x006435c3u, 7u, 0x5008e9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[1] * 4u + 0x500u);  /* 006435c3 LEA EBX,dword ptr [ESI + ECX*0x4 + 0x500] */
    s3_instruction(c, 0x006435cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006435ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006435cdu, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 006435cd MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x006435d1u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 006435d1 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x006435d4u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 006435d4 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x006435d7u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 006435d7 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x006435dau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006435da MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006435ddu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006435e4; }  /* 006435dd JNE 0x6435e4 */
    s3_instruction(c, 0x006435dfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006435df NEG ECX */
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
    s3_instruction(c, 0x006435e1u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 006435e1 MOV dword ptr [EBP + -0x2c],ECX */
L_006435e4: ;
    s3_instruction(c, 0x006435e4u, 6u, 0x4bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4bcu));  /* 006435e4 MOV EAX,dword ptr [ESI + 0x4bc] */
    s3_instruction(c, 0x006435eau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006435ea CDQ */
    s3_instruction(c, 0x006435ebu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 006435eb MOV ECX,0x2710 */
    s3_instruction(c, 0x006435f0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6435f0u);  /* 006435f0 IDIV ECX */
    s3_instruction(c, 0x006435f2u, 5u, 0xbe3dull, 0x0ull);
    {   /* 006435f2 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006435f7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643604; }  /* 006435f7 JE 0x643604 */
    s3_instruction(c, 0x006435f9u, 5u, 0xc13dull, 0x0ull);
    {   /* 006435f9 CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006435feu, 6u, 0xbd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006436c1; }  /* 006435fe JNE 0x6436c1 */
L_00643604: ;
    s3_instruction(c, 0x00643604u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643604 MOV ECX,ESI */
    s3_instruction(c, 0x00643606u, 5u, 0xffe0e55fe8ull, 0x0ull);
    {   /* 00643606 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x64360bu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0064360bu);
    s3_instruction(c, 0x0064360bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0064360b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064360du, 3u, 0xfff883ull, 0x0ull);
    {   /* 0064360d CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643610u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00643610 SETG CL */
    s3_instruction(c, 0x00643613u, 6u, 0x177c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x177u);  /* 00643613 IMUL ECX,ECX,0x177 */
    s3_instruction(c, 0x00643619u, 3u, 0xc4d03ull, 0x0ull);
    {   /* 00643619 ADD ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x0064361cu, 7u, 0x7888ebc8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[1] * 4u + 0x788u);  /* 0064361c LEA EDI,dword ptr [ESI + ECX*0x4 + 0x788] */
    s3_instruction(c, 0x00643623u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643623 MOV ECX,ESI */
    s3_instruction(c, 0x00643625u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00643625 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00643628u, 5u, 0xffe0e53de8ull, 0x0ull);
    {   /* 00643628 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x64362du);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0064362du);
    s3_instruction(c, 0x0064362du, 2u, 0xc933ull, 0x0ull);
    {   /* 0064362d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064362fu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0064362f MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00643631u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00643631 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643634u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00643634 SETG CL */
    s3_instruction(c, 0x00643637u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 00643637 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x0064363du, 7u, 0x4f031848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[6] + 0x4f0u));  /* 0064363d MOV EAX,dword ptr [ECX + ESI*0x1 + 0x4f0] */
    s3_instruction(c, 0x00643644u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00643644 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00643646u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 00643646 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0064364au, 6u, 0x4d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4d0u));  /* 0064364a MOV ECX,dword ptr [ESI + 0x4d0] */
    s3_instruction(c, 0x00643650u, 4u, 0x4ca4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1] * 8u + 0x4u));  /* 00643650 MOV ECX,dword ptr [EDX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00643654u, 3u, 0x28788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x28u));  /* 00643654 MOV EDI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00643657u, 3u, 0x1c792bull, 0x0ull);
    {   /* 00643657 SUB EDI,dword ptr [ECX + 0x1c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064365au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064365a MOV ECX,ESI */
    s3_instruction(c, 0x0064365cu, 5u, 0xffe0e509e8ull, 0x0ull);
    {   /* 0064365c CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x643661u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00643661u);
    s3_instruction(c, 0x00643661u, 2u, 0xc933ull, 0x0ull);
    {   /* 00643661 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643663u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00643663 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00643665u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00643665 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643668u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00643668 SETG CL */
    s3_instruction(c, 0x0064366bu, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 0064366b IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00643671u, 7u, 0x4f031848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[6] + 0x4f0u));  /* 00643671 MOV EAX,dword ptr [ECX + ESI*0x1 + 0x4f0] */
    s3_instruction(c, 0x00643678u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00643678 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0064367bu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0064367b MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0064367du, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0064367d MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x00643681u, 6u, 0x4d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4d0u));  /* 00643681 MOV ECX,dword ptr [ESI + 0x4d0] */
    s3_instruction(c, 0x00643687u, 4u, 0x4ca4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1] * 8u + 0x4u));  /* 00643687 MOV ECX,dword ptr [EDX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0064368bu, 3u, 0x2c588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x2cu));  /* 0064368b MOV EBX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x0064368eu, 3u, 0x20592bull, 0x0ull);
    {   /* 0064368e SUB EBX,dword ptr [ECX + 0x20] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[1] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643691u, 7u, 0x10d4be83ull, 0x0ull);
    {   /* 00643691 CMP dword ptr [ESI + 0x10d4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10d4u);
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
    s3_instruction(c, 0x00643698u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006436a4; }  /* 00643698 JNE 0x6436a4 */
    s3_instruction(c, 0x0064369au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064369a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064369fu, 5u, 0x41c740e8ull, 0x0ull);
    {   /* 0064369f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6436a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006436a4u);
L_006436a4: ;
    s3_instruction(c, 0x006436a4u, 6u, 0x10d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10d4u));  /* 006436a4 MOV ECX,dword ptr [ESI + 0x10d4] */
    s3_instruction(c, 0x006436aau, 5u, 0xffdffcf8e8ull, 0x0ull);
    {   /* 006436aa CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6436afu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x006436afu);
    s3_instruction(c, 0x006436afu, 2u, 0xc085ull, 0x0ull);
    {   /* 006436af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006436b1u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006436b5; }  /* 006436b1 JE 0x6436b5 */
    s3_instruction(c, 0x006436b3u, 2u, 0xdff7ull, 0x0ull);
    {   /* 006436b3 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006436b5: ;
    s3_instruction(c, 0x006436b5u, 3u, 0xcc7d01ull, 0x0ull);
    {   /* 006436b5 ADD dword ptr [EBP + -0x34],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x006436b8u, 3u, 0xd05d01ull, 0x0ull);
    {   /* 006436b8 ADD dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
    s3_instruction(c, 0x006436bbu, 3u, 0xd47d01ull, 0x0ull);
    {   /* 006436bb ADD dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x006436beu, 3u, 0xd85d01ull, 0x0ull);
    {   /* 006436be ADD dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
L_006436c1: ;
    s3_instruction(c, 0x006436c1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006436c1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436c4u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 006436c4 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006436c7u, 1u, 0x57ull, 0x0ull);
    {   /* 006436c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436c8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006436c8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436cbu, 6u, 0x10d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10d4u);  /* 006436cb LEA EAX,dword ptr [ESI + 0x10d4] */
    s3_instruction(c, 0x006436d1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006436d1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436d4u, 1u, 0x51ull, 0x0ull);
    {   /* 006436d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006436d5 MOV ECX,ESP */
    s3_instruction(c, 0x006436d7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006436d7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006436dau, 1u, 0x50ull, 0x0ull);
    {   /* 006436da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436dbu, 5u, 0xffdd0ecbe8ull, 0x0ull);
    {   /* 006436db CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6436e0u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006436e0u);
    s3_instruction(c, 0x006436e0u, 1u, 0x51ull, 0x0ull);
    {   /* 006436e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436e1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006436e1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006436e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006436e4 MOV ECX,ESP */
    s3_instruction(c, 0x006436e6u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006436e6 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006436e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006436e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436eau, 5u, 0xffde4aeee8ull, 0x0ull);
    {   /* 006436ea CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6436efu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006436efu);
    s3_instruction(c, 0x006436efu, 5u, 0x36ce8ull, 0x0ull);
    {   /* 006436ef CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6436f4u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x006436f4u);
    s3_instruction(c, 0x006436f4u, 3u, 0x18c483ull, 0x0ull);
    {   /* 006436f4 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x006436f7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006436f7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006436fau, 6u, 0x10c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10c8u);  /* 006436fa LEA EAX,dword ptr [ESI + 0x10c8] */
    s3_instruction(c, 0x00643700u, 1u, 0x57ull, 0x0ull);
    {   /* 00643700 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643701u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00643701 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643704u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00643704 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643707u, 1u, 0x51ull, 0x0ull);
    {   /* 00643707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643708u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643708 MOV ECX,ESP */
    s3_instruction(c, 0x0064370au, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0064370a MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0064370du, 1u, 0x50ull, 0x0ull);
    {   /* 0064370d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064370eu, 5u, 0xffdd0e98e8ull, 0x0ull);
    {   /* 0064370e CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643713u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00643713u);
    s3_instruction(c, 0x00643713u, 1u, 0x51ull, 0x0ull);
    {   /* 00643713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643714u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00643714 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643717u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643717 MOV ECX,ESP */
    s3_instruction(c, 0x00643719u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00643719 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0064371cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064371c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064371du, 5u, 0xffde4abbe8ull, 0x0ull);
    {   /* 0064371d CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x643722u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00643722u);
    s3_instruction(c, 0x00643722u, 5u, 0x339e8ull, 0x0ull);
    {   /* 00643722 CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x643727u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x00643727u);
    s3_instruction(c, 0x00643727u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00643727 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0064372au, 2u, 0x36aull, 0x0ull);
    {   /* 0064372a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064372cu, 2u, 0x6aull, 0x0ull);
    {   /* 0064372c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064372eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0064372e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643731u, 5u, 0xffdbf875e8ull, 0x0ull);
    {   /* 00643731 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643736u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643736u);
    s3_instruction(c, 0x00643736u, 7u, 0x10c0be83ull, 0x0ull);
    {   /* 00643736 CMP dword ptr [ESI + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10c0u);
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
    s3_instruction(c, 0x0064373du, 6u, 0x10c09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x10c0u);  /* 0064373d LEA EBX,dword ptr [ESI + 0x10c0] */
    s3_instruction(c, 0x00643743u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643743 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643747u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643753; }  /* 00643747 JNE 0x643753 */
    s3_instruction(c, 0x00643749u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643749 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064374eu, 5u, 0x41c691e8ull, 0x0ull);
    {   /* 0064374e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643753u);
L_00643753: ;
    s3_instruction(c, 0x00643753u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00643753 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00643755u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00643755 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643758u, 1u, 0x50ull, 0x0ull);
    {   /* 00643758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643759u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00643759 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0064375cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064375c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064375du, 5u, 0xffde25cce8ull, 0x0ull);
    {   /* 0064375d CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643762u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643762u);
    s3_instruction(c, 0x00643762u, 2u, 0xc933ull, 0x0ull);
    {   /* 00643762 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643764u, 2u, 0x839ull, 0x0ull);
    {   /* 00643764 CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643766u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437c2; }  /* 00643766 JE 0x6437c2 */
    s3_instruction(c, 0x00643768u, 2u, 0xc033ull, 0x0ull);
    {   /* 00643768 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064376au, 6u, 0x4a08e39ull, 0x0ull);
    {   /* 0064376a CMP dword ptr [ESI + 0x4a0],ECX */
        uint32_t ad_ = (c->r[6] + 0x4a0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643770u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00643770 SETNE AL */
    s3_instruction(c, 0x00643773u, 2u, 0xc13bull, 0x0ull);
    {   /* 00643773 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643775u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437a6; }  /* 00643775 JE 0x6437a6 */
    s3_instruction(c, 0x00643777u, 4u, 0x90c7d83ull, 0x0ull);
    {   /* 00643777 CMP dword ptr [EBP + 0xc],0x9 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064377bu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437bd; }  /* 0064377b JE 0x6437bd */
    s3_instruction(c, 0x0064377du, 4u, 0xa0c7d83ull, 0x0ull);
    {   /* 0064377d CMP dword ptr [EBP + 0xc],0xa */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643781u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437bd; }  /* 00643781 JE 0x6437bd */
L_00643783: ;
    s3_instruction(c, 0x00643783u, 2u, 0xc033ull, 0x0ull);
    {   /* 00643783 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00643785: ;
    s3_instruction(c, 0x00643785u, 2u, 0xc13bull, 0x0ull);
    {   /* 00643785 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643787u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00643787 SETE AL */
    s3_instruction(c, 0x0064378au, 2u, 0xc084ull, 0x0ull);
    {   /* 0064378a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064378cu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437c2; }  /* 0064378c JE 0x6437c2 */
    s3_instruction(c, 0x0064378eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064378e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643791u, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 00643791 MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00643794u, 3u, 0x14528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 00643794 MOV EDX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00643797u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00643797 SHL EAX,0x5 */
    s3_instruction(c, 0x0064379au, 4u, 0xc104c39ull, 0x0ull);
    {   /* 0064379a CMP dword ptr [EAX + EDX*0x1 + 0xc],ECX */
        uint32_t ad_ = (c->r[0] + c->r[2] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064379eu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437c2; }  /* 0064379e JE 0x6437c2 */
    s3_instruction(c, 0x006437a0u, 4u, 0x10f45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)(0x1u));  /* 006437a0 MOV byte ptr [EBP + 0xf],0x1 */
    s3_instruction(c, 0x006437a4u, 2u, 0x20ebull, 0x0ull);
    goto L_006437c6;  /* 006437a4 JMP 0x6437c6 */
L_006437a6: ;
    s3_instruction(c, 0x006437a6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006437a6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006437a9u, 3u, 0x24f883ull, 0x0ull);
    {   /* 006437a9 CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437acu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437bd; }  /* 006437ac JE 0x6437bd */
    s3_instruction(c, 0x006437aeu, 3u, 0x25f883ull, 0x0ull);
    {   /* 006437ae CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437b1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437bd; }  /* 006437b1 JE 0x6437bd */
    s3_instruction(c, 0x006437b3u, 3u, 0x6bf883ull, 0x0ull);
    {   /* 006437b3 CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437b6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437bd; }  /* 006437b6 JE 0x6437bd */
    s3_instruction(c, 0x006437b8u, 3u, 0x6af883ull, 0x0ull);
    {   /* 006437b8 CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437bbu, 2u, 0xc675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00643783; }  /* 006437bb JNE 0x643783 */
L_006437bd: ;
    s3_instruction(c, 0x006437bdu, 2u, 0x16aull, 0x0ull);
    {   /* 006437bd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437bfu, 1u, 0x58ull, 0x0ull);
    {   /* 006437bf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006437c0u, 2u, 0xc3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00643785;  /* 006437c0 JMP 0x643785 */
L_006437c2: ;
    s3_instruction(c, 0x006437c2u, 4u, 0xf6580ull, 0x0ull);
    {   /* 006437c2 AND byte ptr [EBP + 0xf],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006437c6: ;
    s3_instruction(c, 0x006437c6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006437c6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006437c9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006437c9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006437cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006437cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006437d7; }  /* 006437cf JE 0x6437d7 */
    s3_instruction(c, 0x006437d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006437d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006437d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006437d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437d4u, 3u, 0x851ffull, 0x0ull);
    {   /* 006437d4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6437d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006437d7u);
L_006437d7: ;
    s3_instruction(c, 0x006437d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006437d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437dbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006437db LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006437deu, 1u, 0x50ull, 0x0ull);
    {   /* 006437de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437dfu, 5u, 0xffdbf139e8ull, 0x0ull);
    {   /* 006437df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6437e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006437e4u);
    s3_instruction(c, 0x006437e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006437e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437e6u, 1u, 0x59ull, 0x0ull);
    {   /* 006437e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006437e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006437ef; }  /* 006437e7 JGE 0x6437ef */
    s3_instruction(c, 0x006437e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006437e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437eau, 5u, 0x41c5f5e8ull, 0x0ull);
    {   /* 006437ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6437efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006437efu);
L_006437ef: ;
    s3_instruction(c, 0x006437efu, 4u, 0xf7d80ull, 0x0ull);
    {   /* 006437ef CMP byte ptr [EBP + 0xf],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006437f3u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064389f; }  /* 006437f3 JE 0x64389f */
    s3_instruction(c, 0x006437f9u, 2u, 0x36aull, 0x0ull);
    {   /* 006437f9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437fbu, 2u, 0x6aull, 0x0ull);
    {   /* 006437fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006437fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006437fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643800u, 5u, 0xffdbf7a6e8ull, 0x0ull);
    {   /* 00643800 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643805u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643805u);
    s3_instruction(c, 0x00643805u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00643805 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643808u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00643808 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0064380bu, 1u, 0x57ull, 0x0ull);
    {   /* 0064380b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064380cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064380c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064380du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0064380d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643810u, 1u, 0x50ull, 0x0ull);
    {   /* 00643810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643811u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00643811 MOV ECX,EBX */
    s3_instruction(c, 0x00643813u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00643813 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00643817u, 5u, 0xffde49dfe8ull, 0x0ull);
    {   /* 00643817 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x64381cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0064381cu);
    s3_instruction(c, 0x0064381cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064381c MOV ECX,EAX */
    s3_instruction(c, 0x0064381eu, 5u, 0xffde250be8ull, 0x0ull);
    {   /* 0064381e CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643823u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643823u);
    s3_instruction(c, 0x00643823u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643823 MOV ECX,EAX */
    s3_instruction(c, 0x00643825u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00643825 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00643829u, 5u, 0xffdd0d48e8ull, 0x0ull);
    {   /* 00643829 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x64382eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0064382eu);
    s3_instruction(c, 0x0064382eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064382e MOV ECX,EAX */
    s3_instruction(c, 0x00643830u, 5u, 0xffdcb88de8ull, 0x0ull);
    {   /* 00643830 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x643835u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00643835u);
    s3_instruction(c, 0x00643835u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 00643835 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00643838u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00643838 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064383bu, 2u, 0xca03ull, 0x0ull);
    {   /* 0064383b ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0064383du, 2u, 0xc82bull, 0x0ull);
    {   /* 0064383d SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0064383fu, 6u, 0x10e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10e4u));  /* 0064383f MOV EAX,dword ptr [ESI + 0x10e4] */
    s3_instruction(c, 0x00643845u, 6u, 0x10e88e03ull, 0x0ull);
    {   /* 00643845 ADD ECX,dword ptr [ESI + 0x10e8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x10e8u));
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
    s3_instruction(c, 0x0064384bu, 3u, 0xc44503ull, 0x0ull);
    {   /* 0064384b ADD EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x0064384eu, 1u, 0x51ull, 0x0ull);
    {   /* 0064384e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064384fu, 3u, 0xd44503ull, 0x0ull);
    {   /* 0064384f ADD EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x00643852u, 1u, 0x50ull, 0x0ull);
    {   /* 00643852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643853u, 1u, 0x51ull, 0x0ull);
    {   /* 00643853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643854u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643854 MOV ECX,ESP */
    s3_instruction(c, 0x00643856u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00643856 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00643859u, 1u, 0x53ull, 0x0ull);
    {   /* 00643859 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064385au, 5u, 0xffdd0d4ce8ull, 0x0ull);
    {   /* 0064385a CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x64385fu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0064385fu);
    s3_instruction(c, 0x0064385fu, 1u, 0x51ull, 0x0ull);
    {   /* 0064385f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643860u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00643860 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643863u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643863 MOV ECX,ESP */
    s3_instruction(c, 0x00643865u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00643865 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00643868u, 1u, 0x50ull, 0x0ull);
    {   /* 00643868 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643869u, 5u, 0xffde496fe8ull, 0x0ull);
    {   /* 00643869 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x64386eu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0064386eu);
    s3_instruction(c, 0x0064386eu, 5u, 0x1ede8ull, 0x0ull);
    {   /* 0064386e CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x643873u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x00643873u);
    s3_instruction(c, 0x00643873u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00643873 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643876u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00643876 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00643879u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643879 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064387bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0064387b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0064387fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643887; }  /* 0064387f JE 0x643887 */
    s3_instruction(c, 0x00643881u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00643881 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00643883u, 1u, 0x50ull, 0x0ull);
    {   /* 00643883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643884u, 3u, 0x851ffull, 0x0ull);
    {   /* 00643884 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x643887u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00643887u);
L_00643887: ;
    s3_instruction(c, 0x00643887u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00643887 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064388bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0064388b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0064388eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064388e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064388fu, 5u, 0xffdbf089e8ull, 0x0ull);
    {   /* 0064388f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643894u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643894u);
    s3_instruction(c, 0x00643894u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643894 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643896u, 1u, 0x59ull, 0x0ull);
    {   /* 00643896 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643897u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064389f; }  /* 00643897 JGE 0x64389f */
    s3_instruction(c, 0x00643899u, 1u, 0x50ull, 0x0ull);
    {   /* 00643899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064389au, 5u, 0x41c545e8ull, 0x0ull);
    {   /* 0064389a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64389fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064389fu);
L_0064389f: ;
    s3_instruction(c, 0x0064389fu, 2u, 0x36aull, 0x0ull);
    {   /* 0064389f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438a1u, 2u, 0x6aull, 0x0ull);
    {   /* 006438a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438a3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006438a3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006438a6u, 5u, 0xffdbf700e8ull, 0x0ull);
    {   /* 006438a6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6438abu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006438abu);
    s3_instruction(c, 0x006438abu, 7u, 0x10d0be83ull, 0x0ull);
    {   /* 006438ab CMP dword ptr [ESI + 0x10d0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10d0u);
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
    s3_instruction(c, 0x006438b2u, 6u, 0x10d09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x10d0u);  /* 006438b2 LEA EBX,dword ptr [ESI + 0x10d0] */
    s3_instruction(c, 0x006438b8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006438b8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006438bcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006438c8; }  /* 006438bc JNE 0x6438c8 */
    s3_instruction(c, 0x006438beu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006438be PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438c3u, 5u, 0x41c51ce8ull, 0x0ull);
    {   /* 006438c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6438c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006438c8u);
L_006438c8: ;
    s3_instruction(c, 0x006438c8u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006438c8 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006438cau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006438ca LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006438cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006438cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438ceu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 006438ce LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006438d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006438d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438d2u, 5u, 0xffde2457e8ull, 0x0ull);
    {   /* 006438d2 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6438d7u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006438d7u);
    s3_instruction(c, 0x006438d7u, 3u, 0x3883ull, 0x0ull);
    {   /* 006438d7 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006438dau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006438da MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006438ddu, 4u, 0xf45950full, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 006438dd SETNE byte ptr [EBP + 0xf] */
    s3_instruction(c, 0x006438e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006438e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006438e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006438e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006438e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006438ef; }  /* 006438e7 JE 0x6438ef */
    s3_instruction(c, 0x006438e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006438e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006438ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006438eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438ecu, 3u, 0x851ffull, 0x0ull);
    {   /* 006438ec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6438efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006438efu);
L_006438ef: ;
    s3_instruction(c, 0x006438efu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006438ef AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006438f3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006438f3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006438f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006438f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006438f7u, 5u, 0xffdbf021e8ull, 0x0ull);
    {   /* 006438f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6438fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006438fcu);
    s3_instruction(c, 0x006438fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006438fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006438feu, 1u, 0x59ull, 0x0ull);
    {   /* 006438fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006438ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643907; }  /* 006438ff JGE 0x643907 */
    s3_instruction(c, 0x00643901u, 1u, 0x50ull, 0x0ull);
    {   /* 00643901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643902u, 5u, 0x41c4dde8ull, 0x0ull);
    {   /* 00643902 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643907u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643907u);
L_00643907: ;
    s3_instruction(c, 0x00643907u, 4u, 0xf7d80ull, 0x0ull);
    {   /* 00643907 CMP byte ptr [EBP + 0xf],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064390bu, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_006439a5; }  /* 0064390b JE 0x6439a5 */
    s3_instruction(c, 0x00643911u, 2u, 0x36aull, 0x0ull);
    {   /* 00643911 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643913u, 2u, 0x6aull, 0x0ull);
    {   /* 00643913 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643915u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00643915 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643918u, 5u, 0xffdbf68ee8ull, 0x0ull);
    {   /* 00643918 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x64391du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0064391du);
    s3_instruction(c, 0x0064391du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0064391d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643920u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00643920 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643923u, 1u, 0x57ull, 0x0ull);
    {   /* 00643923 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643924u, 1u, 0x50ull, 0x0ull);
    {   /* 00643924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643925u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00643925 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643928u, 1u, 0x50ull, 0x0ull);
    {   /* 00643928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643929u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00643929 MOV ECX,EBX */
    s3_instruction(c, 0x0064392bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0064392b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0064392fu, 5u, 0xffde48c7e8ull, 0x0ull);
    {   /* 0064392f CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643934u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643934u);
    s3_instruction(c, 0x00643934u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643934 MOV ECX,EAX */
    s3_instruction(c, 0x00643936u, 5u, 0xffde23f3e8ull, 0x0ull);
    {   /* 00643936 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x64393bu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0064393bu);
    s3_instruction(c, 0x0064393bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064393b MOV ECX,EAX */
    s3_instruction(c, 0x0064393du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064393d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00643941u, 5u, 0xffdd0c30e8ull, 0x0ull);
    {   /* 00643941 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643946u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643946u);
    s3_instruction(c, 0x00643946u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643946 MOV ECX,EAX */
    s3_instruction(c, 0x00643948u, 5u, 0xffdcb775e8ull, 0x0ull);
    {   /* 00643948 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64394du);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0064394du);
    s3_instruction(c, 0x0064394du, 6u, 0x10e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10e8u));  /* 0064394d MOV ECX,dword ptr [ESI + 0x10e8] */
    s3_instruction(c, 0x00643953u, 2u, 0xc82bull, 0x0ull);
    {   /* 00643953 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00643955u, 1u, 0x51ull, 0x0ull);
    {   /* 00643955 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643956u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00643956 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643959u, 1u, 0x51ull, 0x0ull);
    {   /* 00643959 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064395au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0064395a MOV ECX,ESP */
    s3_instruction(c, 0x0064395cu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0064395c MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0064395fu, 1u, 0x53ull, 0x0ull);
    {   /* 0064395f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643960u, 5u, 0xffdd0c46e8ull, 0x0ull);
    {   /* 00643960 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643965u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00643965u);
    s3_instruction(c, 0x00643965u, 1u, 0x51ull, 0x0ull);
    {   /* 00643965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643966u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00643966 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643969u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643969 MOV ECX,ESP */
    s3_instruction(c, 0x0064396bu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0064396b MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0064396eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064396e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064396fu, 5u, 0xffde4869e8ull, 0x0ull);
    {   /* 0064396f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x643974u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00643974u);
    s3_instruction(c, 0x00643974u, 5u, 0xe7e8ull, 0x0ull);
    {   /* 00643974 CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x643979u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x00643979u);
    s3_instruction(c, 0x00643979u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00643979 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0064397cu, 3u, 0x18c483ull, 0x0ull);
    {   /* 0064397c ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0064397fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064397f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643981u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00643981 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00643985u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064398d; }  /* 00643985 JE 0x64398d */
    s3_instruction(c, 0x00643987u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00643987 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00643989u, 1u, 0x50ull, 0x0ull);
    {   /* 00643989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064398au, 3u, 0x851ffull, 0x0ull);
    {   /* 0064398a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x64398du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064398du);
L_0064398d: ;
    s3_instruction(c, 0x0064398du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0064398d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643991u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00643991 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00643994u, 1u, 0x50ull, 0x0ull);
    {   /* 00643994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643995u, 5u, 0xffdbef83e8ull, 0x0ull);
    {   /* 00643995 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64399au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064399au);
    s3_instruction(c, 0x0064399au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064399a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064399cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064399c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064399du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006439a5; }  /* 0064399d JGE 0x6439a5 */
    s3_instruction(c, 0x0064399fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064399f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439a0u, 5u, 0x41c43fe8ull, 0x0ull);
    {   /* 006439a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6439a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006439a5u);
L_006439a5: ;
    s3_instruction(c, 0x006439a5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006439a5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439a8u, 6u, 0x10d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10d8u);  /* 006439a8 LEA EAX,dword ptr [ESI + 0x10d8] */
    s3_instruction(c, 0x006439aeu, 1u, 0x57ull, 0x0ull);
    {   /* 006439ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439afu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006439af PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439b2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006439b2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439b5u, 1u, 0x51ull, 0x0ull);
    {   /* 006439b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439b6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006439b6 MOV ECX,ESP */
    s3_instruction(c, 0x006439b8u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006439b8 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006439bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006439bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439bcu, 5u, 0xffdd0beae8ull, 0x0ull);
    {   /* 006439bc CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6439c1u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006439c1u);
    s3_instruction(c, 0x006439c1u, 1u, 0x51ull, 0x0ull);
    {   /* 006439c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439c2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006439c2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006439c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006439c5 MOV ECX,ESP */
    s3_instruction(c, 0x006439c7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006439c7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006439cau, 1u, 0x50ull, 0x0ull);
    {   /* 006439ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439cbu, 5u, 0xffde480de8ull, 0x0ull);
    {   /* 006439cb CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6439d0u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006439d0u);
    s3_instruction(c, 0x006439d0u, 5u, 0x8be8ull, 0x0ull);
    {   /* 006439d0 CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6439d5u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x006439d5u);
    s3_instruction(c, 0x006439d5u, 3u, 0x18c483ull, 0x0ull);
    {   /* 006439d5 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x006439d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006439d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439dbu, 6u, 0x10dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10dcu);  /* 006439db LEA EAX,dword ptr [ESI + 0x10dc] */
    s3_instruction(c, 0x006439e1u, 1u, 0x57ull, 0x0ull);
    {   /* 006439e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439e2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006439e2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439e5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006439e5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439e8u, 1u, 0x51ull, 0x0ull);
    {   /* 006439e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439e9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006439e9 MOV ECX,ESP */
    s3_instruction(c, 0x006439ebu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006439eb MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006439eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006439ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439efu, 5u, 0xffdd0bb7e8ull, 0x0ull);
    {   /* 006439ef CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6439f4u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x006439f4u);
    s3_instruction(c, 0x006439f4u, 1u, 0x51ull, 0x0ull);
    {   /* 006439f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439f5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006439f5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006439f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006439f8 MOV ECX,ESP */
    s3_instruction(c, 0x006439fau, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006439fa MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006439fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006439fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006439feu, 5u, 0xffde47dae8ull, 0x0ull);
    {   /* 006439fe CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x643a03u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00643a03u);
    s3_instruction(c, 0x00643a03u, 5u, 0x58e8ull, 0x0ull);
    {   /* 00643a03 CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x643a08u);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x00643a08u);
    s3_instruction(c, 0x00643a08u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00643a08 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00643a0bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00643a0b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a0eu, 6u, 0x10c4c681ull, 0x0ull);
    {   /* 00643a0e ADD ESI,0x10c4 */
        uint32_t a_ = c->r[6], b_ = 0x10c4u;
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
    s3_instruction(c, 0x00643a14u, 1u, 0x57ull, 0x0ull);
    {   /* 00643a14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a15u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00643a15 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a18u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00643a18 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00643a1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a1cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643a1c MOV ECX,ESP */
    s3_instruction(c, 0x00643a1eu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00643a1e MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00643a21u, 1u, 0x56ull, 0x0ull);
    {   /* 00643a21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a22u, 5u, 0xffdd0b84e8ull, 0x0ull);
    {   /* 00643a22 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643a27u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00643a27u);
    s3_instruction(c, 0x00643a27u, 1u, 0x51ull, 0x0ull);
    {   /* 00643a27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a28u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00643a28 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643a2bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00643a2b MOV ECX,ESP */
    s3_instruction(c, 0x00643a2du, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00643a2d MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00643a30u, 1u, 0x50ull, 0x0ull);
    {   /* 00643a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a31u, 5u, 0xffde47a7e8ull, 0x0ull);
    {   /* 00643a31 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x643a36u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00643a36u);
    s3_instruction(c, 0x00643a36u, 5u, 0x25e8ull, 0x0ull);
    {   /* 00643a36 CALL 0x643a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x643a3bu);
        CALL_FN(00643a60);
    }
    s3_verify_return(c, 0x00643a3bu);
    s3_instruction(c, 0x00643a3bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00643a3b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643a3eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00643a3e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643a42u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00643a42 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00643a45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643a45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643a47u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643a4f; }  /* 00643a47 JE 0x643a4f */
    s3_instruction(c, 0x00643a49u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00643a49 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00643a4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00643a4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a4cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00643a4c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x643a4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00643a4fu);
L_00643a4f: ;
    s3_instruction(c, 0x00643a4fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00643a4f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00643a52u, 1u, 0x5full, 0x0ull);
    {   /* 00643a52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00643a53u, 1u, 0x5eull, 0x0ull);
    {   /* 00643a53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00643a54u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00643a54 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00643a5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00643a5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00643a5cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00643a5c LEAVE */
    s3_instruction(c, 0x00643a5du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00643a5d RET 0xc */
}
void fn_00643a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00643a60u, 5u, 0xa9e70bb8ull, 0x0ull);
    c->r[0] = 0xa9e70bu;  /* 00643a60 MOV EAX,0xa9e70b */
    s3_instruction(c, 0x00643a65u, 5u, 0x41d12ee8ull, 0x0ull);
    {   /* 00643a65 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x643a6au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00643a6au);
    s3_instruction(c, 0x00643a6au, 3u, 0x7cec83ull, 0x0ull);
    {   /* 00643a6a SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x00643a6du, 1u, 0x53ull, 0x0ull);
    {   /* 00643a6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a6eu, 1u, 0x56ull, 0x0ull);
    {   /* 00643a6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a6fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00643a6f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643a71u, 1u, 0x57ull, 0x0ull);
    {   /* 00643a71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a72u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00643a72 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00643a75u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643a75 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643a78u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00643a78 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643a7fu, 6u, 0x4d6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00643f5b; }  /* 00643a7f JE 0x643f5b */
    s3_instruction(c, 0x00643a85u, 2u, 0x36aull, 0x0ull);
    {   /* 00643a85 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a87u, 1u, 0x53ull, 0x0ull);
    {   /* 00643a87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00643a88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643a8bu, 5u, 0xffdbf51be8ull, 0x0ull);
    {   /* 00643a8b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643a90u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643a90u);
    s3_instruction(c, 0x00643a90u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643a90 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643a93u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00643a93 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00643a97u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00643a97 MOV EDI,0x80004003 */
    s3_instruction(c, 0x00643a9cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643aa4; }  /* 00643a9c JNE 0x643aa4 */
    s3_instruction(c, 0x00643a9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00643a9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643a9fu, 5u, 0x41c340e8ull, 0x0ull);
    {   /* 00643a9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643aa4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643aa4u);
L_00643aa4: ;
    s3_instruction(c, 0x00643aa4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643aa4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643aa7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643aa7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643aaau, 1u, 0x50ull, 0x0ull);
    {   /* 00643aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643aabu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00643aab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00643aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643aafu, 5u, 0xffde227ae8ull, 0x0ull);
    {   /* 00643aaf CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643ab4u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643ab4u);
    s3_instruction(c, 0x00643ab4u, 2u, 0x1839ull, 0x0ull);
    {   /* 00643ab4 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00643ab6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00643ab6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643ab9u, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 00643ab9 SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x00643abdu, 5u, 0xffdd1be9e8ull, 0x0ull);
    {   /* 00643abd CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643ac2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643ac2u);
    s3_instruction(c, 0x00643ac2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643ac2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643ac5u, 1u, 0x50ull, 0x0ull);
    {   /* 00643ac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ac6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643ac6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643acau, 5u, 0xffdbee4ee8ull, 0x0ull);
    {   /* 00643aca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643acfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643acfu);
    s3_instruction(c, 0x00643acfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00643acf CMP EAX,EBX */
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
    s3_instruction(c, 0x00643ad1u, 1u, 0x59ull, 0x0ull);
    {   /* 00643ad1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643ad2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643ada; }  /* 00643ad2 JGE 0x643ada */
    s3_instruction(c, 0x00643ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00643ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ad5u, 5u, 0x41c30ae8ull, 0x0ull);
    {   /* 00643ad5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643adau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643adau);
L_00643ada: ;
    s3_instruction(c, 0x00643adau, 4u, 0xf37d80ull, 0x0ull);
    {   /* 00643ada CMP byte ptr [EBP + -0xd],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643adeu, 6u, 0x477850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00643f5b; }  /* 00643ade JNE 0x643f5b */
    s3_instruction(c, 0x00643ae4u, 2u, 0x36aull, 0x0ull);
    {   /* 00643ae4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ae6u, 1u, 0x53ull, 0x0ull);
    {   /* 00643ae6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ae7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00643ae7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643aeau, 5u, 0xffdbf4bce8ull, 0x0ull);
    {   /* 00643aea CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643aefu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643aefu);
    s3_instruction(c, 0x00643aefu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643aef CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643af2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00643af2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00643af6u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643b09; }  /* 00643af6 JNE 0x643b09 */
    s3_instruction(c, 0x00643af8u, 1u, 0x57ull, 0x0ull);
    {   /* 00643af8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643af9u, 5u, 0x41c2e6e8ull, 0x0ull);
    {   /* 00643af9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643afeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643afeu);
    s3_instruction(c, 0x00643afeu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643afe CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643b01u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643b09; }  /* 00643b01 JNE 0x643b09 */
    s3_instruction(c, 0x00643b03u, 1u, 0x57ull, 0x0ull);
    {   /* 00643b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b04u, 5u, 0x41c2dbe8ull, 0x0ull);
    {   /* 00643b04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643b09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643b09u);
L_00643b09: ;
    s3_instruction(c, 0x00643b09u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643b09 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643b0cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643b0c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643b0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00643b0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b10u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00643b10 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643b13u, 1u, 0x50ull, 0x0ull);
    {   /* 00643b13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b14u, 5u, 0xffde2215e8ull, 0x0ull);
    {   /* 00643b14 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643b19u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643b19u);
    s3_instruction(c, 0x00643b19u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00643b19 MOV ESI,EAX */
    s3_instruction(c, 0x00643b1bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 00643b1b CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00643b1du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00643b1d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00643b21u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643b29; }  /* 00643b21 JNE 0x643b29 */
    s3_instruction(c, 0x00643b23u, 1u, 0x57ull, 0x0ull);
    {   /* 00643b23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b24u, 5u, 0x41c2bbe8ull, 0x0ull);
    {   /* 00643b24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643b29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643b29u);
L_00643b29: ;
    s3_instruction(c, 0x00643b29u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00643b29 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00643b2bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643b2b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643b2eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00643b2e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00643b31u, 5u, 0xffdfd0cae8ull, 0x0ull);
    {   /* 00643b31 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x643b36u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00643b36u);
    s3_instruction(c, 0x00643b36u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00643b36 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00643b39u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 00643b39 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00643b3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00643b3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643b3fu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00643b3f MOV EBX,ESI */
    s3_instruction(c, 0x00643b41u, 2u, 0x1f2bull, 0x0ull);
    {   /* 00643b41 SUB EBX,dword ptr [EDI] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643b43u, 2u, 0xd82bull, 0x0ull);
    {   /* 00643b43 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643b45u, 5u, 0xffdcb551e8ull, 0x0ull);
    {   /* 00643b45 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643b4au);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643b4au);
    s3_instruction(c, 0x00643b4au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00643b4a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643b4du, 2u, 0xd803ull, 0x0ull);
    {   /* 00643b4d ADD EBX,EAX */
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
    s3_instruction(c, 0x00643b4fu, 5u, 0xffdd1b57e8ull, 0x0ull);
    {   /* 00643b4f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643b54u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643b54u);
    s3_instruction(c, 0x00643b54u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643b54 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643b57u, 1u, 0x50ull, 0x0ull);
    {   /* 00643b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b58u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643b58 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643b5cu, 5u, 0xffdbedbce8ull, 0x0ull);
    {   /* 00643b5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643b61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643b61u);
    s3_instruction(c, 0x00643b61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643b61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643b63u, 1u, 0x59ull, 0x0ull);
    {   /* 00643b63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643b64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643b6c; }  /* 00643b64 JGE 0x643b6c */
    s3_instruction(c, 0x00643b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00643b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b67u, 5u, 0x41c278e8ull, 0x0ull);
    {   /* 00643b67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643b6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643b6cu);
L_00643b6c: ;
    s3_instruction(c, 0x00643b6cu, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 00643b6c CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00643b70u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_00643caf; }  /* 00643b70 JE 0x643caf */
    s3_instruction(c, 0x00643b76u, 2u, 0x36aull, 0x0ull);
    {   /* 00643b76 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b78u, 5u, 0xff68ull, 0x0ull);
    {   /* 00643b78 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b7du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00643b7d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643b80u, 5u, 0xffdbf426e8ull, 0x0ull);
    {   /* 00643b80 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643b85u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643b85u);
    s3_instruction(c, 0x00643b85u, 2u, 0x36aull, 0x0ull);
    {   /* 00643b85 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b87u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00643b87 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643b89u, 1u, 0x53ull, 0x0ull);
    {   /* 00643b89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b8au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00643b8a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643b8du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00643b8d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00643b91u, 5u, 0xffdbf415e8ull, 0x0ull);
    {   /* 00643b91 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643b96u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643b96u);
    s3_instruction(c, 0x00643b96u, 2u, 0x36aull, 0x0ull);
    {   /* 00643b96 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b98u, 1u, 0x53ull, 0x0ull);
    {   /* 00643b98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643b99u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00643b99 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643b9cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00643b9c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00643ba0u, 5u, 0xffdbf406e8ull, 0x0ull);
    {   /* 00643ba0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643ba5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643ba5u);
    s3_instruction(c, 0x00643ba5u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643ba5 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643ba8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00643ba8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00643bacu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643bb8; }  /* 00643bac JNE 0x643bb8 */
    s3_instruction(c, 0x00643baeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643bae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643bb3u, 5u, 0x41c22ce8ull, 0x0ull);
    {   /* 00643bb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643bb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643bb8u);
L_00643bb8: ;
    s3_instruction(c, 0x00643bb8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643bb8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643bbbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00643bbb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643bbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00643bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643bbfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00643bbf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643bc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00643bc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643bc3u, 5u, 0xffde2166e8ull, 0x0ull);
    {   /* 00643bc3 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643bc8u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643bc8u);
    s3_instruction(c, 0x00643bc8u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00643bc8 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00643bcbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00643bcb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00643bcdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00643bcd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00643bd1u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 00643bd1 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x00643bd4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643be0; }  /* 00643bd4 JNE 0x643be0 */
    s3_instruction(c, 0x00643bd6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643bd6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643bdbu, 5u, 0x41c204e8ull, 0x0ull);
    {   /* 00643bdb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643be0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643be0u);
L_00643be0: ;
    s3_instruction(c, 0x00643be0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643be0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643be3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643be3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643be6u, 1u, 0x50ull, 0x0ull);
    {   /* 00643be6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643be7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00643be7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643beau, 1u, 0x50ull, 0x0ull);
    {   /* 00643bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643bebu, 5u, 0xffde213ee8ull, 0x0ull);
    {   /* 00643beb CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643bf0u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643bf0u);
    s3_instruction(c, 0x00643bf0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00643bf0 MOV EBX,EAX */
    s3_instruction(c, 0x00643bf2u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00643bf2 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00643bf5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00643bf5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00643bf9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643c05; }  /* 00643bf9 JNE 0x643c05 */
    s3_instruction(c, 0x00643bfbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643bfb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c00u, 5u, 0x41c1dfe8ull, 0x0ull);
    {   /* 00643c00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643c05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643c05u);
L_00643c05: ;
    s3_instruction(c, 0x00643c05u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00643c05 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00643c09u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00643c09 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00643c0bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00643c0b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00643c0eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643c1a; }  /* 00643c0e JNE 0x643c1a */
    s3_instruction(c, 0x00643c10u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643c10 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c15u, 5u, 0x41c1cae8ull, 0x0ull);
    {   /* 00643c15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643c1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643c1au);
L_00643c1a: ;
    s3_instruction(c, 0x00643c1au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00643c1a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643c1du, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 00643c1d MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00643c20u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00643c20 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00643c23u, 3u, 0x45f2bull, 0x0ull);
    {   /* 00643c23 SUB EBX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c26u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00643c26 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00643c29u, 5u, 0xffdcb46de8ull, 0x0ull);
    {   /* 00643c29 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643c2eu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643c2eu);
    s3_instruction(c, 0x00643c2eu, 2u, 0x372bull, 0x0ull);
    {   /* 00643c2e SUB ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c30u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00643c30 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00643c33u, 2u, 0xf02bull, 0x0ull);
    {   /* 00643c33 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c35u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00643c35 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00643c38u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00643c38 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00643c3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00643c3a MOV ECX,ESI */
    s3_instruction(c, 0x00643c3cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00643c3c MOV EDI,ESP */
    s3_instruction(c, 0x00643c3eu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00643c3e PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c41u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00643c41 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643c44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00643c44 MOVSD */
    s3_instruction(c, 0x00643c45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00643c45 MOVSD */
    s3_instruction(c, 0x00643c46u, 1u, 0x53ull, 0x0ull);
    {   /* 00643c46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00643c47 MOVSD */
    s3_instruction(c, 0x00643c48u, 1u, 0x51ull, 0x0ull);
    {   /* 00643c48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00643c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00643c4a MOVSD */
    s3_instruction(c, 0x00643c4bu, 6u, 0x8092ffull, 0x0ull);
    {   /* 00643c4b CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x643c51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00643c51u);
    s3_instruction(c, 0x00643c51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643c51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c53u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643c63; }  /* 00643c53 JGE 0x643c63 */
    s3_instruction(c, 0x00643c55u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00643c55 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c5au, 3u, 0x1075ffull, 0x0ull);
    {   /* 00643c5a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c5du, 1u, 0x50ull, 0x0ull);
    {   /* 00643c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c5eu, 5u, 0x41c18fe8ull, 0x0ull);
    {   /* 00643c5e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x643c63u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00643c63u);
L_00643c63: ;
    s3_instruction(c, 0x00643c63u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00643c63 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643c66u, 5u, 0xffdd1a40e8ull, 0x0ull);
    {   /* 00643c66 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643c6bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643c6bu);
    s3_instruction(c, 0x00643c6bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00643c6b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643c6eu, 5u, 0xffdd1a38e8ull, 0x0ull);
    {   /* 00643c6e CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643c73u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643c73u);
    s3_instruction(c, 0x00643c73u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643c73 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00643c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c77u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00643c77 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00643c7bu, 5u, 0xffdbec9de8ull, 0x0ull);
    {   /* 00643c7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643c80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643c80u);
    s3_instruction(c, 0x00643c80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643c80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00643c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643c83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643c8b; }  /* 00643c83 JGE 0x643c8b */
    s3_instruction(c, 0x00643c85u, 1u, 0x50ull, 0x0ull);
    {   /* 00643c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c86u, 5u, 0x41c159e8ull, 0x0ull);
    {   /* 00643c86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643c8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643c8bu);
L_00643c8b: ;
    s3_instruction(c, 0x00643c8bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00643c8b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00643c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c8fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00643c8f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00643c93u, 5u, 0xffdbec85e8ull, 0x0ull);
    {   /* 00643c93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643c98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643c98u);
    s3_instruction(c, 0x00643c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643c9au, 1u, 0x59ull, 0x0ull);
    {   /* 00643c9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643c9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643ca3; }  /* 00643c9b JGE 0x643ca3 */
    s3_instruction(c, 0x00643c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00643c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643c9eu, 5u, 0x41c141e8ull, 0x0ull);
    {   /* 00643c9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643ca3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643ca3u);
L_00643ca3: ;
    s3_instruction(c, 0x00643ca3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643ca3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643ca7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00643ca7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643caau, 5u, 0x29be9ull, 0x0ull);
    goto L_00643f4a;  /* 00643caa JMP 0x643f4a */
L_00643caf: ;
    s3_instruction(c, 0x00643cafu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00643caf PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cb4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00643cb4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00643cbau, 5u, 0xffdbf2c6e8ull, 0x0ull);
    {   /* 00643cba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x643cbfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00643cbfu);
    s3_instruction(c, 0x00643cbfu, 2u, 0x36aull, 0x0ull);
    {   /* 00643cbf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cc1u, 2u, 0x6aull, 0x0ull);
    {   /* 00643cc1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cc3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00643cc3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00643cc6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00643cc6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00643ccau, 5u, 0xffdbf2dce8ull, 0x0ull);
    {   /* 00643cca CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643ccfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643ccfu);
    s3_instruction(c, 0x00643ccfu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00643ccf TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643cd1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00643cd1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00643cd5u, 6u, 0xb98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00643d94; }  /* 00643cd5 JL 0x643d94 */
    s3_instruction(c, 0x00643cdbu, 2u, 0x36aull, 0x0ull);
    {   /* 00643cdb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cddu, 2u, 0x6aull, 0x0ull);
    {   /* 00643cdd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cdfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00643cdf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00643ce2u, 5u, 0xffdbf2c4e8ull, 0x0ull);
    {   /* 00643ce2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643ce7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643ce7u);
    s3_instruction(c, 0x00643ce7u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00643ce7 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00643ceeu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00643cee CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00643cf2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00643cf2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00643cf6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643d02; }  /* 00643cf6 JNE 0x643d02 */
    s3_instruction(c, 0x00643cf8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643cf8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643cfdu, 5u, 0x41c0e2e8ull, 0x0ull);
    {   /* 00643cfd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643d02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643d02u);
L_00643d02: ;
    s3_instruction(c, 0x00643d02u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00643d02 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643d05u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00643d05 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00643d08u, 1u, 0x50ull, 0x0ull);
    {   /* 00643d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d09u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00643d09 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00643d0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00643d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d0du, 5u, 0xffde201ce8ull, 0x0ull);
    {   /* 00643d0d CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643d12u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643d12u);
    s3_instruction(c, 0x00643d12u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00643d12 MOV EBX,EAX */
    s3_instruction(c, 0x00643d14u, 7u, 0x3ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x3u));  /* 00643d14 MOV dword ptr [EBP + -0x14],0x3 */
    s3_instruction(c, 0x00643d1bu, 3u, 0x3b83ull, 0x0ull);
    {   /* 00643d1b CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00643d1eu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00643d1e MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00643d25u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643d31; }  /* 00643d25 JNE 0x643d31 */
    s3_instruction(c, 0x00643d27u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00643d27 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d2cu, 5u, 0x41c0b3e8ull, 0x0ull);
    {   /* 00643d2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643d31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643d31u);
L_00643d31: ;
    s3_instruction(c, 0x00643d31u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00643d31 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00643d33u, 5u, 0xffdcb363e8ull, 0x0ull);
    {   /* 00643d33 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643d38u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643d38u);
    s3_instruction(c, 0x00643d38u, 2u, 0xc603ull, 0x0ull);
    {   /* 00643d38 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00643d3au, 3u, 0x8473bull, 0x0ull);
    {   /* 00643d3a CMP EAX,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643d3du, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643d43; }  /* 00643d3d JGE 0x643d43 */
    s3_instruction(c, 0x00643d3fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00643d3f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643d41u, 2u, 0x51ebull, 0x0ull);
    goto L_00643d94;  /* 00643d41 JMP 0x643d94 */
L_00643d43: ;
    s3_instruction(c, 0x00643d43u, 2u, 0x36aull, 0x0ull);
    {   /* 00643d43 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d45u, 2u, 0x6aull, 0x0ull);
    {   /* 00643d45 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d47u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00643d47 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643d4au, 5u, 0xffde0e42e8ull, 0x0ull);
    {   /* 00643d4a CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x643d4fu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00643d4fu);
    s3_instruction(c, 0x00643d4fu, 7u, 0x7ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x7u));  /* 00643d4f MOV dword ptr [EBP + -0x14],0x7 */
    s3_instruction(c, 0x00643d56u, 2u, 0xf6aull, 0x0ull);
    {   /* 00643d56 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d58u, 1u, 0x5bull, 0x0ull);
    {   /* 00643d58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00643d59u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643d59 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00643d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d5du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00643d5d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00643d60u, 1u, 0x50ull, 0x0ull);
    {   /* 00643d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d61u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643d61 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643d64u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00643d64 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00643d67u, 5u, 0xffde448fe8ull, 0x0ull);
    {   /* 00643d67 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643d6cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643d6cu);
    s3_instruction(c, 0x00643d6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643d6c MOV ECX,EAX */
    s3_instruction(c, 0x00643d6eu, 5u, 0xffde1fbbe8ull, 0x0ull);
    {   /* 00643d6e CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643d73u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643d73u);
    s3_instruction(c, 0x00643d73u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00643d73 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00643d76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643d76 MOV ECX,EAX */
    s3_instruction(c, 0x00643d78u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 00643d78 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00643d7fu, 5u, 0xffdd07f2e8ull, 0x0ull);
    {   /* 00643d7f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643d84u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643d84u);
    s3_instruction(c, 0x00643d84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643d84 MOV ECX,EAX */
    s3_instruction(c, 0x00643d86u, 5u, 0xffdcb310e8ull, 0x0ull);
    {   /* 00643d86 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643d8bu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643d8bu);
    s3_instruction(c, 0x00643d8bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00643d8b MOV EBX,EAX */
    s3_instruction(c, 0x00643d8du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00643d8d MOV EAX,ESI */
    s3_instruction(c, 0x00643d8fu, 3u, 0x8472bull, 0x0ull);
    {   /* 00643d8f SUB EAX,dword ptr [EDI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x8u));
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
    s3_instruction(c, 0x00643d92u, 2u, 0xd803ull, 0x0ull);
    {   /* 00643d92 ADD EBX,EAX */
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
L_00643d94: ;
    s3_instruction(c, 0x00643d94u, 2u, 0x36aull, 0x0ull);
    {   /* 00643d94 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d96u, 2u, 0x6aull, 0x0ull);
    {   /* 00643d96 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643d98u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00643d98 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643d9bu, 5u, 0xffde0df1e8ull, 0x0ull);
    {   /* 00643d9b CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x643da0u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00643da0u);
    s3_instruction(c, 0x00643da0u, 2u, 0x36aull, 0x0ull);
    {   /* 00643da0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643da2u, 2u, 0x6aull, 0x0ull);
    {   /* 00643da2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643da4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00643da4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643da7u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 00643da7 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00643daeu, 5u, 0xffde0ddee8ull, 0x0ull);
    {   /* 00643dae CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x643db3u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00643db3u);
    s3_instruction(c, 0x00643db3u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00643db3 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00643db6u, 1u, 0x50ull, 0x0ull);
    {   /* 00643db6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643db7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00643db7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00643dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00643dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643dbbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643dbb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643dbeu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00643dbe MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00643dc2u, 5u, 0xffde4434e8ull, 0x0ull);
    {   /* 00643dc2 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643dc7u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643dc7u);
    s3_instruction(c, 0x00643dc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643dc7 MOV ECX,EAX */
    s3_instruction(c, 0x00643dc9u, 5u, 0xffde1f60e8ull, 0x0ull);
    {   /* 00643dc9 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643dceu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643dceu);
    s3_instruction(c, 0x00643dceu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00643dce MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00643dd1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00643dd1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00643dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643dd5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00643dd5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643dd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00643dd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643dd9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643dd9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643ddcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00643ddc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00643de0u, 5u, 0xffde4416e8ull, 0x0ull);
    {   /* 00643de0 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643de5u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643de5u);
    s3_instruction(c, 0x00643de5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643de5 MOV ECX,EAX */
    s3_instruction(c, 0x00643de7u, 5u, 0xffde1f42e8ull, 0x0ull);
    {   /* 00643de7 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643decu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643decu);
    s3_instruction(c, 0x00643decu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00643dec MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00643deeu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00643dee MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00643df1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00643df1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643df4u, 1u, 0x50ull, 0x0ull);
    {   /* 00643df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643df5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00643df5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643df8u, 1u, 0x50ull, 0x0ull);
    {   /* 00643df8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643df9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643df9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643dfcu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00643dfc MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00643e00u, 5u, 0xffde43f6e8ull, 0x0ull);
    {   /* 00643e00 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643e05u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643e05u);
    s3_instruction(c, 0x00643e05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643e05 MOV ECX,EAX */
    s3_instruction(c, 0x00643e07u, 5u, 0xffde1f22e8ull, 0x0ull);
    {   /* 00643e07 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x643e0cu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00643e0cu);
    s3_instruction(c, 0x00643e0cu, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 00643e0c MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x00643e0fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00643e0f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00643e12u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00643e12 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00643e18u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e19u, 2u, 0x6aull, 0x0ull);
    {   /* 00643e19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e1bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00643e1b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00643e1fu, 5u, 0xffdd0752e8ull, 0x0ull);
    {   /* 00643e1f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643e24u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643e24u);
    s3_instruction(c, 0x00643e24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643e24 MOV ECX,EAX */
    s3_instruction(c, 0x00643e26u, 5u, 0xffdc7af5e8ull, 0x0ull);
    {   /* 00643e26 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x643e2bu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00643e2bu);
    s3_instruction(c, 0x00643e2bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00643e2b NEG EAX */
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
    s3_instruction(c, 0x00643e2du, 1u, 0x50ull, 0x0ull);
    {   /* 00643e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00643e2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643e30u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e31u, 1u, 0x53ull, 0x0ull);
    {   /* 00643e31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e33u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e34u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00643e34 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00643e37u, 3u, 0x4472bull, 0x0ull);
    {   /* 00643e37 SUB EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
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
    s3_instruction(c, 0x00643e3au, 5u, 0xff68ull, 0x0ull);
    {   /* 00643e3a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e3fu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00643e3f PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e42u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643e42 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e46u, 5u, 0xffde43b0e8ull, 0x0ull);
    {   /* 00643e46 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x643e4bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00643e4bu);
    s3_instruction(c, 0x00643e4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643e4b MOV ECX,EAX */
    s3_instruction(c, 0x00643e4du, 5u, 0xffdfcdaee8ull, 0x0ull);
    {   /* 00643e4d CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x643e52u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00643e52u);
    s3_instruction(c, 0x00643e52u, 2u, 0x372bull, 0x0ull);
    {   /* 00643e52 SUB ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643e54u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00643e54 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00643e57u, 2u, 0xf02bull, 0x0ull);
    {   /* 00643e57 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643e59u, 5u, 0xffdd0718e8ull, 0x0ull);
    {   /* 00643e59 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643e5eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643e5eu);
    s3_instruction(c, 0x00643e5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643e5e MOV ECX,EAX */
    s3_instruction(c, 0x00643e60u, 5u, 0xffdcb236e8ull, 0x0ull);
    {   /* 00643e60 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x643e65u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00643e65u);
    s3_instruction(c, 0x00643e65u, 2u, 0xf003ull, 0x0ull);
    {   /* 00643e65 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00643e67u, 1u, 0x56ull, 0x0ull);
    {   /* 00643e67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e68u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00643e68 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643e6bu, 5u, 0xffdd0706e8ull, 0x0ull);
    {   /* 00643e6b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x643e70u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00643e70u);
    s3_instruction(c, 0x00643e70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643e70 MOV ECX,EAX */
    s3_instruction(c, 0x00643e72u, 5u, 0xffef4ba6e8ull, 0x0ull);
    {   /* 00643e72 CALL 0x538a1d */
        c->r[4] -= 4; wr32(c->r[4], 0x643e77u);
        recomp_call(c, 0x538a1du);
    }
    s3_verify_return(c, 0x00643e77u);
    s3_instruction(c, 0x00643e77u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00643e77 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00643e7au, 5u, 0xffdd182ce8ull, 0x0ull);
    {   /* 00643e7a CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643e7fu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643e7fu);
    s3_instruction(c, 0x00643e7fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00643e7f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643e82u, 5u, 0xffdd1824e8ull, 0x0ull);
    {   /* 00643e82 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643e87u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643e87u);
    s3_instruction(c, 0x00643e87u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00643e87 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00643e8au, 5u, 0xffdd181ce8ull, 0x0ull);
    {   /* 00643e8a CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643e8fu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643e8fu);
    s3_instruction(c, 0x00643e8fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00643e8f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643e92u, 1u, 0x50ull, 0x0ull);
    {   /* 00643e92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643e93u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00643e93 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00643e97u, 5u, 0xffdbea81e8ull, 0x0ull);
    {   /* 00643e97 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643e9cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643e9cu);
    s3_instruction(c, 0x00643e9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00643e9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643e9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00643e9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643e9fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643ea7; }  /* 00643e9f JGE 0x643ea7 */
    s3_instruction(c, 0x00643ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 00643ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ea2u, 5u, 0x41bf3de8ull, 0x0ull);
    {   /* 00643ea2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643ea7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643ea7u);
L_00643ea7: ;
    s3_instruction(c, 0x00643ea7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00643ea7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00643eaau, 1u, 0x50ull, 0x0ull);
    {   /* 00643eaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643eabu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00643eab MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00643eafu, 5u, 0xffdbea69e8ull, 0x0ull);
    {   /* 00643eaf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643eb4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643eb4u);
    s3_instruction(c, 0x00643eb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643eb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643eb6u, 1u, 0x59ull, 0x0ull);
    {   /* 00643eb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643eb7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643ebf; }  /* 00643eb7 JGE 0x643ebf */
    s3_instruction(c, 0x00643eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00643eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ebau, 5u, 0x41bf25e8ull, 0x0ull);
    {   /* 00643eba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643ebfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643ebfu);
L_00643ebf: ;
    s3_instruction(c, 0x00643ebfu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00643ebf MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643ec2u, 3u, 0x8c3f6ull, 0x0ull);
    {   /* 00643ec2 TEST BL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643ec5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643ed2; }  /* 00643ec5 JE 0x643ed2 */
    s3_instruction(c, 0x00643ec7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00643ec7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00643ecau, 3u, 0xf7e383ull, 0x0ull);
    {   /* 00643eca AND EBX,0xfffffff7 */
        uint32_t r_ = (c->r[3] & 0xfffffff7u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643ecdu, 5u, 0xffdd17d9e8ull, 0x0ull);
    {   /* 00643ecd CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643ed2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643ed2u);
L_00643ed2: ;
    s3_instruction(c, 0x00643ed2u, 3u, 0x4c3f6ull, 0x0ull);
    {   /* 00643ed2 TEST BL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643ed5u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00643ed5 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00643edcu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643ef8; }  /* 00643edc JE 0x643ef8 */
    s3_instruction(c, 0x00643edeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00643ede LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00643ee1u, 3u, 0xfbe383ull, 0x0ull);
    {   /* 00643ee1 AND EBX,0xfffffffb */
        uint32_t r_ = (c->r[3] & 0xfffffffbu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643ee4u, 1u, 0x50ull, 0x0ull);
    {   /* 00643ee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ee5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00643ee5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00643ee8u, 5u, 0xffdbea30e8ull, 0x0ull);
    {   /* 00643ee8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643eedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643eedu);
    s3_instruction(c, 0x00643eedu, 2u, 0xc085ull, 0x0ull);
    {   /* 00643eed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643eefu, 1u, 0x59ull, 0x0ull);
    {   /* 00643eef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643ef0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643ef8; }  /* 00643ef0 JGE 0x643ef8 */
    s3_instruction(c, 0x00643ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00643ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ef3u, 5u, 0x41beece8ull, 0x0ull);
    {   /* 00643ef3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643ef8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643ef8u);
L_00643ef8: ;
    s3_instruction(c, 0x00643ef8u, 3u, 0x2c3f6ull, 0x0ull);
    {   /* 00643ef8 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643efbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643f08; }  /* 00643efb JE 0x643f08 */
    s3_instruction(c, 0x00643efdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00643efd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00643f00u, 3u, 0xfde383ull, 0x0ull);
    {   /* 00643f00 AND EBX,0xfffffffd */
        uint32_t r_ = (c->r[3] & 0xfffffffdu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f03u, 5u, 0xffdd17a3e8ull, 0x0ull);
    {   /* 00643f03 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643f08u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643f08u);
L_00643f08: ;
    s3_instruction(c, 0x00643f08u, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 00643f08 TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f0bu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00643f0b MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00643f12u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00643f28; }  /* 00643f12 JE 0x643f28 */
    s3_instruction(c, 0x00643f14u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00643f14 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00643f17u, 1u, 0x50ull, 0x0ull);
    {   /* 00643f17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f18u, 5u, 0xffdbea00e8ull, 0x0ull);
    {   /* 00643f18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643f1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643f1du);
    s3_instruction(c, 0x00643f1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00643f1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00643f1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643f20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643f28; }  /* 00643f20 JGE 0x643f28 */
    s3_instruction(c, 0x00643f22u, 1u, 0x50ull, 0x0ull);
    {   /* 00643f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f23u, 5u, 0x41bebce8ull, 0x0ull);
    {   /* 00643f23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643f28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643f28u);
L_00643f28: ;
    s3_instruction(c, 0x00643f28u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00643f28 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00643f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00643f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f2cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00643f2c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00643f30u, 5u, 0xffdbe9e8e8ull, 0x0ull);
    {   /* 00643f30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643f35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643f35u);
    s3_instruction(c, 0x00643f35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643f35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f37u, 1u, 0x59ull, 0x0ull);
    {   /* 00643f37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643f38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643f40; }  /* 00643f38 JGE 0x643f40 */
    s3_instruction(c, 0x00643f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00643f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f3bu, 5u, 0x41bea4e8ull, 0x0ull);
    {   /* 00643f3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643f40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643f40u);
L_00643f40: ;
    s3_instruction(c, 0x00643f40u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643f40 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643f44u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00643f44 LEA EAX,dword ptr [EBP + -0x88] */
L_00643f4a: ;
    s3_instruction(c, 0x00643f4au, 1u, 0x50ull, 0x0ull);
    {   /* 00643f4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f4bu, 5u, 0xffdbe9cde8ull, 0x0ull);
    {   /* 00643f4b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x643f50u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00643f50u);
    s3_instruction(c, 0x00643f50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00643f50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f52u, 1u, 0x59ull, 0x0ull);
    {   /* 00643f52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00643f53u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00643f5b; }  /* 00643f53 JGE 0x643f5b */
    s3_instruction(c, 0x00643f55u, 1u, 0x50ull, 0x0ull);
    {   /* 00643f55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f56u, 5u, 0x41be89e8ull, 0x0ull);
    {   /* 00643f56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643f5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643f5bu);
L_00643f5b: ;
    s3_instruction(c, 0x00643f5bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00643f5b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00643f5eu, 5u, 0xffdd1748e8ull, 0x0ull);
    {   /* 00643f5e CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x643f63u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00643f63u);
    s3_instruction(c, 0x00643f63u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00643f63 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00643f66u, 5u, 0xffdd175ae8ull, 0x0ull);
    {   /* 00643f66 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x643f6bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00643f6bu);
    s3_instruction(c, 0x00643f6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00643f6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00643f6eu, 1u, 0x5full, 0x0ull);
    {   /* 00643f6e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00643f6fu, 1u, 0x5eull, 0x0ull);
    {   /* 00643f6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00643f70u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00643f70 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00643f77u, 1u, 0x5bull, 0x0ull);
    {   /* 00643f77 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00643f78u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00643f78 LEAVE */
    s3_instruction(c, 0x00643f79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00643f79 RET */
}
void fn_00643f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00643f7au, 5u, 0xa9e75bb8ull, 0x0ull);
    c->r[0] = 0xa9e75bu;  /* 00643f7a MOV EAX,0xa9e75b */
    s3_instruction(c, 0x00643f7fu, 5u, 0x41cc14e8ull, 0x0ull);
    {   /* 00643f7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x643f84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00643f84u);
    s3_instruction(c, 0x00643f84u, 6u, 0xbcec81ull, 0x0ull);
    {   /* 00643f84 SUB ESP,0xbc */
        uint32_t a_ = c->r[4], b_ = 0xbcu;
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
    s3_instruction(c, 0x00643f8au, 6u, 0x98818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x98u));  /* 00643f8a MOV EAX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x00643f90u, 1u, 0x53ull, 0x0ull);
    {   /* 00643f90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f91u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00643f91 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643f93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00643f93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00643f95u, 1u, 0x56ull, 0x0ull);
    {   /* 00643f95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f96u, 1u, 0x57ull, 0x0ull);
    {   /* 00643f96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643f97u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00643f97 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00643f9au, 6u, 0x45b840full, 0x0ull);
    if (c->eflags_zf) { goto L_006443fb; }  /* 00643f9a JE 0x6443fb */
    s3_instruction(c, 0x00643fa0u, 2u, 0x3ebull, 0x0ull);
    goto L_00643fa5;  /* 00643fa0 JMP 0x643fa5 */
L_00643fa2: ;
    s3_instruction(c, 0x00643fa2u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00643fa2 MOV EAX,dword ptr [EBP + -0x28] */
L_00643fa5: ;
    s3_instruction(c, 0x00643fa5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00643fa5 MOV ECX,EAX */
    s3_instruction(c, 0x00643fa7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00643fa7 MOV EDX,EAX */
    s3_instruction(c, 0x00643fa9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00643fa9 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00643facu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00643fac NEG EDX */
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
    s3_instruction(c, 0x00643faeu, 2u, 0xd21bull, 0x0ull);
    {   /* 00643fae SBB EDX,EDX */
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
    s3_instruction(c, 0x00643fb0u, 2u, 0xd023ull, 0x0ull);
    {   /* 00643fb0 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643fb2u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00643fb2 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00643fb5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00643fb5 MOV EDX,EAX */
    s3_instruction(c, 0x00643fb7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00643fb7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00643fbau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00643fba NEG EDX */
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
    s3_instruction(c, 0x00643fbcu, 2u, 0xd21bull, 0x0ull);
    {   /* 00643fbc SBB EDX,EDX */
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
    s3_instruction(c, 0x00643fbeu, 2u, 0xd023ull, 0x0ull);
    {   /* 00643fbe AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00643fc0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00643fc0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00643fc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00643fc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00643fc6u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00643fc6 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00643fc9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00643fc9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00643fccu, 5u, 0x1053e8ull, 0x0ull);
    {   /* 00643fcc CALL 0x645024 */
        c->r[4] -= 4; wr32(c->r[4], 0x643fd1u);
        recomp_call(c, 0x645024u);
    }
    s3_verify_return(c, 0x00643fd1u);
    s3_instruction(c, 0x00643fd1u, 2u, 0x36aull, 0x0ull);
    {   /* 00643fd1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643fd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00643fd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643fd4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00643fd4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643fd7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00643fd7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00643fdau, 5u, 0xffdbefcce8ull, 0x0ull);
    {   /* 00643fda CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x643fdfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00643fdfu);
    s3_instruction(c, 0x00643fdfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00643fdf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00643fe2u, 2u, 0x1839ull, 0x0ull);
    {   /* 00643fe2 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00643fe4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00643fe4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00643fe8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00643fe8 MOV ESI,EAX */
    s3_instruction(c, 0x00643feau, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00643fea MOV EDI,0x80004003 */
    s3_instruction(c, 0x00643fefu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00643ff7; }  /* 00643fef JNE 0x643ff7 */
    s3_instruction(c, 0x00643ff1u, 1u, 0x57ull, 0x0ull);
    {   /* 00643ff1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ff2u, 5u, 0x41bdede8ull, 0x0ull);
    {   /* 00643ff2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x643ff7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00643ff7u);
L_00643ff7: ;
    s3_instruction(c, 0x00643ff7u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00643ff7 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00643ff9u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00643ff9 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00643ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00643ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00643ffdu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00643ffd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644000u, 1u, 0x50ull, 0x0ull);
    {   /* 00644000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644001u, 5u, 0xffde1d28e8ull, 0x0ull);
    {   /* 00644001 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x644006u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00644006u);
    s3_instruction(c, 0x00644006u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00644006 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00644009u, 1u, 0x50ull, 0x0ull);
    {   /* 00644009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064400au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0064400a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0064400eu, 5u, 0xffdbe90ae8ull, 0x0ull);
    {   /* 0064400e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644013u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644013u);
    s3_instruction(c, 0x00644013u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644013 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644015u, 1u, 0x59ull, 0x0ull);
    {   /* 00644015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644016u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064401e; }  /* 00644016 JGE 0x64401e */
    s3_instruction(c, 0x00644018u, 1u, 0x50ull, 0x0ull);
    {   /* 00644018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644019u, 5u, 0x41bdc6e8ull, 0x0ull);
    {   /* 00644019 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64401eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064401eu);
L_0064401e: ;
    s3_instruction(c, 0x0064401eu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0064401e CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00644021u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064403c; }  /* 00644021 JNE 0x64403c */
    s3_instruction(c, 0x00644023u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00644023 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644026u, 5u, 0xffdd1680e8ull, 0x0ull);
    {   /* 00644026 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x64402bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0064402bu);
    s3_instruction(c, 0x0064402bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0064402b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064402fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064402f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644032u, 5u, 0x100ae8ull, 0x0ull);
    {   /* 00644032 CALL 0x645041 */
        c->r[4] -= 4; wr32(c->r[4], 0x644037u);
        CALL_FN(00645041);
    }
    s3_verify_return(c, 0x00644037u);
    s3_instruction(c, 0x00644037u, 5u, 0x3b6e9ull, 0x0ull);
    goto L_006443f2;  /* 00644037 JMP 0x6443f2 */
L_0064403c: ;
    s3_instruction(c, 0x0064403cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0064403c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00644041u, 1u, 0x56ull, 0x0ull);
    {   /* 00644041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644042u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00644042 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00644048u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00644048 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0064404bu, 5u, 0xffdbef35e8ull, 0x0ull);
    {   /* 0064404b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x644050u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00644050u);
    s3_instruction(c, 0x00644050u, 1u, 0x56ull, 0x0ull);
    {   /* 00644050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644051u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00644051 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00644054u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00644054 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00644058u, 5u, 0xffdbef28e8ull, 0x0ull);
    {   /* 00644058 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x64405du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0064405du);
    s3_instruction(c, 0x0064405du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064405d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644060u, 3u, 0x45839ull, 0x0ull);
    {   /* 00644060 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00644063u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00644063 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00644066u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00644066 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0064406au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644072; }  /* 0064406a JNE 0x644072 */
    s3_instruction(c, 0x0064406cu, 1u, 0x57ull, 0x0ull);
    {   /* 0064406c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064406du, 5u, 0x41bd72e8ull, 0x0ull);
    {   /* 0064406d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644072u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644072u);
L_00644072: ;
    s3_instruction(c, 0x00644072u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00644072 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00644074u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00644074 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00644077u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644077 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0064407au, 3u, 0x45839ull, 0x0ull);
    {   /* 0064407a CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x0064407du, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 0064407d LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00644080u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644088; }  /* 00644080 JNE 0x644088 */
    s3_instruction(c, 0x00644082u, 1u, 0x57ull, 0x0ull);
    {   /* 00644082 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644083u, 5u, 0x41bd5ce8ull, 0x0ull);
    {   /* 00644083 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644088u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644088u);
L_00644088: ;
    s3_instruction(c, 0x00644088u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644088 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0064408bu, 3u, 0x85839ull, 0x0ull);
    {   /* 0064408b CMP dword ptr [EAX + 0x8],EBX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x0064408eu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0064408e MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00644090u, 3u, 0x8708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x8u);  /* 00644090 LEA ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00644093u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064409f; }  /* 00644093 JNE 0x64409f */
    s3_instruction(c, 0x00644095u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00644095 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064409au, 5u, 0x41bd45e8ull, 0x0ull);
    {   /* 0064409a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64409fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064409fu);
L_0064409f: ;
    s3_instruction(c, 0x0064409fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064409f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006440a2u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006440a2 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006440a4u, 5u, 0xffdc789ee8ull, 0x0ull);
    {   /* 006440a4 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x6440a9u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x006440a9u);
    s3_instruction(c, 0x006440a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006440a9 MOV ECX,EDI */
    s3_instruction(c, 0x006440abu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006440ab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006440aeu, 5u, 0xffdc786de8ull, 0x0ull);
    {   /* 006440ae CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6440b3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x006440b3u);
    s3_instruction(c, 0x006440b3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006440b3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006440b6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006440b6 MOV EDI,ESP */
    s3_instruction(c, 0x006440b8u, 6u, 0xffffff78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff78u);  /* 006440b8 LEA ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006440beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440be MOVSD */
    s3_instruction(c, 0x006440bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440bf MOVSD */
    s3_instruction(c, 0x006440c0u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006440c0 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006440c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440c2 MOVSD */
    s3_instruction(c, 0x006440c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440c3 MOVSD */
    s3_instruction(c, 0x006440c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006440c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006440c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006440c7 MOV EDI,ESP */
    s3_instruction(c, 0x006440c9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006440c9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440ccu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 006440cc LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006440cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440cf MOVSD */
    s3_instruction(c, 0x006440d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440d0 MOVSD */
    s3_instruction(c, 0x006440d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440d1 MOVSD */
    s3_instruction(c, 0x006440d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006440d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440d3u, 1u, 0x53ull, 0x0ull);
    {   /* 006440d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006440d4 MOVSD */
    s3_instruction(c, 0x006440d5u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 006440d5 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6440d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006440d8u);
    s3_instruction(c, 0x006440d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006440d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006440dau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006440e8; }  /* 006440da JGE 0x6440e8 */
    s3_instruction(c, 0x006440dcu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006440dc PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440e1u, 1u, 0x53ull, 0x0ull);
    {   /* 006440e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006440e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440e3u, 5u, 0x41bd0ae8ull, 0x0ull);
    {   /* 006440e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6440e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006440e8u);
L_006440e8: ;
    s3_instruction(c, 0x006440e8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006440e8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006440ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006440eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440ecu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006440ec MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006440f0u, 5u, 0xffdbe828e8ull, 0x0ull);
    {   /* 006440f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6440f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006440f5u);
    s3_instruction(c, 0x006440f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006440f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006440f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006440f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006440f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644100; }  /* 006440f8 JGE 0x644100 */
    s3_instruction(c, 0x006440fau, 1u, 0x50ull, 0x0ull);
    {   /* 006440fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006440fbu, 5u, 0x41bce4e8ull, 0x0ull);
    {   /* 006440fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644100u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644100u);
L_00644100: ;
    s3_instruction(c, 0x00644100u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00644100 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00644106u, 1u, 0x50ull, 0x0ull);
    {   /* 00644106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644107u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00644107 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0064410bu, 5u, 0xffdbe80de8ull, 0x0ull);
    {   /* 0064410b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644110u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644110u);
    s3_instruction(c, 0x00644110u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644110 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644112u, 1u, 0x59ull, 0x0ull);
    {   /* 00644112 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644113u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064411b; }  /* 00644113 JGE 0x64411b */
    s3_instruction(c, 0x00644115u, 1u, 0x50ull, 0x0ull);
    {   /* 00644115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644116u, 5u, 0x41bcc9e8ull, 0x0ull);
    {   /* 00644116 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64411bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064411bu);
L_0064411b: ;
    s3_instruction(c, 0x0064411bu, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 0064411b MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00644120u, 3u, 0x30788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x30u));  /* 00644120 MOV EDI,dword ptr [EAX + 0x30] */
L_00644123: ;
    s3_instruction(c, 0x00644123u, 2u, 0xff85ull, 0x0ull);
    {   /* 00644123 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644125u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006441c7; }  /* 00644125 JE 0x6441c7 */
    s3_instruction(c, 0x0064412bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0064412b MOV ECX,EDI */
    s3_instruction(c, 0x0064412du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0064412d MOV EAX,EDI */
    s3_instruction(c, 0x0064412fu, 3u, 0xf0c783ull, 0x0ull);
    {   /* 0064412f ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00644132u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00644132 NEG EAX */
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
    s3_instruction(c, 0x00644134u, 2u, 0xc01bull, 0x0ull);
    {   /* 00644134 SBB EAX,EAX */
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
    s3_instruction(c, 0x00644136u, 2u, 0xc723ull, 0x0ull);
    {   /* 00644136 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644138u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00644138 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0064413bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0064413b MOV EDX,EAX */
    s3_instruction(c, 0x0064413du, 3u, 0x10c083ull, 0x0ull);
    {   /* 0064413d ADD EAX,0x10 */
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
    s3_instruction(c, 0x00644140u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00644140 NEG EDX */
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
    s3_instruction(c, 0x00644142u, 2u, 0xd21bull, 0x0ull);
    {   /* 00644142 SBB EDX,EDX */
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
    s3_instruction(c, 0x00644144u, 2u, 0xd023ull, 0x0ull);
    {   /* 00644144 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644146u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00644146 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00644149u, 3u, 0x10708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x10u));  /* 00644149 MOV ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0064414cu, 2u, 0x16aull, 0x0ull);
    {   /* 0064414c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064414eu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0064414e LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00644154u, 6u, 0x889e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x88u);  /* 00644154 LEA EBX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0064415au, 1u, 0x50ull, 0x0ull);
    {   /* 0064415a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064415bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0064415b MOV ECX,EBX */
    s3_instruction(c, 0x0064415du, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0064415d MOV EDI,EDX */
    s3_instruction(c, 0x0064415fu, 5u, 0xffe0d6d7e8ull, 0x0ull);
    {   /* 0064415f CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x644164u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x00644164u);
    s3_instruction(c, 0x00644164u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00644164 MOV ECX,EBX */
    s3_instruction(c, 0x00644166u, 5u, 0x29fe8ull, 0x0ull);
    {   /* 00644166 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x64416bu);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x0064416bu);
    s3_instruction(c, 0x0064416bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064416b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064416du, 2u, 0xb475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00644123; }  /* 0064416d JNE 0x644123 */
    s3_instruction(c, 0x0064416fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064416f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644172u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00644172 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00644175u, 1u, 0x50ull, 0x0ull);
    {   /* 00644175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644176u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00644176 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0064417cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064417c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064417du, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0064417d LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00644183u, 1u, 0x50ull, 0x0ull);
    {   /* 00644183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644184u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00644184 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x64418au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064418au);
    s3_instruction(c, 0x0064418au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064418a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064418cu, 2u, 0x9574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00644123; }  /* 0064418c JE 0x644123 */
    s3_instruction(c, 0x0064418eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064418e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644191u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00644191 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00644194u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00644194 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644196u, 2u, 0xf61bull, 0x0ull);
    {   /* 00644196 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644198u, 1u, 0x50ull, 0x0ull);
    {   /* 00644198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644199u, 2u, 0xf323ull, 0x0ull);
    {   /* 00644199 AND ESI,EBX */
        uint32_t r_ = (c->r[6] & c->r[3]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064419bu, 1u, 0x56ull, 0x0ull);
    {   /* 0064419b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064419cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064419c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064419fu, 5u, 0xcf9e8ull, 0x0ull);
    {   /* 0064419f CALL 0x644e9d */
        c->r[4] -= 4; wr32(c->r[4], 0x6441a4u);
        recomp_call(c, 0x644e9du);
    }
    s3_verify_return(c, 0x006441a4u);
    s3_instruction(c, 0x006441a4u, 1u, 0x51ull, 0x0ull);
    {   /* 006441a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441a5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006441a5 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x006441a8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006441a8 MOV ECX,ESP */
    s3_instruction(c, 0x006441aau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006441aa MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006441adu, 1u, 0x50ull, 0x0ull);
    {   /* 006441ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441aeu, 5u, 0xffde402ae8ull, 0x0ull);
    {   /* 006441ae CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6441b3u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006441b3u);
    s3_instruction(c, 0x006441b3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006441b3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006441b6u, 5u, 0xfffff243e8ull, 0x0ull);
    {   /* 006441b6 CALL 0x6433fe */
        c->r[4] -= 4; wr32(c->r[4], 0x6441bbu);
        CALL_FN(006433fe);
    }
    s3_verify_return(c, 0x006441bbu);
    s3_instruction(c, 0x006441bbu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 006441bb MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x006441c2u, 5u, 0xffffff5ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00644123;  /* 006441c2 JMP 0x644123 */
L_006441c7: ;
    s3_instruction(c, 0x006441c7u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 006441c7 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x006441ccu, 3u, 0x8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 006441cc MOV ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006441cfu, 2u, 0x16aull, 0x0ull);
    {   /* 006441cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441d1u, 1u, 0x5bull, 0x0ull);
    {   /* 006441d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006441d2u, 1u, 0x53ull, 0x0ull);
    {   /* 006441d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441d3u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006441d3 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006441d9u, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 006441d9 LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006441dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006441df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441e0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006441e0 MOV ECX,EDI */
    s3_instruction(c, 0x006441e2u, 5u, 0xffe0d654e8ull, 0x0ull);
    {   /* 006441e2 CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x6441e7u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x006441e7u);
    s3_instruction(c, 0x006441e7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006441e7 MOV ECX,EDI */
    s3_instruction(c, 0x006441e9u, 5u, 0x21ce8ull, 0x0ull);
    {   /* 006441e9 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x6441eeu);
        CALL_FN(0064440a);
    }
    s3_verify_return(c, 0x006441eeu);
    s3_instruction(c, 0x006441eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006441ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006441f0u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644241; }  /* 006441f0 JNE 0x644241 */
    s3_instruction(c, 0x006441f2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006441f2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006441f5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006441f5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006441f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006441f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006441f9u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006441f9 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006441ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006441ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644200u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00644200 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00644206u, 1u, 0x50ull, 0x0ull);
    {   /* 00644206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644207u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00644207 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x64420du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064420du);
    s3_instruction(c, 0x0064420du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064420d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064420fu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644241; }  /* 0064420f JE 0x644241 */
    s3_instruction(c, 0x00644211u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644211 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644214u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00644214 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00644217u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00644217 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644219u, 2u, 0xf61bull, 0x0ull);
    {   /* 00644219 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064421bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064421b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064421cu, 2u, 0xf723ull, 0x0ull);
    {   /* 0064421c AND ESI,EDI */
        uint32_t r_ = (c->r[6] & c->r[7]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064421eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064421e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064421fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064421f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644222u, 5u, 0xc76e8ull, 0x0ull);
    {   /* 00644222 CALL 0x644e9d */
        c->r[4] -= 4; wr32(c->r[4], 0x644227u);
        recomp_call(c, 0x644e9du);
    }
    s3_verify_return(c, 0x00644227u);
    s3_instruction(c, 0x00644227u, 1u, 0x51ull, 0x0ull);
    {   /* 00644227 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644228u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00644228 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0064422bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0064422b MOV ECX,ESP */
    s3_instruction(c, 0x0064422du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0064422d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00644230u, 1u, 0x50ull, 0x0ull);
    {   /* 00644230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644231u, 5u, 0xffde3fa7e8ull, 0x0ull);
    {   /* 00644231 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x644236u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00644236u);
    s3_instruction(c, 0x00644236u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00644236 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00644239u, 5u, 0xfffff1c0e8ull, 0x0ull);
    {   /* 00644239 CALL 0x6433fe */
        c->r[4] -= 4; wr32(c->r[4], 0x64423eu);
        CALL_FN(006433fe);
    }
    s3_verify_return(c, 0x0064423eu);
    s3_instruction(c, 0x0064423eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0064423e MOV dword ptr [EBP + -0x20],EBX */
L_00644241: ;
    s3_instruction(c, 0x00644241u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644241 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644244u, 4u, 0x247883ull, 0x0ull);
    {   /* 00644244 CMP dword ptr [EAX + 0x24],0x0 */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x00644248u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644254; }  /* 00644248 JNE 0x644254 */
    s3_instruction(c, 0x0064424au, 4u, 0xe07d83ull, 0x0ull);
    {   /* 0064424a CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0064424eu, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006443c0; }  /* 0064424e JE 0x6443c0 */
L_00644254: ;
    s3_instruction(c, 0x00644254u, 2u, 0x36aull, 0x0ull);
    {   /* 00644254 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644256u, 2u, 0xff6aull, 0x0ull);
    {   /* 00644256 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644258u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00644258 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0064425bu, 5u, 0xffdbed4be8ull, 0x0ull);
    {   /* 0064425b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x644260u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00644260u);
    s3_instruction(c, 0x00644260u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644260 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644263u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 00644263 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00644266u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00644266 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644269u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644269 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064426bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0064426b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0064426fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064427e; }  /* 0064426f JNE 0x64427e */
    s3_instruction(c, 0x00644271u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00644271 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644276u, 5u, 0x41bb69e8ull, 0x0ull);
    {   /* 00644276 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64427bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064427bu);
    s3_instruction(c, 0x0064427bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0064427b MOV EAX,dword ptr [EBP + -0x1c] */
L_0064427e: ;
    s3_instruction(c, 0x0064427eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0064427e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00644280u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00644280 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00644283u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00644283 MOV EDI,ESP */
    s3_instruction(c, 0x00644285u, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 00644285 LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00644288u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644288 MOVSD */
    s3_instruction(c, 0x00644289u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644289 MOVSD */
    s3_instruction(c, 0x0064428au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064428a MOVSD */
    s3_instruction(c, 0x0064428bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064428b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064428cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064428c MOVSD */
    s3_instruction(c, 0x0064428du, 2u, 0xff33ull, 0x0ull);
    {   /* 0064428d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064428fu, 1u, 0x57ull, 0x0ull);
    {   /* 0064428f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644290u, 1u, 0x57ull, 0x0ull);
    {   /* 00644290 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644291u, 1u, 0x50ull, 0x0ull);
    {   /* 00644291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644292u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00644292 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00644295u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00644295 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x64429bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064429bu);
    s3_instruction(c, 0x0064429bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064429b CMP EAX,EDI */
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
    s3_instruction(c, 0x0064429du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006442ad; }  /* 0064429d JGE 0x6442ad */
    s3_instruction(c, 0x0064429fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0064429f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006442a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006442a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442a8u, 5u, 0x41bb45e8ull, 0x0ull);
    {   /* 006442a8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6442adu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006442adu);
L_006442ad: ;
    s3_instruction(c, 0x006442adu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006442ad LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006442b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006442b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442b1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006442b1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006442b5u, 5u, 0xffdbe663e8ull, 0x0ull);
    {   /* 006442b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6442bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006442bau);
    s3_instruction(c, 0x006442bau, 2u, 0xc73bull, 0x0ull);
    {   /* 006442ba CMP EAX,EDI */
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
    s3_instruction(c, 0x006442bcu, 1u, 0x59ull, 0x0ull);
    {   /* 006442bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006442bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006442c5; }  /* 006442bd JGE 0x6442c5 */
    s3_instruction(c, 0x006442bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006442bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442c0u, 5u, 0x41bb1fe8ull, 0x0ull);
    {   /* 006442c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6442c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006442c5u);
L_006442c5: ;
    s3_instruction(c, 0x006442c5u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 006442c5 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006442c8u, 6u, 0xf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_006443c0; }  /* 006442c8 JE 0x6443c0 */
    s3_instruction(c, 0x006442ceu, 2u, 0x36aull, 0x0ull);
    {   /* 006442ce PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442d0u, 2u, 0xfe6aull, 0x0ull);
    {   /* 006442d0 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442d2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006442d2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006442d5u, 5u, 0xffdbecd1e8ull, 0x0ull);
    {   /* 006442d5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6442dau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006442dau);
    s3_instruction(c, 0x006442dau, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 006442da MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006442ddu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006442dd MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006442e0u, 3u, 0x8c683ull, 0x0ull);
    {   /* 006442e0 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x006442e3u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006442e3 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006442e5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006442e5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006442e9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006442e9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006442ecu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006442f8; }  /* 006442ec JNE 0x6442f8 */
    s3_instruction(c, 0x006442eeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006442ee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006442f3u, 5u, 0x41baece8ull, 0x0ull);
    {   /* 006442f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6442f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006442f8u);
L_006442f8: ;
    s3_instruction(c, 0x006442f8u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006442f8 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006442fau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006442fa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006442fcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006442fc SUB ESP,0x10 */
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
    s3_instruction(c, 0x006442ffu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006442ff MOV EDI,ESP */
    s3_instruction(c, 0x00644301u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00644301 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644304u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00644304 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00644307u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644307 MOVSD */
    s3_instruction(c, 0x00644308u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644308 MOVSD */
    s3_instruction(c, 0x00644309u, 2u, 0x6aull, 0x0ull);
    {   /* 00644309 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064430bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064430b MOVSD */
    s3_instruction(c, 0x0064430cu, 2u, 0x6aull, 0x0ull);
    {   /* 0064430c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064430eu, 1u, 0x53ull, 0x0ull);
    {   /* 0064430e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064430fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064430f MOVSD */
    s3_instruction(c, 0x00644310u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00644310 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x644316u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644316u);
    s3_instruction(c, 0x00644316u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644316 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644318u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644326; }  /* 00644318 JGE 0x644326 */
    s3_instruction(c, 0x0064431au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0064431a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064431fu, 1u, 0x53ull, 0x0ull);
    {   /* 0064431f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644320u, 1u, 0x50ull, 0x0ull);
    {   /* 00644320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644321u, 5u, 0x41bacce8ull, 0x0ull);
    {   /* 00644321 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644326u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00644326u);
L_00644326: ;
    s3_instruction(c, 0x00644326u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00644326 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00644329u, 1u, 0x50ull, 0x0ull);
    {   /* 00644329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064432au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0064432a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0064432eu, 5u, 0xffdbe5eae8ull, 0x0ull);
    {   /* 0064432e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644333u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644333u);
    s3_instruction(c, 0x00644333u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644333 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644335u, 1u, 0x59ull, 0x0ull);
    {   /* 00644335 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644336u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064433e; }  /* 00644336 JGE 0x64433e */
    s3_instruction(c, 0x00644338u, 1u, 0x50ull, 0x0ull);
    {   /* 00644338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644339u, 5u, 0x41baa6e8ull, 0x0ull);
    {   /* 00644339 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64433eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064433eu);
L_0064433e: ;
    s3_instruction(c, 0x0064433eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064433e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644341u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 00644341 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00644344u, 2u, 0x36aull, 0x0ull);
    {   /* 00644344 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644346u, 1u, 0x50ull, 0x0ull);
    {   /* 00644346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644347u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00644347 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064434au, 5u, 0xffdbec5ce8ull, 0x0ull);
    {   /* 0064434a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x64434fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0064434fu);
    s3_instruction(c, 0x0064434fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064434f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644352u, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 00644352 MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00644355u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00644355 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644358u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644358 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064435au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064435a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0064435eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064436d; }  /* 0064435e JNE 0x64436d */
    s3_instruction(c, 0x00644360u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00644360 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644365u, 5u, 0x41ba7ae8ull, 0x0ull);
    {   /* 00644365 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64436au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064436au);
    s3_instruction(c, 0x0064436au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0064436a MOV EAX,dword ptr [EBP + -0x1c] */
L_0064436d: ;
    s3_instruction(c, 0x0064436du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0064436d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0064436fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064436f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00644372u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00644372 MOV EDI,ESP */
    s3_instruction(c, 0x00644374u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00644374 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00644377u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644377 MOVSD */
    s3_instruction(c, 0x00644378u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644378 MOVSD */
    s3_instruction(c, 0x00644379u, 1u, 0x53ull, 0x0ull);
    {   /* 00644379 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064437au, 2u, 0x6aull, 0x0ull);
    {   /* 0064437a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064437cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064437c MOVSD */
    s3_instruction(c, 0x0064437du, 2u, 0x6aull, 0x0ull);
    {   /* 0064437d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064437fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064437f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644380u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00644380 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00644383u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644383 MOVSD */
    s3_instruction(c, 0x00644384u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00644384 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x64438au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064438au);
    s3_instruction(c, 0x0064438au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064438a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064438cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064439c; }  /* 0064438c JGE 0x64439c */
    s3_instruction(c, 0x0064438eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0064438e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644393u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00644393 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644396u, 1u, 0x50ull, 0x0ull);
    {   /* 00644396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644397u, 5u, 0x41ba56e8ull, 0x0ull);
    {   /* 00644397 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64439cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064439cu);
L_0064439c: ;
    s3_instruction(c, 0x0064439cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064439c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064439fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064439f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006443a0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006443a0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006443a4u, 5u, 0xffdbe574e8ull, 0x0ull);
    {   /* 006443a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6443a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006443a9u);
    s3_instruction(c, 0x006443a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006443a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006443abu, 1u, 0x59ull, 0x0ull);
    {   /* 006443ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006443acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006443b4; }  /* 006443ac JGE 0x6443b4 */
    s3_instruction(c, 0x006443aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006443ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006443afu, 5u, 0x41ba30e8ull, 0x0ull);
    {   /* 006443af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6443b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006443b4u);
L_006443b4: ;
    s3_instruction(c, 0x006443b4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006443b4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006443b7u, 7u, 0x12440c7ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(0x1u));  /* 006443b7 MOV dword ptr [EAX + 0x24],0x1 */
    s3_instruction(c, 0x006443beu, 2u, 0x7ebull, 0x0ull);
    goto L_006443c7;  /* 006443be JMP 0x6443c7 */
L_006443c0: ;
    s3_instruction(c, 0x006443c0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006443c0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006443c3u, 4u, 0x246083ull, 0x0ull);
    {   /* 006443c3 AND dword ptr [EAX + 0x24],0x0 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006443c7: ;
    s3_instruction(c, 0x006443c7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006443c7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006443cau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006443ca AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006443ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 006443ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006443d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006443d8; }  /* 006443d0 JE 0x6443d8 */
    s3_instruction(c, 0x006443d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006443d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006443d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006443d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006443d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006443d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6443d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006443d8u);
L_006443d8: ;
    s3_instruction(c, 0x006443d8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006443d8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006443dcu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006443dc CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x006443e0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006443f0; }  /* 006443e0 JE 0x6443f0 */
    s3_instruction(c, 0x006443e2u, 2u, 0x6aull, 0x0ull);
    {   /* 006443e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006443e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006443e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006443e7u, 5u, 0xc7de8ull, 0x0ull);
    {   /* 006443e7 CALL 0x645069 */
        c->r[4] -= 4; wr32(c->r[4], 0x6443ecu);
        recomp_call(c, 0x645069u);
    }
    s3_verify_return(c, 0x006443ecu);
    s3_instruction(c, 0x006443ecu, 4u, 0xec6583ull, 0x0ull);
    {   /* 006443ec AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006443f0: ;
    s3_instruction(c, 0x006443f0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006443f0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006443f2: ;
    s3_instruction(c, 0x006443f2u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 006443f2 CMP dword ptr [EBP + -0x28],EBX */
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
    s3_instruction(c, 0x006443f5u, 6u, 0xfffffba7850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00643fa2; }  /* 006443f5 JNE 0x643fa2 */
L_006443fb: ;
    s3_instruction(c, 0x006443fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006443fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006443feu, 1u, 0x5full, 0x0ull);
    {   /* 006443fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006443ffu, 1u, 0x5eull, 0x0ull);
    {   /* 006443ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644400u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00644400 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00644407u, 1u, 0x5bull, 0x0ull);
    {   /* 00644407 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00644408u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00644408 LEAVE */
    s3_instruction(c, 0x00644409u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644409 RET */
}
void fn_0064440a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064440au, 1u, 0x56ull, 0x0ull);
    {   /* 0064440a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064440bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0064440b MOV ESI,ECX */
    s3_instruction(c, 0x0064440du, 5u, 0xffe0d758e8ull, 0x0ull);
    {   /* 0064440d CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x644412u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00644412u);
    s3_instruction(c, 0x00644412u, 3u, 0x4ef883ull, 0x0ull);
    {   /* 00644412 CMP EAX,0x4e */
        uint32_t a_ = c->r[0], b_ = 0x4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644415u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644441; }  /* 00644415 JE 0x644441 */
    s3_instruction(c, 0x00644417u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00644417 MOV ECX,ESI */
    s3_instruction(c, 0x00644419u, 5u, 0xffe0d74ce8ull, 0x0ull);
    {   /* 00644419 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x64441eu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0064441eu);
    s3_instruction(c, 0x0064441eu, 3u, 0x5bf883ull, 0x0ull);
    {   /* 0064441e CMP EAX,0x5b */
        uint32_t a_ = c->r[0], b_ = 0x5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644421u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644441; }  /* 00644421 JE 0x644441 */
    s3_instruction(c, 0x00644423u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00644423 MOV ECX,ESI */
    s3_instruction(c, 0x00644425u, 5u, 0xffe0d740e8ull, 0x0ull);
    {   /* 00644425 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x64442au);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0064442au);
    s3_instruction(c, 0x0064442au, 3u, 0x7ef883ull, 0x0ull);
    {   /* 0064442a CMP EAX,0x7e */
        uint32_t a_ = c->r[0], b_ = 0x7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064442du, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644441; }  /* 0064442d JE 0x644441 */
    s3_instruction(c, 0x0064442fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064442f MOV ECX,ESI */
    s3_instruction(c, 0x00644431u, 5u, 0xffe0d734e8ull, 0x0ull);
    {   /* 00644431 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x644436u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00644436u);
    s3_instruction(c, 0x00644436u, 5u, 0x803dull, 0x0ull);
    {   /* 00644436 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064443bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644441; }  /* 0064443b JE 0x644441 */
    s3_instruction(c, 0x0064443du, 2u, 0xc033ull, 0x0ull);
    {   /* 0064443d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064443fu, 1u, 0x5eull, 0x0ull);
    {   /* 0064443f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644440u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644440 RET */
L_00644441: ;
    s3_instruction(c, 0x00644441u, 2u, 0x16aull, 0x0ull);
    {   /* 00644441 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644443u, 1u, 0x58ull, 0x0ull);
    {   /* 00644443 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00644444u, 1u, 0x5eull, 0x0ull);
    {   /* 00644444 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644445u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644445 RET */
}
void fn_00644957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644957u, 1u, 0x56ull, 0x0ull);
    {   /* 00644957 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644958u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644958 MOV ESI,ECX */
    s3_instruction(c, 0x0064495au, 5u, 0xfffffff1e8ull, 0x0ull);
    {   /* 0064495a CALL 0x644950 */
        c->r[4] -= 4; wr32(c->r[4], 0x64495fu);
        recomp_call(c, 0x644950u);
    }
    s3_verify_return(c, 0x0064495fu);
    s3_instruction(c, 0x0064495fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0064495f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644964u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644971; }  /* 00644964 JE 0x644971 */
    s3_instruction(c, 0x00644966u, 1u, 0x56ull, 0x0ull);
    {   /* 00644966 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644967u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00644967 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0064496cu, 5u, 0xffdbe87ce8ull, 0x0ull);
    {   /* 0064496c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x644971u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00644971u);
L_00644971: ;
    s3_instruction(c, 0x00644971u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00644971 MOV EAX,ESI */
    s3_instruction(c, 0x00644973u, 1u, 0x5eull, 0x0ull);
    {   /* 00644973 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644974u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00644974 RET 0x4 */
}
void fn_00645041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645041u, 1u, 0x56ull, 0x0ull);
    {   /* 00645041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645042u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00645042 MOV ESI,ECX */
    s3_instruction(c, 0x00645044u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00645044 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00645048u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645055; }  /* 00645048 JE 0x645055 */
    s3_instruction(c, 0x0064504au, 2u, 0x6aull, 0x0ull);
    {   /* 0064504a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064504cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0064504c CALL 0x645069 */
        c->r[4] -= 4; wr32(c->r[4], 0x645051u);
        recomp_call(c, 0x645069u);
    }
    s3_verify_return(c, 0x00645051u);
    s3_instruction(c, 0x00645051u, 4u, 0x46683ull, 0x0ull);
    {   /* 00645051 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645055: ;
    s3_instruction(c, 0x00645055u, 1u, 0x5eull, 0x0ull);
    {   /* 00645055 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645056u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645056 RET */
}
void fn_00645930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645930u, 1u, 0x56ull, 0x0ull);
    {   /* 00645930 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645931u, 1u, 0x57ull, 0x0ull);
    {   /* 00645931 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645932u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645932 MOV EDI,ECX */
    s3_instruction(c, 0x00645934u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00645934 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00645937u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00645937 MOV ECX,ESI */
    s3_instruction(c, 0x00645939u, 5u, 0xffdbd828e8ull, 0x0ull);
    {   /* 00645939 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x64593eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0064593eu);
    s3_instruction(c, 0x0064593eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0064593e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00645941u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00645941 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00645945u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00645945 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00645947u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00645947 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0064594au, 3u, 0x44effull, 0x0ull);
    {   /* 0064594a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0064594du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00645952; }  /* 0064594d JNE 0x645952 */
    s3_instruction(c, 0x0064594fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0064594f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645952: ;
    s3_instruction(c, 0x00645952u, 1u, 0x5full, 0x0ull);
    {   /* 00645952 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00645953u, 1u, 0x5eull, 0x0ull);
    {   /* 00645953 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645954u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00645954 RET 0x4 */
}
void fn_0064751e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064751eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064751e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064751fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0064751f MOV ESI,ECX */
    s3_instruction(c, 0x00647521u, 5u, 0x134e8ull, 0x0ull);
    {   /* 00647521 CALL 0x64765a */
        c->r[4] -= 4; wr32(c->r[4], 0x647526u);
        CALL_FN(0064765a);
    }
    s3_verify_return(c, 0x00647526u);
    s3_instruction(c, 0x00647526u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00647526 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064752bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647539; }  /* 0064752b JE 0x647539 */
    s3_instruction(c, 0x0064752du, 6u, 0xbf69f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f8u);  /* 0064752d MOV ECX,dword ptr [0xbf69f8] */
    s3_instruction(c, 0x00647533u, 1u, 0x56ull, 0x0ull);
    {   /* 00647533 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647534u, 5u, 0xffffe3f7e8ull, 0x0ull);
    {   /* 00647534 CALL 0x645930 */
        c->r[4] -= 4; wr32(c->r[4], 0x647539u);
        CALL_FN(00645930);
    }
    s3_verify_return(c, 0x00647539u);
L_00647539: ;
    s3_instruction(c, 0x00647539u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00647539 MOV EAX,ESI */
    s3_instruction(c, 0x0064753bu, 1u, 0x5eull, 0x0ull);
    {   /* 0064753b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064753cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064753c RET 0x4 */
}
void fn_00647560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647560u, 1u, 0x56ull, 0x0ull);
    {   /* 00647560 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647561u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647561 MOV ESI,ECX */
    s3_instruction(c, 0x00647563u, 5u, 0x188e8ull, 0x0ull);
    {   /* 00647563 CALL 0x6476f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x647568u);
        CALL_FN(006476f0);
    }
    s3_verify_return(c, 0x00647568u);
    s3_instruction(c, 0x00647568u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00647568 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064756du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064757a; }  /* 0064756d JE 0x64757a */
    s3_instruction(c, 0x0064756fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064756f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647570u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00647570 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00647575u, 5u, 0xffdbbc73e8ull, 0x0ull);
    {   /* 00647575 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x64757au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0064757au);
L_0064757a: ;
    s3_instruction(c, 0x0064757au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064757a MOV EAX,ESI */
    s3_instruction(c, 0x0064757cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064757c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064757du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064757d RET 0x4 */
}
void fn_00647580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647580u, 1u, 0x56ull, 0x0ull);
    {   /* 00647580 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647581u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00647581 MOV ESI,ECX */
    s3_instruction(c, 0x00647583u, 5u, 0x16fe8ull, 0x0ull);
    {   /* 00647583 CALL 0x6476f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x647588u);
        CALL_FN(006476f7);
    }
    s3_verify_return(c, 0x00647588u);
    s3_instruction(c, 0x00647588u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00647588 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064758du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064759a; }  /* 0064758d JE 0x64759a */
    s3_instruction(c, 0x0064758fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064758f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647590u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00647590 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00647595u, 5u, 0xffdbbc53e8ull, 0x0ull);
    {   /* 00647595 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x64759au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0064759au);
L_0064759a: ;
    s3_instruction(c, 0x0064759au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064759a MOV EAX,ESI */
    s3_instruction(c, 0x0064759cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064759c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064759du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064759d RET 0x4 */
}
void fn_0064765a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064765au, 5u, 0xa9e9e3b8ull, 0x0ull);
    c->r[0] = 0xa9e9e3u;  /* 0064765a MOV EAX,0xa9e9e3 */
    s3_instruction(c, 0x0064765fu, 5u, 0x419534e8ull, 0x0ull);
    {   /* 0064765f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x647664u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00647664u);
    s3_instruction(c, 0x00647664u, 1u, 0x51ull, 0x0ull);
    {   /* 00647664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647665u, 1u, 0x56ull, 0x0ull);
    {   /* 00647665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647666u, 1u, 0x57ull, 0x0ull);
    {   /* 00647666 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647667u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00647667 MOV EDI,ECX */
    s3_instruction(c, 0x00647669u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00647669 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0064766cu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0064766c CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00647670u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00647670 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00647673u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00647673 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0064767au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647689; }  /* 0064767a JE 0x647689 */
    s3_instruction(c, 0x0064767cu, 2u, 0x6aull, 0x0ull);
    {   /* 0064767c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064767eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064767e MOV ECX,ESI */
    s3_instruction(c, 0x00647680u, 5u, 0xffef1a17e8ull, 0x0ull);
    {   /* 00647680 CALL 0x53909c */
        c->r[4] -= 4; wr32(c->r[4], 0x647685u);
        recomp_call(c, 0x53909cu);
    }
    s3_verify_return(c, 0x00647685u);
    s3_instruction(c, 0x00647685u, 4u, 0x46683ull, 0x0ull);
    {   /* 00647685 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00647689: ;
    s3_instruction(c, 0x00647689u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00647689 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064768du, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 0064768d LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00647690u, 5u, 0xffdbec4ae8ull, 0x0ull);
    {   /* 00647690 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x647695u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00647695u);
    s3_instruction(c, 0x00647695u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00647695 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00647698u, 6u, 0xaf7ec807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf7ec8u));  /* 00647698 MOV dword ptr [EDI],0xaf7ec8 */
    s3_instruction(c, 0x0064769eu, 1u, 0x5full, 0x0ull);
    {   /* 0064769e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064769fu, 1u, 0x5eull, 0x0ull);
    {   /* 0064769f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006476a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006476a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006476a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006476a7 LEAVE */
    s3_instruction(c, 0x006476a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006476a8 RET */
}
void fn_006476f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006476f0u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 006476f0 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x006476f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006476f6 RET */
}
void fn_006476f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006476f7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 006476f7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x006476fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006476fd RET */
}
void fn_00649d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649d82u, 5u, 0xa9ec0cb8ull, 0x0ull);
    c->r[0] = 0xa9ec0cu;  /* 00649d82 MOV EAX,0xa9ec0c */
    s3_instruction(c, 0x00649d87u, 5u, 0x416e0ce8ull, 0x0ull);
    {   /* 00649d87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x649d8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00649d8cu);
    s3_instruction(c, 0x00649d8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00649d8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649d8du, 1u, 0x51ull, 0x0ull);
    {   /* 00649d8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649d8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00649d8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649d8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00649d8f MOV ESI,ECX */
    s3_instruction(c, 0x00649d91u, 1u, 0x57ull, 0x0ull);
    {   /* 00649d91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649d92u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00649d92 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00649d95u, 5u, 0xffea3c62e8ull, 0x0ull);
    {   /* 00649d95 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x649d9au);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00649d9au);
    s3_instruction(c, 0x00649d9au, 2u, 0xff33ull, 0x0ull);
    {   /* 00649d9a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649d9cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00649d9c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00649d9fu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 00649d9f MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x00649da5u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 00649da5 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x00649dabu, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 00649dab MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x00649db1u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00649db1 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00649db7u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 00649db7 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x00649dbdu, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 00649dbd MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x00649dc3u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 00649dc3 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x00649dc9u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00649dc9 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x00649dcfu, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00649dcf MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00649dd5u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 00649dd5 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00649ddbu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00649ddb MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x00649de1u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00649de1 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00649de7u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00649de7 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x00649dedu, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 00649ded MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00649df3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00649df3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00649df6u, 5u, 0xa4468ull, 0x0ull);
    {   /* 00649df6 PUSH 0xa44 */
        uint32_t v_ = 0xa44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649dfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00649dfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649dfcu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00649dfc MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00649e00u, 6u, 0xaf7f7006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7f70u));  /* 00649e00 MOV dword ptr [ESI],0xaf7f70 */
    s3_instruction(c, 0x00649e06u, 7u, 0xaf7f240446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7f24u));  /* 00649e06 MOV dword ptr [ESI + 0x4],0xaf7f24 */
    s3_instruction(c, 0x00649e0du, 7u, 0xaf7f200846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7f20u));  /* 00649e0d MOV dword ptr [ESI + 0x8],0xaf7f20 */
    s3_instruction(c, 0x00649e14u, 5u, 0x1549ece8ull, 0x0ull);
    {   /* 00649e14 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x649e19u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00649e19u);
    s3_instruction(c, 0x00649e19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00649e19 MOV ECX,EAX */
    s3_instruction(c, 0x00649e1bu, 5u, 0xffdbc472e8ull, 0x0ull);
    {   /* 00649e1b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x649e20u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00649e20u);
    s3_instruction(c, 0x00649e20u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00649e20 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00649e22u, 2u, 0xc73bull, 0x0ull);
    {   /* 00649e22 CMP EAX,EDI */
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
    s3_instruction(c, 0x00649e24u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00649e24 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00649e28u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649e2e; }  /* 00649e28 JE 0x649e2e */
    s3_instruction(c, 0x00649e2au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00649e2a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00649e2cu, 2u, 0x2ebull, 0x0ull);
    goto L_00649e30;  /* 00649e2c JMP 0x649e30 */
L_00649e2e: ;
    s3_instruction(c, 0x00649e2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00649e2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00649e30: ;
    s3_instruction(c, 0x00649e30u, 3u, 0x875ffull, 0x0ull);
    {   /* 00649e30 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649e33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00649e33 MOV ECX,ESI */
    s3_instruction(c, 0x00649e35u, 2u, 0x16aull, 0x0ull);
    {   /* 00649e35 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649e37u, 1u, 0x50ull, 0x0ull);
    {   /* 00649e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649e38u, 5u, 0xffea3cb2e8ull, 0x0ull);
    {   /* 00649e38 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x649e3du);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00649e3du);
    s3_instruction(c, 0x00649e3du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00649e3d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00649e40u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00649e40 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00649e42); return;
}
void fn_00649e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649e42u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00649e49; }  /* 00649e42 JE 0x649e49 */
    s3_instruction(c, 0x00649e44u, 5u, 0xffdb905ce8ull, 0x0ull);
    {   /* 00649e44 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x649e49u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00649e49u);
L_00649e49: ;
    s3_instruction(c, 0x00649e49u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00649e49 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00649e4cu, 1u, 0x5full, 0x0ull);
    {   /* 00649e4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00649e4du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00649e4d MOV EAX,ESI */
    s3_instruction(c, 0x00649e4fu, 1u, 0x5eull, 0x0ull);
    {   /* 00649e4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00649e50u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00649e50 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00649e57u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00649e57 LEAVE */
    s3_instruction(c, 0x00649e58u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00649e58 RET 0x4 */
}
