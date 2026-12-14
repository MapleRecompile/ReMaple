#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0066002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066002fu, 2u, 0xe800ull, 0x0ull);
    {   /* 0066002f ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660031u, 2u, 0xe3eull, 0x0ull);
    {   /* 00660031 PUSH CS */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660033u, 2u, 0x0ull, 0x0ull);
    {   /* 00660033 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660035u, 5u, 0xe78e8ull, 0x0ull);
    {   /* 00660035 CALL 0x660eb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x66003au);
        recomp_call(c, 0x660eb2u);
    }
    s3_verify_return(c, 0x0066003au);
    s3_instruction(c, 0x0066003au, 5u, 0xeb2e8ull, 0x0ull);
    {   /* 0066003a CALL 0x660ef1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66003fu);
        recomp_call(c, 0x660ef1u);
    }
    s3_verify_return(c, 0x0066003fu);
    s3_instruction(c, 0x0066003fu, 5u, 0xeece8ull, 0x0ull);
    {   /* 0066003f CALL 0x660f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x660044u);
        recomp_call(c, 0x660f30u);
    }
    s3_verify_return(c, 0x00660044u);
    s3_instruction(c, 0x00660044u, 5u, 0xf26e8ull, 0x0ull);
    {   /* 00660044 CALL 0x660f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x660049u);
        recomp_call(c, 0x660f6fu);
    }
    s3_verify_return(c, 0x00660049u);
    s3_instruction(c, 0x00660049u, 5u, 0xf60e8ull, 0x0ull);
    {   /* 00660049 CALL 0x660fae */
        c->r[4] -= 4; wr32(c->r[4], 0x66004eu);
        recomp_call(c, 0x660faeu);
    }
    s3_verify_return(c, 0x0066004eu);
    s3_instruction(c, 0x0066004eu, 5u, 0xf9ae8ull, 0x0ull);
    {   /* 0066004e CALL 0x660fed */
        c->r[4] -= 4; wr32(c->r[4], 0x660053u);
        recomp_call(c, 0x660fedu);
    }
    s3_verify_return(c, 0x00660053u);
    s3_instruction(c, 0x00660053u, 5u, 0xfd4e8ull, 0x0ull);
    {   /* 00660053 CALL 0x66102c */
        c->r[4] -= 4; wr32(c->r[4], 0x660058u);
        recomp_call(c, 0x66102cu);
    }
    s3_verify_return(c, 0x00660058u);
    s3_instruction(c, 0x00660058u, 5u, 0x100ee8ull, 0x0ull);
    {   /* 00660058 CALL 0x66106b */
        c->r[4] -= 4; wr32(c->r[4], 0x66005du);
        recomp_call(c, 0x66106bu);
    }
    s3_verify_return(c, 0x0066005du);
    s3_instruction(c, 0x0066005du, 5u, 0x1048e8ull, 0x0ull);
    {   /* 0066005d CALL 0x6610aa */
        c->r[4] -= 4; wr32(c->r[4], 0x660062u);
        recomp_call(c, 0x6610aau);
    }
    s3_verify_return(c, 0x00660062u);
    s3_instruction(c, 0x00660062u, 5u, 0x1082e8ull, 0x0ull);
    {   /* 00660062 CALL 0x6610e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x660067u);
        recomp_call(c, 0x6610e9u);
    }
    s3_verify_return(c, 0x00660067u);
    s3_instruction(c, 0x00660067u, 5u, 0x10bce9ull, 0x0ull);
    c->eip = 0x660067u; recomp_jump(c, 0x661128u); return;  /* 00660067 JMP 0x661128 */
}
static void body_00660061(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x660073u: goto L_00660073;
    default: break;
    }
    s3_instruction(c, 0x00660061u, 2u, 0xe800ull, 0x0ull);
    {   /* 00660061 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660063u, 3u, 0x1082ull, 0x0ull);
    {   /* 00660063 ADC byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660066u, 2u, 0xe900ull, 0x0ull);
    {   /* 00660066 ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660068u, 5u, 0x6a000010bcull, 0x0ull);
    c->r[4] = 0x6a000010u;  /* 00660068 MOV ESP,0x6a000010 */
    s3_instruction(c, 0x0066006du, 6u, 0xbf0b00b918ull, 0x0ull);
    {   /* 0066006d SBB byte ptr [ECX + 0xbf0b00],BH */
        uint32_t ad_ = (c->r[1] + 0xbf0b00u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660073: ;
    s3_instruction(c, 0x00660073u, 5u, 0xffda2fede8ull, 0x0ull);
    {   /* 00660073 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660078u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00660078u);
    s3_instruction(c, 0x00660078u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660078 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066007au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066007a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066007cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006600a3; }  /* 0066007c JE 0x6600a3 */
    s3_instruction(c, 0x0066007eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066007e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660084u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660084 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066008au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066008a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066008du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066008d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660092u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660092 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660095u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660095 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660098u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660098 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066009bu, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 0066009b MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006600a1u, 2u, 0x2ebull, 0x0ull);
    goto L_006600a5;  /* 006600a1 JMP 0x6600a5 */
L_006600a3: ;
    s3_instruction(c, 0x006600a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006600a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006600a5: ;
    s3_instruction(c, 0x006600a5u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006600a5 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006600aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006600aa RET */
}
void fn_00660061(X86 *RECOMP_CTX c) { body_00660061(c, 0u); }
void fn_00660073(X86 *RECOMP_CTX c) { body_00660061(c, 0x660073u); }
void fn_0066006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066006eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066006e MOV ECX,0xbf0b00 */
    TAIL_FN(00660073); return;
}
void fn_0066259c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066259cu, 2u, 0x16aull, 0x0ull);
    {   /* 0066259c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066259eu, 1u, 0x58ull, 0x0ull);
    {   /* 0066259e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0066259fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066259f RET */
}
void fn_006625a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006625a0u, 6u, 0x50c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x50cu);  /* 006625a0 LEA EAX,dword ptr [ECX + 0x50c] */
    s3_instruction(c, 0x006625a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006625a6 RET */
}
void fn_006625a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006625a7u, 6u, 0x514818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x514u);  /* 006625a7 LEA EAX,dword ptr [ECX + 0x514] */
    s3_instruction(c, 0x006625adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006625ad RET */
}
void fn_006625ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006625aeu, 6u, 0x114818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x114u));  /* 006625ae MOV EAX,dword ptr [ECX + 0x114] */
    s3_instruction(c, 0x006625b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006625b4 MOV ECX,EAX */
    s3_instruction(c, 0x006625b6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006625b6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006625b9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006625b9 NEG ECX */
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
    s3_instruction(c, 0x006625bbu, 2u, 0xc91bull, 0x0ull);
    {   /* 006625bb SBB ECX,ECX */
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
    s3_instruction(c, 0x006625bdu, 2u, 0xc823ull, 0x0ull);
    {   /* 006625bd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006625bfu, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 006625bf MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x006625c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006625c5 RET */
}
void fn_006625c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006625c6u, 5u, 0xbedb54b8ull, 0x0ull);
    c->r[0] = 0xbedb54u;  /* 006625c6 MOV EAX,0xbedb54 */
    s3_instruction(c, 0x006625cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006625cb RET */
}
void fn_006625cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006625ccu, 5u, 0xbedb54b8ull, 0x0ull);
    c->r[0] = 0xbedb54u;  /* 006625cc MOV EAX,0xbedb54 */
    s3_instruction(c, 0x006625d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006625d1 MOV ECX,EAX */
    s3_instruction(c, 0x006625d3u, 2u, 0xc985ull, 0x0ull);
    {   /* 006625d3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006625d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006625e3; }  /* 006625d5 JE 0x6625e3 */
L_006625d7: ;
    s3_instruction(c, 0x006625d7u, 4u, 0x424443bull, 0x0ull);
    {   /* 006625d7 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006625dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006625e8; }  /* 006625db JE 0x6625e8 */
    s3_instruction(c, 0x006625ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006625dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006625dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006625df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006625e1u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006625d7; }  /* 006625e1 JNE 0x6625d7 */
L_006625e3: ;
    s3_instruction(c, 0x006625e3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006625e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006625e5: ;
    s3_instruction(c, 0x006625e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006625e5 RET 0x4 */
L_006625e8: ;
    s3_instruction(c, 0x006625e8u, 2u, 0x16aull, 0x0ull);
    {   /* 006625e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006625eau, 1u, 0x58ull, 0x0ull);
    {   /* 006625ea POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006625ebu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006625e5;  /* 006625eb JMP 0x6625e5 */
}
void fn_00666c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00666c25u, 5u, 0x137bdbe8ull, 0x0ull);
    {   /* 00666c25 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x666c2au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00666c2au);
    s3_instruction(c, 0x00666c2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00666c2a MOV ECX,EAX */
    s3_instruction(c, 0x00666c2cu, 5u, 0xffd9f661e8ull, 0x0ull);
    {   /* 00666c2c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x666c31u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00666c31u);
    s3_instruction(c, 0x00666c31u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00666c31 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00666c37u, 1u, 0x50ull, 0x0ull);
    {   /* 00666c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c38u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00666c38 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00666c3bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00666c3b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00666c3fu, 5u, 0xffd9b9f7e8ull, 0x0ull);
    {   /* 00666c3f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x666c44u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00666c44u);
    s3_instruction(c, 0x00666c44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00666c44 MOV ECX,EAX */
    s3_instruction(c, 0x00666c46u, 5u, 0xffd9cceae8ull, 0x0ull);
    {   /* 00666c46 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x666c4bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00666c4bu);
    s3_instruction(c, 0x00666c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00666c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c4cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00666c4c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00666c50u, 5u, 0xffdae0ebe8ull, 0x0ull);
    {   /* 00666c50 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x666c55u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00666c55u);
    s3_instruction(c, 0x00666c55u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00666c55 MOV ESI,EAX */
    s3_instruction(c, 0x00666c57u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00666c57 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00666c5du, 2u, 0xf33bull, 0x0ull);
    {   /* 00666c5d CMP ESI,EBX */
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
    s3_instruction(c, 0x00666c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00666c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c60u, 4u, 0xdb45950full, 0x0ull);
    wr8((c->r[5] + 0xffffffdbu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00666c60 SETNE byte ptr [EBP + -0x25] */
    s3_instruction(c, 0x00666c64u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00666c64 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00666c68u, 5u, 0xffd9bcb0e8ull, 0x0ull);
    {   /* 00666c68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666c6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666c6du);
    s3_instruction(c, 0x00666c6du, 3u, 0xcc483ull, 0x0ull);
    {   /* 00666c6d ADD ESP,0xc */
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
    s3_instruction(c, 0x00666c70u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666c70 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666c72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666c7a; }  /* 00666c72 JGE 0x666c7a */
    s3_instruction(c, 0x00666c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00666c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c75u, 5u, 0x3f916ae8ull, 0x0ull);
    {   /* 00666c75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666c7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666c7au);
L_00666c7a: ;
    s3_instruction(c, 0x00666c7au, 3u, 0xdb5d38ull, 0x0ull);
    {   /* 00666c7a CMP byte ptr [EBP + -0x25],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffdbu);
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
    s3_instruction(c, 0x00666c7du, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00666d63; }  /* 00666c7d JE 0x666d63 */
    s3_instruction(c, 0x00666c83u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00666c83 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00666c86u, 2u, 0x36aull, 0x0ull);
    {   /* 00666c86 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c88u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00666cee; }  /* 00666c88 JE 0x666cee */
    s3_instruction(c, 0x00666c8au, 1u, 0x56ull, 0x0ull);
    {   /* 00666c8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666c8bu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00666c8b LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00666c91u, 5u, 0xffd9c315e8ull, 0x0ull);
    {   /* 00666c91 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x666c96u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00666c96u);
    s3_instruction(c, 0x00666c96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666c96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666c99u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666c99 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666c9bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00666c9b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00666c9fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666cae; }  /* 00666c9f JNE 0x666cae */
    s3_instruction(c, 0x00666ca1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666ca1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ca6u, 5u, 0x3f9139e8ull, 0x0ull);
    {   /* 00666ca6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666cabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666cabu);
    s3_instruction(c, 0x00666cabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666cab MOV EAX,dword ptr [EBP + -0x10] */
L_00666cae: ;
    s3_instruction(c, 0x00666caeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666cae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666cb0u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00666cb0 FLDZ */
    s3_instruction(c, 0x00666cb2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00666cb2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00666cb5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00666cb5 MOV EDI,ESP */
    s3_instruction(c, 0x00666cb7u, 6u, 0xfffffe88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe88u);  /* 00666cb7 LEA ESI,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00666cbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666cbd MOVSD */
    s3_instruction(c, 0x00666cbeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666cbe MOVSD */
    s3_instruction(c, 0x00666cbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666cbf MOVSD */
    s3_instruction(c, 0x00666cc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00666cc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cc1u, 1u, 0x51ull, 0x0ull);
    {   /* 00666cc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cc2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666cc2 MOVSD */
    s3_instruction(c, 0x00666cc3u, 3u, 0x241cddull, 0x0ull);
    {   /* 00666cc3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00666cc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00666cc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cc7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00666cc7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00666ccau, 6u, 0xa091ffull, 0x0ull);
    {   /* 00666cca CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x666cd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666cd0u);
    s3_instruction(c, 0x00666cd0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666cd0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666cd2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666ce2; }  /* 00666cd2 JGE 0x666ce2 */
    s3_instruction(c, 0x00666cd4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00666cd4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cd9u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00666cd9 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00666cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cddu, 5u, 0x3f9110e8ull, 0x0ull);
    {   /* 00666cdd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x666ce2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00666ce2u);
L_00666ce2: ;
    s3_instruction(c, 0x00666ce2u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00666ce2 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00666ce6u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00666ce6 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00666cecu, 2u, 0x64ebull, 0x0ull);
    goto L_00666d52;  /* 00666cec JMP 0x666d52 */
L_00666cee: ;
    s3_instruction(c, 0x00666ceeu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00666cee NEG ESI */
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
    s3_instruction(c, 0x00666cf0u, 1u, 0x56ull, 0x0ull);
    {   /* 00666cf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666cf1u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00666cf1 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00666cf7u, 5u, 0xffd9c2afe8ull, 0x0ull);
    {   /* 00666cf7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x666cfcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00666cfcu);
    s3_instruction(c, 0x00666cfcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666cfc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666cffu, 2u, 0xc33bull, 0x0ull);
    {   /* 00666cff CMP EAX,EBX */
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
    s3_instruction(c, 0x00666d01u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00666d01 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00666d05u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666d14; }  /* 00666d05 JNE 0x666d14 */
    s3_instruction(c, 0x00666d07u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666d07 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d0cu, 5u, 0x3f90d3e8ull, 0x0ull);
    {   /* 00666d0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666d11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666d11u);
    s3_instruction(c, 0x00666d11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666d11 MOV EAX,dword ptr [EBP + -0x10] */
L_00666d14: ;
    s3_instruction(c, 0x00666d14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666d14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666d16u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00666d16 FLDZ */
    s3_instruction(c, 0x00666d18u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00666d18 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00666d1bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00666d1b MOV EDI,ESP */
    s3_instruction(c, 0x00666d1du, 6u, 0xfffffe98b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe98u);  /* 00666d1d LEA ESI,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00666d23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666d23 MOVSD */
    s3_instruction(c, 0x00666d24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666d24 MOVSD */
    s3_instruction(c, 0x00666d25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666d25 MOVSD */
    s3_instruction(c, 0x00666d26u, 1u, 0x51ull, 0x0ull);
    {   /* 00666d26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d27u, 1u, 0x51ull, 0x0ull);
    {   /* 00666d27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666d28 MOVSD */
    s3_instruction(c, 0x00666d29u, 3u, 0x241cddull, 0x0ull);
    {   /* 00666d29 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00666d2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00666d2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d2du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00666d2d MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00666d30u, 6u, 0xa091ffull, 0x0ull);
    {   /* 00666d30 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x666d36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666d36u);
    s3_instruction(c, 0x00666d36u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666d36 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666d38u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666d48; }  /* 00666d38 JGE 0x666d48 */
    s3_instruction(c, 0x00666d3au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00666d3a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d3fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00666d3f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00666d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d43u, 5u, 0x3f90aae8ull, 0x0ull);
    {   /* 00666d43 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x666d48u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00666d48u);
L_00666d48: ;
    s3_instruction(c, 0x00666d48u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00666d48 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00666d4cu, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00666d4c LEA EAX,dword ptr [EBP + -0x168] */
L_00666d52: ;
    s3_instruction(c, 0x00666d52u, 1u, 0x50ull, 0x0ull);
    {   /* 00666d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d53u, 5u, 0xffd9bbc5e8ull, 0x0ull);
    {   /* 00666d53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666d58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666d58u);
    s3_instruction(c, 0x00666d58u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666d58 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666d5au, 1u, 0x59ull, 0x0ull);
    {   /* 00666d5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666d5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666d63; }  /* 00666d5b JGE 0x666d63 */
    s3_instruction(c, 0x00666d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00666d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d5eu, 5u, 0x3f9081e8ull, 0x0ull);
    {   /* 00666d5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666d63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666d63u);
L_00666d63: ;
    s3_instruction(c, 0x00666d63u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00666d63 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00666d66u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666d66 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666d68u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00666d68 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00666d6cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00666d74; }  /* 00666d6c JE 0x666d74 */
    s3_instruction(c, 0x00666d6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666d6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666d70u, 1u, 0x50ull, 0x0ull);
    {   /* 00666d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d71u, 3u, 0x851ffull, 0x0ull);
    {   /* 00666d71 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x666d74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666d74u);
L_00666d74: ;
    s3_instruction(c, 0x00666d74u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00666d74 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666d78u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666d78 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666d7bu, 5u, 0x252e9ull, 0x0ull);
    goto L_00666fd2;  /* 00666d7b JMP 0x666fd2 */
    s3_instruction(c, 0x00666d80u, 3u, 0x8452bull, 0x0ull);
    {   /* 00666d80 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00666d83u, 5u, 0xc83dull, 0x0ull);
    {   /* 00666d83 CMP EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666d88u, 6u, 0x24e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00666fdc; }  /* 00666d88 JG 0x666fdc */
    s3_instruction(c, 0x00666d8eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00666d8e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00666d91u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00666d91 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00666d94u, 3u, 0x1c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1cu);  /* 00666d94 LEA ESI,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00666d97u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666da3; }  /* 00666d97 JNE 0x666da3 */
    s3_instruction(c, 0x00666d99u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666d99 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666d9eu, 5u, 0x3f9041e8ull, 0x0ull);
    {   /* 00666d9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666da3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666da3u);
L_00666da3: ;
    s3_instruction(c, 0x00666da3u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00666da3 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00666da5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00666da5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00666da8u, 1u, 0x50ull, 0x0ull);
    {   /* 00666da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666da9u, 5u, 0xffdad618e8ull, 0x0ull);
    {   /* 00666da9 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x666daeu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00666daeu);
    s3_instruction(c, 0x00666daeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00666dae MOV ESI,EAX */
    s3_instruction(c, 0x00666db0u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00666db0 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00666db2u, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 00666db2 MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00666db9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666dc5; }  /* 00666db9 JNE 0x666dc5 */
    s3_instruction(c, 0x00666dbbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666dbb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666dc0u, 5u, 0x3f901fe8ull, 0x0ull);
    {   /* 00666dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666dc5u);
L_00666dc5: ;
    s3_instruction(c, 0x00666dc5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00666dc5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00666dc7u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 00666dc7 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00666dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00666dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666dceu, 5u, 0xffddaccee8ull, 0x0ull);
    {   /* 00666dce CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x666dd3u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x00666dd3u);
    s3_instruction(c, 0x00666dd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00666dd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666dd4u, 1u, 0x53ull, 0x0ull);
    {   /* 00666dd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666dd5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00666dd5 MOV ECX,EAX */
    s3_instruction(c, 0x00666dd7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00666dd7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00666ddbu, 5u, 0xffd9c4d2e8ull, 0x0ull);
    {   /* 00666ddb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x666de0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00666de0u);
    s3_instruction(c, 0x00666de0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00666de0 NEG EAX */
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
    s3_instruction(c, 0x00666de2u, 2u, 0xc01aull, 0x0ull);
    {   /* 00666de2 SBB AL,AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666de4u, 2u, 0xc0feull, 0x0ull);
    {   /* 00666de4 INC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666de6u, 3u, 0xdb4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdbu), (uint8_t)((uint8_t)c->r[0]));  /* 00666de6 MOV byte ptr [EBP + -0x25],AL */
    s3_instruction(c, 0x00666de9u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 00666de9 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00666defu, 1u, 0x50ull, 0x0ull);
    {   /* 00666def PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666df0u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00666df0 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00666df4u, 5u, 0xffd9bb24e8ull, 0x0ull);
    {   /* 00666df4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666df9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666df9u);
    s3_instruction(c, 0x00666df9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666df9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666dfbu, 1u, 0x59ull, 0x0ull);
    {   /* 00666dfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666dfcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666e04; }  /* 00666dfc JGE 0x666e04 */
    s3_instruction(c, 0x00666dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00666dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666dffu, 5u, 0x3f8fe0e8ull, 0x0ull);
    {   /* 00666dff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666e04u);
L_00666e04: ;
    s3_instruction(c, 0x00666e04u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00666e04 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00666e07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00666e07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666e0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00666e0b CMP EAX,EBX */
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
    s3_instruction(c, 0x00666e0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00666e15; }  /* 00666e0d JE 0x666e15 */
    s3_instruction(c, 0x00666e0fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666e0f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666e11u, 1u, 0x50ull, 0x0ull);
    {   /* 00666e11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e12u, 3u, 0x851ffull, 0x0ull);
    {   /* 00666e12 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x666e15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666e15u);
L_00666e15: ;
    s3_instruction(c, 0x00666e15u, 3u, 0xdb5d38ull, 0x0ull);
    {   /* 00666e15 CMP byte ptr [EBP + -0x25],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffdbu);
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
    s3_instruction(c, 0x00666e18u, 6u, 0x1be840full, 0x0ull);
    if (c->eflags_zf) { goto L_00666fdc; }  /* 00666e18 JE 0x666fdc */
    s3_instruction(c, 0x00666e1eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00666e1e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00666e21u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00666e21 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00666e24u, 5u, 0x3be68ull, 0x0ull);
    {   /* 00666e24 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e29u, 1u, 0x50ull, 0x0ull);
    {   /* 00666e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e2au, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 00666e2a MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00666e31u, 5u, 0x1379cfe8ull, 0x0ull);
    {   /* 00666e31 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e36u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00666e36u);
    s3_instruction(c, 0x00666e36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00666e36 MOV ECX,EAX */
    s3_instruction(c, 0x00666e38u, 5u, 0xffd9f439e8ull, 0x0ull);
    {   /* 00666e38 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e3du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00666e3du);
    s3_instruction(c, 0x00666e3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00666e3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00666e3fu, 1u, 0x53ull, 0x0ull);
    {   /* 00666e3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00666e40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666e43u, 1u, 0x51ull, 0x0ull);
    {   /* 00666e43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e44u, 1u, 0x50ull, 0x0ull);
    {   /* 00666e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e45u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00666e45 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00666e49u, 5u, 0xffde10f2e8ull, 0x0ull);
    {   /* 00666e49 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e4eu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00666e4eu);
    s3_instruction(c, 0x00666e4eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00666e4e ADD ESP,0xc */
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
    s3_instruction(c, 0x00666e51u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00666e51 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00666e54u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00666e54 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00666e58u, 5u, 0xffd9b801e8ull, 0x0ull);
    {   /* 00666e58 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x666e5du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00666e5du);
    s3_instruction(c, 0x00666e5du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666e5d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666e60u, 9u, 0xdfffffec885c766ull, 0x0ull);
    wr16((c->r[5] + 0xfffffec8u), (uint16_t)(0xdu));  /* 00666e60 MOV word ptr [EBP + -0x138],0xd */
    s3_instruction(c, 0x00666e69u, 6u, 0xfffffed08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[0]));  /* 00666e69 MOV dword ptr [EBP + -0x130],EAX */
    s3_instruction(c, 0x00666e6fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666e6f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00666e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e72u, 3u, 0x451ffull, 0x0ull);
    {   /* 00666e72 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x666e75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666e75u);
    s3_instruction(c, 0x00666e75u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00666e75 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00666e78u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00666e78 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00666e7bu, 3u, 0x1c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1cu);  /* 00666e7b LEA ESI,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00666e7eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00666e7e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00666e82u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666e8e; }  /* 00666e82 JNE 0x666e8e */
    s3_instruction(c, 0x00666e84u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666e84 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e89u, 5u, 0x3f8f56e8ull, 0x0ull);
    {   /* 00666e89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666e8eu);
L_00666e8e: ;
    s3_instruction(c, 0x00666e8eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00666e8e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00666e90u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00666e90 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00666e93u, 1u, 0x50ull, 0x0ull);
    {   /* 00666e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666e94u, 5u, 0xffdad52de8ull, 0x0ull);
    {   /* 00666e94 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x666e99u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00666e99u);
    s3_instruction(c, 0x00666e99u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00666e99 MOV ESI,EAX */
    s3_instruction(c, 0x00666e9bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 00666e9b CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00666e9du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00666e9d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00666ea1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666ead; }  /* 00666ea1 JNE 0x666ead */
    s3_instruction(c, 0x00666ea3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666ea3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ea8u, 5u, 0x3f8f37e8ull, 0x0ull);
    {   /* 00666ea8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666eadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666eadu);
L_00666ead: ;
    s3_instruction(c, 0x00666eadu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00666ead MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00666eafu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666eaf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666eb1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00666eb1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00666eb4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00666eb4 MOV EDI,ESP */
    s3_instruction(c, 0x00666eb6u, 6u, 0xfffffec8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec8u);  /* 00666eb6 LEA ESI,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00666ebcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666ebc MOVSD */
    s3_instruction(c, 0x00666ebdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666ebd MOVSD */
    s3_instruction(c, 0x00666ebeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666ebe MOVSD */
    s3_instruction(c, 0x00666ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 00666ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ec0u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00666ec0 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00666ec3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666ec3 MOVSD */
    s3_instruction(c, 0x00666ec4u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00666ec4 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x666ec7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666ec7u);
    s3_instruction(c, 0x00666ec7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666ec7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666ec9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666ed9; }  /* 00666ec9 JGE 0x666ed9 */
    s3_instruction(c, 0x00666ecbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00666ecb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ed0u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00666ed0 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00666ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ed4u, 5u, 0x3f8f19e8ull, 0x0ull);
    {   /* 00666ed4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x666ed9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00666ed9u);
L_00666ed9: ;
    s3_instruction(c, 0x00666ed9u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00666ed9 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00666edcu, 2u, 0xc33bull, 0x0ull);
    {   /* 00666edc CMP EAX,EBX */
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
    s3_instruction(c, 0x00666edeu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00666ede MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00666ee2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00666eea; }  /* 00666ee2 JE 0x666eea */
    s3_instruction(c, 0x00666ee4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666ee4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00666ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ee7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00666ee7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x666eeau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666eeau);
L_00666eea: ;
    s3_instruction(c, 0x00666eeau, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00666eea LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00666ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 00666ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ef1u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00666ef1 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00666ef5u, 5u, 0xffd9ba23e8ull, 0x0ull);
    {   /* 00666ef5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666efau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666efau);
    s3_instruction(c, 0x00666efau, 2u, 0xc33bull, 0x0ull);
    {   /* 00666efa CMP EAX,EBX */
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
    s3_instruction(c, 0x00666efcu, 1u, 0x59ull, 0x0ull);
    {   /* 00666efc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666efdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666f05; }  /* 00666efd JGE 0x666f05 */
    s3_instruction(c, 0x00666effu, 1u, 0x50ull, 0x0ull);
    {   /* 00666eff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f00u, 5u, 0x3f8edfe8ull, 0x0ull);
    {   /* 00666f00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666f05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666f05u);
L_00666f05: ;
    s3_instruction(c, 0x00666f05u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00666f05 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00666f08u, 1u, 0x50ull, 0x0ull);
    {   /* 00666f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f09u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00666f09 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x666f0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666f0fu);
    s3_instruction(c, 0x00666f0fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00666f0f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00666f12u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00666f12 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f17u, 1u, 0x50ull, 0x0ull);
    {   /* 00666f17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f18u, 5u, 0xffd9bc6fe8ull, 0x0ull);
    {   /* 00666f18 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x666f1du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00666f1du);
    s3_instruction(c, 0x00666f1du, 2u, 0xc33bull, 0x0ull);
    {   /* 00666f1d CMP EAX,EBX */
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
    s3_instruction(c, 0x00666f1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00666f1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666f20u, 1u, 0x59ull, 0x0ull);
    {   /* 00666f20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666f21u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666f29; }  /* 00666f21 JGE 0x666f29 */
    s3_instruction(c, 0x00666f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00666f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f24u, 5u, 0x3f8ebbe8ull, 0x0ull);
    {   /* 00666f24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666f29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666f29u);
L_00666f29: ;
    s3_instruction(c, 0x00666f29u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00666f29 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00666f2cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00666f2c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00666f2fu, 2u, 0x36aull, 0x0ull);
    {   /* 00666f2f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f31u, 1u, 0x50ull, 0x0ull);
    {   /* 00666f31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f32u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00666f32 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00666f38u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00666f38 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00666f3cu, 5u, 0xffd9c06ae8ull, 0x0ull);
    {   /* 00666f3c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x666f41u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00666f41u);
    s3_instruction(c, 0x00666f41u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666f41 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00666f44u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666f44 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666f46u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00666f46 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00666f4au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00666f59; }  /* 00666f4a JNE 0x666f59 */
    s3_instruction(c, 0x00666f4cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00666f4c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f51u, 5u, 0x3f8e8ee8ull, 0x0ull);
    {   /* 00666f51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666f56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666f56u);
    s3_instruction(c, 0x00666f56u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666f56 MOV EAX,dword ptr [EBP + -0x10] */
L_00666f59: ;
    s3_instruction(c, 0x00666f59u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00666f59 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00666f5cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00666f5c MOV EDI,ESP */
    s3_instruction(c, 0x00666f5eu, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 00666f5e LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00666f61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f61 MOVSD */
    s3_instruction(c, 0x00666f62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f62 MOVSD */
    s3_instruction(c, 0x00666f63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666f63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666f65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f65 MOVSD */
    s3_instruction(c, 0x00666f66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f66 MOVSD */
    s3_instruction(c, 0x00666f67u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00666f67 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00666f6au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00666f6a MOV EDI,ESP */
    s3_instruction(c, 0x00666f6cu, 6u, 0xffffff58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff58u);  /* 00666f6c LEA ESI,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00666f72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f72 MOVSD */
    s3_instruction(c, 0x00666f73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f73 MOVSD */
    s3_instruction(c, 0x00666f74u, 1u, 0x53ull, 0x0ull);
    {   /* 00666f74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f75 MOVSD */
    s3_instruction(c, 0x00666f76u, 5u, 0xffffff0168ull, 0x0ull);
    {   /* 00666f76 PUSH 0xffffff01 */
        uint32_t v_ = 0xffffff01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00666f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f7cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00666f7c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00666f7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00666f7f MOVSD */
    s3_instruction(c, 0x00666f80u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00666f80 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x666f86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666f86u);
    s3_instruction(c, 0x00666f86u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666f86 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666f88u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666f98; }  /* 00666f88 JGE 0x666f98 */
    s3_instruction(c, 0x00666f8au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00666f8a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f8fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00666f8f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f92u, 1u, 0x50ull, 0x0ull);
    {   /* 00666f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f93u, 5u, 0x3f8e5ae8ull, 0x0ull);
    {   /* 00666f93 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x666f98u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00666f98u);
L_00666f98: ;
    s3_instruction(c, 0x00666f98u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00666f98 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00666f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00666f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666f9fu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00666f9f MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00666fa3u, 5u, 0xffd9b975e8ull, 0x0ull);
    {   /* 00666fa3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666fa8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666fa8u);
    s3_instruction(c, 0x00666fa8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666fa8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666faau, 1u, 0x59ull, 0x0ull);
    {   /* 00666faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666fabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666fb3; }  /* 00666fab JGE 0x666fb3 */
    s3_instruction(c, 0x00666fadu, 1u, 0x50ull, 0x0ull);
    {   /* 00666fad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666faeu, 5u, 0x3f8e31e8ull, 0x0ull);
    {   /* 00666fae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666fb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666fb3u);
L_00666fb3: ;
    s3_instruction(c, 0x00666fb3u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00666fb3 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00666fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00666fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666fb7u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00666fb7 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00666fbbu, 5u, 0xffd9b95de8ull, 0x0ull);
    {   /* 00666fbb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x666fc0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00666fc0u);
    s3_instruction(c, 0x00666fc0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666fc0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666fc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00666fc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666fc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00666fcb; }  /* 00666fc3 JGE 0x666fcb */
    s3_instruction(c, 0x00666fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00666fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666fc6u, 5u, 0x3f8e19e8ull, 0x0ull);
    {   /* 00666fc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x666fcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00666fcbu);
L_00666fcb: ;
    s3_instruction(c, 0x00666fcbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00666fcb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00666fcfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00666fcf MOV EAX,dword ptr [EBP + -0x10] */
L_00666fd2: ;
    s3_instruction(c, 0x00666fd2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00666fd2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00666fd4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00666fdc; }  /* 00666fd4 JE 0x666fdc */
    s3_instruction(c, 0x00666fd6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00666fd6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00666fd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00666fd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666fd9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00666fd9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x666fdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666fdcu);
L_00666fdc: ;
    s3_instruction(c, 0x00666fdcu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00666fdc LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00666fe2u, 1u, 0x50ull, 0x0ull);
    {   /* 00666fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666fe3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00666fe3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x666fe9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00666fe9u);
    s3_instruction(c, 0x00666fe9u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00666fe9 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00666fefu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00666fef PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 00666ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00666ff5u, 5u, 0xffd9bb92e8ull, 0x0ull);
    {   /* 00666ff5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x666ffau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00666ffau);
    s3_instruction(c, 0x00666ffau, 2u, 0xc33bull, 0x0ull);
    {   /* 00666ffa CMP EAX,EBX */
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
    s3_instruction(c, 0x00666ffcu, 1u, 0x59ull, 0x0ull);
    {   /* 00666ffc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666ffdu, 1u, 0x59ull, 0x0ull);
    {   /* 00666ffd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00666ffeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00667006; }  /* 00666ffe JGE 0x667006 */
    s3_instruction(c, 0x00667000u, 1u, 0x50ull, 0x0ull);
    {   /* 00667000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667001u, 5u, 0x3f8ddee8ull, 0x0ull);
    {   /* 00667001 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x667006u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00667006u);
L_00667006: ;
    s3_instruction(c, 0x00667006u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00667006 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00667009u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00667009 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x0066700cu, 2u, 0x1839ull, 0x0ull);
    {   /* 0066700c CMP dword ptr [EAX],EBX */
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
    s3_instruction(c, 0x0066700eu, 7u, 0x26fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x26u));  /* 0066700e MOV dword ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00667015u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00667021; }  /* 00667015 JNE 0x667021 */
    s3_instruction(c, 0x00667017u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00667017 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066701cu, 5u, 0x3f8dc3e8ull, 0x0ull);
    {   /* 0066701c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x667021u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00667021u);
L_00667021: ;
    s3_instruction(c, 0x00667021u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00667021 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00667024u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00667024 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00667027u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00667027 MOV EDI,ESP */
    s3_instruction(c, 0x00667029u, 1u, 0x53ull, 0x0ull);
    {   /* 00667029 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066702au, 1u, 0x53ull, 0x0ull);
    {   /* 0066702a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066702bu, 6u, 0xffffff78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff78u);  /* 0066702b LEA ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00667031u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00667031 MOVSD */
    s3_instruction(c, 0x00667032u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00667032 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00667035u, 1u, 0x52ull, 0x0ull);
    {   /* 00667035 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667036u, 3u, 0xb8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 00667036 LEA EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00667039u, 1u, 0x52ull, 0x0ull);
    {   /* 00667039 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066703au, 1u, 0x53ull, 0x0ull);
    {   /* 0066703a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066703bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066703b MOVSD */
    s3_instruction(c, 0x0066703cu, 1u, 0x53ull, 0x0ull);
    {   /* 0066703c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066703du, 1u, 0x53ull, 0x0ull);
    {   /* 0066703d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066703eu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 0066703e ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00667041u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00667041 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00667043u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00667043 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00667045u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00667045 MOVSD */
    s3_instruction(c, 0x00667046u, 1u, 0x53ull, 0x0ull);
    {   /* 00667046 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667047u, 1u, 0x50ull, 0x0ull);
    {   /* 00667047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667048u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00667048 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0066704bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066704b MOVSD */
    s3_instruction(c, 0x0066704cu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0066704c CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x667052u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00667052u);
    s3_instruction(c, 0x00667052u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00667052 MOV ESI,EAX */
    s3_instruction(c, 0x00667054u, 2u, 0xf33bull, 0x0ull);
    {   /* 00667054 CMP ESI,EBX */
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
    s3_instruction(c, 0x00667056u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00667066; }  /* 00667056 JGE 0x667066 */
    s3_instruction(c, 0x00667058u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00667058 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066705du, 3u, 0xe075ffull, 0x0ull);
    {   /* 0066705d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667060u, 1u, 0x56ull, 0x0ull);
    {   /* 00667060 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667061u, 5u, 0x3f8d8ce8ull, 0x0ull);
    {   /* 00667061 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x667066u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00667066u);
L_00667066: ;
    s3_instruction(c, 0x00667066u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00667066 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066706au, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0066706a LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00667070u, 1u, 0x50ull, 0x0ull);
    {   /* 00667070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667071u, 5u, 0xffd9b8a7e8ull, 0x0ull);
    {   /* 00667071 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x667076u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00667076u);
    s3_instruction(c, 0x00667076u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667076 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667078u, 1u, 0x59ull, 0x0ull);
    {   /* 00667078 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00667079u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00667081; }  /* 00667079 JGE 0x667081 */
    s3_instruction(c, 0x0066707bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066707b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066707cu, 5u, 0x3f8d63e8ull, 0x0ull);
    {   /* 0066707c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x667081u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00667081u);
L_00667081: ;
    s3_instruction(c, 0x00667081u, 2u, 0xf33bull, 0x0ull);
    {   /* 00667081 CMP ESI,EBX */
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
    s3_instruction(c, 0x00667083u, 6u, 0xf58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0066717e; }  /* 00667083 JL 0x66717e */
    s3_instruction(c, 0x00667089u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00667089 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066708cu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0066708c LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00667092u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00667092 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667095u, 1u, 0x50ull, 0x0ull);
    {   /* 00667095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667096u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00667096 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x66709cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066709cu);
    s3_instruction(c, 0x0066709cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0066709c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066709eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006670c8; }  /* 0066709e JE 0x6670c8 */
    s3_instruction(c, 0x006670a0u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006670a0 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006670a3u, 3u, 0x18568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 006670a3 MOV EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x006670a6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006670a6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006670a9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006670a9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006670abu, 2u, 0x16aull, 0x0ull);
    {   /* 006670ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670adu, 2u, 0x16aull, 0x0ull);
    {   /* 006670ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670afu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006670af NEG EDX */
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
    s3_instruction(c, 0x006670b1u, 1u, 0x53ull, 0x0ull);
    {   /* 006670b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670b2u, 2u, 0xd21bull, 0x0ull);
    {   /* 006670b2 SBB EDX,EDX */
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
    s3_instruction(c, 0x006670b4u, 3u, 0xfee283ull, 0x0ull);
    {   /* 006670b4 AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006670b7u, 1u, 0x42ull, 0x0ull);
    {   /* 006670b7 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006670b8u, 1u, 0x52ull, 0x0ull);
    {   /* 006670b8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670b9u, 3u, 0x2476ffull, 0x0ull);
    {   /* 006670b9 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670bcu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006670bc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670bfu, 1u, 0x53ull, 0x0ull);
    {   /* 006670bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670c0u, 1u, 0x53ull, 0x0ull);
    {   /* 006670c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670c1u, 1u, 0x53ull, 0x0ull);
    {   /* 006670c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006670c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670c3u, 3u, 0x4850ffull, 0x0ull);
    {   /* 006670c3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6670c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006670c6u);
    s3_instruction(c, 0x006670c6u, 2u, 0x3ebull, 0x0ull);
    goto L_006670cb;  /* 006670c6 JMP 0x6670cb */
L_006670c8: ;
    s3_instruction(c, 0x006670c8u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006670c8 MOV ESI,dword ptr [EBP + -0x18] */
L_006670cb: ;
    s3_instruction(c, 0x006670cbu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 006670cb MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006670ceu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 006670ce MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006670d1u, 6u, 0xffffff688589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[0]));  /* 006670d1 MOV dword ptr [EBP + -0x98],EAX */
    s3_instruction(c, 0x006670d7u, 1u, 0x40ull, 0x0ull);
    {   /* 006670d7 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006670d8u, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 006670d8 MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x006670deu, 6u, 0xffffff6c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[1]));  /* 006670de MOV dword ptr [EBP + -0x94],ECX */
    s3_instruction(c, 0x006670e4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 006670e4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006670e7u, 1u, 0x41ull, 0x0ull);
    {   /* 006670e7 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006670e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006670e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670e9u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006670e9 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006670efu, 6u, 0xffffff748d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[1]));  /* 006670ef MOV dword ptr [EBP + -0x8c],ECX */
    s3_instruction(c, 0x006670f5u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006670f5 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006670f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006670f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006670f9u, 5u, 0x2f4636e8ull, 0x0ull);
    {   /* 006670f9 CALL 0x95b734 */
        c->r[4] -= 4; wr32(c->r[4], 0x6670feu);
        recomp_call(c, 0x95b734u);
    }
    s3_verify_return(c, 0x006670feu);
    s3_instruction(c, 0x006670feu, 2u, 0xc33bull, 0x0ull);
    {   /* 006670fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00667100u, 2u, 0x2a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066712c; }  /* 00667100 JLE 0x66712c */
    s3_instruction(c, 0x00667102u, 3u, 0xa07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffa0u);  /* 00667102 LEA EDI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00667105u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00667105 MOV dword ptr [EBP + -0x14],EAX */
L_00667108: ;
    s3_instruction(c, 0x00667108u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00667108 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066710bu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0066710b MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0066710du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0066710d NEG EAX */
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
    s3_instruction(c, 0x0066710fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0066710f SBB EAX,EAX */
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
    s3_instruction(c, 0x00667111u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00667111 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667114u, 1u, 0x40ull, 0x0ull);
    {   /* 00667114 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667115u, 1u, 0x50ull, 0x0ull);
    {   /* 00667115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667116u, 3u, 0x2476ffull, 0x0ull);
    {   /* 00667116 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667119u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00667119 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066711cu, 1u, 0x53ull, 0x0ull);
    {   /* 0066711c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066711du, 1u, 0x53ull, 0x0ull);
    {   /* 0066711d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066711eu, 1u, 0x53ull, 0x0ull);
    {   /* 0066711e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066711fu, 5u, 0x13ef1ce8ull, 0x0ull);
    {   /* 0066711f CALL 0x7a6040 */
        c->r[4] -= 4; wr32(c->r[4], 0x667124u);
        recomp_call(c, 0x7a6040u);
    }
    s3_verify_return(c, 0x00667124u);
    s3_instruction(c, 0x00667124u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00667124 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00667127u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00667127 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0066712au, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00667108; }  /* 0066712a JNE 0x667108 */
L_0066712c: ;
    s3_instruction(c, 0x0066712cu, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 0066712c MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x00667132u, 2u, 0x16aull, 0x0ull);
    {   /* 00667132 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667134u, 1u, 0x53ull, 0x0ull);
    {   /* 00667134 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667135u, 1u, 0x53ull, 0x0ull);
    {   /* 00667135 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667136u, 1u, 0x53ull, 0x0ull);
    {   /* 00667136 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667137u, 1u, 0x53ull, 0x0ull);
    {   /* 00667137 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667138u, 2u, 0xf6aull, 0x0ull);
    {   /* 00667138 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066713au, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 0066713a LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00667140u, 1u, 0x50ull, 0x0ull);
    {   /* 00667140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667141u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00667141 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00667147u, 1u, 0x50ull, 0x0ull);
    {   /* 00667147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667148u, 5u, 0x11329e8ull, 0x0ull);
    {   /* 00667148 CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x66714du);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x0066714du);
    s3_instruction(c, 0x0066714du, 2u, 0xc33bull, 0x0ull);
    {   /* 0066714d CMP EAX,EBX */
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
    s3_instruction(c, 0x0066714fu, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066717e; }  /* 0066714f JLE 0x66717e */
    s3_instruction(c, 0x00667151u, 6u, 0xfffffe2cbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffe2cu);  /* 00667151 LEA EDI,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00667157u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00667157 MOV dword ptr [EBP + -0x14],EAX */
L_0066715a: ;
    s3_instruction(c, 0x0066715au, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0066715a MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066715du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0066715d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0066715fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0066715f NEG EAX */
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
    s3_instruction(c, 0x00667161u, 2u, 0xc01bull, 0x0ull);
    {   /* 00667161 SBB EAX,EAX */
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
    s3_instruction(c, 0x00667163u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00667163 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667166u, 1u, 0x40ull, 0x0ull);
    {   /* 00667166 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667167u, 1u, 0x50ull, 0x0ull);
    {   /* 00667167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667168u, 3u, 0x2476ffull, 0x0ull);
    {   /* 00667168 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066716bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0066716b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066716eu, 1u, 0x53ull, 0x0ull);
    {   /* 0066716e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066716fu, 1u, 0x53ull, 0x0ull);
    {   /* 0066716f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667170u, 1u, 0x53ull, 0x0ull);
    {   /* 00667170 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667171u, 5u, 0x9aede8ull, 0x0ull);
    {   /* 00667171 CALL 0x670c63 */
        c->r[4] -= 4; wr32(c->r[4], 0x667176u);
        recomp_call(c, 0x670c63u);
    }
    s3_verify_return(c, 0x00667176u);
    s3_instruction(c, 0x00667176u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00667176 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00667179u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00667179 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0066717cu, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0066715a; }  /* 0066717c JNE 0x66715a */
L_0066717e: ;
    s3_instruction(c, 0x0066717eu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 0066717e CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00667181u, 6u, 0xfffff4bb850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x667181u; recomp_jump(c, 0x666642u); return; }  /* 00667181 JNE 0x666642 */
    s3_instruction(c, 0x00667187u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00667187 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0066718au, 6u, 0xe4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xe4u));  /* 0066718a MOV EAX,dword ptr [EAX + 0xe4] */
    s3_instruction(c, 0x00667190u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667190 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667192u, 6u, 0x3ba840full, 0x0ull);
    if (c->eflags_zf) { goto L_00667552; }  /* 00667192 JE 0x667552 */
    s3_instruction(c, 0x00667198u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 00667198 MOV EDI,dword ptr [EBP + -0x2c] */
L_0066719b: ;
    s3_instruction(c, 0x0066719bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0066719b MOV ESI,EAX */
    s3_instruction(c, 0x0066719du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066719d MOV ECX,EAX */
    s3_instruction(c, 0x0066719fu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0066719f MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x006671a2u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006671a2 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006671a5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006671a5 NEG ECX */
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
    s3_instruction(c, 0x006671a7u, 2u, 0xc91bull, 0x0ull);
    {   /* 006671a7 SBB ECX,ECX */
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
    s3_instruction(c, 0x006671a9u, 2u, 0xc823ull, 0x0ull);
    {   /* 006671a9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006671abu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006671ab MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006671aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006671ae MOV ECX,EAX */
    s3_instruction(c, 0x006671b0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006671b0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006671b3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006671b3 NEG ECX */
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
    s3_instruction(c, 0x006671b5u, 2u, 0xc91bull, 0x0ull);
    {   /* 006671b5 SBB ECX,ECX */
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
    s3_instruction(c, 0x006671b7u, 2u, 0xc123ull, 0x0ull);
    {   /* 006671b7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006671b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006671b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006671bcu, 2u, 0xe2bull, 0x0ull);
    {   /* 006671bc SUB ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x006671beu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 006671be MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x006671c1u, 6u, 0x383880full, 0x0ull);
    if (c->eflags_sf) { goto L_0066754a; }  /* 006671c1 JS 0x66754a */
    s3_instruction(c, 0x006671c7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006671c7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006671cau, 3u, 0x1c76ffull, 0x0ull);
    {   /* 006671ca PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671cdu, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 006671cd MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x006671d3u, 5u, 0xffec2ca3e8ull, 0x0ull);
    {   /* 006671d3 CALL 0x529e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x6671d8u);
        recomp_call(c, 0x529e7bu);
    }
    s3_verify_return(c, 0x006671d8u);
    s3_instruction(c, 0x006671d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006671d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006671dau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006671da MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006671ddu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006671ff; }  /* 006671dd JE 0x6671ff */
    s3_instruction(c, 0x006671dfu, 3u, 0x705839ull, 0x0ull);
    {   /* 006671df CMP dword ptr [EAX + 0x70],EBX */
        uint32_t ad_ = (c->r[0] + 0x70u);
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
    s3_instruction(c, 0x006671e2u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006671ff; }  /* 006671e2 JE 0x6671ff */
    s3_instruction(c, 0x006671e4u, 6u, 0xaf46e005ddull, 0x0ull);
    fpush(c, rdf64(0xaf46e0u));  /* 006671e4 FLD double ptr [0xaf46e0] */
    s3_instruction(c, 0x006671eau, 1u, 0x53ull, 0x0ull);
    {   /* 006671ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006671eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671ecu, 1u, 0x53ull, 0x0ull);
    {   /* 006671ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671edu, 2u, 0x16aull, 0x0ull);
    {   /* 006671ed PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671efu, 1u, 0x51ull, 0x0ull);
    {   /* 006671ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671f0u, 1u, 0x51ull, 0x0ull);
    {   /* 006671f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006671f1u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 006671f1 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x006671f7u, 3u, 0x241cddull, 0x0ull);
    {   /* 006671f7 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x006671fau, 5u, 0xffdd6806e8ull, 0x0ull);
    {   /* 006671fa CALL 0x43da05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6671ffu);
        recomp_call(c, 0x43da05u);
    }
    s3_verify_return(c, 0x006671ffu);
L_006671ff: ;
    s3_instruction(c, 0x006671ffu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006671ff MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00667202u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667202 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667204u, 6u, 0x148850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00667352; }  /* 00667204 JNE 0x667352 */
    s3_instruction(c, 0x0066720au, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0066720a LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0066720du, 1u, 0x50ull, 0x0ull);
    {   /* 0066720d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066720eu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0066720e LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00667214u, 1u, 0x50ull, 0x0ull);
    {   /* 00667214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667215u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00667215 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0066721bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066721b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066721cu, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0066721c CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x667222u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00667222u);
    s3_instruction(c, 0x00667222u, 2u, 0xc085ull, 0x0ull);
    {   /* 00667222 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667224u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00667280; }  /* 00667224 JE 0x667280 */
    s3_instruction(c, 0x00667226u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00667226 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00667229u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00667229 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0066722cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066722c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066722du, 5u, 0xffe461f9e8ull, 0x0ull);
    {   /* 0066722d CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x667232u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00667232u);
    s3_instruction(c, 0x00667232u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00667232 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00667234u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 00667234 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x00667237u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00667237 NEG EDI */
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
    s3_instruction(c, 0x00667239u, 2u, 0xff1bull, 0x0ull);
    {   /* 00667239 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066723bu, 2u, 0xf823ull, 0x0ull);
    {   /* 0066723b AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066723du, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0066723d MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00667240u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667240 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667242u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066724a; }  /* 00667242 JE 0x66724a */
    s3_instruction(c, 0x00667244u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00667244 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00667246u, 1u, 0x50ull, 0x0ull);
    {   /* 00667246 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667247u, 3u, 0x851ffull, 0x0ull);
    {   /* 00667247 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x66724au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066724au);
L_0066724a: ;
    s3_instruction(c, 0x0066724au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0066724a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0066724du, 3u, 0x245839ull, 0x0ull);
    {   /* 0066724d CMP dword ptr [EAX + 0x24],EBX */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x00667250u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066725a; }  /* 00667250 JE 0x66725a */
    s3_instruction(c, 0x00667252u, 6u, 0x1109f39ull, 0x0ull);
    {   /* 00667252 CMP dword ptr [EDI + 0x110],EBX */
        uint32_t ad_ = (c->r[7] + 0x110u);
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
    s3_instruction(c, 0x00667258u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066727d; }  /* 00667258 JE 0x66727d */
L_0066725a: ;
    s3_instruction(c, 0x0066725au, 3u, 0x18568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 0066725a MOV EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066725du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0066725d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00667260u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00667260 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00667262u, 2u, 0x16aull, 0x0ull);
    {   /* 00667262 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667264u, 2u, 0x16aull, 0x0ull);
    {   /* 00667264 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667266u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00667266 NEG EDX */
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
    s3_instruction(c, 0x00667268u, 1u, 0x53ull, 0x0ull);
    {   /* 00667268 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667269u, 2u, 0xd21bull, 0x0ull);
    {   /* 00667269 SBB EDX,EDX */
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
    s3_instruction(c, 0x0066726bu, 3u, 0xfee283ull, 0x0ull);
    {   /* 0066726b AND EDX,0xfffffffe */
        uint32_t r_ = (c->r[2] & 0xfffffffeu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066726eu, 1u, 0x42ull, 0x0ull);
    {   /* 0066726e INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066726fu, 1u, 0x52ull, 0x0ull);
    {   /* 0066726f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667270u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00667270 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667273u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00667273 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667276u, 1u, 0x53ull, 0x0ull);
    {   /* 00667276 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667277u, 1u, 0x53ull, 0x0ull);
    {   /* 00667277 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667278u, 1u, 0x53ull, 0x0ull);
    {   /* 00667278 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667279u, 1u, 0x53ull, 0x0ull);
    {   /* 00667279 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066727au, 3u, 0x4850ffull, 0x0ull);
    {   /* 0066727a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x66727du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066727du);
L_0066727d: ;
    s3_instruction(c, 0x0066727du, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 0066727d MOV EDI,dword ptr [EBP + -0x2c] */
L_00667280: ;
    s3_instruction(c, 0x00667280u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00667280 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00667283u, 1u, 0x50ull, 0x0ull);
    {   /* 00667283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667284u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00667284 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00667287u, 1u, 0x50ull, 0x0ull);
    {   /* 00667287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667288u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00667288 MOV ECX,EDI */
    s3_instruction(c, 0x0066728au, 5u, 0x2f44a5e8ull, 0x0ull);
    {   /* 0066728a CALL 0x95b734 */
        c->r[4] -= 4; wr32(c->r[4], 0x66728fu);
        recomp_call(c, 0x95b734u);
    }
    s3_verify_return(c, 0x0066728fu);
    s3_instruction(c, 0x0066728fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0066728f CMP EAX,EBX */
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
    s3_instruction(c, 0x00667291u, 2u, 0x677eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006672fa; }  /* 00667291 JLE 0x6672fa */
    s3_instruction(c, 0x00667293u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00667293 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00667296u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00667296 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00667299u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00667299 MOV dword ptr [EBP + -0x18],EAX */
L_0066729c: ;
    s3_instruction(c, 0x0066729cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0066729c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0066729fu, 1u, 0x50ull, 0x0ull);
    {   /* 0066729f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672a0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006672a0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006672a3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006672a3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006672a5u, 5u, 0x2d9e8ull, 0x0ull);
    {   /* 006672a5 CALL 0x667583 */
        c->r[4] -= 4; wr32(c->r[4], 0x6672aau);
        recomp_call(c, 0x667583u);
    }
    s3_verify_return(c, 0x006672aau);
    s3_instruction(c, 0x006672aau, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 006672aa MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x006672acu, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 006672ac LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x006672afu, 2u, 0xdff7ull, 0x0ull);
    {   /* 006672af NEG EDI */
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
    s3_instruction(c, 0x006672b1u, 2u, 0xff1bull, 0x0ull);
    {   /* 006672b1 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006672b3u, 2u, 0xf823ull, 0x0ull);
    {   /* 006672b3 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006672b5u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006672b5 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006672b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006672b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006672bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006672c2; }  /* 006672ba JE 0x6672c2 */
    s3_instruction(c, 0x006672bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006672bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006672beu, 1u, 0x50ull, 0x0ull);
    {   /* 006672be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006672bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6672c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006672c2u);
L_006672c2: ;
    s3_instruction(c, 0x006672c2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006672c2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006672c5u, 3u, 0x245839ull, 0x0ull);
    {   /* 006672c5 CMP dword ptr [EAX + 0x24],EBX */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x006672c8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006672d2; }  /* 006672c8 JE 0x6672d2 */
    s3_instruction(c, 0x006672cau, 6u, 0x1109f39ull, 0x0ull);
    {   /* 006672ca CMP dword ptr [EDI + 0x110],EBX */
        uint32_t ad_ = (c->r[7] + 0x110u);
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
    s3_instruction(c, 0x006672d0u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006672f1; }  /* 006672d0 JE 0x6672f1 */
L_006672d2: ;
    s3_instruction(c, 0x006672d2u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 006672d2 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x006672d5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006672d5 NEG EAX */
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
    s3_instruction(c, 0x006672d7u, 2u, 0xc01bull, 0x0ull);
    {   /* 006672d7 SBB EAX,EAX */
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
    s3_instruction(c, 0x006672d9u, 3u, 0xfee083ull, 0x0ull);
    {   /* 006672d9 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006672dcu, 1u, 0x40ull, 0x0ull);
    {   /* 006672dc INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006672ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006672dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672deu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 006672de PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672e1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006672e1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006672e4u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006672e4 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006672e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006672e9u, 1u, 0x53ull, 0x0ull);
    {   /* 006672e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672eau, 1u, 0x53ull, 0x0ull);
    {   /* 006672ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006672eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006672ecu, 5u, 0x13ed4fe8ull, 0x0ull);
    {   /* 006672ec CALL 0x7a6040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6672f1u);
        recomp_call(c, 0x7a6040u);
    }
    s3_verify_return(c, 0x006672f1u);
L_006672f1: ;
    s3_instruction(c, 0x006672f1u, 4u, 0x4e44583ull, 0x0ull);
    {   /* 006672f1 ADD dword ptr [EBP + -0x1c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x006672f5u, 3u, 0xe84dffull, 0x0ull);
    {   /* 006672f5 DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006672f8u, 2u, 0xa275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0066729c; }  /* 006672f8 JNE 0x66729c */
L_006672fa: ;
    s3_instruction(c, 0x006672fau, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 006672fa MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x00667300u, 2u, 0x16aull, 0x0ull);
    {   /* 00667300 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667302u, 1u, 0x53ull, 0x0ull);
    {   /* 00667302 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667303u, 1u, 0x53ull, 0x0ull);
    {   /* 00667303 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667304u, 1u, 0x53ull, 0x0ull);
    {   /* 00667304 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667305u, 1u, 0x53ull, 0x0ull);
    {   /* 00667305 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667306u, 2u, 0xf6aull, 0x0ull);
    {   /* 00667306 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667308u, 6u, 0xfffffe2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe2cu);  /* 00667308 LEA EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x0066730eu, 1u, 0x50ull, 0x0ull);
    {   /* 0066730e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066730fu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0066730f LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00667312u, 1u, 0x50ull, 0x0ull);
    {   /* 00667312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667313u, 5u, 0x1115ee8ull, 0x0ull);
    {   /* 00667313 CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x667318u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x00667318u);
    s3_instruction(c, 0x00667318u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667318 CMP EAX,EBX */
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
    s3_instruction(c, 0x0066731au, 6u, 0x2138e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00667533; }  /* 0066731a JLE 0x667533 */
    s3_instruction(c, 0x00667320u, 6u, 0xfffffe2cbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffe2cu);  /* 00667320 LEA EDI,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00667326u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00667326 MOV dword ptr [EBP + -0x14],EAX */
L_00667329: ;
    s3_instruction(c, 0x00667329u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00667329 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066732cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0066732c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0066732eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0066732e NEG EAX */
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
    s3_instruction(c, 0x00667330u, 2u, 0xc01bull, 0x0ull);
    {   /* 00667330 SBB EAX,EAX */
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
    s3_instruction(c, 0x00667332u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00667332 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667335u, 1u, 0x40ull, 0x0ull);
    {   /* 00667335 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667336u, 1u, 0x50ull, 0x0ull);
    {   /* 00667336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667337u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00667337 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066733au, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0066733a PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066733du, 1u, 0x53ull, 0x0ull);
    {   /* 0066733d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066733eu, 1u, 0x53ull, 0x0ull);
    {   /* 0066733e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066733fu, 1u, 0x53ull, 0x0ull);
    {   /* 0066733f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667340u, 5u, 0x991ee8ull, 0x0ull);
    {   /* 00667340 CALL 0x670c63 */
        c->r[4] -= 4; wr32(c->r[4], 0x667345u);
        recomp_call(c, 0x670c63u);
    }
    s3_verify_return(c, 0x00667345u);
    s3_instruction(c, 0x00667345u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00667345 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00667348u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00667348 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0066734bu, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00667329; }  /* 0066734b JNE 0x667329 */
    s3_instruction(c, 0x0066734du, 5u, 0x1e1e9ull, 0x0ull);
    goto L_00667533;  /* 0066734d JMP 0x667533 */
L_00667352: ;
    s3_instruction(c, 0x00667352u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00667352 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00667355u, 6u, 0x10e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00667469; }  /* 00667355 JE 0x667469 */
    s3_instruction(c, 0x0066735bu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0066735b CMP EAX,0x4 */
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
    s3_instruction(c, 0x0066735eu, 6u, 0x105840full, 0x0ull);
    if (c->eflags_zf) { goto L_00667469; }  /* 0066735e JE 0x667469 */
    s3_instruction(c, 0x00667364u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00667364 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00667367u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00667367 MOV ECX,EAX */
    s3_instruction(c, 0x00667369u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00667369 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066736cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0066736c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0066736fu, 6u, 0x11a8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x11a8u));  /* 0066736f MOV EAX,dword ptr [EDI + 0x11a8] */
    s3_instruction(c, 0x00667375u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00667375 SHR ECX,0x2 */
    s3_instruction(c, 0x00667378u, 5u, 0x3fffffff25ull, 0x0ull);
    {   /* 00667378 AND EAX,0x3fffffff */
        uint32_t r_ = (c->r[0] & 0x3fffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066737du, 2u, 0xc83bull, 0x0ull);
    {   /* 0066737d CMP ECX,EAX */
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
    s3_instruction(c, 0x0066737fu, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0066742a; }  /* 0066737f JNE 0x66742a */
    s3_instruction(c, 0x00667385u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00667385 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x00667388u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006673b1; }  /* 00667388 JNE 0x6673b1 */
    s3_instruction(c, 0x0066738au, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0066738a MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066738du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0066738d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0066738fu, 2u, 0x16aull, 0x0ull);
    {   /* 0066738f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667391u, 2u, 0x16aull, 0x0ull);
    {   /* 00667391 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667393u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00667393 NEG ECX */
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
    s3_instruction(c, 0x00667395u, 1u, 0x53ull, 0x0ull);
    {   /* 00667395 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667396u, 2u, 0xc91bull, 0x0ull);
    {   /* 00667396 SBB ECX,ECX */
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
    s3_instruction(c, 0x00667398u, 3u, 0xfee183ull, 0x0ull);
    {   /* 00667398 AND ECX,0xfffffffe */
        uint32_t r_ = (c->r[1] & 0xfffffffeu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066739bu, 1u, 0x41ull, 0x0ull);
    {   /* 0066739b INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066739cu, 1u, 0x51ull, 0x0ull);
    {   /* 0066739c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066739du, 3u, 0x1c76ffull, 0x0ull);
    {   /* 0066739d PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006673a0 MOV ECX,EDI */
    s3_instruction(c, 0x006673a2u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006673a2 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a5u, 1u, 0x53ull, 0x0ull);
    {   /* 006673a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a6u, 1u, 0x53ull, 0x0ull);
    {   /* 006673a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a7u, 1u, 0x53ull, 0x0ull);
    {   /* 006673a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a8u, 1u, 0x53ull, 0x0ull);
    {   /* 006673a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673a9u, 3u, 0x4850ffull, 0x0ull);
    {   /* 006673a9 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6673acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006673acu);
    s3_instruction(c, 0x006673acu, 5u, 0x182e9ull, 0x0ull);
    goto L_00667533;  /* 006673ac JMP 0x667533 */
L_006673b1: ;
    s3_instruction(c, 0x006673b1u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006673b1 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006673b7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006673b7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006673bau, 1u, 0x50ull, 0x0ull);
    {   /* 006673ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673bbu, 5u, 0xffdbe94be8ull, 0x0ull);
    {   /* 006673bb CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6673c0u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x006673c0u);
    s3_instruction(c, 0x006673c0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006673c0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006673c3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006673c3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673c6u, 7u, 0x27fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x27u));  /* 006673c6 MOV dword ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006673cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006673cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673ceu, 5u, 0xfe976e8ull, 0x0ull);
    {   /* 006673ce CALL 0x765d49 */
        c->r[4] -= 4; wr32(c->r[4], 0x6673d3u);
        recomp_call(c, 0x765d49u);
    }
    s3_verify_return(c, 0x006673d3u);
    s3_instruction(c, 0x006673d3u, 1u, 0x59ull, 0x0ull);
    {   /* 006673d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006673d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006673d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006673d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006673d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673d6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006673d6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006673d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006673d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006673da MOV ECX,EDI */
    s3_instruction(c, 0x006673dcu, 5u, 0x2d1ae8e8ull, 0x0ull);
    {   /* 006673dc CALL 0x938ec9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6673e1u);
        recomp_call(c, 0x938ec9u);
    }
    s3_verify_return(c, 0x006673e1u);
    s3_instruction(c, 0x006673e1u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006673e1 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006673e4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006673e4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006673e7u, 5u, 0xb1e0e8ull, 0x0ull);
    {   /* 006673e7 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x6673ecu);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x006673ecu);
    s3_instruction(c, 0x006673ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006673ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006673f0u, 3u, 0xac5d39ull, 0x0ull);
    {   /* 006673f0 CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x006673f3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00667401; }  /* 006673f3 JE 0x667401 */
    s3_instruction(c, 0x006673f5u, 1u, 0x53ull, 0x0ull);
    {   /* 006673f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006673f6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006673f6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006673f9u, 5u, 0xffdc1846e8ull, 0x0ull);
    {   /* 006673f9 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x6673feu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x006673feu);
    s3_instruction(c, 0x006673feu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 006673fe MOV dword ptr [EBP + -0x54],EBX */
L_00667401: ;
    s3_instruction(c, 0x00667401u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00667401 CMP EDI,EBX */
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
    s3_instruction(c, 0x00667403u, 6u, 0x12a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00667533; }  /* 00667403 JE 0x667533 */
    s3_instruction(c, 0x00667409u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00667409 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066740cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0066740c NEG EAX */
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
    s3_instruction(c, 0x0066740eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0066740e SBB EAX,EAX */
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
    s3_instruction(c, 0x00667410u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00667410 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667413u, 1u, 0x40ull, 0x0ull);
    {   /* 00667413 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667414u, 1u, 0x50ull, 0x0ull);
    {   /* 00667414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667415u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00667415 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667418u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00667418 MOV ECX,EDI */
    s3_instruction(c, 0x0066741au, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0066741a PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066741du, 1u, 0x53ull, 0x0ull);
    {   /* 0066741d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066741eu, 1u, 0x53ull, 0x0ull);
    {   /* 0066741e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066741fu, 1u, 0x53ull, 0x0ull);
    {   /* 0066741f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667420u, 5u, 0x13ec1be8ull, 0x0ull);
    {   /* 00667420 CALL 0x7a6040 */
        c->r[4] -= 4; wr32(c->r[4], 0x667425u);
        recomp_call(c, 0x7a6040u);
    }
    s3_verify_return(c, 0x00667425u);
    s3_instruction(c, 0x00667425u, 5u, 0x109e9ull, 0x0ull);
    goto L_00667533;  /* 00667425 JMP 0x667533 */
L_0066742a: ;
    s3_instruction(c, 0x0066742au, 4u, 0x3e47d83ull, 0x0ull);
    {   /* 0066742a CMP dword ptr [EBP + -0x1c],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0066742eu, 6u, 0xff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00667533; }  /* 0066742e JNE 0x667533 */
    s3_instruction(c, 0x00667434u, 1u, 0x51ull, 0x0ull);
    {   /* 00667434 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667435u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 00667435 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x0066743bu, 5u, 0xffdda6a8e8ull, 0x0ull);
    {   /* 0066743b CALL 0x441ae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x667440u);
        recomp_call(c, 0x441ae8u);
    }
    s3_verify_return(c, 0x00667440u);
    s3_instruction(c, 0x00667440u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667440 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667442u, 6u, 0xeb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00667533; }  /* 00667442 JE 0x667533 */
    s3_instruction(c, 0x00667448u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 00667448 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066744bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0066744b NEG ECX */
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
    s3_instruction(c, 0x0066744du, 2u, 0xc91bull, 0x0ull);
    {   /* 0066744d SBB ECX,ECX */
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
    s3_instruction(c, 0x0066744fu, 3u, 0xfee183ull, 0x0ull);
    {   /* 0066744f AND ECX,0xfffffffe */
        uint32_t r_ = (c->r[1] & 0xfffffffeu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667452u, 1u, 0x41ull, 0x0ull);
    {   /* 00667452 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667453u, 1u, 0x51ull, 0x0ull);
    {   /* 00667453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667454u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00667454 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667457u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00667457 MOV ECX,EAX */
    s3_instruction(c, 0x00667459u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00667459 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066745cu, 1u, 0x53ull, 0x0ull);
    {   /* 0066745c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066745du, 1u, 0x53ull, 0x0ull);
    {   /* 0066745d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066745eu, 1u, 0x53ull, 0x0ull);
    {   /* 0066745e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066745fu, 5u, 0x97ffe8ull, 0x0ull);
    {   /* 0066745f CALL 0x670c63 */
        c->r[4] -= 4; wr32(c->r[4], 0x667464u);
        recomp_call(c, 0x670c63u);
    }
    s3_verify_return(c, 0x00667464u);
    s3_instruction(c, 0x00667464u, 5u, 0xcae9ull, 0x0ull);
    goto L_00667533;  /* 00667464 JMP 0x667533 */
L_00667469: ;
    s3_instruction(c, 0x00667469u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00667469 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0066746cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066746c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066746du, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0066746d LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00667473u, 1u, 0x50ull, 0x0ull);
    {   /* 00667473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667474u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00667474 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0066747au, 1u, 0x50ull, 0x0ull);
    {   /* 0066747a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066747bu, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 0066747b CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x667481u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00667481u);
    s3_instruction(c, 0x00667481u, 2u, 0xc085ull, 0x0ull);
    {   /* 00667481 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667483u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006674a7; }  /* 00667483 JE 0x6674a7 */
    s3_instruction(c, 0x00667485u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 00667485 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00667488u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00667488 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0066748au, 2u, 0x16aull, 0x0ull);
    {   /* 0066748a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066748cu, 2u, 0x16aull, 0x0ull);
    {   /* 0066748c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066748eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0066748e NEG ECX */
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
    s3_instruction(c, 0x00667490u, 1u, 0x53ull, 0x0ull);
    {   /* 00667490 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667491u, 2u, 0xc91bull, 0x0ull);
    {   /* 00667491 SBB ECX,ECX */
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
    s3_instruction(c, 0x00667493u, 3u, 0xfee183ull, 0x0ull);
    {   /* 00667493 AND ECX,0xfffffffe */
        uint32_t r_ = (c->r[1] & 0xfffffffeu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667496u, 1u, 0x41ull, 0x0ull);
    {   /* 00667496 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00667497u, 1u, 0x51ull, 0x0ull);
    {   /* 00667497 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667498u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00667498 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066749bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0066749b MOV ECX,EDI */
    s3_instruction(c, 0x0066749du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0066749d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674a0u, 1u, 0x53ull, 0x0ull);
    {   /* 006674a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674a1u, 1u, 0x53ull, 0x0ull);
    {   /* 006674a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006674a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674a3u, 1u, 0x53ull, 0x0ull);
    {   /* 006674a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674a4u, 3u, 0x4850ffull, 0x0ull);
    {   /* 006674a4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6674a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006674a7u);
L_006674a7: ;
    s3_instruction(c, 0x006674a7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006674a7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006674aau, 1u, 0x50ull, 0x0ull);
    {   /* 006674aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674abu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006674ab LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006674aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006674ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006674af MOV ECX,EDI */
    s3_instruction(c, 0x006674b1u, 5u, 0x2f427ee8ull, 0x0ull);
    {   /* 006674b1 CALL 0x95b734 */
        c->r[4] -= 4; wr32(c->r[4], 0x6674b6u);
        recomp_call(c, 0x95b734u);
    }
    s3_verify_return(c, 0x006674b6u);
    s3_instruction(c, 0x006674b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006674b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006674b8u, 2u, 0x2a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006674e4; }  /* 006674b8 JLE 0x6674e4 */
    s3_instruction(c, 0x006674bau, 3u, 0xb87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffb8u);  /* 006674ba LEA EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006674bdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006674bd MOV dword ptr [EBP + -0x14],EAX */
L_006674c0: ;
    s3_instruction(c, 0x006674c0u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 006674c0 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x006674c3u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006674c3 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006674c5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006674c5 NEG EAX */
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
    s3_instruction(c, 0x006674c7u, 2u, 0xc01bull, 0x0ull);
    {   /* 006674c7 SBB EAX,EAX */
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
    s3_instruction(c, 0x006674c9u, 3u, 0xfee083ull, 0x0ull);
    {   /* 006674c9 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006674ccu, 1u, 0x40ull, 0x0ull);
    {   /* 006674cc INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006674cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006674cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674ceu, 3u, 0x1c76ffull, 0x0ull);
    {   /* 006674ce PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674d1u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 006674d1 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674d4u, 1u, 0x53ull, 0x0ull);
    {   /* 006674d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674d5u, 1u, 0x53ull, 0x0ull);
    {   /* 006674d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674d6u, 1u, 0x53ull, 0x0ull);
    {   /* 006674d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674d7u, 5u, 0x13eb64e8ull, 0x0ull);
    {   /* 006674d7 CALL 0x7a6040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6674dcu);
        recomp_call(c, 0x7a6040u);
    }
    s3_verify_return(c, 0x006674dcu);
    s3_instruction(c, 0x006674dcu, 3u, 0x4c783ull, 0x0ull);
    {   /* 006674dc ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x006674dfu, 3u, 0xec4dffull, 0x0ull);
    {   /* 006674df DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006674e2u, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006674c0; }  /* 006674e2 JNE 0x6674c0 */
L_006674e4: ;
    s3_instruction(c, 0x006674e4u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 006674e4 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x006674eau, 2u, 0x16aull, 0x0ull);
    {   /* 006674ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674ecu, 1u, 0x53ull, 0x0ull);
    {   /* 006674ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674edu, 1u, 0x53ull, 0x0ull);
    {   /* 006674ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674eeu, 1u, 0x53ull, 0x0ull);
    {   /* 006674ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674efu, 1u, 0x53ull, 0x0ull);
    {   /* 006674ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674f0u, 2u, 0xf6aull, 0x0ull);
    {   /* 006674f0 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674f2u, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 006674f2 LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x006674f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006674f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674f9u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 006674f9 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006674fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006674fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006674fdu, 5u, 0x10f74e8ull, 0x0ull);
    {   /* 006674fd CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x667502u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x00667502u);
    s3_instruction(c, 0x00667502u, 2u, 0xc33bull, 0x0ull);
    {   /* 00667502 CMP EAX,EBX */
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
    s3_instruction(c, 0x00667504u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00667533; }  /* 00667504 JLE 0x667533 */
    s3_instruction(c, 0x00667506u, 6u, 0xfffffdf0bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffdf0u);  /* 00667506 LEA EDI,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x0066750cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0066750c MOV dword ptr [EBP + -0x14],EAX */
L_0066750f: ;
    s3_instruction(c, 0x0066750fu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0066750f MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00667512u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00667512 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00667514u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00667514 NEG EAX */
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
    s3_instruction(c, 0x00667516u, 2u, 0xc01bull, 0x0ull);
    {   /* 00667516 SBB EAX,EAX */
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
    s3_instruction(c, 0x00667518u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00667518 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066751bu, 1u, 0x40ull, 0x0ull);
    {   /* 0066751b INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066751cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066751c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066751du, 3u, 0x1c76ffull, 0x0ull);
    {   /* 0066751d PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667520u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00667520 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667523u, 1u, 0x53ull, 0x0ull);
    {   /* 00667523 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667524u, 1u, 0x53ull, 0x0ull);
    {   /* 00667524 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667525u, 1u, 0x53ull, 0x0ull);
    {   /* 00667525 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667526u, 5u, 0x9738e8ull, 0x0ull);
    {   /* 00667526 CALL 0x670c63 */
        c->r[4] -= 4; wr32(c->r[4], 0x66752bu);
        recomp_call(c, 0x670c63u);
    }
    s3_verify_return(c, 0x0066752bu);
    s3_instruction(c, 0x0066752bu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0066752b ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0066752eu, 3u, 0xec4dffull, 0x0ull);
    {   /* 0066752e DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00667531u, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0066750f; }  /* 00667531 JNE 0x66750f */
L_00667533: ;
    s3_instruction(c, 0x00667533u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00667533 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00667536u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00667536 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00667539u, 6u, 0xd8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xd8u);  /* 00667539 LEA ECX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x0066753fu, 5u, 0xb95fe8ull, 0x0ull);
    {   /* 0066753f CALL 0x672ea3 */
        c->r[4] -= 4; wr32(c->r[4], 0x667544u);
        recomp_call(c, 0x672ea3u);
    }
    s3_verify_return(c, 0x00667544u);
    s3_instruction(c, 0x00667544u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00667544 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00667547u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 00667547 MOV EDI,dword ptr [EBP + -0x2c] */
L_0066754a: ;
    s3_instruction(c, 0x0066754au, 2u, 0xc33bull, 0x0ull);
    {   /* 0066754a CMP EAX,EBX */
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
    s3_instruction(c, 0x0066754cu, 6u, 0xfffffc49850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0066719b; }  /* 0066754c JNE 0x66719b */
L_00667552: ;
    s3_instruction(c, 0x00667552u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00667552 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00667555u, 6u, 0xfffffde4a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffde4u);  /* 00667555 LEA ESP,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x0066755bu, 1u, 0x5full, 0x0ull);
    {   /* 0066755b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0066755cu, 1u, 0x5eull, 0x0ull);
    {   /* 0066755c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0066755du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0066755d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00667564u, 1u, 0x5bull, 0x0ull);
    {   /* 00667564 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00667565u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00667565 LEAVE */
    s3_instruction(c, 0x00667566u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00667566 RET 0x4 */
}
void fn_0066b6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066b6b0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0066b6b0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0066b6b4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0066b6b4 MOV EDX,EAX */
    s3_instruction(c, 0x0066b6b6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 0066b6b6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0066b6b9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0066b6b9 NEG EDX */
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
    s3_instruction(c, 0x0066b6bbu, 2u, 0xd21bull, 0x0ull);
    {   /* 0066b6bb SBB EDX,EDX */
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
    s3_instruction(c, 0x0066b6bdu, 2u, 0xd023ull, 0x0ull);
    {   /* 0066b6bd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b6bfu, 6u, 0x114913bull, 0x0ull);
    {   /* 0066b6bf CMP EDX,dword ptr [ECX + 0x114] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x114u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b6c5u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b6cf; }  /* 0066b6c5 JNE 0x66b6cf */
    s3_instruction(c, 0x0066b6c7u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0066b6c7 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x0066b6cau, 5u, 0xffff9766e8ull, 0x0ull);
    {   /* 0066b6ca CALL 0x664e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b6cfu);
        recomp_call(c, 0x664e35u);
    }
    s3_verify_return(c, 0x0066b6cfu);
L_0066b6cf: ;
    s3_instruction(c, 0x0066b6cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0066b6cf RET 0x4 */
}
