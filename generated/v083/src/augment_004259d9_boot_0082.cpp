#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0082206b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082206bu, 1u, 0x56ull, 0x0ull);
    {   /* 0082206b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082206cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082206c MOV ESI,ECX */
    s3_instruction(c, 0x0082206eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0082206e CALL 0x82208f */
        c->r[4] -= 4; wr32(c->r[4], 0x822073u);
        CALL_FN(0082208f);
    }
    s3_verify_return(c, 0x00822073u);
    s3_instruction(c, 0x00822073u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00822073 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822078u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822088; }  /* 00822078 JE 0x822088 */
    s3_instruction(c, 0x0082207au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0082207a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082207du, 1u, 0x50ull, 0x0ull);
    {   /* 0082207d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082207eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0082207e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00822083u, 5u, 0xffbe1165e8ull, 0x0ull);
    {   /* 00822083 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x822088u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00822088u);
L_00822088: ;
    s3_instruction(c, 0x00822088u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00822088 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0082208bu, 1u, 0x5eull, 0x0ull);
    {   /* 0082208b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082208cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082208c RET 0x4 */
}
void fn_0082208f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082208fu, 5u, 0xac2549b8ull, 0x0ull);
    c->r[0] = 0xac2549u;  /* 0082208f MOV EAX,0xac2549 */
    s3_instruction(c, 0x00822094u, 5u, 0x23eaffe8ull, 0x0ull);
    {   /* 00822094 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x822099u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00822099u);
    s3_instruction(c, 0x00822099u, 1u, 0x51ull, 0x0ull);
    {   /* 00822099 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082209au, 1u, 0x56ull, 0x0ull);
    {   /* 0082209a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082209bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082209b MOV ESI,ECX */
    s3_instruction(c, 0x0082209du, 7u, 0xb39218f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39218u));  /* 0082209d MOV dword ptr [ESI + -0x8],0xb39218 */
    s3_instruction(c, 0x008220a4u, 7u, 0xb391ccfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb391ccu));  /* 008220a4 MOV dword ptr [ESI + -0x4],0xb391cc */
    s3_instruction(c, 0x008220abu, 1u, 0x57ull, 0x0ull);
    {   /* 008220ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008220acu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008220ac MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008220afu, 6u, 0xb391c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb391c8u));  /* 008220af MOV dword ptr [ESI],0xb391c8 */
    s3_instruction(c, 0x008220b5u, 6u, 0xd3c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd3cu));  /* 008220b5 MOV EAX,dword ptr [ESI + 0xd3c] */
    s3_instruction(c, 0x008220bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008220bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008220bdu, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 008220bd MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008220c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008220cc; }  /* 008220c4 JE 0x8220cc */
    s3_instruction(c, 0x008220c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008220c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008220c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008220c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008220c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 008220c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8220ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008220ccu);
L_008220cc: ;
    s3_instruction(c, 0x008220ccu, 6u, 0xd38868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd38u));  /* 008220cc MOV EAX,dword ptr [ESI + 0xd38] */
    s3_instruction(c, 0x008220d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008220d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008220d4u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008220d4 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008220d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008220e0; }  /* 008220d8 JE 0x8220e0 */
    s3_instruction(c, 0x008220dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008220da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008220dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008220dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008220ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 008220dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8220e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008220e0u);
L_008220e0: ;
    s3_instruction(c, 0x008220e0u, 6u, 0xd34868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd34u));  /* 008220e0 MOV EAX,dword ptr [ESI + 0xd34] */
    s3_instruction(c, 0x008220e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008220e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008220e8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008220e8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008220ecu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008220f4; }  /* 008220ec JE 0x8220f4 */
    s3_instruction(c, 0x008220eeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008220ee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008220f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008220f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008220f1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008220f1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8220f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008220f4u);
L_008220f4: ;
    s3_instruction(c, 0x008220f4u, 6u, 0xd30868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd30u));  /* 008220f4 MOV EAX,dword ptr [ESI + 0xd30] */
    s3_instruction(c, 0x008220fau, 2u, 0xc085ull, 0x0ull);
    {   /* 008220fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008220fcu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008220fc MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00822100u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822108; }  /* 00822100 JE 0x822108 */
    s3_instruction(c, 0x00822102u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00822102 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00822104u, 1u, 0x50ull, 0x0ull);
    {   /* 00822104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00822105u, 3u, 0x851ffull, 0x0ull);
    {   /* 00822105 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x822108u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00822108u);
L_00822108: ;
    s3_instruction(c, 0x00822108u, 6u, 0xd2c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd2cu));  /* 00822108 MOV EAX,dword ptr [ESI + 0xd2c] */
    s3_instruction(c, 0x0082210eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082210e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822110u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00822110 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00822114u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082211c; }  /* 00822114 JE 0x82211c */
    s3_instruction(c, 0x00822116u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00822116 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00822118u, 1u, 0x50ull, 0x0ull);
    {   /* 00822118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00822119u, 3u, 0x851ffull, 0x0ull);
    {   /* 00822119 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82211cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082211cu);
L_0082211c: ;
    s3_instruction(c, 0x0082211cu, 6u, 0xd28868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd28u));  /* 0082211c MOV EAX,dword ptr [ESI + 0xd28] */
    s3_instruction(c, 0x00822122u, 2u, 0xc085ull, 0x0ull);
    {   /* 00822122 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822124u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00822124 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00822128u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822130; }  /* 00822128 JE 0x822130 */
    s3_instruction(c, 0x0082212au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082212a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082212cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082212c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082212du, 3u, 0x851ffull, 0x0ull);
    {   /* 0082212d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x822130u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00822130u);
L_00822130: ;
    s3_instruction(c, 0x00822130u, 6u, 0xd208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd20u);  /* 00822130 LEA ECX,dword ptr [ESI + 0xd20] */
    s3_instruction(c, 0x00822136u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00822136 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082213au, 5u, 0xffc067e6e8ull, 0x0ull);
    {   /* 0082213a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82213fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082213fu);
    s3_instruction(c, 0x0082213fu, 6u, 0xd188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd18u);  /* 0082213f LEA ECX,dword ptr [ESI + 0xd18] */
    s3_instruction(c, 0x00822145u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00822145 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00822149u, 5u, 0xffc067d7e8ull, 0x0ull);
    {   /* 00822149 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x82214eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0082214eu);
    s3_instruction(c, 0x0082214eu, 6u, 0xd108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd10u);  /* 0082214e LEA ECX,dword ptr [ESI + 0xd10] */
    s3_instruction(c, 0x00822154u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00822154 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00822158u, 5u, 0xffc51cbee8ull, 0x0ull);
    {   /* 00822158 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x82215du);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0082215du);
    s3_instruction(c, 0x0082215du, 6u, 0xd088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd08u);  /* 0082215d LEA ECX,dword ptr [ESI + 0xd08] */
    s3_instruction(c, 0x00822163u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00822163 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00822167u, 5u, 0xffc51cafe8ull, 0x0ull);
    {   /* 00822167 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x82216cu);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x0082216cu);
    s3_instruction(c, 0x0082216cu, 6u, 0x7bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7bcu);  /* 0082216c LEA ECX,dword ptr [ESI + 0x7bc] */
    s3_instruction(c, 0x00822172u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00822172 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00822176u, 5u, 0xc4a28e8ull, 0x0ull);
    {   /* 00822176 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82217bu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0082217bu);
    s3_instruction(c, 0x0082217bu, 6u, 0x7908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x790u);  /* 0082217b LEA ECX,dword ptr [ESI + 0x790] */
    s3_instruction(c, 0x00822181u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00822181 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00822185u, 5u, 0x150e8ull, 0x0ull);
    {   /* 00822185 CALL 0x8222da */
        c->r[4] -= 4; wr32(c->r[4], 0x82218au);
        CALL_FN(008222da);
    }
    s3_verify_return(c, 0x0082218au);
    s3_instruction(c, 0x0082218au, 5u, 0x82228068ull, 0x0ull);
    {   /* 0082218a PUSH 0x822280 */
        uint32_t v_ = 0x822280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082218fu, 2u, 0x46aull, 0x0ull);
    {   /* 0082218f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00822191u, 2u, 0x206aull, 0x0ull);
    {   /* 00822191 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00822193u, 6u, 0x708868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x708u);  /* 00822193 LEA EAX,dword ptr [ESI + 0x708] */
    s3_instruction(c, 0x00822199u, 1u, 0x50ull, 0x0ull);
    {   /* 00822199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082219au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0082219a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0082219eu, 5u, 0x23eef5e8ull, 0x0ull);
    {   /* 0082219e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8221a3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008221a3u);
    s3_instruction(c, 0x008221a3u, 5u, 0x82222668ull, 0x0ull);
    {   /* 008221a3 PUSH 0x822226 */
        uint32_t v_ = 0x822226u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008221a8u, 2u, 0x66aull, 0x0ull);
    {   /* 008221a8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008221aau, 2u, 0x2c6aull, 0x0ull);
    {   /* 008221aa PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008221acu, 6u, 0x5f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5f4u);  /* 008221ac LEA EAX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x008221b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008221b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008221b3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008221b3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008221b7u, 5u, 0x23eedce8ull, 0x0ull);
    {   /* 008221b7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8221bcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008221bcu);
    s3_instruction(c, 0x008221bcu, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 008221bc LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x008221c2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008221c2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008221c6u, 6u, 0xaf121801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf1218u));  /* 008221c6 MOV dword ptr [ECX],0xaf1218 */
    s3_instruction(c, 0x008221ccu, 5u, 0xffc239b5e8ull, 0x0ull);
    {   /* 008221cc CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8221d1u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008221d1u);
    s3_instruction(c, 0x008221d1u, 7u, 0x5ccbe83ull, 0x0ull);
    {   /* 008221d1 CMP dword ptr [ESI + 0x5cc],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5ccu);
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
    s3_instruction(c, 0x008221d8u, 6u, 0x5c8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5c8u);  /* 008221d8 LEA EDI,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x008221deu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008221de MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008221e2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008221f1; }  /* 008221e2 JE 0x8221f1 */
    s3_instruction(c, 0x008221e4u, 2u, 0x6aull, 0x0ull);
    {   /* 008221e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008221e6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008221e6 MOV ECX,EDI */
    s3_instruction(c, 0x008221e8u, 5u, 0xffdc6adee8ull, 0x0ull);
    {   /* 008221e8 CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x8221edu);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x008221edu);
    s3_instruction(c, 0x008221edu, 4u, 0x46783ull, 0x0ull);
    {   /* 008221ed AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008221f1: ;
    s3_instruction(c, 0x008221f1u, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 008221f1 LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x008221f7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008221f7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008221fbu, 6u, 0xb3925001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb39250u));  /* 008221fb MOV dword ptr [ECX],0xb39250 */
    s3_instruction(c, 0x00822201u, 5u, 0xffdc6ea6e8ull, 0x0ull);
    {   /* 00822201 CALL 0x5e90ac */
        c->r[4] -= 4; wr32(c->r[4], 0x822206u);
        recomp_call(c, 0x5e90acu);
    }
    s3_verify_return(c, 0x00822206u);
    s3_instruction(c, 0x00822206u, 7u, 0xbf0ed82583ull, 0x0ull);
    {   /* 00822206 AND dword ptr [0xbf0ed8],0x0 */
        uint32_t ad_ = 0xbf0ed8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082220du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082220d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822211u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00822211 MOV ECX,ESI */
    s3_instruction(c, 0x00822213u, 5u, 0x10a05ae8ull, 0x0ull);
    {   /* 00822213 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x822218u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00822218u);
    s3_instruction(c, 0x00822218u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00822218 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082221bu, 1u, 0x5full, 0x0ull);
    {   /* 0082221b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082221cu, 1u, 0x5eull, 0x0ull);
    {   /* 0082221c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082221du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082221d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00822224u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00822224 LEAVE */
    s3_instruction(c, 0x00822225u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00822225 RET */
}
void fn_008222da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008222dau, 5u, 0xac25a7b8ull, 0x0ull);
    c->r[0] = 0xac25a7u;  /* 008222da MOV EAX,0xac25a7 */
    s3_instruction(c, 0x008222dfu, 5u, 0x23e8b4e8ull, 0x0ull);
    {   /* 008222df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8222e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008222e4u);
    s3_instruction(c, 0x008222e4u, 1u, 0x51ull, 0x0ull);
    {   /* 008222e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008222e5u, 1u, 0x56ull, 0x0ull);
    {   /* 008222e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008222e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008222e6 MOV ESI,ECX */
    s3_instruction(c, 0x008222e8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008222e8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008222ebu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 008222eb MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x008222eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008222ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008222f0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008222f0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008222f7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008222ff; }  /* 008222f7 JE 0x8222ff */
    s3_instruction(c, 0x008222f9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008222f9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008222fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008222fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008222fcu, 3u, 0x851ffull, 0x0ull);
    {   /* 008222fc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8222ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008222ffu);
L_008222ff: ;
    s3_instruction(c, 0x008222ffu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 008222ff MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00822302u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00822302 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822306u, 2u, 0xc085ull, 0x0ull);
    {   /* 00822306 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822308u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822310; }  /* 00822308 JE 0x822310 */
    s3_instruction(c, 0x0082230au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082230a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082230cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082230c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082230du, 3u, 0x851ffull, 0x0ull);
    {   /* 0082230d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x822310u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00822310u);
L_00822310: ;
    s3_instruction(c, 0x00822310u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00822310 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822314u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00822314 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00822318u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822327; }  /* 00822318 JE 0x822327 */
    s3_instruction(c, 0x0082231au, 2u, 0x6aull, 0x0ull);
    {   /* 0082231a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082231cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082231c MOV ECX,ESI */
    s3_instruction(c, 0x0082231eu, 5u, 0xffc0672de8ull, 0x0ull);
    {   /* 0082231e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x822323u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00822323u);
    s3_instruction(c, 0x00822323u, 4u, 0x46683ull, 0x0ull);
    {   /* 00822323 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00822327: ;
    s3_instruction(c, 0x00822327u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00822327 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082232au, 1u, 0x5eull, 0x0ull);
    {   /* 0082232a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082232bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082232b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00822332u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00822332 LEAVE */
    s3_instruction(c, 0x00822333u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00822333 RET */
}
void fn_008266f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008266f1u, 5u, 0xac2b8cb8ull, 0x0ull);
    c->r[0] = 0xac2b8cu;  /* 008266f1 MOV EAX,0xac2b8c */
    s3_instruction(c, 0x008266f6u, 5u, 0x23a49de8ull, 0x0ull);
    {   /* 008266f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8266fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008266fbu);
    s3_instruction(c, 0x008266fbu, 1u, 0x51ull, 0x0ull);
    {   /* 008266fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266fcu, 1u, 0x51ull, 0x0ull);
    {   /* 008266fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008266fdu, 7u, 0x201087d81ull, 0x0ull);
    {   /* 008266fd CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826704u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00826704 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00826707u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00826707 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0082670au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0082670a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0082670du, 1u, 0x56ull, 0x0ull);
    {   /* 0082670d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082670eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082670e MOV ESI,ECX */
    s3_instruction(c, 0x00826710u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00826710 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00826713u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826752; }  /* 00826713 JNE 0x826752 */
    s3_instruction(c, 0x00826715u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00826715 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00826718u, 1u, 0x50ull, 0x0ull);
    {   /* 00826718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826719u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00826719 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0082671cu, 5u, 0x4ae8ull, 0x0ull);
    {   /* 0082671c CALL 0x82676b */
        c->r[4] -= 4; wr32(c->r[4], 0x826721u);
        CALL_FN(0082676b);
    }
    s3_verify_return(c, 0x00826721u);
    s3_instruction(c, 0x00826721u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826721 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826723u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826752; }  /* 00826723 JE 0x826752 */
    s3_instruction(c, 0x00826725u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00826725 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00826728u, 5u, 0x4d268ull, 0x0ull);
    {   /* 00826728 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082672du, 1u, 0x50ull, 0x0ull);
    {   /* 0082672d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082672eu, 5u, 0xfff780d2e8ull, 0x0ull);
    {   /* 0082672e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x826733u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00826733u);
    s3_instruction(c, 0x00826733u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826733 MOV ECX,EAX */
    s3_instruction(c, 0x00826735u, 5u, 0xffbdfb3ce8ull, 0x0ull);
    {   /* 00826735 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82673au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082673au);
    s3_instruction(c, 0x0082673au, 2u, 0x30ffull, 0x0ull);
    {   /* 0082673a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082673cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0082673c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826740u, 5u, 0x162e43e8ull, 0x0ull);
    {   /* 00826740 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x826745u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00826745u);
    s3_instruction(c, 0x00826745u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00826745 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826749u, 1u, 0x59ull, 0x0ull);
    {   /* 00826749 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082674au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0082674a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0082674du, 5u, 0xffbdbf0ce8ull, 0x0ull);
    {   /* 0082674d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x826752u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00826752u);
L_00826752: ;
    s3_instruction(c, 0x00826752u, 2u, 0x6aull, 0x0ull);
    {   /* 00826752 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826754u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00826754 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00826757u, 5u, 0x1b9d6de8ull, 0x0ull);
    {   /* 00826757 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x82675cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0082675cu);
    s3_instruction(c, 0x0082675cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082675c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082675fu, 1u, 0x5eull, 0x0ull);
    {   /* 0082675f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826760u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00826760 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00826767u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00826767 LEAVE */
    s3_instruction(c, 0x00826768u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00826768 RET 0x10 */
}
void fn_0082676b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082676bu, 1u, 0x53ull, 0x0ull);
    {   /* 0082676b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082676cu, 1u, 0x55ull, 0x0ull);
    {   /* 0082676c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082676du, 1u, 0x56ull, 0x0ull);
    {   /* 0082676d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082676eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082676e MOV ESI,ECX */
    s3_instruction(c, 0x00826770u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00826770 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826772u, 6u, 0x7089e39ull, 0x0ull);
    {   /* 00826772 CMP dword ptr [ESI + 0x708],EBX */
        uint32_t ad_ = (c->r[6] + 0x708u);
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
    s3_instruction(c, 0x00826778u, 1u, 0x57ull, 0x0ull);
    {   /* 00826778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826779u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00826779 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0082677du, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008267a1; }  /* 0082677d JLE 0x8267a1 */
    s3_instruction(c, 0x0082677fu, 6u, 0x604ae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x604u);  /* 0082677f LEA EBP,dword ptr [ESI + 0x604] */
L_00826785: ;
    s3_instruction(c, 0x00826785u, 3u, 0x477ffull, 0x0ull);
    {   /* 00826785 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826788u, 2u, 0x37ffull, 0x0ull);
    {   /* 00826788 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082678au, 1u, 0x55ull, 0x0ull);
    {   /* 0082678a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082678bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0082678b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826791u);
    s3_instruction(c, 0x00826791u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826791 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826793u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008267cf; }  /* 00826793 JNE 0x8267cf */
    s3_instruction(c, 0x00826795u, 1u, 0x43ull, 0x0ull);
    {   /* 00826795 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826796u, 3u, 0x2cc583ull, 0x0ull);
    {   /* 00826796 ADD EBP,0x2c */
        uint32_t a_ = c->r[5], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826799u, 6u, 0x7089e3bull, 0x0ull);
    {   /* 00826799 CMP EBX,dword ptr [ESI + 0x708] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x708u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082679fu, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00826785; }  /* 0082679f JL 0x826785 */
L_008267a1: ;
    s3_instruction(c, 0x008267a1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008267a1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267a3u, 6u, 0x7909e39ull, 0x0ull);
    {   /* 008267a3 CMP dword ptr [ESI + 0x790],EBX */
        uint32_t ad_ = (c->r[6] + 0x790u);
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
    s3_instruction(c, 0x008267a9u, 2u, 0x387eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008267e3; }  /* 008267a9 JLE 0x8267e3 */
    s3_instruction(c, 0x008267abu, 6u, 0x718ae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x718u);  /* 008267ab LEA EBP,dword ptr [ESI + 0x718] */
L_008267b1: ;
    s3_instruction(c, 0x008267b1u, 3u, 0x477ffull, 0x0ull);
    {   /* 008267b1 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267b4u, 2u, 0x37ffull, 0x0ull);
    {   /* 008267b4 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267b6u, 1u, 0x55ull, 0x0ull);
    {   /* 008267b6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267b7u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 008267b7 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8267bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008267bdu);
    s3_instruction(c, 0x008267bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008267bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267bfu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008267d9; }  /* 008267bf JNE 0x8267d9 */
    s3_instruction(c, 0x008267c1u, 1u, 0x43ull, 0x0ull);
    {   /* 008267c1 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267c2u, 3u, 0x20c583ull, 0x0ull);
    {   /* 008267c2 ADD EBP,0x20 */
        uint32_t a_ = c->r[5], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267c5u, 6u, 0x7909e3bull, 0x0ull);
    {   /* 008267c5 CMP EBX,dword ptr [ESI + 0x790] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x790u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267cbu, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008267b1; }  /* 008267cb JL 0x8267b1 */
    s3_instruction(c, 0x008267cdu, 2u, 0x14ebull, 0x0ull);
    goto L_008267e3;  /* 008267cd JMP 0x8267e3 */
L_008267cf: ;
    s3_instruction(c, 0x008267cfu, 1u, 0x53ull, 0x0ull);
    {   /* 008267cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008267d0 MOV ECX,ESI */
    s3_instruction(c, 0x008267d2u, 5u, 0x61e8ull, 0x0ull);
    {   /* 008267d2 CALL 0x826838 */
        c->r[4] -= 4; wr32(c->r[4], 0x8267d7u);
        CALL_FN(00826838);
    }
    s3_verify_return(c, 0x008267d7u);
    s3_instruction(c, 0x008267d7u, 2u, 0x2bebull, 0x0ull);
    goto L_00826804;  /* 008267d7 JMP 0x826804 */
L_008267d9: ;
    s3_instruction(c, 0x008267d9u, 1u, 0x53ull, 0x0ull);
    {   /* 008267d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008267da MOV ECX,ESI */
    s3_instruction(c, 0x008267dcu, 5u, 0x208e8ull, 0x0ull);
    {   /* 008267dc CALL 0x8269e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8267e1u);
        CALL_FN(008269e9);
    }
    s3_verify_return(c, 0x008267e1u);
    s3_instruction(c, 0x008267e1u, 2u, 0x21ebull, 0x0ull);
    goto L_00826804;  /* 008267e1 JMP 0x826804 */
L_008267e3: ;
    s3_instruction(c, 0x008267e3u, 3u, 0x477ffull, 0x0ull);
    {   /* 008267e3 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267e6u, 6u, 0x7a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7a0u);  /* 008267e6 LEA EAX,dword ptr [ESI + 0x7a0] */
    s3_instruction(c, 0x008267ecu, 2u, 0x37ffull, 0x0ull);
    {   /* 008267ec PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008267ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008267efu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 008267ef CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8267f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008267f5u);
    s3_instruction(c, 0x008267f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008267f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008267f7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826802; }  /* 008267f7 JE 0x826802 */
    s3_instruction(c, 0x008267f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008267f9 MOV ECX,ESI */
    s3_instruction(c, 0x008267fbu, 5u, 0x25ce8ull, 0x0ull);
    {   /* 008267fb CALL 0x826a5c */
        c->r[4] -= 4; wr32(c->r[4], 0x826800u);
        CALL_FN(00826a5c);
    }
    s3_verify_return(c, 0x00826800u);
    s3_instruction(c, 0x00826800u, 2u, 0x2ebull, 0x0ull);
    goto L_00826804;  /* 00826800 JMP 0x826804 */
L_00826802: ;
    s3_instruction(c, 0x00826802u, 2u, 0xc033ull, 0x0ull);
    {   /* 00826802 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00826804: ;
    s3_instruction(c, 0x00826804u, 1u, 0x5full, 0x0ull);
    {   /* 00826804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00826805u, 1u, 0x5eull, 0x0ull);
    {   /* 00826805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826806u, 1u, 0x5dull, 0x0ull);
    {   /* 00826806 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00826807u, 1u, 0x5bull, 0x0ull);
    {   /* 00826807 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00826808u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00826808 RET 0x4 */
}
void fn_0082680b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082680bu, 7u, 0xff000007bc8983ull, 0x0ull);
    {   /* 0082680b OR dword ptr [ECX + 0x7bc],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x7bcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826812u, 7u, 0xff000007c08983ull, 0x0ull);
    {   /* 00826812 OR dword ptr [ECX + 0x7c0],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x7c0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826819u, 7u, 0x5d4b983ull, 0x0ull);
    {   /* 00826819 CMP dword ptr [ECX + 0x5d4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5d4u);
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
    s3_instruction(c, 0x00826820u, 1u, 0x56ull, 0x0ull);
    {   /* 00826820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826821u, 6u, 0x5d0b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5d0u);  /* 00826821 LEA ESI,dword ptr [ECX + 0x5d0] */
    s3_instruction(c, 0x00826827u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826836; }  /* 00826827 JE 0x826836 */
    s3_instruction(c, 0x00826829u, 2u, 0x6aull, 0x0ull);
    {   /* 00826829 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082682bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082682b MOV ECX,ESI */
    s3_instruction(c, 0x0082682du, 5u, 0xffdc2499e8ull, 0x0ull);
    {   /* 0082682d CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x826832u);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x00826832u);
    s3_instruction(c, 0x00826832u, 4u, 0x46683ull, 0x0ull);
    {   /* 00826832 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00826836: ;
    s3_instruction(c, 0x00826836u, 1u, 0x5eull, 0x0ull);
    {   /* 00826836 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826837u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00826837 RET */
}
void fn_00826838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00826838u, 5u, 0xac2bb8b8ull, 0x0ull);
    c->r[0] = 0xac2bb8u;  /* 00826838 MOV EAX,0xac2bb8 */
    s3_instruction(c, 0x0082683du, 5u, 0x23a356e8ull, 0x0ull);
    {   /* 0082683d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x826842u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00826842u);
    s3_instruction(c, 0x00826842u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 00826842 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00826845u, 6u, 0x5b0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5b0u));  /* 00826845 MOV EAX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x0082684bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082684b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082684du, 1u, 0x53ull, 0x0ull);
    {   /* 0082684d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082684eu, 1u, 0x56ull, 0x0ull);
    {   /* 0082684e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082684fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082684f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826850u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00826850 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00826853u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082685a; }  /* 00826853 JE 0x82685a */
    s3_instruction(c, 0x00826855u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00826855 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826858u, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082688a; }  /* 00826858 JNE 0x82688a */
L_0082685a: ;
    s3_instruction(c, 0x0082685au, 6u, 0x704818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x704u));  /* 0082685a MOV EAX,dword ptr [ECX + 0x704] */
    s3_instruction(c, 0x00826860u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00826860 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00826863u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082686f; }  /* 00826863 JE 0x82686f */
    s3_instruction(c, 0x00826865u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00826865 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826868u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082686f; }  /* 00826868 JE 0x82686f */
    s3_instruction(c, 0x0082686au, 3u, 0x4f883ull, 0x0ull);
    {   /* 0082686a CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082686du, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082688a; }  /* 0082686d JNE 0x82688a */
L_0082686f: ;
    s3_instruction(c, 0x0082686fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0082686f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826872u, 6u, 0x708813bull, 0x0ull);
    {   /* 00826872 CMP EAX,dword ptr [ECX + 0x708] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x708u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826878u, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082688a; }  /* 00826878 JGE 0x82688a */
    s3_instruction(c, 0x0082687au, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 0082687a IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x0082687du, 8u, 0x60008bc83ull, 0x0ull);
    {   /* 0082687d CMP dword ptr [EAX + ECX*0x1 + 0x600],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x600u);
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
    s3_instruction(c, 0x00826885u, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 00826885 LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00826888u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826891; }  /* 00826888 JNE 0x826891 */
L_0082688a: ;
    s3_instruction(c, 0x0082688au, 2u, 0xc033ull, 0x0ull);
    {   /* 0082688a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082688cu, 5u, 0x147e9ull, 0x0ull);
    goto L_008269d8;  /* 0082688c JMP 0x8269d8 */
L_00826891: ;
    s3_instruction(c, 0x00826891u, 2u, 0x6aull, 0x0ull);
    {   /* 00826891 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826893u, 6u, 0x6148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x614u);  /* 00826893 LEA ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x00826899u, 5u, 0xec4e8ull, 0x0ull);
    {   /* 00826899 CALL 0x827762 */
        c->r[4] -= 4; wr32(c->r[4], 0x82689eu);
        CALL_FN(00827762);
    }
    s3_verify_return(c, 0x0082689eu);
    s3_instruction(c, 0x0082689eu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0082689e MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008268a4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008268a4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008268a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008268a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268a8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008268a8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8268aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008268aau);
    s3_instruction(c, 0x008268aau, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008268aa MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008268afu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008268af LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008268b2u, 1u, 0x53ull, 0x0ull);
    {   /* 008268b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008268b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268b4u, 5u, 0xffbdc2d3e8ull, 0x0ull);
    {   /* 008268b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8268b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008268b9u);
    s3_instruction(c, 0x008268b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008268b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008268bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008268bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008268bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008268bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008268bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008268c5; }  /* 008268bd JGE 0x8268c5 */
    s3_instruction(c, 0x008268bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008268bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268c0u, 5u, 0x23951fe8ull, 0x0ull);
    {   /* 008268c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8268c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008268c5u);
L_008268c5: ;
    s3_instruction(c, 0x008268c5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008268c5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008268c9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008268c9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008268ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008268cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268cdu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008268cd CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8268cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008268cfu);
    s3_instruction(c, 0x008268cfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008268cf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008268d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008268d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008268d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268d4u, 5u, 0xffbdc2b3e8ull, 0x0ull);
    {   /* 008268d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8268d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008268d9u);
    s3_instruction(c, 0x008268d9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008268d9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008268dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 008268db CMP EAX,EBX */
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
    s3_instruction(c, 0x008268ddu, 1u, 0x59ull, 0x0ull);
    {   /* 008268dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008268deu, 1u, 0x59ull, 0x0ull);
    {   /* 008268de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008268dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008268e7; }  /* 008268df JGE 0x8268e7 */
    s3_instruction(c, 0x008268e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008268e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268e2u, 5u, 0x2394fde8ull, 0x0ull);
    {   /* 008268e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8268e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008268e7u);
L_008268e7: ;
    s3_instruction(c, 0x008268e7u, 1u, 0x53ull, 0x0ull);
    {   /* 008268e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268e8u, 1u, 0x53ull, 0x0ull);
    {   /* 008268e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268e9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008268e9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008268ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008268ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268edu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008268ed LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008268f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008268f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268f1u, 1u, 0x51ull, 0x0ull);
    {   /* 008268f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008268f2 MOV ECX,ESP */
    s3_instruction(c, 0x008268f4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008268f4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008268f7u, 5u, 0xb3936c68ull, 0x0ull);
    {   /* 008268f7 PUSH 0xb3936c */
        uint32_t v_ = 0xb3936cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008268fcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008268fc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00826900u, 5u, 0xffbff1d8e8ull, 0x0ull);
    {   /* 00826900 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x826905u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00826905u);
    s3_instruction(c, 0x00826905u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00826905 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00826908u, 1u, 0x50ull, 0x0ull);
    {   /* 00826908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826909u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00826909 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082690du, 5u, 0xffbdfb60e8ull, 0x0ull);
    {   /* 0082690d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x826912u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00826912u);
    s3_instruction(c, 0x00826912u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826912 MOV ECX,EAX */
    s3_instruction(c, 0x00826914u, 5u, 0xffbdbd67e8ull, 0x0ull);
    {   /* 00826914 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x826919u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00826919u);
    s3_instruction(c, 0x00826919u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826919 MOV ECX,EAX */
    s3_instruction(c, 0x0082691bu, 5u, 0xffbdd173e8ull, 0x0ull);
    {   /* 0082691b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x826920u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00826920u);
    s3_instruction(c, 0x00826920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826920 MOV ECX,EAX */
    s3_instruction(c, 0x00826922u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00826922 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00826926u, 5u, 0xffbdc987e8ull, 0x0ull);
    {   /* 00826926 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82692bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082692bu);
    s3_instruction(c, 0x0082692bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0082692b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0082692eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082692e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826931u, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 00826931 LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00826937u, 1u, 0x50ull, 0x0ull);
    {   /* 00826937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826938u, 5u, 0xffbf7beae8ull, 0x0ull);
    {   /* 00826938 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x82693du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0082693du);
    s3_instruction(c, 0x0082693du, 2u, 0xc33bull, 0x0ull);
    {   /* 0082693d CMP EAX,EBX */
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
    s3_instruction(c, 0x0082693fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082694e; }  /* 0082693f JGE 0x82694e */
    s3_instruction(c, 0x00826941u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00826941 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826946u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082694e; }  /* 00826946 JE 0x82694e */
    s3_instruction(c, 0x00826948u, 1u, 0x50ull, 0x0ull);
    {   /* 00826948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826949u, 5u, 0x239496e8ull, 0x0ull);
    {   /* 00826949 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82694eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082694eu);
L_0082694e: ;
    s3_instruction(c, 0x0082694eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082694e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00826951u, 1u, 0x50ull, 0x0ull);
    {   /* 00826951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826952u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00826952 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00826956u, 5u, 0xffbdbfc2e8ull, 0x0ull);
    {   /* 00826956 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82695bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082695bu);
    s3_instruction(c, 0x0082695bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082695b CMP EAX,EBX */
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
    s3_instruction(c, 0x0082695du, 1u, 0x59ull, 0x0ull);
    {   /* 0082695d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082695eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826966; }  /* 0082695e JGE 0x826966 */
    s3_instruction(c, 0x00826960u, 1u, 0x50ull, 0x0ull);
    {   /* 00826960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826961u, 5u, 0x23947ee8ull, 0x0ull);
    {   /* 00826961 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x826966u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00826966u);
L_00826966: ;
    s3_instruction(c, 0x00826966u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00826966 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082696au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0082696a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082696du, 1u, 0x50ull, 0x0ull);
    {   /* 0082696d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082696eu, 5u, 0xffbdbfaae8ull, 0x0ull);
    {   /* 0082696e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x826973u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00826973u);
    s3_instruction(c, 0x00826973u, 2u, 0xc33bull, 0x0ull);
    {   /* 00826973 CMP EAX,EBX */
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
    s3_instruction(c, 0x00826975u, 1u, 0x59ull, 0x0ull);
    {   /* 00826975 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00826976u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082697e; }  /* 00826976 JGE 0x82697e */
    s3_instruction(c, 0x00826978u, 1u, 0x50ull, 0x0ull);
    {   /* 00826978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826979u, 5u, 0x239466e8ull, 0x0ull);
    {   /* 00826979 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82697eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082697eu);
L_0082697e: ;
    s3_instruction(c, 0x0082697eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082697e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826982u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00826982 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00826985u, 1u, 0x50ull, 0x0ull);
    {   /* 00826985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826986u, 5u, 0xffbdbf92e8ull, 0x0ull);
    {   /* 00826986 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82698bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082698bu);
    s3_instruction(c, 0x0082698bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082698b CMP EAX,EBX */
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
    s3_instruction(c, 0x0082698du, 1u, 0x59ull, 0x0ull);
    {   /* 0082698d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082698eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826996; }  /* 0082698e JGE 0x826996 */
    s3_instruction(c, 0x00826990u, 1u, 0x50ull, 0x0ull);
    {   /* 00826990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826991u, 5u, 0x23944ee8ull, 0x0ull);
    {   /* 00826991 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x826996u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00826996u);
L_00826996: ;
    s3_instruction(c, 0x00826996u, 6u, 0x6009e39ull, 0x0ull);
    {   /* 00826996 CMP dword ptr [ESI + 0x600],EBX */
        uint32_t ad_ = (c->r[6] + 0x600u);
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
    s3_instruction(c, 0x0082699cu, 6u, 0x5fcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5fcu);  /* 0082699c LEA EDI,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x008269a2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008269af; }  /* 008269a2 JE 0x8269af */
    s3_instruction(c, 0x008269a4u, 1u, 0x53ull, 0x0ull);
    {   /* 008269a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008269a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008269a5 MOV ECX,EDI */
    s3_instruction(c, 0x008269a7u, 5u, 0xffc020a4e8ull, 0x0ull);
    {   /* 008269a7 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8269acu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008269acu);
    s3_instruction(c, 0x008269acu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 008269ac MOV dword ptr [EDI + 0x4],EBX */
L_008269af: ;
    s3_instruction(c, 0x008269afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008269af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008269b2u, 6u, 0x70c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x70cu);  /* 008269b2 LEA EAX,dword ptr [ECX + 0x70c] */
    s3_instruction(c, 0x008269b8u, 6u, 0x6209e89ull, 0x0ull);
    wr32((c->r[6] + 0x620u), (uint32_t)(c->r[3]));  /* 008269b8 MOV dword ptr [ESI + 0x620],EBX */
    s3_instruction(c, 0x008269beu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008269be MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008269c0u, 2u, 0xd33bull, 0x0ull);
    {   /* 008269c0 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008269c2u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008269c7; }  /* 008269c2 JLE 0x8269c7 */
    s3_instruction(c, 0x008269c4u, 1u, 0x4aull, 0x0ull);
    {   /* 008269c4 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008269c5u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 008269c5 MOV dword ptr [EAX],EDX */
L_008269c7: ;
    s3_instruction(c, 0x008269c7u, 7u, 0x400000704b983ull, 0x0ull);
    {   /* 008269c7 CMP dword ptr [ECX + 0x704],0x4 */
        uint32_t ad_ = (c->r[1] + 0x704u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008269ceu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008269d5; }  /* 008269ce JNE 0x8269d5 */
    s3_instruction(c, 0x008269d0u, 5u, 0xfffffe36e8ull, 0x0ull);
    {   /* 008269d0 CALL 0x82680b */
        c->r[4] -= 4; wr32(c->r[4], 0x8269d5u);
        CALL_FN(0082680b);
    }
    s3_verify_return(c, 0x008269d5u);
L_008269d5: ;
    s3_instruction(c, 0x008269d5u, 2u, 0x16aull, 0x0ull);
    {   /* 008269d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008269d7u, 1u, 0x58ull, 0x0ull);
    {   /* 008269d7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008269d8: ;
    s3_instruction(c, 0x008269d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008269d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008269dbu, 1u, 0x5full, 0x0ull);
    {   /* 008269db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008269dcu, 1u, 0x5eull, 0x0ull);
    {   /* 008269dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008269ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008269dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008269e4u, 1u, 0x5bull, 0x0ull);
    {   /* 008269e4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008269e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008269e5 LEAVE */
    s3_instruction(c, 0x008269e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008269e6 RET 0x4 */
}
void fn_008269e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008269e9u, 1u, 0x53ull, 0x0ull);
    {   /* 008269e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008269eau, 1u, 0x56ull, 0x0ull);
    {   /* 008269ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008269ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008269eb MOV ESI,ECX */
    s3_instruction(c, 0x008269edu, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 008269ed MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008269f3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008269f3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008269f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008269f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008269f7u, 1u, 0x57ull, 0x0ull);
    {   /* 008269f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008269f8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008269ff; }  /* 008269f8 JE 0x8269ff */
    s3_instruction(c, 0x008269fau, 3u, 0x1f883ull, 0x0ull);
    {   /* 008269fa CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008269fdu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826a1a; }  /* 008269fd JNE 0x826a1a */
L_008269ff: ;
    s3_instruction(c, 0x008269ffu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 008269ff MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00826a03u, 6u, 0x790863bull, 0x0ull);
    {   /* 00826a03 CMP EAX,dword ptr [ESI + 0x790] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x790u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a09u, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00826a1a; }  /* 00826a09 JGE 0x826a1a */
    s3_instruction(c, 0x00826a0bu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00826a0b SHL EAX,0x5 */
    s3_instruction(c, 0x00826a0eu, 7u, 0x714309c39ull, 0x0ull);
    {   /* 00826a0e CMP dword ptr [EAX + ESI*0x1 + 0x714],EBX */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x714u);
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
    s3_instruction(c, 0x00826a15u, 3u, 0x303c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6]);  /* 00826a15 LEA EDI,dword ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x00826a18u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826a1e; }  /* 00826a18 JNE 0x826a1e */
L_00826a1a: ;
    s3_instruction(c, 0x00826a1au, 2u, 0xc033ull, 0x0ull);
    {   /* 00826a1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a1cu, 2u, 0x38ebull, 0x0ull);
    goto L_00826a56;  /* 00826a1c JMP 0x826a56 */
L_00826a1e: ;
    s3_instruction(c, 0x00826a1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00826a1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a1fu, 6u, 0x7288f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x728u);  /* 00826a1f LEA ECX,dword ptr [EDI + 0x728] */
    s3_instruction(c, 0x00826a25u, 5u, 0xffbde7bbe8ull, 0x0ull);
    {   /* 00826a25 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x826a2au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00826a2au);
    s3_instruction(c, 0x00826a2au, 6u, 0x710c781ull, 0x0ull);
    {   /* 00826a2a ADD EDI,0x710 */
        uint32_t a_ = c->r[7], b_ = 0x710u;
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
    s3_instruction(c, 0x00826a30u, 3u, 0x45f39ull, 0x0ull);
    {   /* 00826a30 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00826a33u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826a40; }  /* 00826a33 JE 0x826a40 */
    s3_instruction(c, 0x00826a35u, 1u, 0x53ull, 0x0ull);
    {   /* 00826a35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00826a36 MOV ECX,EDI */
    s3_instruction(c, 0x00826a38u, 5u, 0xffc02013e8ull, 0x0ull);
    {   /* 00826a38 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x826a3du);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00826a3du);
    s3_instruction(c, 0x00826a3du, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00826a3d MOV dword ptr [EDI + 0x4],EBX */
L_00826a40: ;
    s3_instruction(c, 0x00826a40u, 6u, 0x7948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x794u));  /* 00826a40 MOV ECX,dword ptr [ESI + 0x794] */
    s3_instruction(c, 0x00826a46u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00826a46 CMP ECX,EBX */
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
    s3_instruction(c, 0x00826a48u, 6u, 0x794868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x794u);  /* 00826a48 LEA EAX,dword ptr [ESI + 0x794] */
    s3_instruction(c, 0x00826a4eu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00826a53; }  /* 00826a4e JLE 0x826a53 */
    s3_instruction(c, 0x00826a50u, 1u, 0x49ull, 0x0ull);
    {   /* 00826a50 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a51u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00826a51 MOV dword ptr [EAX],ECX */
L_00826a53: ;
    s3_instruction(c, 0x00826a53u, 2u, 0x16aull, 0x0ull);
    {   /* 00826a53 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a55u, 1u, 0x58ull, 0x0ull);
    {   /* 00826a55 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00826a56: ;
    s3_instruction(c, 0x00826a56u, 1u, 0x5full, 0x0ull);
    {   /* 00826a56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00826a57u, 1u, 0x5eull, 0x0ull);
    {   /* 00826a57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826a58u, 1u, 0x5bull, 0x0ull);
    {   /* 00826a58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00826a59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00826a59 RET 0x4 */
}
void fn_00826a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00826a5cu, 6u, 0x5b0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5b0u));  /* 00826a5c MOV EAX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x00826a62u, 1u, 0x57ull, 0x0ull);
    {   /* 00826a62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a63u, 2u, 0xff33ull, 0x0ull);
    {   /* 00826a63 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a65u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826a65 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826a67u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826a6e; }  /* 00826a67 JE 0x826a6e */
    s3_instruction(c, 0x00826a69u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00826a69 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a6cu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826a7c; }  /* 00826a6c JNE 0x826a7c */
L_00826a6e: ;
    s3_instruction(c, 0x00826a6eu, 6u, 0x7b8b939ull, 0x0ull);
    {   /* 00826a6e CMP dword ptr [ECX + 0x7b8],EDI */
        uint32_t ad_ = (c->r[1] + 0x7b8u);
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
    s3_instruction(c, 0x00826a74u, 6u, 0x7b8818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x7b8u);  /* 00826a74 LEA EAX,dword ptr [ECX + 0x7b8] */
    s3_instruction(c, 0x00826a7au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826a80; }  /* 00826a7a JNE 0x826a80 */
L_00826a7c: ;
    s3_instruction(c, 0x00826a7cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00826a7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826a7eu, 1u, 0x5full, 0x0ull);
    {   /* 00826a7e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00826a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00826a7f RET */
L_00826a80: ;
    s3_instruction(c, 0x00826a80u, 7u, 0x200000704b983ull, 0x0ull);
    {   /* 00826a80 CMP dword ptr [ECX + 0x704],0x2 */
        uint32_t ad_ = (c->r[1] + 0x704u);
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
    s3_instruction(c, 0x00826a87u, 1u, 0x56ull, 0x0ull);
    {   /* 00826a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a88u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00826a88 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00826a8au, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826aa5; }  /* 00826a8a JNE 0x826aa5 */
    s3_instruction(c, 0x00826a8cu, 6u, 0x79cb939ull, 0x0ull);
    {   /* 00826a8c CMP dword ptr [ECX + 0x79c],EDI */
        uint32_t ad_ = (c->r[1] + 0x79cu);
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
    s3_instruction(c, 0x00826a92u, 6u, 0x798b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x798u);  /* 00826a92 LEA ESI,dword ptr [ECX + 0x798] */
    s3_instruction(c, 0x00826a98u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826aa5; }  /* 00826a98 JE 0x826aa5 */
    s3_instruction(c, 0x00826a9au, 1u, 0x57ull, 0x0ull);
    {   /* 00826a9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826a9bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00826a9b MOV ECX,ESI */
    s3_instruction(c, 0x00826a9du, 5u, 0xffc01faee8ull, 0x0ull);
    {   /* 00826a9d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x826aa2u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00826aa2u);
    s3_instruction(c, 0x00826aa2u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00826aa2 MOV dword ptr [ESI + 0x4],EDI */
L_00826aa5: ;
    s3_instruction(c, 0x00826aa5u, 2u, 0x16aull, 0x0ull);
    {   /* 00826aa5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826aa7u, 1u, 0x58ull, 0x0ull);
    {   /* 00826aa7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00826aa8u, 1u, 0x5eull, 0x0ull);
    {   /* 00826aa8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826aa9u, 1u, 0x5full, 0x0ull);
    {   /* 00826aa9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00826aaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00826aaa RET */
}
void fn_00826aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00826aabu, 1u, 0x55ull, 0x0ull);
    {   /* 00826aab PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826aacu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00826aac MOV EBP,ESP */
    s3_instruction(c, 0x00826aaeu, 1u, 0x51ull, 0x0ull);
    {   /* 00826aae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826aafu, 1u, 0x51ull, 0x0ull);
    {   /* 00826aaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ab0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00826ab0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826ab3u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00826ab3 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00826ab6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00826ab6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00826ab9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00826ab9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00826abcu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00826abc LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00826abfu, 1u, 0x50ull, 0x0ull);
    {   /* 00826abf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ac0u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00826ac0 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00826ac3u, 5u, 0x6e8ull, 0x0ull);
    {   /* 00826ac3 CALL 0x826ace */
        c->r[4] -= 4; wr32(c->r[4], 0x826ac8u);
        CALL_FN(00826ace);
    }
    s3_verify_return(c, 0x00826ac8u);
    s3_instruction(c, 0x00826ac8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00826ac8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826acau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00826aca LEAVE */
    s3_instruction(c, 0x00826acbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00826acb RET 0x8 */
}
void fn_00826ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00826aceu, 5u, 0xac2bccb8ull, 0x0ull);
    c->r[0] = 0xac2bccu;  /* 00826ace MOV EAX,0xac2bcc */
    s3_instruction(c, 0x00826ad3u, 5u, 0x23a0c0e8ull, 0x0ull);
    {   /* 00826ad3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x826ad8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00826ad8u);
    s3_instruction(c, 0x00826ad8u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00826ad8 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00826adbu, 1u, 0x53ull, 0x0ull);
    {   /* 00826adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826adcu, 1u, 0x56ull, 0x0ull);
    {   /* 00826adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826addu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00826add MOV ESI,ECX */
    s3_instruction(c, 0x00826adfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00826adf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00826ae2u, 1u, 0x57ull, 0x0ull);
    {   /* 00826ae2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ae3u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00826ae3 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00826ae6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00826ae6 MOV ECX,EDI */
    s3_instruction(c, 0x00826ae8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00826ae8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x826aebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826aebu);
    s3_instruction(c, 0x00826aebu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00826aeb MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826aeeu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00826aee MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00826af0u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00826af0 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00826af4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00826af4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00826af7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00826af7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00826af9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00826af9 MOV ECX,EDI */
    s3_instruction(c, 0x00826afbu, 3u, 0x3050ffull, 0x0ull);
    {   /* 00826afb CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x826afeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826afeu);
    s3_instruction(c, 0x00826afeu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00826afe MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00826b01u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00826b01 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00826b05u, 6u, 0x7c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7c4u);  /* 00826b05 LEA ECX,dword ptr [ESI + 0x7c4] */
    s3_instruction(c, 0x00826b0bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00826b0b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00826b0eu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00826b0e MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00826b11u, 5u, 0xc030de8ull, 0x0ull);
    {   /* 00826b11 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x826b16u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00826b16u);
    s3_instruction(c, 0x00826b16u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00826b16 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00826b1cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00826b1c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00826b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00826b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b20u, 5u, 0xffbff1e6e8ull, 0x0ull);
    {   /* 00826b20 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x826b25u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00826b25u);
    s3_instruction(c, 0x00826b25u, 2u, 0xff33ull, 0x0ull);
    {   /* 00826b25 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826b27u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00826b27 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00826b2au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826b35; }  /* 00826b2a JE 0x826b35 */
    s3_instruction(c, 0x00826b2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00826b2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b2du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00826b2d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00826b30u, 5u, 0xffc0210fe8ull, 0x0ull);
    {   /* 00826b30 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x826b35u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00826b35u);
L_00826b35: ;
    s3_instruction(c, 0x00826b35u, 3u, 0x473ffull, 0x0ull);
    {   /* 00826b35 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b38u, 6u, 0x5d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d8u);  /* 00826b38 LEA EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x00826b3eu, 2u, 0x33ffull, 0x0ull);
    {   /* 00826b3e PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b40u, 1u, 0x50ull, 0x0ull);
    {   /* 00826b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b41u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826b41 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826b47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826b47u);
    s3_instruction(c, 0x00826b47u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826b47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826b49u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826ba7; }  /* 00826b49 JE 0x826ba7 */
    s3_instruction(c, 0x00826b4bu, 6u, 0x5cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ccu));  /* 00826b4b MOV EAX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x00826b51u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826b51 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826b53u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826ba7; }  /* 00826b53 JE 0x826ba7 */
    s3_instruction(c, 0x00826b55u, 7u, 0x100000704be83ull, 0x0ull);
    {   /* 00826b55 CMP dword ptr [ESI + 0x704],0x1 */
        uint32_t ad_ = (c->r[6] + 0x704u);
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
    s3_instruction(c, 0x00826b5cu, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826ba7; }  /* 00826b5c JNE 0x826ba7 */
    s3_instruction(c, 0x00826b5eu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00826b5e MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00826b64u, 1u, 0x50ull, 0x0ull);
    {   /* 00826b64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b65u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00826b65 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00826b68u, 1u, 0x50ull, 0x0ull);
    {   /* 00826b68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b69u, 5u, 0xffdaf227e8ull, 0x0ull);
    {   /* 00826b69 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x826b6eu);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x00826b6eu);
    s3_instruction(c, 0x00826b6eu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00826b6e CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00826b71u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00826b71 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00826b74u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826b8c; }  /* 00826b74 JE 0x826b8c */
    s3_instruction(c, 0x00826b76u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00826b76 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826b79u, 1u, 0x57ull, 0x0ull);
    {   /* 00826b79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b7au, 1u, 0x57ull, 0x0ull);
    {   /* 00826b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00826b7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b7cu, 1u, 0x57ull, 0x0ull);
    {   /* 00826b7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b7du, 1u, 0x57ull, 0x0ull);
    {   /* 00826b7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b7eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00826b7e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b81u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00826b81 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b84u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00826b84 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b87u, 5u, 0xcef94e8ull, 0x0ull);
    {   /* 00826b87 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x826b8cu);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00826b8cu);
L_00826b8c: ;
    s3_instruction(c, 0x00826b8cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00826b8c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826b90u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00826b90 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00826b93u, 6u, 0x153840full, 0x0ull);
    if (c->eflags_zf) { goto L_00826cec; }  /* 00826b93 JE 0x826cec */
    s3_instruction(c, 0x00826b99u, 1u, 0x57ull, 0x0ull);
    {   /* 00826b99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826b9au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00826b9a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00826b9du, 5u, 0xffc01eaee8ull, 0x0ull);
    {   /* 00826b9d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x826ba2u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00826ba2u);
    s3_instruction(c, 0x00826ba2u, 5u, 0x145e9ull, 0x0ull);
    goto L_00826cec;  /* 00826ba2 JMP 0x826cec */
L_00826ba7: ;
    s3_instruction(c, 0x00826ba7u, 6u, 0x600868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x600u);  /* 00826ba7 LEA EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x00826badu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00826bad MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00826bb0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00826bb0 MOV dword ptr [EBP + -0x10],EAX */
L_00826bb3: ;
    s3_instruction(c, 0x00826bb3u, 3u, 0x473ffull, 0x0ull);
    {   /* 00826bb3 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826bb6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00826bb6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826bb9u, 2u, 0x33ffull, 0x0ull);
    {   /* 00826bb9 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826bbbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00826bbb ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00826bbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00826bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826bbfu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826bbf CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826bc5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826bc5u);
    s3_instruction(c, 0x00826bc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826bc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826bc7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826bd0; }  /* 00826bc7 JE 0x826bd0 */
    s3_instruction(c, 0x00826bc9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00826bc9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826bccu, 2u, 0x3839ull, 0x0ull);
    {   /* 00826bcc CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00826bceu, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826c15; }  /* 00826bce JNE 0x826c15 */
L_00826bd0: ;
    s3_instruction(c, 0x00826bd0u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00826bd0 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826bd3u, 4u, 0x2cf04583ull, 0x0ull);
    {   /* 00826bd3 ADD dword ptr [EBP + -0x10],0x2c */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2cu;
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
    s3_instruction(c, 0x00826bd7u, 4u, 0x6e87d83ull, 0x0ull);
    {   /* 00826bd7 CMP dword ptr [EBP + -0x18],0x6 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826bdbu, 2u, 0xd67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00826bb3; }  /* 00826bdb JL 0x826bb3 */
    s3_instruction(c, 0x00826bddu, 6u, 0x714868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x714u);  /* 00826bdd LEA EAX,dword ptr [ESI + 0x714] */
    s3_instruction(c, 0x00826be3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00826be3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00826be6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00826be6 MOV dword ptr [EBP + -0x18],EAX */
L_00826be9: ;
    s3_instruction(c, 0x00826be9u, 3u, 0x473ffull, 0x0ull);
    {   /* 00826be9 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826becu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00826bec MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00826befu, 2u, 0x33ffull, 0x0ull);
    {   /* 00826bef PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826bf1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00826bf1 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00826bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00826bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826bf5u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826bf5 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826bfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826bfbu);
    s3_instruction(c, 0x00826bfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00826bfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826bfdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826c06; }  /* 00826bfd JE 0x826c06 */
    s3_instruction(c, 0x00826bffu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00826bff MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00826c02u, 2u, 0x3839ull, 0x0ull);
    {   /* 00826c02 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00826c04u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826c29; }  /* 00826c04 JNE 0x826c29 */
L_00826c06: ;
    s3_instruction(c, 0x00826c06u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00826c06 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826c09u, 4u, 0x20e84583ull, 0x0ull);
    {   /* 00826c09 ADD dword ptr [EBP + -0x18],0x20 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x00826c0du, 4u, 0x4f07d83ull, 0x0ull);
    {   /* 00826c0d CMP dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826c11u, 2u, 0xd67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00826be9; }  /* 00826c11 JL 0x826be9 */
    s3_instruction(c, 0x00826c13u, 2u, 0x28ebull, 0x0ull);
    goto L_00826c3d;  /* 00826c13 JMP 0x826c3d */
L_00826c15: ;
    s3_instruction(c, 0x00826c15u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00826c15 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00826c18u, 1u, 0x57ull, 0x0ull);
    {   /* 00826c18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c19u, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 00826c19 IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x00826c1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c1du, 1u, 0x57ull, 0x0ull);
    {   /* 00826c1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c20u, 7u, 0x60030b4ffull, 0x0ull);
    {   /* 00826c20 PUSH dword ptr [EAX + ESI*0x1 + 0x600] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] + 0x600u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c27u, 2u, 0x3aebull, 0x0ull);
    goto L_00826c63;  /* 00826c27 JMP 0x826c63 */
L_00826c29: ;
    s3_instruction(c, 0x00826c29u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00826c29 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00826c2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c2du, 1u, 0x57ull, 0x0ull);
    {   /* 00826c2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c2fu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c30u, 1u, 0x57ull, 0x0ull);
    {   /* 00826c30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c31u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00826c31 SHL EAX,0x5 */
    s3_instruction(c, 0x00826c34u, 7u, 0x71430b4ffull, 0x0ull);
    {   /* 00826c34 PUSH dword ptr [EAX + ESI*0x1 + 0x714] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] + 0x714u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c3bu, 2u, 0x26ebull, 0x0ull);
    goto L_00826c63;  /* 00826c3b JMP 0x826c63 */
L_00826c3d: ;
    s3_instruction(c, 0x00826c3du, 3u, 0x473ffull, 0x0ull);
    {   /* 00826c3d PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c40u, 6u, 0x7a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7a0u);  /* 00826c40 LEA EAX,dword ptr [ESI + 0x7a0] */
    s3_instruction(c, 0x00826c46u, 2u, 0x33ffull, 0x0ull);
    {   /* 00826c46 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c48u, 1u, 0x50ull, 0x0ull);
    {   /* 00826c48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c49u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826c49 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826c4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826c4fu);
    s3_instruction(c, 0x00826c4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00826c4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826c51u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826c73; }  /* 00826c51 JE 0x826c73 */
    s3_instruction(c, 0x00826c53u, 6u, 0x79c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x79cu));  /* 00826c53 MOV EAX,dword ptr [ESI + 0x79c] */
    s3_instruction(c, 0x00826c59u, 2u, 0xc73bull, 0x0ull);
    {   /* 00826c59 CMP EAX,EDI */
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
    s3_instruction(c, 0x00826c5bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826c73; }  /* 00826c5b JE 0x826c73 */
    s3_instruction(c, 0x00826c5du, 1u, 0x57ull, 0x0ull);
    {   /* 00826c5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c60u, 1u, 0x57ull, 0x0ull);
    {   /* 00826c60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c61u, 1u, 0x57ull, 0x0ull);
    {   /* 00826c61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00826c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00826c63: ;
    s3_instruction(c, 0x00826c63u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00826c63 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c66u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00826c66 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826c69u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00826c69 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c6cu, 5u, 0xceeafe8ull, 0x0ull);
    {   /* 00826c6c CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x826c71u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x00826c71u);
    s3_instruction(c, 0x00826c71u, 2u, 0x79ebull, 0x0ull);
    goto L_00826cec;  /* 00826c71 JMP 0x826cec */
L_00826c73: ;
    s3_instruction(c, 0x00826c73u, 3u, 0x473ffull, 0x0ull);
    {   /* 00826c73 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c76u, 6u, 0xcd8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcd8u);  /* 00826c76 LEA EDI,dword ptr [ESI + 0xcd8] */
    s3_instruction(c, 0x00826c7cu, 2u, 0x33ffull, 0x0ull);
    {   /* 00826c7c PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00826c7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c7fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826c7f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826c85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826c85u);
    s3_instruction(c, 0x00826c85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826c85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826c87u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826ca6; }  /* 00826c87 JE 0x826ca6 */
    s3_instruction(c, 0x00826c89u, 7u, 0x300000704be83ull, 0x0ull);
    {   /* 00826c89 CMP dword ptr [ESI + 0x704],0x3 */
        uint32_t ad_ = (c->r[6] + 0x704u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826c90u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826ca6; }  /* 00826c90 JNE 0x826ca6 */
    s3_instruction(c, 0x00826c92u, 2u, 0x16aull, 0x0ull);
    {   /* 00826c92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c94u, 5u, 0xc868ull, 0x0ull);
    {   /* 00826c94 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c99u, 1u, 0x51ull, 0x0ull);
    {   /* 00826c99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826c9au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00826c9a MOV EAX,ESP */
    s3_instruction(c, 0x00826c9cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00826c9c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00826c9fu, 5u, 0x2f868ull, 0x0ull);
    {   /* 00826c9f PUSH 0x2f8 */
        uint32_t v_ = 0x2f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ca4u, 2u, 0x2bebull, 0x0ull);
    goto L_00826cd1;  /* 00826ca4 JMP 0x826cd1 */
L_00826ca6: ;
    s3_instruction(c, 0x00826ca6u, 3u, 0x473ffull, 0x0ull);
    {   /* 00826ca6 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ca9u, 2u, 0x33ffull, 0x0ull);
    {   /* 00826ca9 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cabu, 1u, 0x57ull, 0x0ull);
    {   /* 00826cab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cacu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00826cac CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x826cb2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00826cb2u);
    s3_instruction(c, 0x00826cb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00826cb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826cb4u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00826cec; }  /* 00826cb4 JE 0x826cec */
    s3_instruction(c, 0x00826cb6u, 7u, 0x400000704be83ull, 0x0ull);
    {   /* 00826cb6 CMP dword ptr [ESI + 0x704],0x4 */
        uint32_t ad_ = (c->r[6] + 0x704u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826cbdu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00826cec; }  /* 00826cbd JNE 0x826cec */
    s3_instruction(c, 0x00826cbfu, 2u, 0x16aull, 0x0ull);
    {   /* 00826cbf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cc1u, 5u, 0xc868ull, 0x0ull);
    {   /* 00826cc1 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cc6u, 1u, 0x51ull, 0x0ull);
    {   /* 00826cc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cc7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00826cc7 MOV EAX,ESP */
    s3_instruction(c, 0x00826cc9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00826cc9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00826cccu, 5u, 0x2f968ull, 0x0ull);
    {   /* 00826ccc PUSH 0x2f9 */
        uint32_t v_ = 0x2f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00826cd1: ;
    s3_instruction(c, 0x00826cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00826cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826cd2u, 5u, 0xfff77b2ee8ull, 0x0ull);
    {   /* 00826cd2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x826cd7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00826cd7u);
    s3_instruction(c, 0x00826cd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00826cd7 MOV ECX,EAX */
    s3_instruction(c, 0x00826cd9u, 5u, 0xffbdf777e8ull, 0x0ull);
    {   /* 00826cd9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x826cdeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00826cdeu);
    s3_instruction(c, 0x00826cdeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00826cde PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ce1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00826ce1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00826ce4u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00826ce4 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00826ce7u, 5u, 0xc033ce8ull, 0x0ull);
    {   /* 00826ce7 CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x826cecu);
        CALL_FN(008e7028);
    }
    s3_verify_return(c, 0x00826cecu);
L_00826cec: ;
    s3_instruction(c, 0x00826cecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00826cec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00826cefu, 1u, 0x5full, 0x0ull);
    {   /* 00826cef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00826cf0u, 1u, 0x5eull, 0x0ull);
    {   /* 00826cf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00826cf1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00826cf1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00826cf8u, 1u, 0x5bull, 0x0ull);
    {   /* 00826cf8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00826cf9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00826cf9 LEAVE */
    s3_instruction(c, 0x00826cfau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00826cfa RET 0x4 */
}
void fn_00826cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00826cfdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00826cfd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00826cffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00826cff RET 0x4 */
}
void fn_00827762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827762u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00827762 CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00827767u, 1u, 0x56ull, 0x0ull);
    {   /* 00827767 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827768u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00827768 MOV ESI,ECX */
    s3_instruction(c, 0x0082776au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827776; }  /* 0082776a JE 0x827776 */
    s3_instruction(c, 0x0082776cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0082776c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827771u, 5u, 0x23866ee8ull, 0x0ull);
    {   /* 00827771 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x827776u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00827776u);
L_00827776: ;
    s3_instruction(c, 0x00827776u, 2u, 0x6aull, 0x0ull);
    {   /* 00827776 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827778u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00827778 MOV ECX,ESI */
    s3_instruction(c, 0x0082777au, 5u, 0xffbdda66e8ull, 0x0ull);
    {   /* 0082777a CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82777fu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0082777fu);
    s3_instruction(c, 0x0082777fu, 1u, 0x5eull, 0x0ull);
    {   /* 0082777f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00827780u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00827780 RET 0x4 */
}
