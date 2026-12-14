#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00792ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00792ae1u, 1u, 0x55ull, 0x0ull);
    {   /* 00792ae1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792ae2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00792ae2 MOV EBP,ESP */
    s3_instruction(c, 0x00792ae4u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00792ae4 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00792ae7u, 1u, 0x53ull, 0x0ull);
    {   /* 00792ae7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792ae8u, 1u, 0x56ull, 0x0ull);
    {   /* 00792ae8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792ae9u, 6u, 0x80b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x80u);  /* 00792ae9 LEA ESI,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00792aefu, 1u, 0x57ull, 0x0ull);
    {   /* 00792aef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792af0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792af0 MOV ECX,ESI */
    s3_instruction(c, 0x00792af2u, 5u, 0xffc83af5e8ull, 0x0ull);
    {   /* 00792af2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x792af7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00792af7u);
    s3_instruction(c, 0x00792af7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792af7 MOV ECX,ESI */
    s3_instruction(c, 0x00792af9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00792af9 MOV EBX,EAX */
    s3_instruction(c, 0x00792afbu, 5u, 0xffc83aece8ull, 0x0ull);
    {   /* 00792afb CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x792b00u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00792b00u);
    s3_instruction(c, 0x00792b00u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00792b00 MOV EDI,EAX */
    s3_instruction(c, 0x00792b02u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00792b02 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00792b05u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00792b05 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00792b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00792b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792b0au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00792b0a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00792b0du, 5u, 0x989680beull, 0x0ull);
    c->r[6] = 0x989680u;  /* 00792b0d MOV ESI,0x989680 */
    s3_instruction(c, 0x00792b12u, 2u, 0x657eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00792b79; }  /* 00792b12 JLE 0x792b79 */
    s3_instruction(c, 0x00792b14u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 00792b14 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00792b17u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00792b17 FLD ST0 */
    s3_instruction(c, 0x00792b19u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00792b19 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792b1fu, 3u, 0xf85dddull, 0x0ull);
    {   /* 00792b1f FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b22u, 6u, 0xaf82c80ddcull, 0x0ull);
    {   /* 00792b22 FMUL double ptr [0xaf82c8] */
        double v_ = rdf64(0xaf82c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792b28u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 00792b28 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792b2bu, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 00792b2b FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792b2eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792b2e FNSTSW AX */
    s3_instruction(c, 0x00792b30u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792b30 SAHF */
    s3_instruction(c, 0x00792b31u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00792b49; }  /* 00792b31 JBE 0x792b49 */
    s3_instruction(c, 0x00792b33u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00792b33 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792b36u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00792b36 FSTP ST0 */
    s3_instruction(c, 0x00792b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00792b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792b39u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00792b39 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792b3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00792b3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792b3du, 5u, 0x1ac8e8ull, 0x0ull);
    {   /* 00792b3d CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x792b42u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x00792b42u);
    s3_instruction(c, 0x00792b42u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 00792b42 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792b45u, 1u, 0x59ull, 0x0ull);
    {   /* 00792b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792b46u, 1u, 0x59ull, 0x0ull);
    {   /* 00792b46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792b47u, 2u, 0x8ebull, 0x0ull);
    goto L_00792b51;  /* 00792b47 JMP 0x792b51 */
L_00792b49: ;
    s3_instruction(c, 0x00792b49u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 00792b49 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792b4cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792b4c FNSTSW AX */
    s3_instruction(c, 0x00792b4eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792b4e SAHF */
    s3_instruction(c, 0x00792b4fu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00792b7b; }  /* 00792b4f JE 0x792b7b */
L_00792b51: ;
    s3_instruction(c, 0x00792b51u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792b51 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792b53u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792b53 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792b56u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00792b56 MOV EAX,EDI */
    s3_instruction(c, 0x00792b58u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 00792b58 FSUB ST1 */
    s3_instruction(c, 0x00792b5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792b5a MOV ECX,ESI */
    s3_instruction(c, 0x00792b5cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x792b5cu);  /* 00792b5c DIV ECX */
    s3_instruction(c, 0x00792b5eu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00792b5e AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792b62u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00792b62 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00792b65u, 3u, 0xe86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe8u)));  /* 00792b65 FILD qword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792b68u, 2u, 0xc9deull, 0x0ull);
    {   /* 00792b68 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b6au, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 00792b6a FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792b70u, 2u, 0xc1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 00792b70 FADD ST1 */
    s3_instruction(c, 0x00792b72u, 3u, 0xe85dddull, 0x0ull);
    {   /* 00792b72 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b75u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00792b75 FSTP ST0 */
    s3_instruction(c, 0x00792b77u, 2u, 0x5ebull, 0x0ull);
    goto L_00792b7e;  /* 00792b77 JMP 0x792b7e */
L_00792b79: ;
    s3_instruction(c, 0x00792b79u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00792b79 FLDZ */
L_00792b7b: ;
    s3_instruction(c, 0x00792b7bu, 3u, 0xe85dddull, 0x0ull);
    {   /* 00792b7b FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
L_00792b7e: ;
    s3_instruction(c, 0x00792b7eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00792b7e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00792b81u, 3u, 0x2447dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x24u)));  /* 00792b81 FILD dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00792b84u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00792b84 FLD ST0 */
    s3_instruction(c, 0x00792b86u, 6u, 0xaf12100ddcull, 0x0ull);
    {   /* 00792b86 FMUL double ptr [0xaf1210] */
        double v_ = rdf64(0xaf1210u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792b8cu, 3u, 0xf85dddull, 0x0ull);
    {   /* 00792b8c FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b8fu, 6u, 0xaf0d400ddcull, 0x0ull);
    {   /* 00792b8f FMUL double ptr [0xaf0d40] */
        double v_ = rdf64(0xaf0d40u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792b95u, 3u, 0xf05dddull, 0x0ull);
    {   /* 00792b95 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b98u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792b98 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792b9bu, 3u, 0xf05ddcull, 0x0ull);
    {   /* 00792b9b FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792b9eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792b9e FNSTSW AX */
    s3_instruction(c, 0x00792ba0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792ba0 SAHF */
    s3_instruction(c, 0x00792ba1u, 2u, 0x4e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00792bf1; }  /* 00792ba1 JBE 0x792bf1 */
    s3_instruction(c, 0x00792ba3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00792ba3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 00792ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792ba7u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00792ba7 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792baau, 1u, 0x50ull, 0x0ull);
    {   /* 00792baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792babu, 5u, 0x1a5ae8ull, 0x0ull);
    {   /* 00792bab CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x792bb0u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x00792bb0u);
    s3_instruction(c, 0x00792bb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00792bb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792bb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00792bb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00792bb2: ;
    s3_instruction(c, 0x00792bb2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792bb2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792bb4u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 00792bb4 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792bb7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00792bb7 MOV EAX,EBX */
    s3_instruction(c, 0x00792bb9u, 3u, 0xf865dcull, 0x0ull);
    {   /* 00792bb9 FSUB double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00792bbcu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x792bbcu);  /* 00792bbc DIV ESI */
    s3_instruction(c, 0x00792bbeu, 4u, 0xf46583ull, 0x0ull);
    {   /* 00792bbe AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792bc2u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00792bc2 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00792bc5u, 3u, 0xf06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xfffffff0u)));  /* 00792bc5 FILD qword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792bc8u, 2u, 0xc9deull, 0x0ull);
    {   /* 00792bc8 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792bcau, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 00792bca FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792bd0u, 3u, 0xf845dcull, 0x0ull);
    {   /* 00792bd0 FADD double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
L_00792bd3: ;
    s3_instruction(c, 0x00792bd3u, 6u, 0xaf29e005dcull, 0x0ull);
    {   /* 00792bd3 FADD double ptr [0xaf29e0] */
        double v_ = rdf64(0xaf29e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00792bd9u, 3u, 0x244fdaull, 0x0ull);
    {   /* 00792bd9 FIMUL dword ptr [EDI + 0x24] */
        double v_ = (double)(int32_t)rd32((c->r[7] + 0x24u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792bdcu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 00792bdc FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792be2u, 3u, 0xe865dcull, 0x0ull);
    {   /* 00792be2 FSUB double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00792be5u, 5u, 0x2cf42ee8ull, 0x0ull);
    {   /* 00792be5 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x792beau);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00792beau);
    s3_instruction(c, 0x00792beau, 1u, 0x5full, 0x0ull);
    {   /* 00792bea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792bebu, 1u, 0x5eull, 0x0ull);
    {   /* 00792beb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00792becu, 1u, 0x5bull, 0x0ull);
    {   /* 00792bec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00792bedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00792bed LEAVE */
    s3_instruction(c, 0x00792beeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00792bee RET 0x8 */
L_00792bf1: ;
    s3_instruction(c, 0x00792bf1u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792bf1 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792bf4u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 00792bf4 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792bf7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792bf7 FNSTSW AX */
    s3_instruction(c, 0x00792bf9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792bf9 SAHF */
    s3_instruction(c, 0x00792bfau, 2u, 0xb675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00792bb2; }  /* 00792bfa JNE 0x792bb2 */
    s3_instruction(c, 0x00792bfcu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792bfc FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792bffu, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00792bd3;  /* 00792bff JMP 0x792bd3 */
}
void fn_00792c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00792c01u, 1u, 0x55ull, 0x0ull);
    {   /* 00792c01 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c02u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00792c02 MOV EBP,ESP */
    s3_instruction(c, 0x00792c04u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00792c04 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00792c07u, 1u, 0x53ull, 0x0ull);
    {   /* 00792c07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c08u, 1u, 0x56ull, 0x0ull);
    {   /* 00792c08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c09u, 6u, 0x80b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x80u);  /* 00792c09 LEA ESI,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00792c0fu, 1u, 0x57ull, 0x0ull);
    {   /* 00792c0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792c10 MOV ECX,ESI */
    s3_instruction(c, 0x00792c12u, 5u, 0xffc839d5e8ull, 0x0ull);
    {   /* 00792c12 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x792c17u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00792c17u);
    s3_instruction(c, 0x00792c17u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792c17 MOV ECX,ESI */
    s3_instruction(c, 0x00792c19u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00792c19 MOV EBX,EAX */
    s3_instruction(c, 0x00792c1bu, 5u, 0xffc839cce8ull, 0x0ull);
    {   /* 00792c1b CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x792c20u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00792c20u);
    s3_instruction(c, 0x00792c20u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00792c20 MOV EDI,EAX */
    s3_instruction(c, 0x00792c22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00792c22 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00792c25u, 3u, 0x54408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x54u));  /* 00792c25 MOV EAX,dword ptr [EAX + 0x54] */
    s3_instruction(c, 0x00792c28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00792c28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792c2au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00792c2a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00792c2du, 5u, 0x989680beull, 0x0ull);
    c->r[6] = 0x989680u;  /* 00792c2d MOV ESI,0x989680 */
    s3_instruction(c, 0x00792c32u, 2u, 0x657eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00792c99; }  /* 00792c32 JLE 0x792c99 */
    s3_instruction(c, 0x00792c34u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 00792c34 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00792c37u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00792c37 FLD ST0 */
    s3_instruction(c, 0x00792c39u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00792c39 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792c3fu, 3u, 0xf85dddull, 0x0ull);
    {   /* 00792c3f FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792c42u, 6u, 0xaf82c80ddcull, 0x0ull);
    {   /* 00792c42 FMUL double ptr [0xaf82c8] */
        double v_ = rdf64(0xaf82c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792c48u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 00792c48 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792c4bu, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 00792c4b FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792c4eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792c4e FNSTSW AX */
    s3_instruction(c, 0x00792c50u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792c50 SAHF */
    s3_instruction(c, 0x00792c51u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00792c69; }  /* 00792c51 JBE 0x792c69 */
    s3_instruction(c, 0x00792c53u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00792c53 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792c56u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00792c56 FSTP ST0 */
    s3_instruction(c, 0x00792c58u, 1u, 0x50ull, 0x0ull);
    {   /* 00792c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c59u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00792c59 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00792c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792c5du, 5u, 0x19a8e8ull, 0x0ull);
    {   /* 00792c5d CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x792c62u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x00792c62u);
    s3_instruction(c, 0x00792c62u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 00792c62 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792c65u, 1u, 0x59ull, 0x0ull);
    {   /* 00792c65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792c66u, 1u, 0x59ull, 0x0ull);
    {   /* 00792c66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792c67u, 2u, 0x8ebull, 0x0ull);
    goto L_00792c71;  /* 00792c67 JMP 0x792c71 */
L_00792c69: ;
    s3_instruction(c, 0x00792c69u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 00792c69 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792c6cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792c6c FNSTSW AX */
    s3_instruction(c, 0x00792c6eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792c6e SAHF */
    s3_instruction(c, 0x00792c6fu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00792c9b; }  /* 00792c6f JE 0x792c9b */
L_00792c71: ;
    s3_instruction(c, 0x00792c71u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792c71 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792c73u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792c73 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792c76u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00792c76 MOV EAX,EDI */
    s3_instruction(c, 0x00792c78u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 00792c78 FSUB ST1 */
    s3_instruction(c, 0x00792c7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00792c7a MOV ECX,ESI */
    s3_instruction(c, 0x00792c7cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x792c7cu);  /* 00792c7c DIV ECX */
    s3_instruction(c, 0x00792c7eu, 4u, 0xec6583ull, 0x0ull);
    {   /* 00792c7e AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792c82u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00792c82 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00792c85u, 3u, 0xe86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe8u)));  /* 00792c85 FILD qword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00792c88u, 2u, 0xc9deull, 0x0ull);
    {   /* 00792c88 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792c8au, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 00792c8a FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792c90u, 2u, 0xc1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 00792c90 FADD ST1 */
    s3_instruction(c, 0x00792c92u, 3u, 0xe85dddull, 0x0ull);
    {   /* 00792c92 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792c95u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00792c95 FSTP ST0 */
    s3_instruction(c, 0x00792c97u, 2u, 0x5ebull, 0x0ull);
    goto L_00792c9e;  /* 00792c97 JMP 0x792c9e */
L_00792c99: ;
    s3_instruction(c, 0x00792c99u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00792c99 FLDZ */
L_00792c9b: ;
    s3_instruction(c, 0x00792c9bu, 3u, 0xe85dddull, 0x0ull);
    {   /* 00792c9b FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
L_00792c9e: ;
    s3_instruction(c, 0x00792c9eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00792c9e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00792ca1u, 3u, 0x4447dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x44u)));  /* 00792ca1 FILD dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x00792ca4u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00792ca4 FLD ST0 */
    s3_instruction(c, 0x00792ca6u, 6u, 0xaf0d400ddcull, 0x0ull);
    {   /* 00792ca6 FMUL double ptr [0xaf0d40] */
        double v_ = rdf64(0xaf0d40u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792cacu, 3u, 0xf85dddull, 0x0ull);
    {   /* 00792cac FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792cafu, 6u, 0xafe9180ddcull, 0x0ull);
    {   /* 00792caf FMUL double ptr [0xafe918] */
        double v_ = rdf64(0xafe918u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792cb5u, 3u, 0xf05dddull, 0x0ull);
    {   /* 00792cb5 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00792cb8u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792cb8 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792cbbu, 3u, 0xf05ddcull, 0x0ull);
    {   /* 00792cbb FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792cbeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792cbe FNSTSW AX */
    s3_instruction(c, 0x00792cc0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792cc0 SAHF */
    s3_instruction(c, 0x00792cc1u, 2u, 0x4e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00792d11; }  /* 00792cc1 JBE 0x792d11 */
    s3_instruction(c, 0x00792cc3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00792cc3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792cc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00792cc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792cc7u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00792cc7 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792ccau, 1u, 0x50ull, 0x0ull);
    {   /* 00792cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792ccbu, 5u, 0x193ae8ull, 0x0ull);
    {   /* 00792ccb CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x792cd0u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x00792cd0u);
    s3_instruction(c, 0x00792cd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00792cd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792cd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00792cd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00792cd2: ;
    s3_instruction(c, 0x00792cd2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792cd2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792cd4u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 00792cd4 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792cd7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00792cd7 MOV EAX,EBX */
    s3_instruction(c, 0x00792cd9u, 3u, 0xf865dcull, 0x0ull);
    {   /* 00792cd9 FSUB double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00792cdcu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x792cdcu);  /* 00792cdc DIV ESI */
    s3_instruction(c, 0x00792cdeu, 4u, 0xf46583ull, 0x0ull);
    {   /* 00792cde AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792ce2u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00792ce2 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00792ce5u, 3u, 0xf06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xfffffff0u)));  /* 00792ce5 FILD qword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00792ce8u, 2u, 0xc9deull, 0x0ull);
    {   /* 00792ce8 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792ceau, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 00792cea FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792cf0u, 3u, 0xf845dcull, 0x0ull);
    {   /* 00792cf0 FADD double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
L_00792cf3: ;
    s3_instruction(c, 0x00792cf3u, 6u, 0xaf29e005dcull, 0x0ull);
    {   /* 00792cf3 FADD double ptr [0xaf29e0] */
        double v_ = rdf64(0xaf29e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00792cf9u, 3u, 0x444fdaull, 0x0ull);
    {   /* 00792cf9 FIMUL dword ptr [EDI + 0x44] */
        double v_ = (double)(int32_t)rd32((c->r[7] + 0x44u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792cfcu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 00792cfc FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792d02u, 3u, 0xe865dcull, 0x0ull);
    {   /* 00792d02 FSUB double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00792d05u, 5u, 0x2cf30ee8ull, 0x0ull);
    {   /* 00792d05 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x792d0au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00792d0au);
    s3_instruction(c, 0x00792d0au, 1u, 0x5full, 0x0ull);
    {   /* 00792d0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792d0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00792d0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00792d0cu, 1u, 0x5bull, 0x0ull);
    {   /* 00792d0c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00792d0du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00792d0d LEAVE */
    s3_instruction(c, 0x00792d0eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00792d0e RET 0x8 */
L_00792d11: ;
    s3_instruction(c, 0x00792d11u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792d11 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792d14u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 00792d14 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00792d17u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00792d17 FNSTSW AX */
    s3_instruction(c, 0x00792d19u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00792d19 SAHF */
    s3_instruction(c, 0x00792d1au, 2u, 0xb675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00792cd2; }  /* 00792d1a JNE 0x792cd2 */
    s3_instruction(c, 0x00792d1cu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00792d1c FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00792d1fu, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00792cf3;  /* 00792d1f JMP 0x792cf3 */
}
void fn_00793687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793687u, 1u, 0x55ull, 0x0ull);
    {   /* 00793687 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793688u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00793688 MOV EBP,ESP */
    s3_instruction(c, 0x0079368au, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0079368a SUB ESP,0x18 */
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
    s3_instruction(c, 0x0079368du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079368d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793690u, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 00793690 MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00793693u, 3u, 0x245003ull, 0x0ull);
    {   /* 00793693 ADD EDX,dword ptr [EAX + 0x24] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793696u, 1u, 0x56ull, 0x0ull);
    {   /* 00793696 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793697u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00793697 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x0079369du, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0079369d MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x007936a0u, 5u, 0xffc82f47e8ull, 0x0ull);
    {   /* 007936a0 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7936a5u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007936a5u);
    s3_instruction(c, 0x007936a5u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 007936a5 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007936a8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007936a8 MOV ESI,EAX */
    s3_instruction(c, 0x007936aau, 3u, 0xf055ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));  /* 007936aa FST double ptr [EBP + -0x10] */
    s3_instruction(c, 0x007936adu, 6u, 0xafe3800ddcull, 0x0ull);
    {   /* 007936ad FMUL double ptr [0xafe380] */
        double v_ = rdf64(0xafe380u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007936b3u, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 007936b3 FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x007936b6u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 007936b6 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x007936b9u, 6u, 0xaf12100ddcull, 0x0ull);
    {   /* 007936b9 FMUL double ptr [0xaf1210] */
        double v_ = rdf64(0xaf1210u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007936bfu, 3u, 0xf85dddull, 0x0ull);
    {   /* 007936bf FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007936c2u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 007936c2 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x007936c5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 007936c5 FNSTSW AX */
    s3_instruction(c, 0x007936c7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 007936c7 SAHF */
    s3_instruction(c, 0x007936c8u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007936e0; }  /* 007936c8 JBE 0x7936e0 */
    s3_instruction(c, 0x007936cau, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 007936ca LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007936cdu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 007936cd FSTP ST0 */
    s3_instruction(c, 0x007936cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007936cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007936d0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007936d0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007936d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007936d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007936d4u, 5u, 0xf31e8ull, 0x0ull);
    {   /* 007936d4 CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x7936d9u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x007936d9u);
    s3_instruction(c, 0x007936d9u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 007936d9 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x007936dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007936dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007936ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007936dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007936deu, 2u, 0x8ebull, 0x0ull);
    goto L_007936e8;  /* 007936de JMP 0x7936e8 */
L_007936e0: ;
    s3_instruction(c, 0x007936e0u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 007936e0 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x007936e3u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 007936e3 FNSTSW AX */
    s3_instruction(c, 0x007936e5u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 007936e5 SAHF */
    s3_instruction(c, 0x007936e6u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079370c; }  /* 007936e6 JE 0x79370c */
L_007936e8: ;
    s3_instruction(c, 0x007936e8u, 2u, 0xd233ull, 0x0ull);
    {   /* 007936e8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007936eau, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 007936ea FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x007936edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007936ed MOV EAX,ESI */
    s3_instruction(c, 0x007936efu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 007936ef FSUB ST1 */
    s3_instruction(c, 0x007936f1u, 5u, 0x989680b9ull, 0x0ull);
    c->r[1] = 0x989680u;  /* 007936f1 MOV ECX,0x989680 */
    s3_instruction(c, 0x007936f6u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x7936f6u);  /* 007936f6 DIV ECX */
    s3_instruction(c, 0x007936f8u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007936f8 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007936fcu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 007936fc MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x007936ffu, 3u, 0xe86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe8u)));  /* 007936ff FILD qword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00793702u, 2u, 0xc9deull, 0x0ull);
    {   /* 00793702 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x00793704u, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 00793704 FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0079370au, 2u, 0xc1deull, 0x0ull);
    {   /* 0079370a FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
L_0079370c: ;
    s3_instruction(c, 0x0079370cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0079370c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079370fu, 3u, 0x46c083ull, 0x0ull);
    {   /* 0079370f ADD EAX,0x46 */
        uint32_t a_ = c->r[0], b_ = 0x46u;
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
    s3_instruction(c, 0x00793712u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00793712 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00793715u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00793715 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793718u, 6u, 0xafe9a03ddcull, 0x0ull);
    {   /* 00793718 FDIVR double ptr [0xafe9a0] */
        double v_ = rdf64(0xafe9a0u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x0079371eu, 3u, 0xf04ddcull, 0x0ull);
    {   /* 0079371e FMUL double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00793721u, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 00793721 FMUL ST1 */
    s3_instruction(c, 0x00793723u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 00793723 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00793729u, 5u, 0x2ce8eae8ull, 0x0ull);
    {   /* 00793729 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x79372eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0079372eu);
    s3_instruction(c, 0x0079372eu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0079372e FSTP ST0 */
    s3_instruction(c, 0x00793730u, 1u, 0x5eull, 0x0ull);
    {   /* 00793730 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793731u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00793731 LEAVE */
    s3_instruction(c, 0x00793732u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00793732 RET 0x8 */
}
void fn_00793735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793735u, 1u, 0x55ull, 0x0ull);
    {   /* 00793735 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793736u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00793736 MOV EBP,ESP */
    s3_instruction(c, 0x00793738u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00793738 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0079373bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079373b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079373eu, 3u, 0x48508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x48u));  /* 0079373e MOV EDX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00793741u, 3u, 0x445003ull, 0x0ull);
    {   /* 00793741 ADD EDX,dword ptr [EAX + 0x44] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x44u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793744u, 1u, 0x56ull, 0x0ull);
    {   /* 00793744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793745u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00793745 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x0079374bu, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0079374b MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0079374eu, 5u, 0xffc82e99e8ull, 0x0ull);
    {   /* 0079374e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x793753u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00793753u);
    s3_instruction(c, 0x00793753u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00793753 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793756u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00793756 MOV ESI,EAX */
    s3_instruction(c, 0x00793758u, 3u, 0xf055ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));  /* 00793758 FST double ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079375bu, 6u, 0xafe3800ddcull, 0x0ull);
    {   /* 0079375b FMUL double ptr [0xafe380] */
        double v_ = rdf64(0xafe380u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00793761u, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 00793761 FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x00793764u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 00793764 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x00793767u, 6u, 0xaf0d400ddcull, 0x0ull);
    {   /* 00793767 FMUL double ptr [0xaf0d40] */
        double v_ = rdf64(0xaf0d40u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0079376du, 3u, 0xf85dddull, 0x0ull);
    {   /* 0079376d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00793770u, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 00793770 FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00793773u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00793773 FNSTSW AX */
    s3_instruction(c, 0x00793775u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00793775 SAHF */
    s3_instruction(c, 0x00793776u, 2u, 0x1676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0079378e; }  /* 00793776 JBE 0x79378e */
    s3_instruction(c, 0x00793778u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00793778 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079377bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0079377b FSTP ST0 */
    s3_instruction(c, 0x0079377du, 1u, 0x50ull, 0x0ull);
    {   /* 0079377d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079377eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0079377e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00793781u, 1u, 0x50ull, 0x0ull);
    {   /* 00793781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793782u, 5u, 0xe83e8ull, 0x0ull);
    {   /* 00793782 CALL 0x79460a */
        c->r[4] -= 4; wr32(c->r[4], 0x793787u);
        recomp_call(c, 0x79460au);
    }
    s3_verify_return(c, 0x00793787u);
    s3_instruction(c, 0x00793787u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 00793787 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079378au, 1u, 0x59ull, 0x0ull);
    {   /* 0079378a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079378bu, 1u, 0x59ull, 0x0ull);
    {   /* 0079378b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079378cu, 2u, 0x8ebull, 0x0ull);
    goto L_00793796;  /* 0079378c JMP 0x793796 */
L_0079378e: ;
    s3_instruction(c, 0x0079378eu, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 0079378e FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00793791u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00793791 FNSTSW AX */
    s3_instruction(c, 0x00793793u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00793793 SAHF */
    s3_instruction(c, 0x00793794u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007937ba; }  /* 00793794 JE 0x7937ba */
L_00793796: ;
    s3_instruction(c, 0x00793796u, 2u, 0xd233ull, 0x0ull);
    {   /* 00793796 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793798u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00793798 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079379bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079379b MOV EAX,ESI */
    s3_instruction(c, 0x0079379du, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0079379d FSUB ST1 */
    s3_instruction(c, 0x0079379fu, 5u, 0x989680b9ull, 0x0ull);
    c->r[1] = 0x989680u;  /* 0079379f MOV ECX,0x989680 */
    s3_instruction(c, 0x007937a4u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x7937a4u);  /* 007937a4 DIV ECX */
    s3_instruction(c, 0x007937a6u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007937a6 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007937aau, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 007937aa MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x007937adu, 3u, 0xe86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe8u)));  /* 007937ad FILD qword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007937b0u, 2u, 0xc9deull, 0x0ull);
    {   /* 007937b0 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x007937b2u, 6u, 0xafe8a80ddcull, 0x0ull);
    {   /* 007937b2 FMUL double ptr [0xafe8a8] */
        double v_ = rdf64(0xafe8a8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007937b8u, 2u, 0xc1deull, 0x0ull);
    {   /* 007937b8 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
L_007937ba: ;
    s3_instruction(c, 0x007937bau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007937ba MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007937bdu, 3u, 0x46c083ull, 0x0ull);
    {   /* 007937bd ADD EAX,0x46 */
        uint32_t a_ = c->r[0], b_ = 0x46u;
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
    s3_instruction(c, 0x007937c0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007937c0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007937c3u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 007937c3 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007937c6u, 6u, 0xafe9a03ddcull, 0x0ull);
    {   /* 007937c6 FDIVR double ptr [0xafe9a0] */
        double v_ = rdf64(0xafe9a0u);
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x007937ccu, 3u, 0xf04ddcull, 0x0ull);
    {   /* 007937cc FMUL double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007937cfu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 007937cf FMUL ST1 */
    s3_instruction(c, 0x007937d1u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 007937d1 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007937d7u, 5u, 0x2ce83ce8ull, 0x0ull);
    {   /* 007937d7 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x7937dcu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x007937dcu);
    s3_instruction(c, 0x007937dcu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 007937dc FSTP ST0 */
    s3_instruction(c, 0x007937deu, 1u, 0x5eull, 0x0ull);
    {   /* 007937de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007937dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007937df LEAVE */
    s3_instruction(c, 0x007937e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007937e0 RET 0x8 */
}
void fn_00795d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795d7du, 5u, 0xab6b42b8ull, 0x0ull);
    c->r[0] = 0xab6b42u;  /* 00795d7d MOV EAX,0xab6b42 */
    s3_instruction(c, 0x00795d82u, 5u, 0x2cae11e8ull, 0x0ull);
    {   /* 00795d82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x795d87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00795d87u);
    s3_instruction(c, 0x00795d87u, 1u, 0x51ull, 0x0ull);
    {   /* 00795d87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795d88u, 6u, 0xbf6acc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6accu);  /* 00795d88 MOV ECX,dword ptr [0xbf6acc] */
    s3_instruction(c, 0x00795d8eu, 5u, 0x103e8ull, 0x0ull);
    {   /* 00795d8e CALL 0x795e96 */
        c->r[4] -= 4; wr32(c->r[4], 0x795d93u);
        CALL_FN(00795e96);
    }
    s3_verify_return(c, 0x00795d93u);
    s3_instruction(c, 0x00795d93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00795d93 MOV ECX,EAX */
    s3_instruction(c, 0x00795d95u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00795d95 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00795d98u, 2u, 0xc033ull, 0x0ull);
    {   /* 00795d98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795d9au, 2u, 0xc83bull, 0x0ull);
    {   /* 00795d9a CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795d9cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00795d9c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00795d9fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795da6; }  /* 00795d9f JE 0x795da6 */
    s3_instruction(c, 0x00795da1u, 5u, 0x67e8ull, 0x0ull);
    {   /* 00795da1 CALL 0x795e0d */
        c->r[4] -= 4; wr32(c->r[4], 0x795da6u);
        CALL_FN(00795e0d);
    }
    s3_verify_return(c, 0x00795da6u);
L_00795da6: ;
    s3_instruction(c, 0x00795da6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00795da6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00795da9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00795da9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00795db0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00795db0 LEAVE */
    s3_instruction(c, 0x00795db1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795db1 RET */
}
void fn_00795e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795e0du, 1u, 0x56ull, 0x0ull);
    {   /* 00795e0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e0eu, 2u, 0xc6aull, 0x0ull);
    {   /* 00795e0e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00795e10 MOV ESI,ECX */
    s3_instruction(c, 0x00795e12u, 2u, 0x6aull, 0x0ull);
    {   /* 00795e12 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e14u, 1u, 0x56ull, 0x0ull);
    {   /* 00795e14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e15u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00795e15 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00795e1bu, 5u, 0x2cb220e8ull, 0x0ull);
    {   /* 00795e1b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x795e20u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00795e20u);
    s3_instruction(c, 0x00795e20u, 7u, 0xafe9bc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe9bcu));  /* 00795e20 MOV dword ptr [ESI + 0xc],0xafe9bc */
    s3_instruction(c, 0x00795e27u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00795e27 ADD ESP,0xc */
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
    s3_instruction(c, 0x00795e2au, 6u, 0xafe9b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe9b8u));  /* 00795e2a MOV dword ptr [ESI],0xafe9b8 */
    s3_instruction(c, 0x00795e30u, 7u, 0xafe9b40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe9b4u));  /* 00795e30 MOV dword ptr [ESI + 0xc],0xafe9b4 */
    s3_instruction(c, 0x00795e37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00795e37 MOV EAX,ESI */
    s3_instruction(c, 0x00795e39u, 1u, 0x5eull, 0x0ull);
    {   /* 00795e39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795e3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795e3a RET */
}
void fn_00795e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795e96u, 5u, 0xab6b54b8ull, 0x0ull);
    c->r[0] = 0xab6b54u;  /* 00795e96 MOV EAX,0xab6b54 */
    s3_instruction(c, 0x00795e9bu, 5u, 0x2cacf8e8ull, 0x0ull);
    {   /* 00795e9b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x795ea0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00795ea0u);
    s3_instruction(c, 0x00795ea0u, 1u, 0x51ull, 0x0ull);
    {   /* 00795ea0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795ea1u, 1u, 0x56ull, 0x0ull);
    {   /* 00795ea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795ea2u, 1u, 0x57ull, 0x0ull);
    {   /* 00795ea2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795ea3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00795ea3 MOV EDI,ECX */
    s3_instruction(c, 0x00795ea5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00795ea5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00795ea8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00795ea8 MOV ECX,ESI */
    s3_instruction(c, 0x00795eaau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00795eaa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00795eadu, 5u, 0xffc6d2b4e8ull, 0x0ull);
    {   /* 00795ead CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x795eb2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00795eb2u);
    s3_instruction(c, 0x00795eb2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00795eb2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795eb6u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00795eb6 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00795eb9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00795eb9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00795ebcu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00795ecb; }  /* 00795ebc JNE 0x795ecb */
    s3_instruction(c, 0x00795ebeu, 2u, 0x106aull, 0x0ull);
    {   /* 00795ebe PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795ec0u, 2u, 0x206aull, 0x0ull);
    {   /* 00795ec0 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795ec2u, 5u, 0xffc6d2cfe8ull, 0x0ull);
    {   /* 00795ec2 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x795ec7u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00795ec7u);
    s3_instruction(c, 0x00795ec7u, 1u, 0x59ull, 0x0ull);
    {   /* 00795ec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00795ec8u, 1u, 0x59ull, 0x0ull);
    {   /* 00795ec8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00795ec9u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00795ec9 MOV dword ptr [EDI],EAX */
L_00795ecb: ;
    s3_instruction(c, 0x00795ecbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00795ecb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00795ecdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00795ecd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00795ecfu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00795ecf MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00795ed1u, 3u, 0x44effull, 0x0ull);
    {   /* 00795ed1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00795ed4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00795ed9; }  /* 00795ed4 JNE 0x795ed9 */
    s3_instruction(c, 0x00795ed6u, 3u, 0x2683ull, 0x0ull);
    {   /* 00795ed6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00795ed9: ;
    s3_instruction(c, 0x00795ed9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00795ed9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00795edcu, 1u, 0x5full, 0x0ull);
    {   /* 00795edc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00795eddu, 1u, 0x5eull, 0x0ull);
    {   /* 00795edd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795edeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00795ede MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00795ee5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00795ee5 LEAVE */
    s3_instruction(c, 0x00795ee6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795ee6 RET */
}
