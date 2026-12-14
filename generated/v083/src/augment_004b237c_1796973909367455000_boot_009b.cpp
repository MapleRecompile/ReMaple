#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009bbc89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbc89u, 5u, 0xffff5cd1e8ull, 0x0ull);
    {   /* 009bbc89 CALL 0x9b195f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc8eu);
        recomp_call(c, 0x9b195fu);
    }
    s3_verify_return(c, 0x009bbc8eu);
    s3_instruction(c, 0x009bbc8eu, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bbc8e PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc90u, 1u, 0x58ull, 0x0ull);
    {   /* 009bbc90 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009bbc91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbc91 RET */
}
void fn_009bbd3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbd3du, 1u, 0x55ull, 0x0ull);
    {   /* 009bbd3d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd3eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bbd3e MOV EBP,ESP */
    s3_instruction(c, 0x009bbd40u, 1u, 0x56ull, 0x0ull);
    {   /* 009bbd40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd41u, 3u, 0x2075ffull, 0x0ull);
    {   /* 009bbd41 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd44u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbd44 MOV ESI,ECX */
    s3_instruction(c, 0x009bbd46u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009bbd46 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd49u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009bbd49 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd4cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 009bbd4c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd4fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 009bbd4f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd52u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009bbd52 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd55u, 3u, 0x875ffull, 0x0ull);
    {   /* 009bbd55 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd58u, 5u, 0xffff554be8ull, 0x0ull);
    {   /* 009bbd58 CALL 0x9b12a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbd5du);
        recomp_call(c, 0x9b12a8u);
    }
    s3_verify_return(c, 0x009bbd5du);
    s3_instruction(c, 0x009bbd5du, 2u, 0xc033ull, 0x0ull);
    {   /* 009bbd5d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbd5fu, 2u, 0x146aull, 0x0ull);
    {   /* 009bbd5f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd61u, 6u, 0x2508689ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 009bbd61 MOV dword ptr [ESI + 0x250],EAX */
    s3_instruction(c, 0x009bbd67u, 6u, 0x2548689ull, 0x0ull);
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 009bbd67 MOV dword ptr [ESI + 0x254],EAX */
    s3_instruction(c, 0x009bbd6du, 6u, 0x25c8689ull, 0x0ull);
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 009bbd6d MOV dword ptr [ESI + 0x25c],EAX */
    s3_instruction(c, 0x009bbd73u, 1u, 0x50ull, 0x0ull);
    {   /* 009bbd73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd74u, 6u, 0x4e4c681ull, 0x0ull);
    {   /* 009bbd74 ADD ESI,0x4e4 */
        uint32_t a_ = c->r[6], b_ = 0x4e4u;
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
    s3_instruction(c, 0x009bbd7au, 1u, 0x56ull, 0x0ull);
    {   /* 009bbd7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbd7bu, 5u, 0xa52c0e8ull, 0x0ull);
    {   /* 009bbd7b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbd80u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009bbd80u);
    s3_instruction(c, 0x009bbd80u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bbd80 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bbd83u, 1u, 0x5eull, 0x0ull);
    {   /* 009bbd83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbd84u, 1u, 0x5dull, 0x0ull);
    {   /* 009bbd84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009bbd85u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009bbd85 RET 0x1c */
}
void fn_009bca2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bca2au, 1u, 0x53ull, 0x0ull);
    {   /* 009bca2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca2bu, 1u, 0x56ull, 0x0ull);
    {   /* 009bca2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca2cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bca2c MOV ESI,ECX */
    s3_instruction(c, 0x009bca2eu, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009bca2e MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bca31u, 1u, 0x57ull, 0x0ull);
    {   /* 009bca31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca32u, 2u, 0xff33ull, 0x0ull);
    {   /* 009bca32 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bca34u, 2u, 0xcf3bull, 0x0ull);
    {   /* 009bca34 CMP ECX,EDI */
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
    s3_instruction(c, 0x009bca36u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bca52; }  /* 009bca36 JE 0x9bca52 */
    s3_instruction(c, 0x009bca38u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bca38 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bca3au, 5u, 0xbedb5468ull, 0x0ull);
    {   /* 009bca3a PUSH 0xbedb54 */
        uint32_t v_ = 0xbedb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca3fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bca3f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bca42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bca42u);
    s3_instruction(c, 0x009bca42u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bca42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bca44u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bca52; }  /* 009bca44 JE 0x9bca52 */
    s3_instruction(c, 0x009bca46u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009bca46 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bca49u, 2u, 0xc73bull, 0x0ull);
    {   /* 009bca49 CMP EAX,EDI */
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
    s3_instruction(c, 0x009bca4bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bca52; }  /* 009bca4b JE 0x9bca52 */
    s3_instruction(c, 0x009bca4du, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009bca4d ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009bca50u, 2u, 0x2ebull, 0x0ull);
    goto L_009bca54;  /* 009bca50 JMP 0x9bca54 */
L_009bca52: ;
    s3_instruction(c, 0x009bca52u, 2u, 0xc033ull, 0x0ull);
    {   /* 009bca52 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bca54: ;
    s3_instruction(c, 0x009bca54u, 2u, 0xc73bull, 0x0ull);
    {   /* 009bca54 CMP EAX,EDI */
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
    s3_instruction(c, 0x009bca56u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bca92; }  /* 009bca56 JE 0x9bca92 */
    s3_instruction(c, 0x009bca58u, 6u, 0x234b839ull, 0x0ull);
    {   /* 009bca58 CMP dword ptr [EAX + 0x234],EDI */
        uint32_t ad_ = (c->r[0] + 0x234u);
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
    s3_instruction(c, 0x009bca5eu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bca87; }  /* 009bca5e JNE 0x9bca87 */
    s3_instruction(c, 0x009bca60u, 6u, 0x240b839ull, 0x0ull);
    {   /* 009bca60 CMP dword ptr [EAX + 0x240],EDI */
        uint32_t ad_ = (c->r[0] + 0x240u);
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
    s3_instruction(c, 0x009bca66u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bca87; }  /* 009bca66 JNE 0x9bca87 */
    s3_instruction(c, 0x009bca68u, 6u, 0x2b0b839ull, 0x0ull);
    {   /* 009bca68 CMP dword ptr [EAX + 0x2b0],EDI */
        uint32_t ad_ = (c->r[0] + 0x2b0u);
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
    s3_instruction(c, 0x009bca6eu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bca87; }  /* 009bca6e JNE 0x9bca87 */
    s3_instruction(c, 0x009bca70u, 6u, 0x458b0ffull, 0x0ull);
    {   /* 009bca70 PUSH dword ptr [EAX + 0x458] */
        uint32_t v_ = rd32((c->r[0] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca76u, 5u, 0x45005ull, 0x0ull);
    {   /* 009bca76 ADD EAX,0x450 */
        uint32_t a_ = c->r[0], b_ = 0x450u;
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
    s3_instruction(c, 0x009bca7bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bca7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca7cu, 5u, 0xffb4c014e8ull, 0x0ull);
    {   /* 009bca7c CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bca81u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009bca81u);
    s3_instruction(c, 0x009bca81u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bca81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bca83u, 1u, 0x59ull, 0x0ull);
    {   /* 009bca83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bca84u, 1u, 0x59ull, 0x0ull);
    {   /* 009bca84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bca85u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bca92; }  /* 009bca85 JE 0x9bca92 */
L_009bca87: ;
    s3_instruction(c, 0x009bca87u, 1u, 0x57ull, 0x0ull);
    {   /* 009bca87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca88u, 1u, 0x57ull, 0x0ull);
    {   /* 009bca88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bca89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bca89 MOV ECX,ESI */
    s3_instruction(c, 0x009bca8bu, 5u, 0xffffb0bae8ull, 0x0ull);
    {   /* 009bca8b CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bca90u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bca90u);
    s3_instruction(c, 0x009bca90u, 2u, 0x3cebull, 0x0ull);
    goto L_009bcace;  /* 009bca90 JMP 0x9bcace */
L_009bca92: ;
    s3_instruction(c, 0x009bca92u, 6u, 0x248868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x248u));  /* 009bca92 MOV EAX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x009bca98u, 2u, 0xc72bull, 0x0ull);
    {   /* 009bca98 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x009bca9au, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcac7; }  /* 009bca9a JE 0x9bcac7 */
    s3_instruction(c, 0x009bca9cu, 1u, 0x48ull, 0x0ull);
    {   /* 009bca9c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bca9du, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcabe; }  /* 009bca9d JE 0x9bcabe */
    s3_instruction(c, 0x009bca9fu, 1u, 0x48ull, 0x0ull);
    {   /* 009bca9f DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcaa0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcab5; }  /* 009bcaa0 JE 0x9bcab5 */
    s3_instruction(c, 0x009bcaa2u, 1u, 0x48ull, 0x0ull);
    {   /* 009bcaa2 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcaa3u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcace; }  /* 009bcaa3 JNE 0x9bcace */
    s3_instruction(c, 0x009bcaa5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcaa5 MOV ECX,ESI */
    s3_instruction(c, 0x009bcaa7u, 5u, 0x9dbe8ull, 0x0ull);
    {   /* 009bcaa7 CALL 0x9bd487 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcaacu);
        CALL_FN(009bd487);
    }
    s3_verify_return(c, 0x009bcaacu);
    s3_instruction(c, 0x009bcaacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcaac MOV ECX,ESI */
    s3_instruction(c, 0x009bcaaeu, 5u, 0xce6e8ull, 0x0ull);
    {   /* 009bcaae CALL 0x9bd799 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcab3u);
        CALL_FN(009bd799);
    }
    s3_verify_return(c, 0x009bcab3u);
    s3_instruction(c, 0x009bcab3u, 2u, 0x19ebull, 0x0ull);
    goto L_009bcace;  /* 009bcab3 JMP 0x9bcace */
L_009bcab5: ;
    s3_instruction(c, 0x009bcab5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcab5 MOV ECX,ESI */
    s3_instruction(c, 0x009bcab7u, 5u, 0x48ce8ull, 0x0ull);
    {   /* 009bcab7 CALL 0x9bcf48 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcabcu);
        CALL_FN(009bcf48);
    }
    s3_verify_return(c, 0x009bcabcu);
    s3_instruction(c, 0x009bcabcu, 2u, 0x10ebull, 0x0ull);
    goto L_009bcace;  /* 009bcabc JMP 0x9bcace */
L_009bcabe: ;
    s3_instruction(c, 0x009bcabeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcabe MOV ECX,ESI */
    s3_instruction(c, 0x009bcac0u, 5u, 0x1eae8ull, 0x0ull);
    {   /* 009bcac0 CALL 0x9bccaf */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcac5u);
        CALL_FN(009bccaf);
    }
    s3_verify_return(c, 0x009bcac5u);
    s3_instruction(c, 0x009bcac5u, 2u, 0x7ebull, 0x0ull);
    goto L_009bcace;  /* 009bcac5 JMP 0x9bcace */
L_009bcac7: ;
    s3_instruction(c, 0x009bcac7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcac7 MOV ECX,ESI */
    s3_instruction(c, 0x009bcac9u, 5u, 0x34e8ull, 0x0ull);
    {   /* 009bcac9 CALL 0x9bcb02 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcaceu);
        CALL_FN(009bcb02);
    }
    s3_verify_return(c, 0x009bcaceu);
L_009bcace: ;
    s3_instruction(c, 0x009bcaceu, 6u, 0x250be39ull, 0x0ull);
    {   /* 009bcace CMP dword ptr [ESI + 0x250],EDI */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bcad4u, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 009bcad4 MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009bcad8u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcaf4; }  /* 009bcad8 JE 0x9bcaf4 */
    s3_instruction(c, 0x009bcadau, 6u, 0x254be39ull, 0x0ull);
    {   /* 009bcada CMP dword ptr [ESI + 0x254],EDI */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009bcae0u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcaf4; }  /* 009bcae0 JNE 0x9bcaf4 */
    s3_instruction(c, 0x009bcae2u, 6u, 0x2589e29ull, 0x0ull);
    {   /* 009bcae2 SUB dword ptr [ESI + 0x258],EBX */
        uint32_t ad_ = (c->r[6] + 0x258u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcae8u, 2u, 0xa79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_009bcaf4; }  /* 009bcae8 JNS 0x9bcaf4 */
    s3_instruction(c, 0x009bcaeau, 1u, 0x57ull, 0x0ull);
    {   /* 009bcaea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcaebu, 1u, 0x57ull, 0x0ull);
    {   /* 009bcaeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcaecu, 1u, 0x57ull, 0x0ull);
    {   /* 009bcaec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcaedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcaed MOV ECX,ESI */
    s3_instruction(c, 0x009bcaefu, 5u, 0xfffff294e8ull, 0x0ull);
    {   /* 009bcaef CALL 0x9bbd88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcaf4u);
        recomp_call(c, 0x9bbd88u);
    }
    s3_verify_return(c, 0x009bcaf4u);
L_009bcaf4: ;
    s3_instruction(c, 0x009bcaf4u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcaf4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcaf5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcaf5 MOV ECX,ESI */
    s3_instruction(c, 0x009bcaf7u, 5u, 0xffff4ed4e8ull, 0x0ull);
    {   /* 009bcaf7 CALL 0x9b19d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcafcu);
        recomp_call(c, 0x9b19d0u);
    }
    s3_verify_return(c, 0x009bcafcu);
    s3_instruction(c, 0x009bcafcu, 1u, 0x5full, 0x0ull);
    {   /* 009bcafc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bcafdu, 1u, 0x5eull, 0x0ull);
    {   /* 009bcafd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bcafeu, 1u, 0x5bull, 0x0ull);
    {   /* 009bcafe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bcaffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009bcaff RET 0x4 */
}
void fn_009bcb02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bcb02u, 1u, 0x55ull, 0x0ull);
    {   /* 009bcb02 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb03u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bcb03 MOV EBP,ESP */
    s3_instruction(c, 0x009bcb05u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009bcb05 SUB ESP,0x18 */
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
    s3_instruction(c, 0x009bcb08u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcb08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb09u, 1u, 0x56ull, 0x0ull);
    {   /* 009bcb09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bcb0a MOV ESI,ECX */
    s3_instruction(c, 0x009bcb0cu, 6u, 0x4e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e4u));  /* 009bcb0c MOV EAX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bcb12u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcb12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb13u, 2u, 0xff33ull, 0x0ull);
    {   /* 009bcb13 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcb15u, 2u, 0xc73bull, 0x0ull);
    {   /* 009bcb15 CMP EAX,EDI */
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
    s3_instruction(c, 0x009bcb17u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bcb25; }  /* 009bcb17 JLE 0x9bcb25 */
    s3_instruction(c, 0x009bcb19u, 1u, 0x48ull, 0x0ull);
    {   /* 009bcb19 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcb1au, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bcb1a MOV dword ptr [ESI + 0x4e4],EAX */
    s3_instruction(c, 0x009bcb20u, 5u, 0x17be9ull, 0x0ull);
    goto L_009bcca0;  /* 009bcb20 JMP 0x9bcca0 */
L_009bcb25: ;
    s3_instruction(c, 0x009bcb25u, 6u, 0x250be39ull, 0x0ull);
    {   /* 009bcb25 CMP dword ptr [ESI + 0x250],EDI */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bcb2bu, 6u, 0x16f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bcca0; }  /* 009bcb2b JE 0x9bcca0 */
    s3_instruction(c, 0x009bcb31u, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bcb31 LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bcb37u, 5u, 0xffa59ab0e8ull, 0x0ull);
    {   /* 009bcb37 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcb3cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bcb3cu);
    s3_instruction(c, 0x009bcb3cu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcb3c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcb3eu, 5u, 0x190b9ull, 0x0ull);
    c->r[1] = 0x190u;  /* 009bcb3e MOV ECX,0x190 */
    s3_instruction(c, 0x009bcb43u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcb43u);  /* 009bcb43 DIV ECX */
    s3_instruction(c, 0x009bcb45u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bcb45 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb47u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcb47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcb48u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bcb48 MOV EAX,EDX */
    s3_instruction(c, 0x009bcb4au, 5u, 0x32005ull, 0x0ull);
    {   /* 009bcb4a ADD EAX,0x320 */
        uint32_t a_ = c->r[0], b_ = 0x320u;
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
    s3_instruction(c, 0x009bcb4fu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcb4f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcb51u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcb51u);  /* 009bcb51 DIV ECX */
    s3_instruction(c, 0x009bcb53u, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bcb53 MOV dword ptr [ESI + 0x4e4],EAX */
    s3_instruction(c, 0x009bcb59u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bcb59 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb5cu, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 009bcb5c LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bcb5fu, 1u, 0x50ull, 0x0ull);
    {   /* 009bcb5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb60u, 5u, 0xffb7c7d3e8ull, 0x0ull);
    {   /* 009bcb60 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcb65u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bcb65u);
    s3_instruction(c, 0x009bcb65u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009bcb65 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bcb68u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcb68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcb69u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcb69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcb6au, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcb6a MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcb70u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcb70 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcb72u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bcb72 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcb75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcb75u);
    s3_instruction(c, 0x009bcb75u, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009bcb75 FILD dword ptr [EAX] */
    s3_instruction(c, 0x009bcb77u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009bcb77 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bcb7au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bcb7a FNSTSW AX */
    s3_instruction(c, 0x009bcb7cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bcb7c SAHF */
    s3_instruction(c, 0x009bcb7du, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bcb84; }  /* 009bcb7d JAE 0x9bcb84 */
    s3_instruction(c, 0x009bcb7fu, 3u, 0xffc883ull, 0x0ull);
    {   /* 009bcb7f OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcb82u, 2u, 0x3ebull, 0x0ull);
    goto L_009bcb87;  /* 009bcb82 JMP 0x9bcb87 */
L_009bcb84: ;
    s3_instruction(c, 0x009bcb84u, 2u, 0x16aull, 0x0ull);
    {   /* 009bcb84 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb86u, 1u, 0x58ull, 0x0ull);
    {   /* 009bcb86 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009bcb87: ;
    s3_instruction(c, 0x009bcb87u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009bcb87 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bcb8au, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 009bcb8a MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcb8cu, 1u, 0x56ull, 0x0ull);
    {   /* 009bcb8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb8du, 6u, 0x148b6ffull, 0x0ull);
    {   /* 009bcb8d PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb93u, 6u, 0x1489e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x148u);  /* 009bcb93 LEA EBX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x009bcb99u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcb99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb9au, 1u, 0x50ull, 0x0ull);
    {   /* 009bcb9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcb9bu, 3u, 0x452ffull, 0x0ull);
    {   /* 009bcb9b CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcb9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcb9eu);
    s3_instruction(c, 0x009bcb9eu, 6u, 0x254be39ull, 0x0ull);
    {   /* 009bcb9e CMP dword ptr [ESI + 0x254],EDI */
        uint32_t ad_ = (c->r[6] + 0x254u);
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
    s3_instruction(c, 0x009bcba4u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 009bcba4 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x009bcba6u, 6u, 0xf4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcca0; }  /* 009bcba6 JNE 0x9bcca0 */
    s3_instruction(c, 0x009bcbacu, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009bcbac MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bcbafu, 2u, 0xcf3bull, 0x0ull);
    {   /* 009bcbaf CMP ECX,EDI */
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
    s3_instruction(c, 0x009bcbb1u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcbcd; }  /* 009bcbb1 JE 0x9bcbcd */
    s3_instruction(c, 0x009bcbb3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcbb3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcbb5u, 5u, 0xbedb5468ull, 0x0ull);
    {   /* 009bcbb5 PUSH 0xbedb54 */
        uint32_t v_ = 0xbedb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcbbau, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcbba CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcbbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcbbdu);
    s3_instruction(c, 0x009bcbbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcbbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcbbfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcbcd; }  /* 009bcbbf JE 0x9bcbcd */
    s3_instruction(c, 0x009bcbc1u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009bcbc1 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bcbc4u, 2u, 0xc73bull, 0x0ull);
    {   /* 009bcbc4 CMP EAX,EDI */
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
    s3_instruction(c, 0x009bcbc6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcbcd; }  /* 009bcbc6 JE 0x9bcbcd */
    s3_instruction(c, 0x009bcbc8u, 3u, 0xfc588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xfffffffcu);  /* 009bcbc8 LEA EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009bcbcbu, 2u, 0x2ebull, 0x0ull);
    goto L_009bcbcf;  /* 009bcbcb JMP 0x9bcbcf */
L_009bcbcd: ;
    s3_instruction(c, 0x009bcbcdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bcbcd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bcbcf: ;
    s3_instruction(c, 0x009bcbcfu, 2u, 0xdf3bull, 0x0ull);
    {   /* 009bcbcf CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcbd1u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcc25; }  /* 009bcbd1 JE 0x9bcc25 */
    s3_instruction(c, 0x009bcbd3u, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 009bcbd3 MOV EAX,dword ptr [EBX + 0x188] */
    s3_instruction(c, 0x009bcbd9u, 2u, 0xc73bull, 0x0ull);
    {   /* 009bcbd9 CMP EAX,EDI */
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
    s3_instruction(c, 0x009bcbdbu, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcc25; }  /* 009bcbdb JE 0x9bcc25 */
    s3_instruction(c, 0x009bcbddu, 6u, 0x218b839ull, 0x0ull);
    {   /* 009bcbdd CMP dword ptr [EAX + 0x218],EDI */
        uint32_t ad_ = (c->r[0] + 0x218u);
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
    s3_instruction(c, 0x009bcbe3u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcc25; }  /* 009bcbe3 JE 0x9bcc25 */
    s3_instruction(c, 0x009bcbe5u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcbe5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcbe6u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcbe6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcbe7u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcbe7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcbe8u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcbe8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcbe9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bcbe9 MOV ECX,EBX */
    s3_instruction(c, 0x009bcbebu, 5u, 0xffcad927e8ull, 0x0ull);
    {   /* 009bcbeb CALL 0x66a517 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcbf0u);
        recomp_call(c, 0x66a517u);
    }
    s3_verify_return(c, 0x009bcbf0u);
    s3_instruction(c, 0x009bcbf0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bcbf0 MOV ECX,EBX */
    s3_instruction(c, 0x009bcbf2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bcbf2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009bcbf5u, 5u, 0xffcb405ae8ull, 0x0ull);
    {   /* 009bcbf5 CALL 0x670c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcbfau);
        recomp_call(c, 0x670c54u);
    }
    s3_verify_return(c, 0x009bcbfau);
    s3_instruction(c, 0x009bcbfau, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcbfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcbfcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcc0e; }  /* 009bcbfc JE 0x9bcc0e */
    s3_instruction(c, 0x009bcbfeu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 009bcbfe CMP dword ptr [EBP + -0x4],EDI */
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
    s3_instruction(c, 0x009bcc01u, 6u, 0x99850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcca0; }  /* 009bcc01 JNE 0x9bcca0 */
    s3_instruction(c, 0x009bcc07u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc08u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc09u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc0au, 2u, 0x16aull, 0x0ull);
    {   /* 009bcc0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc0cu, 2u, 0xeebull, 0x0ull);
    goto L_009bcc1c;  /* 009bcc0c JMP 0x9bcc1c */
L_009bcc0e: ;
    s3_instruction(c, 0x009bcc0eu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 009bcc0e CMP dword ptr [EBP + -0x4],EDI */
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
    s3_instruction(c, 0x009bcc11u, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcca0; }  /* 009bcc11 JNE 0x9bcca0 */
    s3_instruction(c, 0x009bcc17u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc18u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc19u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc1au, 2u, 0x26aull, 0x0ull);
    {   /* 009bcc1a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009bcc1c: ;
    s3_instruction(c, 0x009bcc1cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bcc1c MOV ECX,EBX */
    s3_instruction(c, 0x009bcc1eu, 5u, 0xffcad8f4e8ull, 0x0ull);
    {   /* 009bcc1e CALL 0x66a517 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc23u);
        recomp_call(c, 0x66a517u);
    }
    s3_verify_return(c, 0x009bcc23u);
    s3_instruction(c, 0x009bcc23u, 2u, 0x6debull, 0x0ull);
    goto L_009bcc92;  /* 009bcc23 JMP 0x9bcc92 */
L_009bcc25: ;
    s3_instruction(c, 0x009bcc25u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009bcc25 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc28u, 3u, 0x205e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x20u);  /* 009bcc28 LEA EBX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bcc2bu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bcc2b LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bcc2eu, 1u, 0x50ull, 0x0ull);
    {   /* 009bcc2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc2fu, 7u, 0xfffffc18e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xfffffc18u));  /* 009bcc2f MOV dword ptr [EBP + -0x18],0xfffffc18 */
    s3_instruction(c, 0x009bcc36u, 7u, 0xfffffda8ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xfffffda8u));  /* 009bcc36 MOV dword ptr [EBP + -0x14],0xfffffda8 */
    s3_instruction(c, 0x009bcc3du, 7u, 0x3e8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3e8u));  /* 009bcc3d MOV dword ptr [EBP + -0x10],0x3e8 */
    s3_instruction(c, 0x009bcc44u, 7u, 0x258f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x258u));  /* 009bcc44 MOV dword ptr [EBP + -0xc],0x258 */
    s3_instruction(c, 0x009bcc4bu, 5u, 0xffb7c6e8e8ull, 0x0ull);
    {   /* 009bcc4b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc50u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bcc50u);
    s3_instruction(c, 0x009bcc50u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009bcc50 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bcc53u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bcc53 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc56u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcc56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc57u, 5u, 0xffb7c6dce8ull, 0x0ull);
    {   /* 009bcc57 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc5cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bcc5cu);
    s3_instruction(c, 0x009bcc5cu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009bcc5c FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bcc5fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bcc5f ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009bcc62u, 5u, 0xa53b1e8ull, 0x0ull);
    {   /* 009bcc62 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc67u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bcc67u);
    s3_instruction(c, 0x009bcc67u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcc67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc68u, 5u, 0xa53abe8ull, 0x0ull);
    {   /* 009bcc68 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc6du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bcc6du);
    s3_instruction(c, 0x009bcc6du, 1u, 0x50ull, 0x0ull);
    {   /* 009bcc6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc6eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009bcc6e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bcc71u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcc71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc72u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009bcc72 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcc78u);
    s3_instruction(c, 0x009bcc78u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcc78 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcc7eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcc7e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcc80u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bcc80 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcc83u);
    s3_instruction(c, 0x009bcc83u, 3u, 0x470ffull, 0x0ull);
    {   /* 009bcc83 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc86u, 2u, 0x30ffull, 0x0ull);
    {   /* 009bcc86 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc88u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009bcc88 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bcc8bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bcc8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc8cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009bcc8c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bcc92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcc92u);
L_009bcc92: ;
    s3_instruction(c, 0x009bcc92u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcc92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcc94u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcca0; }  /* 009bcc94 JNE 0x9bcca0 */
    s3_instruction(c, 0x009bcc96u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc97u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc98u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcc98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcc99u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcc99 MOV ECX,ESI */
    s3_instruction(c, 0x009bcc9bu, 5u, 0xfffff0e8e8ull, 0x0ull);
    {   /* 009bcc9b CALL 0x9bbd88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcca0u);
        recomp_call(c, 0x9bbd88u);
    }
    s3_verify_return(c, 0x009bcca0u);
L_009bcca0: ;
    s3_instruction(c, 0x009bcca0u, 1u, 0x5full, 0x0ull);
    {   /* 009bcca0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bcca1u, 10u, 0x1000004b086c7ull, 0x0ull);
    wr32((c->r[6] + 0x4b0u), (uint32_t)(0x1u));  /* 009bcca1 MOV dword ptr [ESI + 0x4b0],0x1 */
    s3_instruction(c, 0x009bccabu, 1u, 0x5eull, 0x0ull);
    {   /* 009bccab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bccacu, 1u, 0x5bull, 0x0ull);
    {   /* 009bccac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bccadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bccad LEAVE */
    s3_instruction(c, 0x009bccaeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bccae RET */
}
void fn_009bccaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bccafu, 5u, 0xae589cb8ull, 0x0ull);
    c->r[0] = 0xae589cu;  /* 009bccaf MOV EAX,0xae589c */
    s3_instruction(c, 0x009bccb4u, 5u, 0xa3edfe8ull, 0x0ull);
    {   /* 009bccb4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bccb9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009bccb9u);
    s3_instruction(c, 0x009bccb9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009bccb9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009bccbcu, 1u, 0x53ull, 0x0ull);
    {   /* 009bccbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bccbdu, 1u, 0x56ull, 0x0ull);
    {   /* 009bccbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bccbeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bccbe MOV ESI,ECX */
    s3_instruction(c, 0x009bccc0u, 6u, 0x120868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x120u));  /* 009bccc0 MOV EAX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x009bccc6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bccc6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bccc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009bccc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009bcccau, 1u, 0x57ull, 0x0ull);
    {   /* 009bccca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcccbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bccd9; }  /* 009bcccb JE 0x9bccd9 */
    s3_instruction(c, 0x009bcccdu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcccd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bccceu, 1u, 0x53ull, 0x0ull);
    {   /* 009bccce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcccfu, 5u, 0xffffae76e8ull, 0x0ull);
    {   /* 009bcccf CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bccd4u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bccd4u);
    s3_instruction(c, 0x009bccd4u, 5u, 0x256e9ull, 0x0ull);
    goto L_009bcf2f;  /* 009bccd4 JMP 0x9bcf2f */
L_009bccd9: ;
    s3_instruction(c, 0x009bccd9u, 6u, 0x4e89e39ull, 0x0ull);
    {   /* 009bccd9 CMP dword ptr [ESI + 0x4e8],EBX */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bccdfu, 6u, 0x2448f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bcf29; }  /* 009bccdf JG 0x9bcf29 */
    s3_instruction(c, 0x009bcce5u, 6u, 0x2509e39ull, 0x0ull);
    {   /* 009bcce5 CMP dword ptr [ESI + 0x250],EBX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bccebu, 6u, 0x1c4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bceb5; }  /* 009bcceb JE 0x9bceb5 */
    s3_instruction(c, 0x009bccf1u, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bccf1 LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bccf7u, 5u, 0xffa598f0e8ull, 0x0ull);
    {   /* 009bccf7 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bccfcu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bccfcu);
    s3_instruction(c, 0x009bccfcu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bccfc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bccfeu, 5u, 0x190b9ull, 0x0ull);
    c->r[1] = 0x190u;  /* 009bccfe MOV ECX,0x190 */
    s3_instruction(c, 0x009bcd03u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcd03u);  /* 009bcd03 DIV ECX */
    s3_instruction(c, 0x009bcd05u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bcd05 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd07u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcd07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcd08u, 5u, 0xbf1270bfull, 0x0ull);
    c->r[7] = 0xbf1270u;  /* 009bcd08 MOV EDI,0xbf1270 */
    s3_instruction(c, 0x009bcd0du, 1u, 0x57ull, 0x0ull);
    {   /* 009bcd0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd0eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bcd0e MOV EAX,EDX */
    s3_instruction(c, 0x009bcd10u, 5u, 0x32005ull, 0x0ull);
    {   /* 009bcd10 ADD EAX,0x320 */
        uint32_t a_ = c->r[0], b_ = 0x320u;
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
    s3_instruction(c, 0x009bcd15u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcd15 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcd17u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcd17u);  /* 009bcd17 DIV ECX */
    s3_instruction(c, 0x009bcd19u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd19 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd1fu, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bcd1f MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bcd25u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd25 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd27u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd27 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd2au);
    s3_instruction(c, 0x009bcd2au, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcd2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcd2cu, 6u, 0xb8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcdea; }  /* 009bcd2c JNE 0x9bcdea */
    s3_instruction(c, 0x009bcd32u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd32 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd38u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd38 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd3au, 5u, 0xbedb5468ull, 0x0ull);
    {   /* 009bcd3a PUSH 0xbedb54 */
        uint32_t v_ = 0xbedb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd3fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd3f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd42u);
    s3_instruction(c, 0x009bcd42u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcd42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcd44u, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcdea; }  /* 009bcd44 JNE 0x9bcdea */
    s3_instruction(c, 0x009bcd4au, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd4a MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd50u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd50 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd52u, 5u, 0xbf0d30bbull, 0x0ull);
    c->r[3] = 0xbf0d30u;  /* 009bcd52 MOV EBX,0xbf0d30 */
    s3_instruction(c, 0x009bcd57u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcd57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd58u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd58 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd5bu);
    s3_instruction(c, 0x009bcd5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcd5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcd5du, 6u, 0x85850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcde8; }  /* 009bcd5d JNE 0x9bcde8 */
    s3_instruction(c, 0x009bcd63u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd63 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd69u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd69 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd6bu, 1u, 0x57ull, 0x0ull);
    {   /* 009bcd6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd6cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd6c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd6fu);
    s3_instruction(c, 0x009bcd6fu, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd6f MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd75u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009bcd75 MOV EDI,EAX */
    s3_instruction(c, 0x009bcd77u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd77 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd79u, 5u, 0xbedb5468ull, 0x0ull);
    {   /* 009bcd79 PUSH 0xbedb54 */
        uint32_t v_ = 0xbedb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd7eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd7e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd81u);
    s3_instruction(c, 0x009bcd81u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd81 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd87u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009bcd87 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009bcd8au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd8a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd8cu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcd8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcd8du, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcd8d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcd90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcd90u);
    s3_instruction(c, 0x009bcd90u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bcd90 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bcd96u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009bcd96 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009bcd99u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bcd99 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bcd9bu, 5u, 0xbf157868ull, 0x0ull);
    {   /* 009bcd9b PUSH 0xbf1578 */
        uint32_t v_ = 0xbf1578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcda0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009bcda0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bcda3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bcda3u);
    s3_instruction(c, 0x009bcda3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bcda3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcda5u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009bcda5 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009bcda8u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcda8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcda9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009bcda9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdacu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009bcdac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bcdafu, 3u, 0xe875ffull, 0x0ull);
    {   /* 009bcdaf PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdb2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009bcdb2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009bcdb5u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcdb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdb6u, 5u, 0xb3e6d068ull, 0x0ull);
    {   /* 009bcdb6 PUSH 0xb3e6d0 */
        uint32_t v_ = 0xb3e6d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdbbu, 1u, 0x50ull, 0x0ull);
    {   /* 009bcdbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdbcu, 5u, 0xffa88d8ae8ull, 0x0ull);
    {   /* 009bcdbc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcdc1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009bcdc1u);
    s3_instruction(c, 0x009bcdc1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009bcdc1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bcdc4u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcdc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdc5u, 5u, 0xfffca92de8ull, 0x0ull);
    {   /* 009bcdc5 CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcdcau);
        CALL_FN(009876f7);
    }
    s3_verify_return(c, 0x009bcdcau);
    s3_instruction(c, 0x009bcdcau, 3u, 0x1cc483ull, 0x0ull);
    {   /* 009bcdca ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x009bcdcdu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcdcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdceu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcdce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdcfu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcdcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcdd0 MOV ECX,ESI */
    s3_instruction(c, 0x009bcdd2u, 5u, 0xffffefb1e8ull, 0x0ull);
    {   /* 009bcdd2 CALL 0x9bbd88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcdd7u);
        recomp_call(c, 0x9bbd88u);
    }
    s3_verify_return(c, 0x009bcdd7u);
    s3_instruction(c, 0x009bcdd7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009bcdd7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcddbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009bcddb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bcddeu, 5u, 0xffa494fce8ull, 0x0ull);
    {   /* 009bcdde CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcde3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009bcde3u);
    s3_instruction(c, 0x009bcde3u, 5u, 0x151e9ull, 0x0ull);
    goto L_009bcf39;  /* 009bcde3 JMP 0x9bcf39 */
L_009bcde8: ;
    s3_instruction(c, 0x009bcde8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bcde8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bcdea: ;
    s3_instruction(c, 0x009bcdeau, 6u, 0x4e49e39ull, 0x0ull);
    {   /* 009bcdea CMP dword ptr [ESI + 0x4e4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4e4u);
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
    s3_instruction(c, 0x009bcdf0u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bce71; }  /* 009bcdf0 JE 0x9bce71 */
    s3_instruction(c, 0x009bcdf2u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bcdf2 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdf5u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bcdf5 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bcdf8u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcdf8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcdf9u, 5u, 0xffb7c53ae8ull, 0x0ull);
    {   /* 009bcdf9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcdfeu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bcdfeu);
    s3_instruction(c, 0x009bcdfeu, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bcdfe FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bce01u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce02u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce03u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bce03 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bce09u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bce09 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bce0bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bce0b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bce0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bce0eu);
    s3_instruction(c, 0x009bce0eu, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009bce0e FILD dword ptr [EAX] */
    s3_instruction(c, 0x009bce10u, 3u, 0xe465dcull, 0x0ull);
    {   /* 009bce10 FSUB double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bce13u, 5u, 0xa5200e8ull, 0x0ull);
    {   /* 009bce13 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bce18u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bce18u);
    s3_instruction(c, 0x009bce18u, 1u, 0x50ull, 0x0ull);
    {   /* 009bce18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce19u, 5u, 0xa4c15e8ull, 0x0ull);
    {   /* 009bce19 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bce1eu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bce1eu);
    s3_instruction(c, 0x009bce1eu, 3u, 0x64f883ull, 0x0ull);
    {   /* 009bce1e CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bce21u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce22u, 2u, 0x4d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bce71; }  /* 009bce22 JGE 0x9bce71 */
    s3_instruction(c, 0x009bce24u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bce24 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce27u, 1u, 0x57ull, 0x0ull);
    {   /* 009bce27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce28u, 5u, 0xffb7c50be8ull, 0x0ull);
    {   /* 009bce28 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bce2du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bce2du);
    s3_instruction(c, 0x009bce2du, 6u, 0x13886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x138u)));  /* 009bce2d FILD dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x009bce33u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bce33 FLD ST1 */
    s3_instruction(c, 0x009bce35u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce36u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce37u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bce37 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bce39u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bce39 FNSTSW AX */
    s3_instruction(c, 0x009bce3bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bce3b FSTP ST0 */
    s3_instruction(c, 0x009bce3du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bce3d SAHF */
    s3_instruction(c, 0x009bce3eu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bce4c; }  /* 009bce3e JNE 0x9bce4c */
    s3_instruction(c, 0x009bce40u, 10u, 0x1000004e486c7ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(0x1u));  /* 009bce40 MOV dword ptr [ESI + 0x4e4],0x1 */
    s3_instruction(c, 0x009bce4au, 2u, 0x59ebull, 0x0ull);
    goto L_009bcea5;  /* 009bce4a JMP 0x9bcea5 */
L_009bce4c: ;
    s3_instruction(c, 0x009bce4cu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bce4c PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce4fu, 1u, 0x57ull, 0x0ull);
    {   /* 009bce4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce50u, 5u, 0xffb7c4e3e8ull, 0x0ull);
    {   /* 009bce50 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bce55u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bce55u);
    s3_instruction(c, 0x009bce55u, 6u, 0x14086dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x140u)));  /* 009bce55 FILD dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x009bce5bu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bce5b FLD ST1 */
    s3_instruction(c, 0x009bce5du, 1u, 0x59ull, 0x0ull);
    {   /* 009bce5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce5eu, 1u, 0x59ull, 0x0ull);
    {   /* 009bce5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce5fu, 2u, 0xd9deull, 0x0ull);
    {   /* 009bce5f FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bce61u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bce61 FNSTSW AX */
    s3_instruction(c, 0x009bce63u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bce63 FSTP ST0 */
    s3_instruction(c, 0x009bce65u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bce65 SAHF */
    s3_instruction(c, 0x009bce66u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcea5; }  /* 009bce66 JNE 0x9bcea5 */
    s3_instruction(c, 0x009bce68u, 7u, 0xff000004e48e83ull, 0x0ull);
    {   /* 009bce68 OR dword ptr [ESI + 0x4e4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4e4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bce6fu, 2u, 0x34ebull, 0x0ull);
    goto L_009bcea5;  /* 009bce6f JMP 0x9bcea5 */
L_009bce71: ;
    s3_instruction(c, 0x009bce71u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bce71 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce74u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 009bce74 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bce77u, 1u, 0x50ull, 0x0ull);
    {   /* 009bce77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce78u, 5u, 0xffb7c4bbe8ull, 0x0ull);
    {   /* 009bce78 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bce7du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bce7du);
    s3_instruction(c, 0x009bce7du, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bce7d FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bce80u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce81u, 1u, 0x59ull, 0x0ull);
    {   /* 009bce81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bce82u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bce82 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bce88u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bce88 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bce8au, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bce8a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bce8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bce8du);
    s3_instruction(c, 0x009bce8du, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009bce8d FILD dword ptr [EAX] */
    s3_instruction(c, 0x009bce8fu, 3u, 0xe45ddcull, 0x0ull);
    {   /* 009bce8f FCOMP double ptr [EBP + -0x1c] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe4u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bce92u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bce92 FNSTSW AX */
    s3_instruction(c, 0x009bce94u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bce94 SAHF */
    s3_instruction(c, 0x009bce95u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bce9c; }  /* 009bce95 JAE 0x9bce9c */
    s3_instruction(c, 0x009bce97u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009bce97 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bce9au, 2u, 0x3ebull, 0x0ull);
    goto L_009bce9f;  /* 009bce9a JMP 0x9bce9f */
L_009bce9c: ;
    s3_instruction(c, 0x009bce9cu, 2u, 0x16aull, 0x0ull);
    {   /* 009bce9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bce9eu, 1u, 0x58ull, 0x0ull);
    {   /* 009bce9e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009bce9f: ;
    s3_instruction(c, 0x009bce9fu, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bce9f MOV dword ptr [ESI + 0x4e4],EAX */
L_009bcea5: ;
    s3_instruction(c, 0x009bcea5u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcea5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcea6u, 6u, 0x4e4b6ffull, 0x0ull);
    {   /* 009bcea6 PUSH dword ptr [ESI + 0x4e4] */
        uint32_t v_ = rd32((c->r[6] + 0x4e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bceacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bceac MOV ECX,ESI */
    s3_instruction(c, 0x009bceaeu, 5u, 0xffffac97e8ull, 0x0ull);
    {   /* 009bceae CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bceb3u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bceb3u);
    s3_instruction(c, 0x009bceb3u, 2u, 0x74ebull, 0x0ull);
    goto L_009bcf29;  /* 009bceb3 JMP 0x9bcf29 */
L_009bceb5: ;
    s3_instruction(c, 0x009bceb5u, 2u, 0x16aull, 0x0ull);
    {   /* 009bceb5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bceb7u, 1u, 0x5bull, 0x0ull);
    {   /* 009bceb7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bceb8u, 6u, 0x2bcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2bcu);  /* 009bceb8 LEA EDI,dword ptr [ESI + 0x2bc] */
    s3_instruction(c, 0x009bcebeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bcebe MOV ECX,EDI */
    s3_instruction(c, 0x009bcec0u, 6u, 0x2e09e89ull, 0x0ull);
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 009bcec0 MOV dword ptr [ESI + 0x2e0],EBX */
    s3_instruction(c, 0x009bcec6u, 5u, 0xffa59721e8ull, 0x0ull);
    {   /* 009bcec6 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcecbu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bcecbu);
    s3_instruction(c, 0x009bcecbu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcecb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcecdu, 5u, 0x7d0b9ull, 0x0ull);
    c->r[1] = 0x7d0u;  /* 009bcecd MOV ECX,0x7d0 */
    s3_instruction(c, 0x009bced2u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bced2u);  /* 009bced2 DIV ECX */
    s3_instruction(c, 0x009bced4u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bced4 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bced6u, 1u, 0x59ull, 0x0ull);
    {   /* 009bced6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bced7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bced7 MOV EAX,EDX */
    s3_instruction(c, 0x009bced9u, 5u, 0x3e805ull, 0x0ull);
    {   /* 009bced9 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x009bcedeu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcede XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcee0u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcee0u);  /* 009bcee0 DIV ECX */
    s3_instruction(c, 0x009bcee2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bcee2 MOV ECX,EDI */
    s3_instruction(c, 0x009bcee4u, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bcee4 MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bceeau, 5u, 0xffa596fde8ull, 0x0ull);
    {   /* 009bceea CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bceefu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bceefu);
    s3_instruction(c, 0x009bceefu, 2u, 0x36aull, 0x0ull);
    {   /* 009bceef PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcef1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcef2u, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 009bcef2 MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x009bcef5u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bcef5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcef7u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bcef7u);  /* 009bcef7 DIV ECX */
    s3_instruction(c, 0x009bcef9u, 2u, 0x6aull, 0x0ull);
    {   /* 009bcef9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcefbu, 3u, 0x285f89ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[3]));  /* 009bcefb MOV dword ptr [EDI + 0x28],EBX */
    s3_instruction(c, 0x009bcefeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcefe MOV ECX,ESI */
    s3_instruction(c, 0x009bcf00u, 3u, 0xff428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xffffffffu);  /* 009bcf00 LEA EAX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x009bcf03u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcf03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf04u, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bcf04 MOV dword ptr [ESI + 0x4e4],EAX */
    s3_instruction(c, 0x009bcf0au, 5u, 0xffffac3be8ull, 0x0ull);
    {   /* 009bcf0a CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcf0fu);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bcf0fu);
    s3_instruction(c, 0x009bcf0fu, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bcf0f PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf15u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009bcf15 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bcf1bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bcf1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf1cu, 5u, 0xffa59642e8ull, 0x0ull);
    {   /* 009bcf1c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcf21u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bcf21u);
    s3_instruction(c, 0x009bcf21u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcf21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcf22u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcf22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcf23u, 6u, 0x28c8689ull, 0x0ull);
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[0]));  /* 009bcf23 MOV dword ptr [ESI + 0x28c],EAX */
L_009bcf29: ;
    s3_instruction(c, 0x009bcf29u, 6u, 0x4e88effull, 0x0ull);
    {   /* 009bcf29 DEC dword ptr [ESI + 0x4e8] */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
L_009bcf2f: ;
    s3_instruction(c, 0x009bcf2fu, 10u, 0x1000004b086c7ull, 0x0ull);
    wr32((c->r[6] + 0x4b0u), (uint32_t)(0x1u));  /* 009bcf2f MOV dword ptr [ESI + 0x4b0],0x1 */
L_009bcf39: ;
    s3_instruction(c, 0x009bcf39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009bcf39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bcf3cu, 1u, 0x5full, 0x0ull);
    {   /* 009bcf3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bcf3du, 1u, 0x5eull, 0x0ull);
    {   /* 009bcf3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bcf3eu, 1u, 0x5bull, 0x0ull);
    {   /* 009bcf3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bcf3fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009bcf3f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009bcf46u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bcf46 LEAVE */
    s3_instruction(c, 0x009bcf47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bcf47 RET */
}
void fn_009bcf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bcf48u, 1u, 0x55ull, 0x0ull);
    {   /* 009bcf48 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf49u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bcf49 MOV EBP,ESP */
    s3_instruction(c, 0x009bcf4bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009bcf4b SUB ESP,0x10 */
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
    s3_instruction(c, 0x009bcf4eu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcf4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf4fu, 1u, 0x56ull, 0x0ull);
    {   /* 009bcf4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bcf50 MOV ESI,ECX */
    s3_instruction(c, 0x009bcf52u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bcf52 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcf54u, 6u, 0x1209e39ull, 0x0ull);
    {   /* 009bcf54 CMP dword ptr [ESI + 0x120],EBX */
        uint32_t ad_ = (c->r[6] + 0x120u);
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
    s3_instruction(c, 0x009bcf5au, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcf72; }  /* 009bcf5a JE 0x9bcf72 */
    s3_instruction(c, 0x009bcf5cu, 1u, 0x53ull, 0x0ull);
    {   /* 009bcf5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf5du, 1u, 0x53ull, 0x0ull);
    {   /* 009bcf5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf5eu, 5u, 0xffffabe7e8ull, 0x0ull);
    {   /* 009bcf5e CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcf63u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bcf63u);
    s3_instruction(c, 0x009bcf63u, 10u, 0x1000004b086c7ull, 0x0ull);
    wr32((c->r[6] + 0x4b0u), (uint32_t)(0x1u));  /* 009bcf63 MOV dword ptr [ESI + 0x4b0],0x1 */
    s3_instruction(c, 0x009bcf6du, 5u, 0x4c4e9ull, 0x0ull);
    goto L_009bd436;  /* 009bcf6d JMP 0x9bd436 */
L_009bcf72: ;
    s3_instruction(c, 0x009bcf72u, 6u, 0x1109e39ull, 0x0ull);
    {   /* 009bcf72 CMP dword ptr [ESI + 0x110],EBX */
        uint32_t ad_ = (c->r[6] + 0x110u);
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
    s3_instruction(c, 0x009bcf78u, 5u, 0xbebfa0a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa0u);  /* 009bcf78 MOV EAX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009bcf7du, 1u, 0x57ull, 0x0ull);
    {   /* 009bcf7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf7eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bcf7e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009bcf81u, 6u, 0x49e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd425; }  /* 009bcf81 JE 0x9bd425 */
    s3_instruction(c, 0x009bcf87u, 6u, 0x4ec9e39ull, 0x0ull);
    {   /* 009bcf87 CMP dword ptr [ESI + 0x4ec],EBX */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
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
    s3_instruction(c, 0x009bcf8du, 6u, 0x4ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4ecu);  /* 009bcf8d LEA EAX,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x009bcf93u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcffc; }  /* 009bcf93 JE 0x9bcffc */
    s3_instruction(c, 0x009bcf95u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bcf95 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcf9bu, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 009bcf9b LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bcfa1u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcfa1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcfa2u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009bcfa2 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x009bcfa4u, 5u, 0xffa595bae8ull, 0x0ull);
    {   /* 009bcfa4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcfa9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bcfa9u);
    s3_instruction(c, 0x009bcfa9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bcfa9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcfabu, 1u, 0x59ull, 0x0ull);
    {   /* 009bcfab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcfacu, 1u, 0x59ull, 0x0ull);
    {   /* 009bcfac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcfadu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bcffc; }  /* 009bcfad JE 0x9bcffc */
    s3_instruction(c, 0x009bcfafu, 3u, 0x4876ffull, 0x0ull);
    {   /* 009bcfaf PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcfb2u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009bcfb2 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009bcfb5u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcfb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcfb6u, 5u, 0xffb7c37de8ull, 0x0ull);
    {   /* 009bcfb6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcfbbu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bcfbbu);
    s3_instruction(c, 0x009bcfbbu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bcfbb FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bcfc1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcfc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcfc2u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcfc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcfc3u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bcfc3 FNSTSW AX */
    s3_instruction(c, 0x009bcfc5u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bcfc5 SAHF */
    s3_instruction(c, 0x009bcfc6u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009bcfd0; }  /* 009bcfc6 JB 0x9bcfd0 */
    s3_instruction(c, 0x009bcfc8u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009bcfc8 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bcfceu, 2u, 0x6ebull, 0x0ull);
    goto L_009bcfd6;  /* 009bcfce JMP 0x9bcfd6 */
L_009bcfd0: ;
    s3_instruction(c, 0x009bcfd0u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009bcfd0 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009bcfd6: ;
    s3_instruction(c, 0x009bcfd6u, 5u, 0xa503de8ull, 0x0ull);
    {   /* 009bcfd6 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcfdbu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bcfdbu);
    s3_instruction(c, 0x009bcfdbu, 6u, 0x4f0863bull, 0x0ull);
    {   /* 009bcfdb CMP EAX,dword ptr [ESI + 0x4f0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4f0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bcfe1u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bcffc; }  /* 009bcfe1 JNE 0x9bcffc */
    s3_instruction(c, 0x009bcfe3u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bcfe3 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcfe9u, 1u, 0x57ull, 0x0ull);
    {   /* 009bcfe9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcfeau, 5u, 0xffa59574e8ull, 0x0ull);
    {   /* 009bcfea CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcfefu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bcfefu);
    s3_instruction(c, 0x009bcfefu, 1u, 0x59ull, 0x0ull);
    {   /* 009bcfef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcff0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bcff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bcff1u, 1u, 0x53ull, 0x0ull);
    {   /* 009bcff1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcff2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009bcff2 NEG EAX */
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
    s3_instruction(c, 0x009bcff4u, 1u, 0x50ull, 0x0ull);
    {   /* 009bcff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bcff5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bcff5 MOV ECX,ESI */
    s3_instruction(c, 0x009bcff7u, 5u, 0xffffab4ee8ull, 0x0ull);
    {   /* 009bcff7 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bcffcu);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bcffcu);
L_009bcffc: ;
    s3_instruction(c, 0x009bcffcu, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 009bcffc PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd002u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 009bd002 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009bd008u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd009u, 5u, 0xffb7c32ae8ull, 0x0ull);
    {   /* 009bd009 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd00eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd00eu);
    s3_instruction(c, 0x009bd00eu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bd00e FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd011u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd011 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd017u, 6u, 0x150be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x150u);  /* 009bd017 LEA EDI,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bd01du, 1u, 0x57ull, 0x0ull);
    {   /* 009bd01d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd01eu, 5u, 0xffa59540e8ull, 0x0ull);
    {   /* 009bd01e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd023u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd023u);
    s3_instruction(c, 0x009bd023u, 6u, 0xafe9a005ddull, 0x0ull);
    fpush(c, rdf64(0xafe9a0u));  /* 009bd023 FLD double ptr [0xafe9a0] */
    s3_instruction(c, 0x009bd029u, 4u, 0x8245cddull, 0x0ull);
    {   /* 009bd029 FSTP double ptr [ESP + 0x8] */
        wrf64((c->r[4] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd02du, 3u, 0x8c483ull, 0x0ull);
    {   /* 009bd02d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009bd030u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009bd030 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bd033u, 1u, 0x51ull, 0x0ull);
    {   /* 009bd033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd034u, 1u, 0x51ull, 0x0ull);
    {   /* 009bd034 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd035u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bd035 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd038u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bd038 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bd03bu, 3u, 0xf845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 009bd03b FILD dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bd03eu, 1u, 0x51ull, 0x0ull);
    {   /* 009bd03e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd03fu, 1u, 0x51ull, 0x0ull);
    {   /* 009bd03f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd040u, 6u, 0x1108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x110u));  /* 009bd040 MOV ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bd046u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bd046 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd049u, 5u, 0x86355e8ull, 0x0ull);
    {   /* 009bd049 CALL 0xa433a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd04eu);
        recomp_call(c, 0xa433a3u);
    }
    s3_verify_return(c, 0x009bd04eu);
    s3_instruction(c, 0x009bd04eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009bd04e MOV EBX,EAX */
    s3_instruction(c, 0x009bd050u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009bd050 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd052u, 6u, 0x148840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd1a0; }  /* 009bd052 JE 0x9bd1a0 */
    s3_instruction(c, 0x009bd058u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd058 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd05eu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd05e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd05fu, 5u, 0xffa594ffe8ull, 0x0ull);
    {   /* 009bd05f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd064u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd064u);
    s3_instruction(c, 0x009bd064u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd064 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd066u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd066 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd067u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd067 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd068u, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd1a0; }  /* 009bd068 JE 0x9bd1a0 */
    s3_instruction(c, 0x009bd06eu, 3u, 0x3043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x30u)));  /* 009bd06e FLD double ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bd071u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bd071 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd077u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd077 FNSTSW AX */
    s3_instruction(c, 0x009bd079u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd079 SAHF */
    s3_instruction(c, 0x009bd07au, 6u, 0x120870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009bd1a0; }  /* 009bd07a JA 0x9bd1a0 */
    s3_instruction(c, 0x009bd080u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd080 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd086u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd087u, 5u, 0xffa594d7e8ull, 0x0ull);
    {   /* 009bd087 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd08cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd08cu);
    s3_instruction(c, 0x009bd08cu, 3u, 0x3843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x38u)));  /* 009bd08c FLD double ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bd08fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bd08f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bd092u, 3u, 0xf84ddaull, 0x0ull);
    {   /* 009bd092 FIMUL dword ptr [EBP + -0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bd095u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd095 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd096u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd096 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd097u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bd097 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd09du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd09d FNSTSW AX */
    s3_instruction(c, 0x009bd09fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd09f SAHF */
    s3_instruction(c, 0x009bd0a0u, 6u, 0xfa830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd1a0; }  /* 009bd0a0 JAE 0x9bd1a0 */
    s3_instruction(c, 0x009bd0a6u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd0a6 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd0acu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd0ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd0adu, 5u, 0xffa594b1e8ull, 0x0ull);
    {   /* 009bd0ad CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd0b2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd0b2u);
    s3_instruction(c, 0x009bd0b2u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd0b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd0b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd0b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd0b5u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bd0b5 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bd0bbu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd0bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd0bcu, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd0c3; }  /* 009bd0bc JGE 0x9bd0c3 */
    s3_instruction(c, 0x009bd0beu, 3u, 0x4c588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4cu));  /* 009bd0be MOV EBX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009bd0c1u, 2u, 0x3ebull, 0x0ull);
    goto L_009bd0c6;  /* 009bd0c1 JMP 0x9bd0c6 */
L_009bd0c3: ;
    s3_instruction(c, 0x009bd0c3u, 3u, 0x50588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x50u));  /* 009bd0c3 MOV EBX,dword ptr [EAX + 0x50] */
L_009bd0c6: ;
    s3_instruction(c, 0x009bd0c6u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009bd0c6 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd0c8u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd193; }  /* 009bd0c8 JE 0x9bd193 */
    s3_instruction(c, 0x009bd0ceu, 3u, 0x3043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x30u)));  /* 009bd0ce FLD double ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bd0d1u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bd0d1 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd0d7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd0d7 FNSTSW AX */
    s3_instruction(c, 0x009bd0d9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd0d9 SAHF */
    s3_instruction(c, 0x009bd0dau, 6u, 0xb3870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009bd193; }  /* 009bd0da JA 0x9bd193 */
    s3_instruction(c, 0x009bd0e0u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd0e0 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd0e6u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd0e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd0e7u, 5u, 0xffa59477e8ull, 0x0ull);
    {   /* 009bd0e7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd0ecu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd0ecu);
    s3_instruction(c, 0x009bd0ecu, 3u, 0x3843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x38u)));  /* 009bd0ec FLD double ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bd0efu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bd0ef MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bd0f2u, 3u, 0xf84ddaull, 0x0ull);
    {   /* 009bd0f2 FIMUL dword ptr [EBP + -0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bd0f5u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd0f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd0f6u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd0f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd0f7u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bd0f7 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd0fdu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd0fd FNSTSW AX */
    s3_instruction(c, 0x009bd0ffu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd0ff SAHF */
    s3_instruction(c, 0x009bd100u, 6u, 0x8d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd193; }  /* 009bd100 JAE 0x9bd193 */
    s3_instruction(c, 0x009bd106u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd106 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd10cu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd10c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd10du, 5u, 0xffa59451e8ull, 0x0ull);
    {   /* 009bd10d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd112u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd112u);
    s3_instruction(c, 0x009bd112u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd114u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd115u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd116u, 2u, 0x1f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd137; }  /* 009bd116 JGE 0x9bd137 */
    s3_instruction(c, 0x009bd118u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 009bd118 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd11eu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 009bd11e LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009bd124u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd125u, 5u, 0xffb7c20ee8ull, 0x0ull);
    {   /* 009bd125 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd12au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd12au);
    s3_instruction(c, 0x009bd12au, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 009bd12a FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd130u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd131u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd131 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd132u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd132 FNSTSW AX */
    s3_instruction(c, 0x009bd134u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd134 SAHF */
    s3_instruction(c, 0x009bd135u, 2u, 0x4072ull, 0x0ull);
    if (c->eflags_cf) { goto L_009bd177; }  /* 009bd135 JB 0x9bd177 */
L_009bd137: ;
    s3_instruction(c, 0x009bd137u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd137 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd13du, 1u, 0x57ull, 0x0ull);
    {   /* 009bd13d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd13eu, 5u, 0xffa59420e8ull, 0x0ull);
    {   /* 009bd13e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd143u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd143u);
    s3_instruction(c, 0x009bd143u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd143 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd145u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd146u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd146 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd147u, 2u, 0x4a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bd193; }  /* 009bd147 JLE 0x9bd193 */
    s3_instruction(c, 0x009bd149u, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 009bd149 PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd14fu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 009bd14f LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009bd155u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd156u, 5u, 0xffb7c1dde8ull, 0x0ull);
    {   /* 009bd156 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd15bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd15bu);
    s3_instruction(c, 0x009bd15bu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bd15b MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bd161u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bd161 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bd164u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd164 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd165u, 6u, 0xaf0de025dcull, 0x0ull);
    {   /* 009bd165 FSUB double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bd16bu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bd16b FLD ST1 */
    s3_instruction(c, 0x009bd16du, 1u, 0x59ull, 0x0ull);
    {   /* 009bd16d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd16eu, 2u, 0xd9deull, 0x0ull);
    {   /* 009bd16e FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bd170u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd170 FNSTSW AX */
    s3_instruction(c, 0x009bd172u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd172 FSTP ST0 */
    s3_instruction(c, 0x009bd174u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd174 SAHF */
    s3_instruction(c, 0x009bd175u, 2u, 0x1c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bd193; }  /* 009bd175 JBE 0x9bd193 */
L_009bd177: ;
    s3_instruction(c, 0x009bd177u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd177 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd17du, 1u, 0x57ull, 0x0ull);
    {   /* 009bd17d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd17eu, 5u, 0xffa593e0e8ull, 0x0ull);
    {   /* 009bd17e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd183u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd183u);
    s3_instruction(c, 0x009bd183u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd183 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd184u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd185u, 2u, 0x6aull, 0x0ull);
    {   /* 009bd185 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd187u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009bd187 NEG EAX */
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
    s3_instruction(c, 0x009bd189u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd18au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd18a MOV ECX,ESI */
    s3_instruction(c, 0x009bd18cu, 5u, 0xffffa9b9e8ull, 0x0ull);
    {   /* 009bd18c CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd191u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bd191u);
    s3_instruction(c, 0x009bd191u, 2u, 0xdebull, 0x0ull);
    goto L_009bd1a0;  /* 009bd191 JMP 0x9bd1a0 */
L_009bd193: ;
    s3_instruction(c, 0x009bd193u, 7u, 0x4e8be83ull, 0x0ull);
    {   /* 009bd193 CMP dword ptr [ESI + 0x4e8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bd19au, 6u, 0xd68f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bd276; }  /* 009bd19a JG 0x9bd276 */
L_009bd1a0: ;
    s3_instruction(c, 0x009bd1a0u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd1a0 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd1a6u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bd1a6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd1a8u, 6u, 0x1db840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd389; }  /* 009bd1a8 JE 0x9bd389 */
    s3_instruction(c, 0x009bd1aeu, 7u, 0x4e8be83ull, 0x0ull);
    {   /* 009bd1ae CMP dword ptr [ESI + 0x4e8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bd1b5u, 6u, 0xd68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bd291; }  /* 009bd1b5 JLE 0x9bd291 */
    s3_instruction(c, 0x009bd1bbu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bd1bb MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bd1c1u, 3u, 0x20788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x20u));  /* 009bd1c1 MOV EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009bd1c4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd1c4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd1c6u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009bd1c6 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd1c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd1c9u);
    s3_instruction(c, 0x009bd1c9u, 2u, 0xf83bull, 0x0ull);
    {   /* 009bd1c9 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd1cbu, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd284; }  /* 009bd1cb JE 0x9bd284 */
    s3_instruction(c, 0x009bd1d1u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009bd1d1 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd1d4u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bd1d4 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd1d7u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bd1d7 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009bd1dau, 1u, 0x50ull, 0x0ull);
    {   /* 009bd1da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd1dbu, 5u, 0xffb7c158e8ull, 0x0ull);
    {   /* 009bd1db CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd1e0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd1e0u);
    s3_instruction(c, 0x009bd1e0u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bd1e0 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd1e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd1e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd1e4u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd1e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd1e5u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd1e5 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd1ebu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd1eb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd1edu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd1ed CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd1f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd1f0u);
    s3_instruction(c, 0x009bd1f0u, 3u, 0x440dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4u)));  /* 009bd1f0 FILD dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bd1f3u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009bd1f3 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd1f6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd1f6 FNSTSW AX */
    s3_instruction(c, 0x009bd1f8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd1f8 SAHF */
    s3_instruction(c, 0x009bd1f9u, 6u, 0x85830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd284; }  /* 009bd1f9 JAE 0x9bd284 */
    s3_instruction(c, 0x009bd1ffu, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd1ff MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd205u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd205 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd207u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009bd207 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd20au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd20au);
    s3_instruction(c, 0x009bd20au, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd20a PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd20du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009bd20d MOV EBX,EAX */
    s3_instruction(c, 0x009bd20fu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd20f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd210u, 5u, 0xffb7c123e8ull, 0x0ull);
    {   /* 009bd210 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd215u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd215u);
    s3_instruction(c, 0x009bd215u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bd215 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bd218u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 009bd218 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x009bd21bu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 009bd21b SHL EBX,0x3 */
    s3_instruction(c, 0x009bd21eu, 3u, 0x304dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + c->r[0])));  /* 009bd21e FILD dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x009bd221u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd222u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bd222 FLD ST1 */
    s3_instruction(c, 0x009bd224u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd225u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bd225 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bd227u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd227 FNSTSW AX */
    s3_instruction(c, 0x009bd229u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd229 FSTP ST0 */
    s3_instruction(c, 0x009bd22bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd22b SAHF */
    s3_instruction(c, 0x009bd22cu, 2u, 0x5676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bd284; }  /* 009bd22c JBE 0x9bd284 */
    s3_instruction(c, 0x009bd22eu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd22e PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd231u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd231 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd232u, 5u, 0xffb7c101e8ull, 0x0ull);
    {   /* 009bd232 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd237u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd237u);
    s3_instruction(c, 0x009bd237u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bd237 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bd23au, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 009bd23a MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x009bd23du, 4u, 0x40344dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + c->r[0] + 0x4u)));  /* 009bd23d FILD dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x009bd241u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd241 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd242u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bd242 FLD ST1 */
    s3_instruction(c, 0x009bd244u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd245u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bd245 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bd247u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd247 FNSTSW AX */
    s3_instruction(c, 0x009bd249u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd249 FSTP ST0 */
    s3_instruction(c, 0x009bd24bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd24b SAHF */
    s3_instruction(c, 0x009bd24cu, 2u, 0x3673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd284; }  /* 009bd24c JAE 0x9bd284 */
    s3_instruction(c, 0x009bd24eu, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bd24e LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bd254u, 5u, 0xffa59393e8ull, 0x0ull);
    {   /* 009bd254 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd259u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd259u);
    s3_instruction(c, 0x009bd259u, 2u, 0x36aull, 0x0ull);
    {   /* 009bd259 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd25bu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd25b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd25du, 1u, 0x59ull, 0x0ull);
    {   /* 009bd25d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd25eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd25eu);  /* 009bd25e DIV ECX */
    s3_instruction(c, 0x009bd260u, 2u, 0xd285ull, 0x0ull);
    {   /* 009bd260 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd262u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd284; }  /* 009bd262 JNE 0x9bd284 */
    s3_instruction(c, 0x009bd264u, 2u, 0x146aull, 0x0ull);
    {   /* 009bd264 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd266u, 1u, 0x52ull, 0x0ull);
    {   /* 009bd266 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd267u, 6u, 0x4e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4e4u);  /* 009bd267 LEA EAX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd26du, 1u, 0x50ull, 0x0ull);
    {   /* 009bd26d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd26eu, 5u, 0xa3dcde8ull, 0x0ull);
    {   /* 009bd26e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd273u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009bd273u);
    s3_instruction(c, 0x009bd273u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd273 ADD ESP,0xc */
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
L_009bd276: ;
    s3_instruction(c, 0x009bd276u, 2u, 0x16aull, 0x0ull);
    {   /* 009bd276 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd278u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd278 MOV ECX,ESI */
    s3_instruction(c, 0x009bd27au, 5u, 0x1bbe8ull, 0x0ull);
    {   /* 009bd27a CALL 0x9bd43a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd27fu);
        CALL_FN(009bd43a);
    }
    s3_verify_return(c, 0x009bd27fu);
    s3_instruction(c, 0x009bd27fu, 5u, 0x1a1e9ull, 0x0ull);
    goto L_009bd425;  /* 009bd27f JMP 0x9bd425 */
L_009bd284: ;
    s3_instruction(c, 0x009bd284u, 7u, 0x4e8be83ull, 0x0ull);
    {   /* 009bd284 CMP dword ptr [ESI + 0x4e8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bd28bu, 6u, 0x1948f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bd425; }  /* 009bd28b JG 0x9bd425 */
L_009bd291: ;
    s3_instruction(c, 0x009bd291u, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bd291 LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bd297u, 5u, 0xffa59350e8ull, 0x0ull);
    {   /* 009bd297 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd29cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd29cu);
    s3_instruction(c, 0x009bd29cu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd29c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd29eu, 5u, 0x190b9ull, 0x0ull);
    c->r[1] = 0x190u;  /* 009bd29e MOV ECX,0x190 */
    s3_instruction(c, 0x009bd2a3u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd2a3u);  /* 009bd2a3 DIV ECX */
    s3_instruction(c, 0x009bd2a5u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bd2a5 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2a7u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd2a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd2a8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bd2a8 MOV EAX,EDX */
    s3_instruction(c, 0x009bd2aau, 5u, 0x32005ull, 0x0ull);
    {   /* 009bd2aa ADD EAX,0x320 */
        uint32_t a_ = c->r[0], b_ = 0x320u;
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
    s3_instruction(c, 0x009bd2afu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd2af XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd2b1u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd2b1u);  /* 009bd2b1 DIV ECX */
    s3_instruction(c, 0x009bd2b3u, 7u, 0x4e4be83ull, 0x0ull);
    {   /* 009bd2b3 CMP dword ptr [ESI + 0x4e4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e4u);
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
    s3_instruction(c, 0x009bd2bau, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bd2ba MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bd2c0u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd341; }  /* 009bd2c0 JE 0x9bd341 */
    s3_instruction(c, 0x009bd2c2u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bd2c2 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2c5u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bd2c5 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd2c8u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd2c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2c9u, 5u, 0xffb7c06ae8ull, 0x0ull);
    {   /* 009bd2c9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd2ceu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd2ceu);
    s3_instruction(c, 0x009bd2ceu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bd2ce FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd2d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd2d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd2d2u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd2d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd2d3u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd2d3 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd2d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd2d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd2dbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd2db CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd2deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd2deu);
    s3_instruction(c, 0x009bd2deu, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009bd2de FILD dword ptr [EAX] */
    s3_instruction(c, 0x009bd2e0u, 3u, 0xf065dcull, 0x0ull);
    {   /* 009bd2e0 FSUB double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bd2e3u, 5u, 0xa4d30e8ull, 0x0ull);
    {   /* 009bd2e3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd2e8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd2e8u);
    s3_instruction(c, 0x009bd2e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd2e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2e9u, 5u, 0xa4745e8ull, 0x0ull);
    {   /* 009bd2e9 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd2eeu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd2eeu);
    s3_instruction(c, 0x009bd2eeu, 3u, 0x64f883ull, 0x0ull);
    {   /* 009bd2ee CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd2f1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd2f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd2f2u, 2u, 0x4d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd341; }  /* 009bd2f2 JGE 0x9bd341 */
    s3_instruction(c, 0x009bd2f4u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd2f4 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2f7u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd2f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd2f8u, 5u, 0xffb7c03be8ull, 0x0ull);
    {   /* 009bd2f8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd2fdu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd2fdu);
    s3_instruction(c, 0x009bd2fdu, 6u, 0x13886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x138u)));  /* 009bd2fd FILD dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x009bd303u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bd303 FLD ST1 */
    s3_instruction(c, 0x009bd305u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd305 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd306u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd306 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd307u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bd307 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bd309u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd309 FNSTSW AX */
    s3_instruction(c, 0x009bd30bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd30b FSTP ST0 */
    s3_instruction(c, 0x009bd30du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd30d SAHF */
    s3_instruction(c, 0x009bd30eu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd31c; }  /* 009bd30e JNE 0x9bd31c */
    s3_instruction(c, 0x009bd310u, 10u, 0x1000004e486c7ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(0x1u));  /* 009bd310 MOV dword ptr [ESI + 0x4e4],0x1 */
    s3_instruction(c, 0x009bd31au, 2u, 0x59ebull, 0x0ull);
    goto L_009bd375;  /* 009bd31a JMP 0x9bd375 */
L_009bd31c: ;
    s3_instruction(c, 0x009bd31cu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd31c PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd31fu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd31f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd320u, 5u, 0xffb7c013e8ull, 0x0ull);
    {   /* 009bd320 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd325u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd325u);
    s3_instruction(c, 0x009bd325u, 6u, 0x14086dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x140u)));  /* 009bd325 FILD dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x009bd32bu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bd32b FLD ST1 */
    s3_instruction(c, 0x009bd32du, 1u, 0x59ull, 0x0ull);
    {   /* 009bd32d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd32eu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd32e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd32fu, 2u, 0xd9deull, 0x0ull);
    {   /* 009bd32f FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bd331u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd331 FNSTSW AX */
    s3_instruction(c, 0x009bd333u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd333 FSTP ST0 */
    s3_instruction(c, 0x009bd335u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd335 SAHF */
    s3_instruction(c, 0x009bd336u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd375; }  /* 009bd336 JNE 0x9bd375 */
    s3_instruction(c, 0x009bd338u, 7u, 0xff000004e48e83ull, 0x0ull);
    {   /* 009bd338 OR dword ptr [ESI + 0x4e4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4e4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd33fu, 2u, 0x34ebull, 0x0ull);
    goto L_009bd375;  /* 009bd33f JMP 0x9bd375 */
L_009bd341: ;
    s3_instruction(c, 0x009bd341u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bd341 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd344u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 009bd344 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd347u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd348u, 5u, 0xffb7bfebe8ull, 0x0ull);
    {   /* 009bd348 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd34du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd34du);
    s3_instruction(c, 0x009bd34du, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bd34d FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd350u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd350 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd351u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd351 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd352u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd352 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd358u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd358 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd35au, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd35a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd35du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd35du);
    s3_instruction(c, 0x009bd35du, 2u, 0xdbull, 0x0ull);
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 009bd35d FILD dword ptr [EAX] */
    s3_instruction(c, 0x009bd35fu, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009bd35f FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd362u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd362 FNSTSW AX */
    s3_instruction(c, 0x009bd364u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd364 SAHF */
    s3_instruction(c, 0x009bd365u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd36c; }  /* 009bd365 JAE 0x9bd36c */
    s3_instruction(c, 0x009bd367u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009bd367 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd36au, 2u, 0x3ebull, 0x0ull);
    goto L_009bd36f;  /* 009bd36a JMP 0x9bd36f */
L_009bd36c: ;
    s3_instruction(c, 0x009bd36cu, 2u, 0x16aull, 0x0ull);
    {   /* 009bd36c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd36eu, 1u, 0x58ull, 0x0ull);
    {   /* 009bd36e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009bd36f: ;
    s3_instruction(c, 0x009bd36fu, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bd36f MOV dword ptr [ESI + 0x4e4],EAX */
L_009bd375: ;
    s3_instruction(c, 0x009bd375u, 2u, 0x6aull, 0x0ull);
    {   /* 009bd375 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd377u, 6u, 0x4e4b6ffull, 0x0ull);
    {   /* 009bd377 PUSH dword ptr [ESI + 0x4e4] */
        uint32_t v_ = rd32((c->r[6] + 0x4e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd37du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd37d MOV ECX,ESI */
    s3_instruction(c, 0x009bd37fu, 5u, 0xffffa7c6e8ull, 0x0ull);
    {   /* 009bd37f CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd384u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bd384u);
    s3_instruction(c, 0x009bd384u, 5u, 0x9ce9ull, 0x0ull);
    goto L_009bd425;  /* 009bd384 JMP 0x9bd425 */
L_009bd389: ;
    s3_instruction(c, 0x009bd389u, 7u, 0x4e8be83ull, 0x0ull);
    {   /* 009bd389 CMP dword ptr [ESI + 0x4e8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bd390u, 6u, 0x8f8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bd425; }  /* 009bd390 JG 0x9bd425 */
    s3_instruction(c, 0x009bd396u, 6u, 0x260be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x260u);  /* 009bd396 LEA EDI,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bd39cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bd39c MOV ECX,EDI */
    s3_instruction(c, 0x009bd39eu, 5u, 0xffa59249e8ull, 0x0ull);
    {   /* 009bd39e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd3a3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd3a3u);
    s3_instruction(c, 0x009bd3a3u, 2u, 0x56aull, 0x0ull);
    {   /* 009bd3a3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd3a5u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd3a5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd3a7u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd3a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd3a8u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd3a8u);  /* 009bd3a8 DIV ECX */
    s3_instruction(c, 0x009bd3aau, 2u, 0xd285ull, 0x0ull);
    {   /* 009bd3aa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd3acu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd3b7; }  /* 009bd3ac JNE 0x9bd3b7 */
    s3_instruction(c, 0x009bd3aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd3ae MOV ECX,ESI */
    s3_instruction(c, 0x009bd3b0u, 5u, 0xffff4e4de8ull, 0x0ull);
    {   /* 009bd3b0 CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd3b5u);
        recomp_call(c, 0x9b2202u);
    }
    s3_verify_return(c, 0x009bd3b5u);
    s3_instruction(c, 0x009bd3b5u, 2u, 0x6eebull, 0x0ull);
    goto L_009bd425;  /* 009bd3b5 JMP 0x9bd425 */
L_009bd3b7: ;
    s3_instruction(c, 0x009bd3b7u, 2u, 0x16aull, 0x0ull);
    {   /* 009bd3b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd3b9u, 1u, 0x5bull, 0x0ull);
    {   /* 009bd3b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bd3bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bd3ba MOV ECX,EDI */
    s3_instruction(c, 0x009bd3bcu, 6u, 0x2849e89ull, 0x0ull);
    wr32((c->r[6] + 0x284u), (uint32_t)(c->r[3]));  /* 009bd3bc MOV dword ptr [ESI + 0x284],EBX */
    s3_instruction(c, 0x009bd3c2u, 5u, 0xffa59225e8ull, 0x0ull);
    {   /* 009bd3c2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd3c7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd3c7u);
    s3_instruction(c, 0x009bd3c7u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd3c7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd3c9u, 5u, 0x7d0b9ull, 0x0ull);
    c->r[1] = 0x7d0u;  /* 009bd3c9 MOV ECX,0x7d0 */
    s3_instruction(c, 0x009bd3ceu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd3ceu);  /* 009bd3ce DIV ECX */
    s3_instruction(c, 0x009bd3d0u, 2u, 0x5a6aull, 0x0ull);
    {   /* 009bd3d0 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd3d2u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd3d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd3d3u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bd3d3 MOV EAX,EDX */
    s3_instruction(c, 0x009bd3d5u, 5u, 0x3e805ull, 0x0ull);
    {   /* 009bd3d5 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x009bd3dau, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd3da XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd3dcu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd3dcu);  /* 009bd3dc DIV ECX */
    s3_instruction(c, 0x009bd3deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bd3de MOV ECX,EDI */
    s3_instruction(c, 0x009bd3e0u, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bd3e0 MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bd3e6u, 5u, 0xffa59201e8ull, 0x0ull);
    {   /* 009bd3e6 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd3ebu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd3ebu);
    s3_instruction(c, 0x009bd3ebu, 2u, 0x36aull, 0x0ull);
    {   /* 009bd3eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd3edu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd3ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd3eeu, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 009bd3ee MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x009bd3f1u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd3f1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd3f3u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd3f3u);  /* 009bd3f3 DIV ECX */
    s3_instruction(c, 0x009bd3f5u, 2u, 0x6aull, 0x0ull);
    {   /* 009bd3f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd3f7u, 3u, 0x285f89ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[3]));  /* 009bd3f7 MOV dword ptr [EDI + 0x28],EBX */
    s3_instruction(c, 0x009bd3fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd3fa MOV ECX,ESI */
    s3_instruction(c, 0x009bd3fcu, 3u, 0xff428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xffffffffu);  /* 009bd3fc LEA EAX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x009bd3ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd3ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd400u, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bd400 MOV dword ptr [ESI + 0x4e4],EAX */
    s3_instruction(c, 0x009bd406u, 5u, 0xffffa73fe8ull, 0x0ull);
    {   /* 009bd406 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd40bu);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bd40bu);
    s3_instruction(c, 0x009bd40bu, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd40b PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd411u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009bd411 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bd417u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd418u, 5u, 0xffa59146e8ull, 0x0ull);
    {   /* 009bd418 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd41du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd41du);
    s3_instruction(c, 0x009bd41du, 1u, 0x59ull, 0x0ull);
    {   /* 009bd41d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd41eu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd41e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd41fu, 6u, 0x28c8689ull, 0x0ull);
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[0]));  /* 009bd41f MOV dword ptr [ESI + 0x28c],EAX */
L_009bd425: ;
    s3_instruction(c, 0x009bd425u, 6u, 0x4e88effull, 0x0ull);
    {   /* 009bd425 DEC dword ptr [ESI + 0x4e8] */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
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
    s3_instruction(c, 0x009bd42bu, 10u, 0x1000004b086c7ull, 0x0ull);
    wr32((c->r[6] + 0x4b0u), (uint32_t)(0x1u));  /* 009bd42b MOV dword ptr [ESI + 0x4b0],0x1 */
    s3_instruction(c, 0x009bd435u, 1u, 0x5full, 0x0ull);
    {   /* 009bd435 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009bd436: ;
    s3_instruction(c, 0x009bd436u, 1u, 0x5eull, 0x0ull);
    {   /* 009bd436 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bd437u, 1u, 0x5bull, 0x0ull);
    {   /* 009bd437 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bd438u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bd438 LEAVE */
    s3_instruction(c, 0x009bd439u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bd439 RET */
}
void fn_009bd43a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bd43au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009bd43a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009bd43eu, 1u, 0x56ull, 0x0ull);
    {   /* 009bd43e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd43fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bd43f MOV ESI,ECX */
    s3_instruction(c, 0x009bd441u, 6u, 0x4ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x4ecu), (uint32_t)(c->r[0]));  /* 009bd441 MOV dword ptr [ESI + 0x4ec],EAX */
    s3_instruction(c, 0x009bd447u, 10u, 0x10000016886c7ull, 0x0ull);
    wr32((c->r[6] + 0x168u), (uint32_t)(0x1u));  /* 009bd447 MOV dword ptr [ESI + 0x168],0x1 */
    s3_instruction(c, 0x009bd451u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009bd451 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd454u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 009bd454 LEA EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x009bd457u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd458u, 5u, 0xffb7bedbe8ull, 0x0ull);
    {   /* 009bd458 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd45du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd45du);
    s3_instruction(c, 0x009bd45du, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bd45d FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bd463u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd463 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd464u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd464 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd465u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd465 FNSTSW AX */
    s3_instruction(c, 0x009bd467u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd467 SAHF */
    s3_instruction(c, 0x009bd468u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_009bd472; }  /* 009bd468 JB 0x9bd472 */
    s3_instruction(c, 0x009bd46au, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 009bd46a FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bd470u, 2u, 0x6ebull, 0x0ull);
    goto L_009bd478;  /* 009bd470 JMP 0x9bd478 */
L_009bd472: ;
    s3_instruction(c, 0x009bd472u, 6u, 0xaf372025dcull, 0x0ull);
    {   /* 009bd472 FSUB double ptr [0xaf3720] */
        double v_ = rdf64(0xaf3720u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
L_009bd478: ;
    s3_instruction(c, 0x009bd478u, 5u, 0xa4b9be8ull, 0x0ull);
    {   /* 009bd478 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd47du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd47du);
    s3_instruction(c, 0x009bd47du, 6u, 0x4f08689ull, 0x0ull);
    wr32((c->r[6] + 0x4f0u), (uint32_t)(c->r[0]));  /* 009bd47d MOV dword ptr [ESI + 0x4f0],EAX */
    s3_instruction(c, 0x009bd483u, 1u, 0x5eull, 0x0ull);
    {   /* 009bd483 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bd484u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009bd484 RET 0x4 */
}
void fn_009bd487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bd487u, 1u, 0x53ull, 0x0ull);
    {   /* 009bd487 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd488u, 1u, 0x56ull, 0x0ull);
    {   /* 009bd488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd489u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bd489 MOV ESI,ECX */
    s3_instruction(c, 0x009bd48bu, 6u, 0x4e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e4u));  /* 009bd48b MOV EAX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd491u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd492u, 2u, 0x16aull, 0x0ull);
    {   /* 009bd492 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd494u, 6u, 0x4848689ull, 0x0ull);
    wr32((c->r[6] + 0x484u), (uint32_t)(c->r[0]));  /* 009bd494 MOV dword ptr [ESI + 0x484],EAX */
    s3_instruction(c, 0x009bd49au, 6u, 0x4e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e8u));  /* 009bd49a MOV EAX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd4a0u, 1u, 0x5bull, 0x0ull);
    {   /* 009bd4a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bd4a1u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bd4a1 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd4a4u, 6u, 0x4a89e89ull, 0x0ull);
    wr32((c->r[6] + 0x4a8u), (uint32_t)(c->r[3]));  /* 009bd4a4 MOV dword ptr [ESI + 0x4a8],EBX */
    s3_instruction(c, 0x009bd4aau, 6u, 0x4888689ull, 0x0ull);
    wr32((c->r[6] + 0x488u), (uint32_t)(c->r[0]));  /* 009bd4aa MOV dword ptr [ESI + 0x488],EAX */
    s3_instruction(c, 0x009bd4b0u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd4b0 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4b3u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd4b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4b4u, 5u, 0xffb7be7fe8ull, 0x0ull);
    {   /* 009bd4b4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4b9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd4b9u);
    s3_instruction(c, 0x009bd4b9u, 5u, 0xa4b5ae8ull, 0x0ull);
    {   /* 009bd4b9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4beu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd4beu);
    s3_instruction(c, 0x009bd4beu, 6u, 0x48c8689ull, 0x0ull);
    wr32((c->r[6] + 0x48cu), (uint32_t)(c->r[0]));  /* 009bd4be MOV dword ptr [ESI + 0x48c],EAX */
    s3_instruction(c, 0x009bd4c4u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd4c4 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4c7u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bd4c7 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009bd4cau, 1u, 0x50ull, 0x0ull);
    {   /* 009bd4ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4cbu, 5u, 0xffb7be68e8ull, 0x0ull);
    {   /* 009bd4cb CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4d0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd4d0u);
    s3_instruction(c, 0x009bd4d0u, 5u, 0xa4b43e8ull, 0x0ull);
    {   /* 009bd4d0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4d5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd4d5u);
    s3_instruction(c, 0x009bd4d5u, 6u, 0x4908689ull, 0x0ull);
    wr32((c->r[6] + 0x490u), (uint32_t)(c->r[0]));  /* 009bd4d5 MOV dword ptr [ESI + 0x490],EAX */
    s3_instruction(c, 0x009bd4dbu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd4db PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4deu, 1u, 0x57ull, 0x0ull);
    {   /* 009bd4de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4dfu, 5u, 0xffb7be54e8ull, 0x0ull);
    {   /* 009bd4df CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4e4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd4e4u);
    s3_instruction(c, 0x009bd4e4u, 6u, 0x4d09eddull, 0x0ull);
    {   /* 009bd4e4 FSTP double ptr [ESI + 0x4d0] */
        wrf64((c->r[6] + 0x4d0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd4eau, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd4ea PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4edu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bd4ed LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009bd4f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd4f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd4f1u, 5u, 0xffb7be42e8ull, 0x0ull);
    {   /* 009bd4f1 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd4f6u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd4f6u);
    s3_instruction(c, 0x009bd4f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 009bd4f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd4f8u, 3u, 0x20c483ull, 0x0ull);
    {   /* 009bd4f8 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x009bd4fbu, 6u, 0x4ec8e39ull, 0x0ull);
    {   /* 009bd4fb CMP dword ptr [ESI + 0x4ec],ECX */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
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
    s3_instruction(c, 0x009bd501u, 6u, 0x4a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4a0u);  /* 009bd501 LEA EAX,dword ptr [ESI + 0x4a0] */
    s3_instruction(c, 0x009bd507u, 6u, 0x4d89eddull, 0x0ull);
    {   /* 009bd507 FSTP double ptr [ESI + 0x4d8] */
        wrf64((c->r[6] + 0x4d8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd50du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009bd50d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009bd50fu, 6u, 0x49c8e89ull, 0x0ull);
    wr32((c->r[6] + 0x49cu), (uint32_t)(c->r[1]));  /* 009bd50f MOV dword ptr [ESI + 0x49c],ECX */
    s3_instruction(c, 0x009bd515u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd5d1; }  /* 009bd515 JE 0x9bd5d1 */
    s3_instruction(c, 0x009bd51bu, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009bd51b MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x009bd51du, 6u, 0x4a48e89ull, 0x0ull);
    wr32((c->r[6] + 0x4a4u), (uint32_t)(c->r[1]));  /* 009bd51d MOV dword ptr [ESI + 0x4a4],ECX */
    s3_instruction(c, 0x009bd523u, 6u, 0x4948e89ull, 0x0ull);
    wr32((c->r[6] + 0x494u), (uint32_t)(c->r[1]));  /* 009bd523 MOV dword ptr [ESI + 0x494],ECX */
    s3_instruction(c, 0x009bd529u, 6u, 0x4988e89ull, 0x0ull);
    wr32((c->r[6] + 0x498u), (uint32_t)(c->r[1]));  /* 009bd529 MOV dword ptr [ESI + 0x498],ECX */
    s3_instruction(c, 0x009bd52fu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd52f PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd532u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd532 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd533u, 5u, 0xffb7be00e8ull, 0x0ull);
    {   /* 009bd533 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd538u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd538u);
    s3_instruction(c, 0x009bd538u, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd538 FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd53eu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd53e FSUB ST1 */
    s3_instruction(c, 0x009bd540u, 5u, 0xa4ad3e8ull, 0x0ull);
    {   /* 009bd540 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd545u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd545u);
    s3_instruction(c, 0x009bd545u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd545 FSTP ST0 */
    s3_instruction(c, 0x009bd547u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd548u, 5u, 0xa44e6e8ull, 0x0ull);
    {   /* 009bd548 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd54du);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd54du);
    s3_instruction(c, 0x009bd54du, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd54d ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd550u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd550 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd553u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bd57c; }  /* 009bd553 JL 0x9bd57c */
    s3_instruction(c, 0x009bd555u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd555 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd558u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd558 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd559u, 5u, 0xffb7bddae8ull, 0x0ull);
    {   /* 009bd559 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd55eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd55eu);
    s3_instruction(c, 0x009bd55eu, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd55e FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd564u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd564 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd565u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd565 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd566u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd566 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd568u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd568 FNSTSW AX */
    s3_instruction(c, 0x009bd56au, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd56a FSTP ST0 */
    s3_instruction(c, 0x009bd56cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd56c SAHF */
    s3_instruction(c, 0x009bd56du, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd574; }  /* 009bd56d JAE 0x9bd574 */
    s3_instruction(c, 0x009bd56fu, 3u, 0xffc883ull, 0x0ull);
    {   /* 009bd56f OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd572u, 2u, 0x2ebull, 0x0ull);
    goto L_009bd576;  /* 009bd572 JMP 0x9bd576 */
L_009bd574: ;
    s3_instruction(c, 0x009bd574u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009bd574 MOV EAX,EBX */
L_009bd576: ;
    s3_instruction(c, 0x009bd576u, 6u, 0x4948689ull, 0x0ull);
    wr32((c->r[6] + 0x494u), (uint32_t)(c->r[0]));  /* 009bd576 MOV dword ptr [ESI + 0x494],EAX */
L_009bd57c: ;
    s3_instruction(c, 0x009bd57cu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd57c PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd57fu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bd57f LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009bd582u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd583u, 5u, 0xffb7bdb0e8ull, 0x0ull);
    {   /* 009bd583 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd588u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd588u);
    s3_instruction(c, 0x009bd588u, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd588 FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd58eu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd58e FSUB ST1 */
    s3_instruction(c, 0x009bd590u, 5u, 0xa4a83e8ull, 0x0ull);
    {   /* 009bd590 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd595u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd595u);
    s3_instruction(c, 0x009bd595u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd595 FSTP ST0 */
    s3_instruction(c, 0x009bd597u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd598u, 5u, 0xa4496e8ull, 0x0ull);
    {   /* 009bd598 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd59du);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd59du);
    s3_instruction(c, 0x009bd59du, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd59d ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd5a0u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd5a0 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd5a3u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd5ae; }  /* 009bd5a3 JGE 0x9bd5ae */
    s3_instruction(c, 0x009bd5a5u, 7u, 0xff000004988e83ull, 0x0ull);
    {   /* 009bd5a5 OR dword ptr [ESI + 0x498],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x498u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd5acu, 2u, 0x23ebull, 0x0ull);
    goto L_009bd5d1;  /* 009bd5ac JMP 0x9bd5d1 */
L_009bd5ae: ;
    s3_instruction(c, 0x009bd5aeu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd5ae PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5b1u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009bd5b1 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009bd5b4u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd5b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5b5u, 5u, 0xffb7bd7ee8ull, 0x0ull);
    {   /* 009bd5b5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd5bau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd5bau);
    s3_instruction(c, 0x009bd5bau, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd5ba FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd5c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd5c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd5c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd5c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd5c2u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd5c2 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd5c4u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd5c4 FNSTSW AX */
    s3_instruction(c, 0x009bd5c6u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd5c6 FSTP ST0 */
    s3_instruction(c, 0x009bd5c8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd5c8 SAHF */
    s3_instruction(c, 0x009bd5c9u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd5d1; }  /* 009bd5c9 JAE 0x9bd5d1 */
    s3_instruction(c, 0x009bd5cbu, 6u, 0x49c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x49cu), (uint32_t)(c->r[3]));  /* 009bd5cb MOV dword ptr [ESI + 0x49c],EBX */
L_009bd5d1: ;
    s3_instruction(c, 0x009bd5d1u, 1u, 0x5full, 0x0ull);
    {   /* 009bd5d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bd5d2u, 1u, 0x5eull, 0x0ull);
    {   /* 009bd5d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bd5d3u, 1u, 0x5bull, 0x0ull);
    {   /* 009bd5d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bd5d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bd5d4 RET */
}
void fn_009bd5d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bd5d5u, 1u, 0x51ull, 0x0ull);
    {   /* 009bd5d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5d6u, 1u, 0x51ull, 0x0ull);
    {   /* 009bd5d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5d7u, 1u, 0x53ull, 0x0ull);
    {   /* 009bd5d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5d8u, 1u, 0x55ull, 0x0ull);
    {   /* 009bd5d8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009bd5d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5dau, 1u, 0x57ull, 0x0ull);
    {   /* 009bd5da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5dbu, 2u, 0x16aull, 0x0ull);
    {   /* 009bd5db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bd5dd MOV ESI,ECX */
    s3_instruction(c, 0x009bd5dfu, 1u, 0x5dull, 0x0ull);
    {   /* 009bd5df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009bd5e0u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd5e0 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5e6u, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009bd5e6 LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bd5ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd5ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd5edu, 6u, 0x4ccae89ull, 0x0ull);
    wr32((c->r[6] + 0x4ccu), (uint32_t)(c->r[5]));  /* 009bd5ed MOV dword ptr [ESI + 0x4cc],EBP */
    s3_instruction(c, 0x009bd5f3u, 5u, 0xffa58f6be8ull, 0x0ull);
    {   /* 009bd5f3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd5f8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd5f8u);
    s3_instruction(c, 0x009bd5f8u, 6u, 0x4e08689ull, 0x0ull);
    wr32((c->r[6] + 0x4e0u), (uint32_t)(c->r[0]));  /* 009bd5f8 MOV dword ptr [ESI + 0x4e0],EAX */
    s3_instruction(c, 0x009bd5feu, 6u, 0x484868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x484u));  /* 009bd5fe MOV EAX,dword ptr [ESI + 0x484] */
    s3_instruction(c, 0x009bd604u, 6u, 0x4e4863bull, 0x0ull);
    {   /* 009bd604 CMP EAX,dword ptr [ESI + 0x4e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4e4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd60au, 1u, 0x59ull, 0x0ull);
    {   /* 009bd60a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd60bu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd60b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd60cu, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd652; }  /* 009bd60c JNE 0x9bd652 */
    s3_instruction(c, 0x009bd60eu, 6u, 0x488868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x488u));  /* 009bd60e MOV EAX,dword ptr [ESI + 0x488] */
    s3_instruction(c, 0x009bd614u, 6u, 0x4e8863bull, 0x0ull);
    {   /* 009bd614 CMP EAX,dword ptr [ESI + 0x4e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4e8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd61au, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd652; }  /* 009bd61a JNE 0x9bd652 */
    s3_instruction(c, 0x009bd61cu, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bd61c PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd61fu, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bd61f LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd622u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd622 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd623u, 5u, 0xffb7bd10e8ull, 0x0ull);
    {   /* 009bd623 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd628u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd628u);
    s3_instruction(c, 0x009bd628u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd628 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd629u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd629 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd62au, 5u, 0xa49e9e8ull, 0x0ull);
    {   /* 009bd62a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd62fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd62fu);
    s3_instruction(c, 0x009bd62fu, 6u, 0x48c8639ull, 0x0ull);
    {   /* 009bd62f CMP dword ptr [ESI + 0x48c],EAX */
        uint32_t ad_ = (c->r[6] + 0x48cu);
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
    s3_instruction(c, 0x009bd635u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd652; }  /* 009bd635 JNE 0x9bd652 */
    s3_instruction(c, 0x009bd637u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd637 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd63au, 3u, 0x18c783ull, 0x0ull);
    {   /* 009bd63a ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009bd63du, 1u, 0x57ull, 0x0ull);
    {   /* 009bd63d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd63eu, 5u, 0xffb7bcf5e8ull, 0x0ull);
    {   /* 009bd63e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd643u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd643u);
    s3_instruction(c, 0x009bd643u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd644u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd645u, 5u, 0xa49cee8ull, 0x0ull);
    {   /* 009bd645 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd64au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd64au);
    s3_instruction(c, 0x009bd64au, 6u, 0x4908639ull, 0x0ull);
    {   /* 009bd64a CMP dword ptr [ESI + 0x490],EAX */
        uint32_t ad_ = (c->r[6] + 0x490u);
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
    s3_instruction(c, 0x009bd650u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd659; }  /* 009bd650 JE 0x9bd659 */
L_009bd652: ;
    s3_instruction(c, 0x009bd652u, 7u, 0x4a8a683ull, 0x0ull);
    {   /* 009bd652 AND dword ptr [ESI + 0x4a8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4a8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd659: ;
    s3_instruction(c, 0x009bd659u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bd659 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd65bu, 6u, 0x4a09e39ull, 0x0ull);
    {   /* 009bd65b CMP dword ptr [ESI + 0x4a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x4a0u);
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
    s3_instruction(c, 0x009bd661u, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd78b; }  /* 009bd661 JE 0x9bd78b */
    s3_instruction(c, 0x009bd667u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bd667 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd66au, 6u, 0x4a4ae89ull, 0x0ull);
    wr32((c->r[6] + 0x4a4u), (uint32_t)(c->r[5]));  /* 009bd66a MOV dword ptr [ESI + 0x4a4],EBP */
    s3_instruction(c, 0x009bd670u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd670 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd673u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 009bd673 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x009bd677u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd677 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd678u, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 009bd678 MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x009bd67cu, 5u, 0xffb7bcb7e8ull, 0x0ull);
    {   /* 009bd67c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd681u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd681u);
    s3_instruction(c, 0x009bd681u, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd681 FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd687u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd687 FSUB ST1 */
    s3_instruction(c, 0x009bd689u, 5u, 0xa498ae8ull, 0x0ull);
    {   /* 009bd689 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd68eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd68eu);
    s3_instruction(c, 0x009bd68eu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd68e FSTP ST0 */
    s3_instruction(c, 0x009bd690u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd691u, 5u, 0xa439de8ull, 0x0ull);
    {   /* 009bd691 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd696u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd696u);
    s3_instruction(c, 0x009bd696u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd696 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd699u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd699 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd69cu, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bd6bf; }  /* 009bd69c JL 0x9bd6bf */
    s3_instruction(c, 0x009bd69eu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bd69e PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd6a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6a2u, 5u, 0xffb7bc91e8ull, 0x0ull);
    {   /* 009bd6a2 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd6a7u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd6a7u);
    s3_instruction(c, 0x009bd6a7u, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd6a7 FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd6adu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd6ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd6aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd6ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd6afu, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd6af FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd6b1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd6b1 FNSTSW AX */
    s3_instruction(c, 0x009bd6b3u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd6b3 FSTP ST0 */
    s3_instruction(c, 0x009bd6b5u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd6b5 SAHF */
    s3_instruction(c, 0x009bd6b6u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd6bd; }  /* 009bd6b6 JAE 0x9bd6bd */
    s3_instruction(c, 0x009bd6b8u, 3u, 0xffcb83ull, 0x0ull);
    {   /* 009bd6b8 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd6bbu, 2u, 0x2ebull, 0x0ull);
    goto L_009bd6bf;  /* 009bd6bb JMP 0x9bd6bf */
L_009bd6bd: ;
    s3_instruction(c, 0x009bd6bdu, 2u, 0xdd8bull, 0x0ull);
    c->r[3] = c->r[5];  /* 009bd6bd MOV EBX,EBP */
L_009bd6bf: ;
    s3_instruction(c, 0x009bd6bfu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd6bf PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6c2u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bd6c2 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009bd6c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6c6u, 5u, 0xffb7bc6de8ull, 0x0ull);
    {   /* 009bd6c6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd6cbu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd6cbu);
    s3_instruction(c, 0x009bd6cbu, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd6cb FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd6d1u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd6d1 FSUB ST1 */
    s3_instruction(c, 0x009bd6d3u, 5u, 0xa4940e8ull, 0x0ull);
    {   /* 009bd6d3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd6d8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd6d8u);
    s3_instruction(c, 0x009bd6d8u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd6d8 FSTP ST0 */
    s3_instruction(c, 0x009bd6dau, 1u, 0x50ull, 0x0ull);
    {   /* 009bd6da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6dbu, 5u, 0xa4353e8ull, 0x0ull);
    {   /* 009bd6db CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd6e0u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd6e0u);
    s3_instruction(c, 0x009bd6e0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd6e0 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd6e3u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd6e3 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd6e6u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd6ef; }  /* 009bd6e6 JGE 0x9bd6ef */
    s3_instruction(c, 0x009bd6e8u, 5u, 0xff10244c83ull, 0x0ull);
    {   /* 009bd6e8 OR dword ptr [ESP + 0x10],0xffffffff */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd6edu, 2u, 0x21ebull, 0x0ull);
    goto L_009bd710;  /* 009bd6ed JMP 0x9bd710 */
L_009bd6ef: ;
    s3_instruction(c, 0x009bd6efu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bd6ef PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6f2u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009bd6f2 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x009bd6f5u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd6f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd6f6u, 5u, 0xffb7bc3de8ull, 0x0ull);
    {   /* 009bd6f6 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd6fbu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd6fbu);
    s3_instruction(c, 0x009bd6fbu, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd6fb FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd701u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd702u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd703u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd703 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd705u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd705 FNSTSW AX */
    s3_instruction(c, 0x009bd707u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd707 FSTP ST0 */
    s3_instruction(c, 0x009bd709u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd709 SAHF */
    s3_instruction(c, 0x009bd70au, 2u, 0x473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd710; }  /* 009bd70a JAE 0x9bd710 */
    s3_instruction(c, 0x009bd70cu, 4u, 0x14246c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[5]));  /* 009bd70c MOV dword ptr [ESP + 0x14],EBP */
L_009bd710: ;
    s3_instruction(c, 0x009bd710u, 6u, 0x4949e39ull, 0x0ull);
    {   /* 009bd710 CMP dword ptr [ESI + 0x494],EBX */
        uint32_t ad_ = (c->r[6] + 0x494u);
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
    s3_instruction(c, 0x009bd716u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd730; }  /* 009bd716 JNE 0x9bd730 */
    s3_instruction(c, 0x009bd718u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 009bd718 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009bd71cu, 6u, 0x4988639ull, 0x0ull);
    {   /* 009bd71c CMP dword ptr [ESI + 0x498],EAX */
        uint32_t ad_ = (c->r[6] + 0x498u);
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
    s3_instruction(c, 0x009bd722u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd730; }  /* 009bd722 JNE 0x9bd730 */
    s3_instruction(c, 0x009bd724u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 009bd724 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x009bd728u, 6u, 0x49c863bull, 0x0ull);
    {   /* 009bd728 CMP EAX,dword ptr [ESI + 0x49c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x49cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd72eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd737; }  /* 009bd72e JE 0x9bd737 */
L_009bd730: ;
    s3_instruction(c, 0x009bd730u, 7u, 0x4a8a683ull, 0x0ull);
    {   /* 009bd730 AND dword ptr [ESI + 0x4a8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4a8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd737: ;
    s3_instruction(c, 0x009bd737u, 6u, 0x158b6ffull, 0x0ull);
    {   /* 009bd737 PUSH dword ptr [ESI + 0x158] */
        uint32_t v_ = rd32((c->r[6] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd73du, 6u, 0x150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x150u);  /* 009bd73d LEA EAX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x009bd743u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd744u, 5u, 0xffa58e1ae8ull, 0x0ull);
    {   /* 009bd744 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd749u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd749u);
    s3_instruction(c, 0x009bd749u, 6u, 0x4948639ull, 0x0ull);
    {   /* 009bd749 CMP dword ptr [ESI + 0x494],EAX */
        uint32_t ad_ = (c->r[6] + 0x494u);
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
    s3_instruction(c, 0x009bd74fu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd74f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd750u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd750 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd751u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd76f; }  /* 009bd751 JNE 0x9bd76f */
    s3_instruction(c, 0x009bd753u, 6u, 0x164b6ffull, 0x0ull);
    {   /* 009bd753 PUSH dword ptr [ESI + 0x164] */
        uint32_t v_ = rd32((c->r[6] + 0x164u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd759u, 6u, 0x15c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x15cu);  /* 009bd759 LEA EAX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x009bd75fu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd75f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd760u, 5u, 0xffa58dfee8ull, 0x0ull);
    {   /* 009bd760 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd765u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009bd765u);
    s3_instruction(c, 0x009bd765u, 6u, 0x4988639ull, 0x0ull);
    {   /* 009bd765 CMP dword ptr [ESI + 0x498],EAX */
        uint32_t ad_ = (c->r[6] + 0x498u);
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
    s3_instruction(c, 0x009bd76bu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd76b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd76cu, 1u, 0x59ull, 0x0ull);
    {   /* 009bd76c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd76du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd776; }  /* 009bd76d JE 0x9bd776 */
L_009bd76f: ;
    s3_instruction(c, 0x009bd76fu, 7u, 0x4a8a683ull, 0x0ull);
    {   /* 009bd76f AND dword ptr [ESI + 0x4a8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4a8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd776: ;
    s3_instruction(c, 0x009bd776u, 6u, 0x49c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x49cu));  /* 009bd776 MOV EAX,dword ptr [ESI + 0x49c] */
    s3_instruction(c, 0x009bd77cu, 6u, 0x16c863bull, 0x0ull);
    {   /* 009bd77c CMP EAX,dword ptr [ESI + 0x16c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x16cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd782u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd78b; }  /* 009bd782 JE 0x9bd78b */
    s3_instruction(c, 0x009bd784u, 7u, 0x4a8a683ull, 0x0ull);
    {   /* 009bd784 AND dword ptr [ESI + 0x4a8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4a8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd78b: ;
    s3_instruction(c, 0x009bd78bu, 7u, 0x16ca683ull, 0x0ull);
    {   /* 009bd78b AND dword ptr [ESI + 0x16c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x16cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd792u, 1u, 0x5full, 0x0ull);
    {   /* 009bd792 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bd793u, 1u, 0x5eull, 0x0ull);
    {   /* 009bd793 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bd794u, 1u, 0x5dull, 0x0ull);
    {   /* 009bd794 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009bd795u, 1u, 0x5bull, 0x0ull);
    {   /* 009bd795 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bd796u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd796 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd797u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd797 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd798u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bd798 RET */
}
void fn_009bd799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bd799u, 1u, 0x55ull, 0x0ull);
    {   /* 009bd799 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd79au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bd79a MOV EBP,ESP */
    s3_instruction(c, 0x009bd79cu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 009bd79c SUB ESP,0x38 */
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
    s3_instruction(c, 0x009bd79fu, 1u, 0x53ull, 0x0ull);
    {   /* 009bd79f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7a0u, 1u, 0x56ull, 0x0ull);
    {   /* 009bd7a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009bd7a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bd7a2 MOV ESI,ECX */
    s3_instruction(c, 0x009bd7a4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bd7a4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd7a6u, 6u, 0x4ec9e39ull, 0x0ull);
    {   /* 009bd7a6 CMP dword ptr [ESI + 0x4ec],EBX */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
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
    s3_instruction(c, 0x009bd7acu, 2u, 0x16aull, 0x0ull);
    {   /* 009bd7ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7aeu, 1u, 0x5full, 0x0ull);
    {   /* 009bd7ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bd7afu, 6u, 0x171840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bd926; }  /* 009bd7af JE 0x9bd926 */
    s3_instruction(c, 0x009bd7b5u, 3u, 0x3076ffull, 0x0ull);
    {   /* 009bd7b5 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7b8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009bd7b8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009bd7bbu, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 009bd7bb MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x009bd7beu, 3u, 0x205e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x20u);  /* 009bd7be LEA EBX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bd7c1u, 1u, 0x53ull, 0x0ull);
    {   /* 009bd7c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7c2u, 5u, 0xffb7bb71e8ull, 0x0ull);
    {   /* 009bd7c2 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd7c7u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd7c7u);
    s3_instruction(c, 0x009bd7c7u, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd7c7 FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd7cdu, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd7cd FSUB ST1 */
    s3_instruction(c, 0x009bd7cfu, 5u, 0xa4844e8ull, 0x0ull);
    {   /* 009bd7cf CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd7d4u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd7d4u);
    s3_instruction(c, 0x009bd7d4u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd7d4 FSTP ST0 */
    s3_instruction(c, 0x009bd7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7d7u, 5u, 0xa4257e8ull, 0x0ull);
    {   /* 009bd7d7 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd7dcu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd7dcu);
    s3_instruction(c, 0x009bd7dcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd7dc ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd7dfu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd7df CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd7e2u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bd807; }  /* 009bd7e2 JL 0x9bd807 */
    s3_instruction(c, 0x009bd7e4u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bd7e4 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7e7u, 1u, 0x53ull, 0x0ull);
    {   /* 009bd7e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd7e8u, 5u, 0xffb7bb4be8ull, 0x0ull);
    {   /* 009bd7e8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd7edu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd7edu);
    s3_instruction(c, 0x009bd7edu, 6u, 0x4e486dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e4u)));  /* 009bd7ed FILD dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd7f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd7f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd7f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd7f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd7f5u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd7f5 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd7f7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd7f7 FNSTSW AX */
    s3_instruction(c, 0x009bd7f9u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd7f9 FSTP ST0 */
    s3_instruction(c, 0x009bd7fbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd7fb SAHF */
    s3_instruction(c, 0x009bd7fcu, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd804; }  /* 009bd7fc JAE 0x9bd804 */
    s3_instruction(c, 0x009bd7feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009bd7fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd802u, 2u, 0x3ebull, 0x0ull);
    goto L_009bd807;  /* 009bd802 JMP 0x9bd807 */
L_009bd804: ;
    s3_instruction(c, 0x009bd804u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009bd804 MOV dword ptr [EBP + -0x4],EDI */
L_009bd807: ;
    s3_instruction(c, 0x009bd807u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bd807 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd80au, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bd80a LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bd80du, 1u, 0x50ull, 0x0ull);
    {   /* 009bd80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd80eu, 5u, 0xffb7bb25e8ull, 0x0ull);
    {   /* 009bd80e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd813u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd813u);
    s3_instruction(c, 0x009bd813u, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd813 FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd819u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 009bd819 FSUB ST1 */
    s3_instruction(c, 0x009bd81bu, 5u, 0xa47f8e8ull, 0x0ull);
    {   /* 009bd81b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd820u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd820u);
    s3_instruction(c, 0x009bd820u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd820 FSTP ST0 */
    s3_instruction(c, 0x009bd822u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd823u, 5u, 0xa420be8ull, 0x0ull);
    {   /* 009bd823 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd828u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bd828u);
    s3_instruction(c, 0x009bd828u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bd828 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bd82bu, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bd82b CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd82eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bd836; }  /* 009bd82e JGE 0x9bd836 */
    s3_instruction(c, 0x009bd830u, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 009bd830 OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd834u, 2u, 0x24ebull, 0x0ull);
    goto L_009bd85a;  /* 009bd834 JMP 0x9bd85a */
L_009bd836: ;
    s3_instruction(c, 0x009bd836u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bd836 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd839u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bd839 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bd83cu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd83du, 5u, 0xffb7baf6e8ull, 0x0ull);
    {   /* 009bd83d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd842u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd842u);
    s3_instruction(c, 0x009bd842u, 6u, 0x4e886dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x4e8u)));  /* 009bd842 FILD dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd848u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd849u, 1u, 0x59ull, 0x0ull);
    {   /* 009bd849 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd84au, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bd84a FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bd84cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bd84c FNSTSW AX */
    s3_instruction(c, 0x009bd84eu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bd84e FSTP ST0 */
    s3_instruction(c, 0x009bd850u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bd850 SAHF */
    s3_instruction(c, 0x009bd851u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bd85a; }  /* 009bd851 JAE 0x9bd85a */
    s3_instruction(c, 0x009bd853u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd853 MOV ECX,ESI */
    s3_instruction(c, 0x009bd855u, 5u, 0xffff49a8e8ull, 0x0ull);
    {   /* 009bd855 CALL 0x9b2202 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd85au);
        recomp_call(c, 0x9b2202u);
    }
    s3_verify_return(c, 0x009bd85au);
L_009bd85a: ;
    s3_instruction(c, 0x009bd85au, 3u, 0xf875ffull, 0x0ull);
    {   /* 009bd85a PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd85du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd85d MOV ECX,ESI */
    s3_instruction(c, 0x009bd85fu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009bd85f PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd862u, 5u, 0xffffa2e3e8ull, 0x0ull);
    {   /* 009bd862 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd867u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009bd867u);
    s3_instruction(c, 0x009bd867u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bd867 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd86au, 1u, 0x53ull, 0x0ull);
    {   /* 009bd86a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd86bu, 5u, 0xffb7bac8e8ull, 0x0ull);
    {   /* 009bd86b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd870u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd870u);
    s3_instruction(c, 0x009bd870u, 5u, 0xa47a3e8ull, 0x0ull);
    {   /* 009bd870 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd875u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd875u);
    s3_instruction(c, 0x009bd875u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bd875 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd878u, 3u, 0x18c383ull, 0x0ull);
    {   /* 009bd878 ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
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
    s3_instruction(c, 0x009bd87bu, 1u, 0x53ull, 0x0ull);
    {   /* 009bd87b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd87cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009bd87c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009bd87fu, 5u, 0xffb7bab4e8ull, 0x0ull);
    {   /* 009bd87f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd884u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bd884u);
    s3_instruction(c, 0x009bd884u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bd884 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009bd887u, 5u, 0xa478ce8ull, 0x0ull);
    {   /* 009bd887 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd88cu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bd88cu);
    s3_instruction(c, 0x009bd88cu, 2u, 0xf56aull, 0x0ull);
    {   /* 009bd88c PUSH -0xb */
        uint32_t v_ = 0xfffffff5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd88eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009bd88e MOV EBX,EAX */
    s3_instruction(c, 0x009bd890u, 1u, 0x58ull, 0x0ull);
    {   /* 009bd890 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009bd891u, 2u, 0xb6aull, 0x0ull);
    {   /* 009bd891 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd893u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009bd893 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009bd896u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009bd896 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009bd899u, 1u, 0x58ull, 0x0ull);
    {   /* 009bd899 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009bd89au, 6u, 0x4e8b6ffull, 0x0ull);
    {   /* 009bd89a PUSH dword ptr [ESI + 0x4e8] */
        uint32_t v_ = rd32((c->r[6] + 0x4e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8a0u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009bd8a0 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009bd8a3u, 6u, 0x4e4b6ffull, 0x0ull);
    {   /* 009bd8a3 PUSH dword ptr [ESI + 0x4e4] */
        uint32_t v_ = rd32((c->r[6] + 0x4e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8a9u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009bd8a9 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009bd8acu, 5u, 0xffffff6ab8ull, 0x0ull);
    c->r[0] = 0xffffff6au;  /* 009bd8ac MOV EAX,0xffffff6a */
    s3_instruction(c, 0x009bd8b1u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 009bd8b1 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x009bd8b4u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009bd8b4 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009bd8b7u, 5u, 0x96b8ull, 0x0ull);
    c->r[0] = 0x96u;  /* 009bd8b7 MOV EAX,0x96 */
    s3_instruction(c, 0x009bd8bcu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009bd8bc MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009bd8bfu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009bd8bf MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009bd8c2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009bd8c2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009bd8c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd8c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8c6u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009bd8c6 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bd8ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd8ccu);
    s3_instruction(c, 0x009bd8ccu, 6u, 0x4e8b6ffull, 0x0ull);
    {   /* 009bd8cc PUSH dword ptr [ESI + 0x4e8] */
        uint32_t v_ = rd32((c->r[6] + 0x4e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8d2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009bd8d2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009bd8d5u, 6u, 0x4e4b6ffull, 0x0ull);
    {   /* 009bd8d5 PUSH dword ptr [ESI + 0x4e4] */
        uint32_t v_ = rd32((c->r[6] + 0x4e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8dbu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd8db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8dcu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 009bd8dc CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bd8e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd8e2u);
    s3_instruction(c, 0x009bd8e2u, 1u, 0x53ull, 0x0ull);
    {   /* 009bd8e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8e3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009bd8e3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8e6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009bd8e6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009bd8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009bd8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd8eau, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009bd8ea CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bd8f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd8f0u);
    s3_instruction(c, 0x009bd8f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd8f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd8f2u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd916; }  /* 009bd8f2 JNE 0x9bd916 */
    s3_instruction(c, 0x009bd8f4u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd8f4 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd8fau, 2u, 0xc985ull, 0x0ull);
    {   /* 009bd8fa TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd8fcu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd91d; }  /* 009bd8fc JE 0x9bd91d */
    s3_instruction(c, 0x009bd8feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd8fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd900u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd900 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd903u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd903u);
    s3_instruction(c, 0x009bd903u, 3u, 0x470ffull, 0x0ull);
    {   /* 009bd903 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd906u, 2u, 0x30ffull, 0x0ull);
    {   /* 009bd906 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd908u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009bd908 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009bd90bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bd90b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd90cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009bd90c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9bd912u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd912u);
    s3_instruction(c, 0x009bd912u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bd912 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd914u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd91d; }  /* 009bd914 JNE 0x9bd91d */
L_009bd916: ;
    s3_instruction(c, 0x009bd916u, 7u, 0x4eca683ull, 0x0ull);
    {   /* 009bd916 AND dword ptr [ESI + 0x4ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd91d: ;
    s3_instruction(c, 0x009bd91du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bd91d MOV ECX,ESI */
    s3_instruction(c, 0x009bd91fu, 5u, 0xfffffcb1e8ull, 0x0ull);
    {   /* 009bd91f CALL 0x9bd5d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd924u);
        CALL_FN(009bd5d5);
    }
    s3_verify_return(c, 0x009bd924u);
    s3_instruction(c, 0x009bd924u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bd924 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd926: ;
    s3_instruction(c, 0x009bd926u, 6u, 0x4ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4ecu));  /* 009bd926 MOV ECX,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x009bd92cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009bd92c CMP ECX,EBX */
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
    s3_instruction(c, 0x009bd92eu, 6u, 0x2ec9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[3]));  /* 009bd92e MOV dword ptr [ESI + 0x2ec],EBX */
    s3_instruction(c, 0x009bd934u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd942; }  /* 009bd934 JNE 0x9bd942 */
    s3_instruction(c, 0x009bd936u, 6u, 0x2509e39ull, 0x0ull);
    {   /* 009bd936 CMP dword ptr [ESI + 0x250],EBX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bd93cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bd942; }  /* 009bd93c JE 0x9bd942 */
    s3_instruction(c, 0x009bd93eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009bd93e MOV EAX,EDI */
    s3_instruction(c, 0x009bd940u, 2u, 0x2ebull, 0x0ull);
    goto L_009bd944;  /* 009bd940 JMP 0x9bd944 */
L_009bd942: ;
    s3_instruction(c, 0x009bd942u, 2u, 0xc033ull, 0x0ull);
    {   /* 009bd942 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd944: ;
    s3_instruction(c, 0x009bd944u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009bd944 CMP ECX,EBX */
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
    s3_instruction(c, 0x009bd946u, 6u, 0x2e88689ull, 0x0ull);
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[0]));  /* 009bd946 MOV dword ptr [ESI + 0x2e8],EAX */
    s3_instruction(c, 0x009bd94cu, 6u, 0x3f09e89ull, 0x0ull);
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[3]));  /* 009bd94c MOV dword ptr [ESI + 0x3f0],EBX */
    s3_instruction(c, 0x009bd952u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd960; }  /* 009bd952 JNE 0x9bd960 */
    s3_instruction(c, 0x009bd954u, 6u, 0x2509e39ull, 0x0ull);
    {   /* 009bd954 CMP dword ptr [ESI + 0x250],EBX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bd95au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd960; }  /* 009bd95a JNE 0x9bd960 */
    s3_instruction(c, 0x009bd95cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009bd95c MOV EAX,EDI */
    s3_instruction(c, 0x009bd95eu, 2u, 0x2ebull, 0x0ull);
    goto L_009bd962;  /* 009bd95e JMP 0x9bd962 */
L_009bd960: ;
    s3_instruction(c, 0x009bd960u, 2u, 0xc033ull, 0x0ull);
    {   /* 009bd960 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bd962: ;
    s3_instruction(c, 0x009bd962u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009bd962 CMP ECX,EBX */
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
    s3_instruction(c, 0x009bd964u, 6u, 0x3ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[0]));  /* 009bd964 MOV dword ptr [ESI + 0x3ec],EAX */
    s3_instruction(c, 0x009bd96au, 6u, 0x4e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e4u));  /* 009bd96a MOV EAX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bd970u, 6u, 0x4c48689ull, 0x0ull);
    wr32((c->r[6] + 0x4c4u), (uint32_t)(c->r[0]));  /* 009bd970 MOV dword ptr [ESI + 0x4c4],EAX */
    s3_instruction(c, 0x009bd976u, 6u, 0x4e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e8u));  /* 009bd976 MOV EAX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bd97cu, 6u, 0x474be89ull, 0x0ull);
    wr32((c->r[6] + 0x474u), (uint32_t)(c->r[7]));  /* 009bd97c MOV dword ptr [ESI + 0x474],EDI */
    s3_instruction(c, 0x009bd982u, 6u, 0x4c88689ull, 0x0ull);
    wr32((c->r[6] + 0x4c8u), (uint32_t)(c->r[0]));  /* 009bd982 MOV dword ptr [ESI + 0x4c8],EAX */
    s3_instruction(c, 0x009bd988u, 6u, 0x30a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdc98; }  /* 009bd988 JNE 0x9bdc98 */
    s3_instruction(c, 0x009bd98eu, 6u, 0x2509e39ull, 0x0ull);
    {   /* 009bd98e CMP dword ptr [ESI + 0x250],EBX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009bd994u, 6u, 0x102840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bda9c; }  /* 009bd994 JE 0x9bda9c */
    s3_instruction(c, 0x009bd99au, 6u, 0x2ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[7]));  /* 009bd99a MOV dword ptr [ESI + 0x2ec],EDI */
    s3_instruction(c, 0x009bd9a0u, 6u, 0x314be89ull, 0x0ull);
    wr32((c->r[6] + 0x314u), (uint32_t)(c->r[7]));  /* 009bd9a0 MOV dword ptr [ESI + 0x314],EDI */
    s3_instruction(c, 0x009bd9a6u, 6u, 0x340be89ull, 0x0ull);
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[7]));  /* 009bd9a6 MOV dword ptr [ESI + 0x340],EDI */
    s3_instruction(c, 0x009bd9acu, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd9ac MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd9b2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd9b2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd9b4u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd9b4 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd9b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd9b7u);
    s3_instruction(c, 0x009bd9b7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009bd9b7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009bd9b9u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd9b9 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd9bfu, 6u, 0x3488689ull, 0x0ull);
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[0]));  /* 009bd9bf MOV dword ptr [ESI + 0x348],EAX */
    s3_instruction(c, 0x009bd9c5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd9c5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd9c7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd9c7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bd9cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bd9cau);
    s3_instruction(c, 0x009bd9cau, 6u, 0x4f49e39ull, 0x0ull);
    {   /* 009bd9ca CMP dword ptr [ESI + 0x4f4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4f4u);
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
    s3_instruction(c, 0x009bd9d0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009bd9d0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bd9d3u, 6u, 0x34c8689ull, 0x0ull);
    wr32((c->r[6] + 0x34cu), (uint32_t)(c->r[0]));  /* 009bd9d3 MOV dword ptr [ESI + 0x34c],EAX */
    s3_instruction(c, 0x009bd9d9u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bd9f5; }  /* 009bd9d9 JNE 0x9bd9f5 */
    s3_instruction(c, 0x009bd9dbu, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bd9db LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bd9e1u, 5u, 0xffa58c06e8ull, 0x0ull);
    {   /* 009bd9e1 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bd9e6u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bd9e6u);
    s3_instruction(c, 0x009bd9e6u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009bd9e6 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bd9e8u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bd9e8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bd9eau, 1u, 0x59ull, 0x0ull);
    {   /* 009bd9ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bd9ebu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bd9ebu);  /* 009bd9eb DIV ECX */
    s3_instruction(c, 0x009bd9edu, 2u, 0xd103ull, 0x0ull);
    {   /* 009bd9ed ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x009bd9efu, 6u, 0x4f49689ull, 0x0ull);
    wr32((c->r[6] + 0x4f4u), (uint32_t)(c->r[2]));  /* 009bd9ef MOV dword ptr [ESI + 0x4f4],EDX */
L_009bd9f5: ;
    s3_instruction(c, 0x009bd9f5u, 6u, 0x2508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x250u));  /* 009bd9f5 MOV ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bd9fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bd9fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bd9fdu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bd9fd CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bda00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bda00u);
    s3_instruction(c, 0x009bda00u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009bda00 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009bda02u, 6u, 0x4e48e89ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[1]));  /* 009bda02 MOV dword ptr [ESI + 0x4e4],ECX */
    s3_instruction(c, 0x009bda08u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009bda08 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bda0bu, 6u, 0x2f09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2f0u);  /* 009bda0b LEA EBX,dword ptr [ESI + 0x2f0] */
    s3_instruction(c, 0x009bda11u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bda11 MOV ECX,EBX */
    s3_instruction(c, 0x009bda13u, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bda13 MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bda19u, 5u, 0xffa58bcee8ull, 0x0ull);
    {   /* 009bda19 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bda1eu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bda1eu);
    s3_instruction(c, 0x009bda1eu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bda1e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bda20u, 5u, 0xf0b9ull, 0x0ull);
    c->r[1] = 0xf0u;  /* 009bda20 MOV ECX,0xf0 */
    s3_instruction(c, 0x009bda25u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bda25u);  /* 009bda25 DIV ECX */
    s3_instruction(c, 0x009bda27u, 3u, 0x287b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[7]));  /* 009bda27 MOV dword ptr [EBX + 0x28],EDI */
    s3_instruction(c, 0x009bda2au, 3u, 0x205389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[2]));  /* 009bda2a MOV dword ptr [EBX + 0x20],EDX */
    s3_instruction(c, 0x009bda2du, 3u, 0x88c283ull, 0x0ull);
    {   /* 009bda2d ADD EDX,-0x78 */
        uint32_t a_ = c->r[2], b_ = 0xffffff88u;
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
    s3_instruction(c, 0x009bda30u, 6u, 0x4e49601ull, 0x0ull);
    {   /* 009bda30 ADD dword ptr [ESI + 0x4e4],EDX */
        uint32_t ad_ = (c->r[6] + 0x4e4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x009bda36u, 6u, 0x31c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x31cu);  /* 009bda36 LEA EBX,dword ptr [ESI + 0x31c] */
    s3_instruction(c, 0x009bda3cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bda3c MOV ECX,EBX */
    s3_instruction(c, 0x009bda3eu, 5u, 0xffa58ba9e8ull, 0x0ull);
    {   /* 009bda3e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bda43u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bda43u);
    s3_instruction(c, 0x009bda43u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bda43 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bda45u, 2u, 0x506aull, 0x0ull);
    {   /* 009bda45 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bda47u, 1u, 0x59ull, 0x0ull);
    {   /* 009bda47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bda48u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bda48u);  /* 009bda48 DIV ECX */
    s3_instruction(c, 0x009bda4au, 3u, 0x287b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[7]));  /* 009bda4a MOV dword ptr [EBX + 0x28],EDI */
    s3_instruction(c, 0x009bda4du, 3u, 0x205389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[2]));  /* 009bda4d MOV dword ptr [EBX + 0x20],EDX */
    s3_instruction(c, 0x009bda50u, 7u, 0xff000004f08e83ull, 0x0ull);
    {   /* 009bda50 OR dword ptr [ESI + 0x4f0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4f0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bda57u, 3u, 0xd8c283ull, 0x0ull);
    {   /* 009bda57 ADD EDX,-0x28 */
        uint32_t a_ = c->r[2], b_ = 0xffffffd8u;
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
    s3_instruction(c, 0x009bda5au, 6u, 0x4e89601ull, 0x0ull);
    {   /* 009bda5a ADD dword ptr [ESI + 0x4e8],EDX */
        uint32_t ad_ = (c->r[6] + 0x4e8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x009bda60u, 6u, 0x4f48effull, 0x0ull);
    {   /* 009bda60 DEC dword ptr [ESI + 0x4f4] */
        uint32_t ad_ = (c->r[6] + 0x4f4u);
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
    s3_instruction(c, 0x009bda66u, 6u, 0x4f48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4f4u));  /* 009bda66 MOV ECX,dword ptr [ESI + 0x4f4] */
    s3_instruction(c, 0x009bda6cu, 2u, 0xc985ull, 0x0ull);
    {   /* 009bda6c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bda6eu, 6u, 0x4e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4e8u));  /* 009bda6e MOV EAX,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x009bda74u, 6u, 0x4e4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4e4u));  /* 009bda74 MOV EDX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bda7au, 6u, 0x4ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x4ecu), (uint32_t)(c->r[7]));  /* 009bda7a MOV dword ptr [ESI + 0x4ec],EDI */
    s3_instruction(c, 0x009bda80u, 6u, 0x3509689ull, 0x0ull);
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[2]));  /* 009bda80 MOV dword ptr [ESI + 0x350],EDX */
    s3_instruction(c, 0x009bda86u, 6u, 0x3548689ull, 0x0ull);
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[0]));  /* 009bda86 MOV dword ptr [ESI + 0x354],EAX */
    s3_instruction(c, 0x009bda8cu, 2u, 0xc7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bda9a; }  /* 009bda8c JG 0x9bda9a */
    s3_instruction(c, 0x009bda8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 009bda8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bda90u, 1u, 0x50ull, 0x0ull);
    {   /* 009bda90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bda91u, 1u, 0x50ull, 0x0ull);
    {   /* 009bda91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bda92u, 1u, 0x50ull, 0x0ull);
    {   /* 009bda92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bda93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bda93 MOV ECX,ESI */
    s3_instruction(c, 0x009bda95u, 5u, 0xffffe2eee8ull, 0x0ull);
    {   /* 009bda95 CALL 0x9bbd88 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bda9au);
        recomp_call(c, 0x9bbd88u);
    }
    s3_verify_return(c, 0x009bda9au);
L_009bda9a: ;
    s3_instruction(c, 0x009bda9au, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bda9a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bda9c: ;
    s3_instruction(c, 0x009bda9cu, 6u, 0x250868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x250u));  /* 009bda9c MOV EAX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x009bdaa2u, 2u, 0xc933ull, 0x0ull);
    {   /* 009bdaa2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdaa4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009bdaa4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009bdaa6u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009bdaa6 SETE CL */
    s3_instruction(c, 0x009bdaa9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009bdaa9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009bdaabu, 6u, 0x3ec8e89ull, 0x0ull);
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[1]));  /* 009bdaab MOV dword ptr [ESI + 0x3ec],ECX */
    s3_instruction(c, 0x009bdab1u, 6u, 0x1e1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdc98; }  /* 009bdab1 JNE 0x9bdc98 */
    s3_instruction(c, 0x009bdab7u, 6u, 0x3f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[7]));  /* 009bdab7 MOV dword ptr [ESI + 0x3f0],EDI */
    s3_instruction(c, 0x009bdabdu, 6u, 0x37cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x37cu), (uint32_t)(c->r[7]));  /* 009bdabd MOV dword ptr [ESI + 0x37c],EDI */
    s3_instruction(c, 0x009bdac3u, 6u, 0x3a8be89ull, 0x0ull);
    wr32((c->r[6] + 0x3a8u), (uint32_t)(c->r[7]));  /* 009bdac3 MOV dword ptr [ESI + 0x3a8],EDI */
    s3_instruction(c, 0x009bdac9u, 6u, 0x3d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x3d4u), (uint32_t)(c->r[7]));  /* 009bdac9 MOV dword ptr [ESI + 0x3d4],EDI */
    s3_instruction(c, 0x009bdacfu, 6u, 0xbebfa01d8bull, 0x0ull);
    c->r[3] = rd32(0xbebfa0u);  /* 009bdacf MOV EBX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009bdad5u, 2u, 0xc933ull, 0x0ull);
    {   /* 009bdad5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdad7u, 6u, 0x4f48e39ull, 0x0ull);
    {   /* 009bdad7 CMP dword ptr [ESI + 0x4f4],ECX */
        uint32_t ad_ = (c->r[6] + 0x4f4u);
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
    s3_instruction(c, 0x009bdaddu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009bdadd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009bdae0u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bdaee; }  /* 009bdae0 JLE 0x9bdaee */
    s3_instruction(c, 0x009bdae2u, 6u, 0x4f08e39ull, 0x0ull);
    {   /* 009bdae2 CMP dword ptr [ESI + 0x4f0],ECX */
        uint32_t ad_ = (c->r[6] + 0x4f0u);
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
    s3_instruction(c, 0x009bdae8u, 6u, 0x868d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bdb74; }  /* 009bdae8 JGE 0x9bdb74 */
L_009bdaee: ;
    s3_instruction(c, 0x009bdaeeu, 6u, 0x2b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[7]));  /* 009bdaee MOV dword ptr [ESI + 0x2b4],EDI */
    s3_instruction(c, 0x009bdaf4u, 3u, 0x38438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x38u));  /* 009bdaf4 MOV EAX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bdaf7u, 2u, 0xc13bull, 0x0ull);
    {   /* 009bdaf7 CMP EAX,ECX */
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
    s3_instruction(c, 0x009bdaf9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdb00; }  /* 009bdaf9 JNE 0x9bdb00 */
    s3_instruction(c, 0x009bdafbu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009bdafb MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009bdafeu, 2u, 0x6ebull, 0x0ull);
    goto L_009bdb06;  /* 009bdafe JMP 0x9bdb06 */
L_009bdb00: ;
    s3_instruction(c, 0x009bdb00u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009bdb00 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009bdb03u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bdb03 MOV dword ptr [EBP + -0x4],EAX */
L_009bdb06: ;
    s3_instruction(c, 0x009bdb06u, 6u, 0x2908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x290u);  /* 009bdb06 LEA ECX,dword ptr [ESI + 0x290] */
    s3_instruction(c, 0x009bdb0cu, 5u, 0xffa58adbe8ull, 0x0ull);
    {   /* 009bdb0c CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdb11u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdb11u);
    s3_instruction(c, 0x009bdb11u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 009bdb11 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009bdb15u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bdb1e; }  /* 009bdb15 JLE 0x9bdb1e */
    s3_instruction(c, 0x009bdb17u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bdb17 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdb19u, 3u, 0xfc75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffffcu))), 0x9bdb19u);  /* 009bdb19 DIV dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdb1cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bdb1c MOV EAX,EDX */
L_009bdb1e: ;
    s3_instruction(c, 0x009bdb1eu, 6u, 0x2b08689ull, 0x0ull);
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[0]));  /* 009bdb1e MOV dword ptr [ESI + 0x2b0],EAX */
    s3_instruction(c, 0x009bdb24u, 6u, 0x2b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[7]));  /* 009bdb24 MOV dword ptr [ESI + 0x2b8],EDI */
    s3_instruction(c, 0x009bdb2au, 3u, 0x384b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x38u));  /* 009bdb2a MOV ECX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bdb2du, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009bdb2d MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009bdb30u, 6u, 0x4f08689ull, 0x0ull);
    wr32((c->r[6] + 0x4f0u), (uint32_t)(c->r[0]));  /* 009bdb30 MOV dword ptr [ESI + 0x4f0],EAX */
    s3_instruction(c, 0x009bdb36u, 3u, 0x344b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x34u));  /* 009bdb36 MOV ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x009bdb39u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 009bdb39 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x009bdb3cu, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009bdb3c LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009bdb42u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bdb42 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bdb45u, 5u, 0xffa58aa2e8ull, 0x0ull);
    {   /* 009bdb45 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdb4au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdb4au);
    s3_instruction(c, 0x009bdb4au, 2u, 0xd233ull, 0x0ull);
    {   /* 009bdb4a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdb4cu, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 009bdb4c MOV ECX,0xc8 */
    s3_instruction(c, 0x009bdb51u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bdb51u);  /* 009bdb51 DIV ECX */
    s3_instruction(c, 0x009bdb53u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009bdb53 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bdb56u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 009bdb56 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bdb59u, 2u, 0x82bull, 0x0ull);
    {   /* 009bdb59 SUB ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x009bdb5bu, 4u, 0x2811448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[2] + 0x28u);  /* 009bdb5b LEA EAX,dword ptr [ECX + EDX*0x1 + 0x28] */
    s3_instruction(c, 0x009bdb5fu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 009bdb5f SHR EAX,0x3 */
    s3_instruction(c, 0x009bdb62u, 6u, 0x4f48689ull, 0x0ull);
    wr32((c->r[6] + 0x4f4u), (uint32_t)(c->r[0]));  /* 009bdb62 MOV dword ptr [ESI + 0x4f4],EAX */
    s3_instruction(c, 0x009bdb68u, 6u, 0x4f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4f0u));  /* 009bdb68 MOV EAX,dword ptr [ESI + 0x4f0] */
    s3_instruction(c, 0x009bdb6eu, 6u, 0x28c8689ull, 0x0ull);
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[0]));  /* 009bdb6e MOV dword ptr [ESI + 0x28c],EAX */
L_009bdb74: ;
    s3_instruction(c, 0x009bdb74u, 6u, 0x4f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4f0u));  /* 009bdb74 MOV EAX,dword ptr [ESI + 0x4f0] */
    s3_instruction(c, 0x009bdb7au, 3u, 0x3c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3cu));  /* 009bdb7a MOV ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x009bdb7du, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009bdb7d LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009bdb80u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bdb80 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bdb83u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009bdb83 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009bdb85u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bdb85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdb87u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdb8e; }  /* 009bdb87 JNE 0x9bdb8e */
    s3_instruction(c, 0x009bdb89u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 009bdb89 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdb8cu, 2u, 0x6ebull, 0x0ull);
    goto L_009bdb94;  /* 009bdb8c JMP 0x9bdb94 */
L_009bdb8e: ;
    s3_instruction(c, 0x009bdb8eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009bdb8e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009bdb91u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bdb91 MOV dword ptr [EBP + -0x4],EAX */
L_009bdb94: ;
    s3_instruction(c, 0x009bdb94u, 6u, 0x3589e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x358u);  /* 009bdb94 LEA EBX,dword ptr [ESI + 0x358] */
    s3_instruction(c, 0x009bdb9au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bdb9a MOV ECX,EBX */
    s3_instruction(c, 0x009bdb9cu, 5u, 0xffa58a4be8ull, 0x0ull);
    {   /* 009bdb9c CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdba1u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdba1u);
    s3_instruction(c, 0x009bdba1u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 009bdba1 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009bdba5u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bdbae; }  /* 009bdba5 JLE 0x9bdbae */
    s3_instruction(c, 0x009bdba7u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bdba7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdba9u, 3u, 0xfc75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffffcu))), 0x9bdba9u);  /* 009bdba9 DIV dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdbacu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bdbac MOV EAX,EDX */
L_009bdbae: ;
    s3_instruction(c, 0x009bdbaeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009bdbae MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bdbb1u, 3u, 0x204389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[0]));  /* 009bdbb1 MOV dword ptr [EBX + 0x20],EAX */
    s3_instruction(c, 0x009bdbb4u, 3u, 0x287b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[7]));  /* 009bdbb4 MOV dword ptr [EBX + 0x28],EDI */
    s3_instruction(c, 0x009bdbb7u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009bdbb7 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009bdbb9u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009bdbb9 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009bdbbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009bdbbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bdbbfu, 1u, 0x50ull, 0x0ull);
    {   /* 009bdbbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdbc0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009bdbc0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009bdbc3u, 5u, 0xffb4fc49e8ull, 0x0ull);
    {   /* 009bdbc3 CALL 0x50d811 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdbc8u);
        recomp_call(c, 0x50d811u);
    }
    s3_verify_return(c, 0x009bdbc8u);
    s3_instruction(c, 0x009bdbc8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009bdbc8 MOV EBX,EAX */
    s3_instruction(c, 0x009bdbcau, 3u, 0x4043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x40u)));  /* 009bdbca FLD double ptr [EBX + 0x40] */
    s3_instruction(c, 0x009bdbcdu, 5u, 0xa4446e8ull, 0x0ull);
    {   /* 009bdbcd CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdbd2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bdbd2u);
    s3_instruction(c, 0x009bdbd2u, 6u, 0x3848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x384u);  /* 009bdbd2 LEA ECX,dword ptr [ESI + 0x384] */
    s3_instruction(c, 0x009bdbd8u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009bdbd8 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009bdbdbu, 5u, 0xffa58a0ce8ull, 0x0ull);
    {   /* 009bdbdb CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdbe0u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdbe0u);
    s3_instruction(c, 0x009bdbe0u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 009bdbe0 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x009bdbe4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bdbe4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009bdbe7u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bdbf1; }  /* 009bdbe7 JLE 0x9bdbf1 */
    s3_instruction(c, 0x009bdbe9u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bdbe9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdbebu, 3u, 0xf875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff8u))), 0x9bdbebu);  /* 009bdbeb DIV dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bdbeeu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 009bdbee MOV dword ptr [EBP + -0x4],EDX */
L_009bdbf1: ;
    s3_instruction(c, 0x009bdbf1u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009bdbf1 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdbf4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bdbf4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdbf7u, 6u, 0x3a48689ull, 0x0ull);
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[0]));  /* 009bdbf7 MOV dword ptr [ESI + 0x3a4],EAX */
    s3_instruction(c, 0x009bdbfdu, 6u, 0x3acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x3acu), (uint32_t)(c->r[7]));  /* 009bdbfd MOV dword ptr [ESI + 0x3ac],EDI */
    s3_instruction(c, 0x009bdc03u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bdc03 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdc06u, 3u, 0x3043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x30u)));  /* 009bdc06 FLD double ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bdc09u, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bdc09 FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bdc0cu, 3u, 0xc43daull, 0x0ull);
    {   /* 009bdc0c FIADD dword ptr [EBX + 0xc] */
        double v_ = (double)(int32_t)rd32((c->r[3] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bdc0fu, 5u, 0xa4404e8ull, 0x0ull);
    {   /* 009bdc0f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdc14u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bdc14u);
    s3_instruction(c, 0x009bdc14u, 6u, 0x4e48689ull, 0x0ull);
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009bdc14 MOV dword ptr [ESI + 0x4e4],EAX */
    s3_instruction(c, 0x009bdc1au, 3u, 0x3843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x38u)));  /* 009bdc1a FLD double ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bdc1du, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 009bdc1d MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x009bdc20u, 3u, 0xe05dddull, 0x0ull);
    {   /* 009bdc20 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdc23u, 6u, 0x3b09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x3b0u);  /* 009bdc23 LEA EBX,dword ptr [ESI + 0x3b0] */
    s3_instruction(c, 0x009bdc29u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bdc29 MOV ECX,EBX */
    s3_instruction(c, 0x009bdc2bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 009bdc2b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x009bdc2eu, 5u, 0xffa589b9e8ull, 0x0ull);
    {   /* 009bdc2e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdc33u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdc33u);
    s3_instruction(c, 0x009bdc33u, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 009bdc33 FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x009bdc36u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009bdc36 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdc38u, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bdc38 FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bdc3bu, 2u, 0xd233ull, 0x0ull);
    {   /* 009bdc3b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdc3du, 1u, 0x59ull, 0x0ull);
    {   /* 009bdc3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdc3eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bdc3eu);  /* 009bdc3e DIV ECX */
    s3_instruction(c, 0x009bdc40u, 4u, 0xf86583ull, 0x0ull);
    {   /* 009bdc40 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdc44u, 3u, 0x287b89ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[7]));  /* 009bdc44 MOV dword ptr [EBX + 0x28],EDI */
    s3_instruction(c, 0x009bdc47u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 009bdc47 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x009bdc4au, 3u, 0xf46ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xfffffff4u)));  /* 009bdc4a FILD qword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bdc4du, 3u, 0x205389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[2]));  /* 009bdc4d MOV dword ptr [EBX + 0x20],EDX */
    s3_instruction(c, 0x009bdc50u, 2u, 0xc1deull, 0x0ull);
    {   /* 009bdc50 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdc52u, 3u, 0xf045daull, 0x0ull);
    {   /* 009bdc52 FIADD dword ptr [EBP + -0x10] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bdc55u, 6u, 0xb3e6e825dcull, 0x0ull);
    {   /* 009bdc55 FSUB double ptr [0xb3e6e8] */
        double v_ = rdf64(0xb3e6e8u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bdc5bu, 5u, 0xa43b8e8ull, 0x0ull);
    {   /* 009bdc5b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdc60u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bdc60u);
    s3_instruction(c, 0x009bdc60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009bdc60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bdc63u, 6u, 0x4f48effull, 0x0ull);
    {   /* 009bdc63 DEC dword ptr [ESI + 0x4f4] */
        uint32_t ad_ = (c->r[6] + 0x4f4u);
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
    s3_instruction(c, 0x009bdc69u, 6u, 0x3dc8e89ull, 0x0ull);
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[1]));  /* 009bdc69 MOV dword ptr [ESI + 0x3dc],ECX */
    s3_instruction(c, 0x009bdc6fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009bdc6f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdc72u, 6u, 0x3e08e89ull, 0x0ull);
    wr32((c->r[6] + 0x3e0u), (uint32_t)(c->r[1]));  /* 009bdc72 MOV dword ptr [ESI + 0x3e0],ECX */
    s3_instruction(c, 0x009bdc78u, 6u, 0x4e48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4e4u));  /* 009bdc78 MOV ECX,dword ptr [ESI + 0x4e4] */
    s3_instruction(c, 0x009bdc7eu, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009bdc7e MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x009bdc84u, 6u, 0x4ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x4ecu), (uint32_t)(c->r[7]));  /* 009bdc84 MOV dword ptr [ESI + 0x4ec],EDI */
    s3_instruction(c, 0x009bdc8au, 6u, 0x3e48e89ull, 0x0ull);
    wr32((c->r[6] + 0x3e4u), (uint32_t)(c->r[1]));  /* 009bdc8a MOV dword ptr [ESI + 0x3e4],ECX */
    s3_instruction(c, 0x009bdc90u, 6u, 0x3e88689ull, 0x0ull);
    wr32((c->r[6] + 0x3e8u), (uint32_t)(c->r[0]));  /* 009bdc90 MOV dword ptr [ESI + 0x3e8],EAX */
    s3_instruction(c, 0x009bdc96u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bdc96 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bdc98: ;
    s3_instruction(c, 0x009bdc98u, 6u, 0x4749e39ull, 0x0ull);
    {   /* 009bdc98 CMP dword ptr [ESI + 0x474],EBX */
        uint32_t ad_ = (c->r[6] + 0x474u);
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
    s3_instruction(c, 0x009bdc9eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdca6; }  /* 009bdc9e JNE 0x9bdca6 */
    s3_instruction(c, 0x009bdca0u, 6u, 0x47c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x47cu), (uint32_t)(c->r[3]));  /* 009bdca0 MOV dword ptr [ESI + 0x47c],EBX */
L_009bdca6: ;
    s3_instruction(c, 0x009bdca6u, 6u, 0x4b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x4b0u), (uint32_t)(c->r[7]));  /* 009bdca6 MOV dword ptr [ESI + 0x4b0],EDI */
    s3_instruction(c, 0x009bdcacu, 1u, 0x5full, 0x0ull);
    {   /* 009bdcac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bdcadu, 1u, 0x5eull, 0x0ull);
    {   /* 009bdcad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bdcaeu, 1u, 0x5bull, 0x0ull);
    {   /* 009bdcae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bdcafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bdcaf LEAVE */
    s3_instruction(c, 0x009bdcb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bdcb0 RET */
}
void fn_009bdcb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bdcb1u, 1u, 0x55ull, 0x0ull);
    {   /* 009bdcb1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcb2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bdcb2 MOV EBP,ESP */
    s3_instruction(c, 0x009bdcb4u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009bdcb4 SUB ESP,0x18 */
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
    s3_instruction(c, 0x009bdcb7u, 1u, 0x53ull, 0x0ull);
    {   /* 009bdcb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcb8u, 1u, 0x56ull, 0x0ull);
    {   /* 009bdcb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcb9u, 6u, 0xbebfa0358bull, 0x0ull);
    c->r[6] = rd32(0xbebfa0u);  /* 009bdcb9 MOV ESI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009bdcbfu, 1u, 0x57ull, 0x0ull);
    {   /* 009bdcbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcc0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009bdcc0 MOV EBX,ECX */
    s3_instruction(c, 0x009bdcc2u, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 009bdcc2 PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcc8u, 6u, 0xe0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xe0u);  /* 009bdcc8 LEA EDI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009bdcceu, 1u, 0x57ull, 0x0ull);
    {   /* 009bdcce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdccfu, 5u, 0xffb7b664e8ull, 0x0ull);
    {   /* 009bdccf CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdcd4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdcd4u);
    s3_instruction(c, 0x009bdcd4u, 3u, 0xe85dddull, 0x0ull);
    {   /* 009bdcd4 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdcd7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009bdcd7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009bdcdau, 3u, 0x1070ffull, 0x0ull);
    {   /* 009bdcda PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcddu, 1u, 0x50ull, 0x0ull);
    {   /* 009bdcdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdcdeu, 5u, 0xffb7b655e8ull, 0x0ull);
    {   /* 009bdcde CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdce3u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdce3u);
    s3_instruction(c, 0x009bdce3u, 3u, 0xe86ddcull, 0x0ull);
    {   /* 009bdce3 FSUBR double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009bdce6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bdce6 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009bdce9u, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 009bdce9 FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdcecu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdcec FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdcf2u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdcf2 FNSTSW AX */
    s3_instruction(c, 0x009bdcf4u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdcf4 SAHF */
    s3_instruction(c, 0x009bdcf5u, 6u, 0x377840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be072; }  /* 009bdcf5 JE 0x9be072 */
    s3_instruction(c, 0x009bdcfbu, 6u, 0x248838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x248u));  /* 009bdcfb MOV EAX,dword ptr [EBX + 0x248] */
    s3_instruction(c, 0x009bdd01u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009bdd01 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009bdd04u, 6u, 0x100850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bde0a; }  /* 009bdd04 JNE 0x9bde0a */
    s3_instruction(c, 0x009bdd0au, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdd0a FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdd0du, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009bdd0d MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bdd13u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdd13 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd19u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd19 FNSTSW AX */
    s3_instruction(c, 0x009bdd1bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd1b SAHF */
    s3_instruction(c, 0x009bdd1cu, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdd23; }  /* 009bdd1c JBE 0x9bdd23 */
    s3_instruction(c, 0x009bdd1eu, 3u, 0x50418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x50u));  /* 009bdd1e MOV EAX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x009bdd21u, 2u, 0x3ebull, 0x0ull);
    goto L_009bdd26;  /* 009bdd21 JMP 0x9bdd26 */
L_009bdd23: ;
    s3_instruction(c, 0x009bdd23u, 3u, 0x4c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4cu));  /* 009bdd23 MOV EAX,dword ptr [ECX + 0x4c] */
L_009bdd26: ;
    s3_instruction(c, 0x009bdd26u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bdd26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdd28u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bdd3c; }  /* 009bdd28 JE 0x9bdd3c */
    s3_instruction(c, 0x009bdd2au, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bdd2a FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bdd2du, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdd2d FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd33u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd33 FNSTSW AX */
    s3_instruction(c, 0x009bdd35u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd35 SAHF */
    s3_instruction(c, 0x009bdd36u, 6u, 0x336870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009be072; }  /* 009bdd36 JA 0x9be072 */
L_009bdd3c: ;
    s3_instruction(c, 0x009bdd3cu, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdd3c FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdd3fu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdd3f FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd45u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd45 FNSTSW AX */
    s3_instruction(c, 0x009bdd47u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd47 SAHF */
    s3_instruction(c, 0x009bdd48u, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdd69; }  /* 009bdd48 JBE 0x9bdd69 */
    s3_instruction(c, 0x009bdd4au, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bdd4a PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdd4du, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009bdd4d FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009bdd50u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bdd50 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd53u, 1u, 0x57ull, 0x0ull);
    {   /* 009bdd53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdd54u, 5u, 0xffb7b5dfe8ull, 0x0ull);
    {   /* 009bdd54 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdd59u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdd59u);
    s3_instruction(c, 0x009bdd59u, 3u, 0xf06ddcull, 0x0ull);
    {   /* 009bdd59 FSUBR double ptr [EBP + -0x10] */
        double v_ = rdf64((c->r[5] + 0xfffffff0u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009bdd5cu, 1u, 0x59ull, 0x0ull);
    {   /* 009bdd5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdd5du, 1u, 0x59ull, 0x0ull);
    {   /* 009bdd5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdd5eu, 6u, 0xafe8901ddcull, 0x0ull);
    {   /* 009bdd5e FCOMP double ptr [0xafe890] */
        fcom(c, ST(c, 0), rdf64(0xafe890u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd64u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd64 FNSTSW AX */
    s3_instruction(c, 0x009bdd66u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd66 SAHF */
    s3_instruction(c, 0x009bdd67u, 2u, 0x2c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_009bdd95; }  /* 009bdd67 JB 0x9bdd95 */
L_009bdd69: ;
    s3_instruction(c, 0x009bdd69u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdd69 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdd6cu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdd6c FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd72u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd72 FNSTSW AX */
    s3_instruction(c, 0x009bdd74u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd74 SAHF */
    s3_instruction(c, 0x009bdd75u, 6u, 0x2f7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009be072; }  /* 009bdd75 JAE 0x9be072 */
    s3_instruction(c, 0x009bdd7bu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bdd7b PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdd7eu, 1u, 0x57ull, 0x0ull);
    {   /* 009bdd7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdd7fu, 5u, 0xffb7b5b4e8ull, 0x0ull);
    {   /* 009bdd7f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdd84u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdd84u);
    s3_instruction(c, 0x009bdd84u, 6u, 0xafe8901ddcull, 0x0ull);
    {   /* 009bdd84 FCOMP double ptr [0xafe890] */
        fcom(c, ST(c, 0), rdf64(0xafe890u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd8au, 1u, 0x59ull, 0x0ull);
    {   /* 009bdd8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdd8bu, 1u, 0x59ull, 0x0ull);
    {   /* 009bdd8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdd8cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd8c FNSTSW AX */
    s3_instruction(c, 0x009bdd8eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdd8e SAHF */
    s3_instruction(c, 0x009bdd8fu, 6u, 0x2dd830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009be072; }  /* 009bdd8f JAE 0x9be072 */
L_009bdd95: ;
    s3_instruction(c, 0x009bdd95u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdd95 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdd98u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdd98 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdd9eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdd9e FNSTSW AX */
    s3_instruction(c, 0x009bdda0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdda0 SAHF */
    s3_instruction(c, 0x009bdda1u, 2u, 0x1176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bddb4; }  /* 009bdda1 JBE 0x9bddb4 */
    s3_instruction(c, 0x009bdda3u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009bdda3 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bdda9u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bdda9 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bddacu, 6u, 0xafe89025dcull, 0x0ull);
    {   /* 009bddac FSUB double ptr [0xafe890] */
        double v_ = rdf64(0xafe890u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bddb2u, 2u, 0x6ebull, 0x0ull);
    goto L_009bddba;  /* 009bddb2 JMP 0x9bddba */
L_009bddb4: ;
    s3_instruction(c, 0x009bddb4u, 6u, 0xafe89005ddull, 0x0ull);
    fpush(c, rdf64(0xafe890u));  /* 009bddb4 FLD double ptr [0xafe890] */
L_009bddba: ;
    s3_instruction(c, 0x009bddbau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bddba MOV ECX,EDI */
    s3_instruction(c, 0x009bddbcu, 1u, 0x51ull, 0x0ull);
    {   /* 009bddbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bddbdu, 1u, 0x51ull, 0x0ull);
    {   /* 009bddbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bddbeu, 3u, 0x241cddull, 0x0ull);
    {   /* 009bddbe FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bddc1u, 5u, 0xffb7b5f0e8ull, 0x0ull);
    {   /* 009bddc1 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bddc6u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bddc6u);
    s3_instruction(c, 0x009bddc6u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 009bddc6 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x009bddc9u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009bddc9 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bddcfu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bddcf PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bddd2u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bddd2 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bddd5u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009bddd5 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bddd8u, 1u, 0x57ull, 0x0ull);
    {   /* 009bddd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bddd9u, 5u, 0xffb7b55ae8ull, 0x0ull);
    {   /* 009bddd9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdddeu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdddeu);
    s3_instruction(c, 0x009bdddeu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bddde FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bdde4u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdde4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdde5u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdde5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdde6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdde6 FNSTSW AX */
    s3_instruction(c, 0x009bdde8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdde8 SAHF */
    s3_instruction(c, 0x009bdde9u, 2u, 0x973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bddf4; }  /* 009bdde9 JAE 0x9bddf4 */
    s3_instruction(c, 0x009bddebu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bddeb FSTP ST0 */
    s3_instruction(c, 0x009bddedu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bdded FLDZ */
    s3_instruction(c, 0x009bddefu, 5u, 0x22de9ull, 0x0ull);
    goto L_009be021;  /* 009bddef JMP 0x9be021 */
L_009bddf4: ;
    s3_instruction(c, 0x009bddf4u, 3u, 0xf055dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));  /* 009bddf4 FCOM double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bddf7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bddf7 FNSTSW AX */
    s3_instruction(c, 0x009bddf9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bddf9 SAHF */
    s3_instruction(c, 0x009bddfau, 6u, 0x221860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be021; }  /* 009bddfa JBE 0x9be021 */
    s3_instruction(c, 0x009bde00u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bde00 FSTP ST0 */
    s3_instruction(c, 0x009bde02u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009bde02 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bde05u, 5u, 0x217e9ull, 0x0ull);
    goto L_009be021;  /* 009bde05 JMP 0x9be021 */
L_009bde0a: ;
    s3_instruction(c, 0x009bde0au, 3u, 0x2f883ull, 0x0ull);
    {   /* 009bde0a CMP EAX,0x2 */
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
    s3_instruction(c, 0x009bde0du, 6u, 0x25f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009be072; }  /* 009bde0d JNE 0x9be072 */
    s3_instruction(c, 0x009bde13u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 009bde13 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x009bde16u, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009bde16 MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bde1cu, 3u, 0x20518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20u));  /* 009bde1c MOV EDX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x009bde1fu, 3u, 0xd0348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 8u));  /* 009bde1f MOV ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x009bde22u, 4u, 0x4d0548bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 009bde22 MOV EDX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x009bde26u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009bde26 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009bde29u, 6u, 0x24cb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x24cu));  /* 009bde29 MOV ESI,dword ptr [EBX + 0x24c] */
    s3_instruction(c, 0x009bde2fu, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 009bde2f MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x009bde32u, 3u, 0xf0148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[6] * 8u));  /* 009bde32 MOV EDX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x009bde35u, 4u, 0x4f0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 009bde35 MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x009bde39u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009bde39 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009bde3cu, 2u, 0xf23bull, 0x0ull);
    {   /* 009bde3c CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bde3eu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 009bde3e MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x009bde41u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bde46; }  /* 009bde41 JL 0x9bde46 */
    s3_instruction(c, 0x009bde43u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 009bde43 MOV dword ptr [EBP + -0x8],EDX */
L_009bde46: ;
    s3_instruction(c, 0x009bde46u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 009bde46 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bde49u, 2u, 0xc23bull, 0x0ull);
    {   /* 009bde49 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bde4bu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 009bde4b MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x009bde4eu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bde53; }  /* 009bde4e JL 0x9bde53 */
    s3_instruction(c, 0x009bde50u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009bde50 MOV dword ptr [EBP + -0x4],EAX */
L_009bde53: ;
    s3_instruction(c, 0x009bde53u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bde53 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bde56u, 3u, 0xf8452bull, 0x0ull);
    {   /* 009bde56 SUB EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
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
    s3_instruction(c, 0x009bde59u, 3u, 0x28f883ull, 0x0ull);
    {   /* 009bde59 CMP EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bde5cu, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bde66; }  /* 009bde5c JLE 0x9bde66 */
    s3_instruction(c, 0x009bde5eu, 4u, 0x14f84583ull, 0x0ull);
    {   /* 009bde5e ADD dword ptr [EBP + -0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x009bde62u, 4u, 0x14fc6d83ull, 0x0ull);
    {   /* 009bde62 SUB dword ptr [EBP + -0x4],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bde66: ;
    s3_instruction(c, 0x009bde66u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bde66 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bde69u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 009bde69 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009bde6cu, 1u, 0x57ull, 0x0ull);
    {   /* 009bde6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bde6du, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009bde6d MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009bde70u, 5u, 0xffb7b4c3e8ull, 0x0ull);
    {   /* 009bde70 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bde75u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bde75u);
    s3_instruction(c, 0x009bde75u, 1u, 0x59ull, 0x0ull);
    {   /* 009bde75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bde76u, 1u, 0x59ull, 0x0ull);
    {   /* 009bde76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bde77u, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009bde77 MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bde7du, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009bde7d FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009bde80u, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 009bde80 FMUL ST1 */
    s3_instruction(c, 0x009bde82u, 3u, 0xf445daull, 0x0ull);
    {   /* 009bde82 FIADD dword ptr [EBP + -0xc] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bde85u, 2u, 0xd9ddull, 0x0ull);
    {   /* 009bde85 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    s3_instruction(c, 0x009bde87u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009bde87 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bde8au, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bde8a FLD ST1 */
    s3_instruction(c, 0x009bde8cu, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009bde8c FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009bde8eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bde8e FNSTSW AX */
    s3_instruction(c, 0x009bde90u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bde90 SAHF */
    s3_instruction(c, 0x009bde91u, 6u, 0x169870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009be000; }  /* 009bde91 JA 0x9be000 */
    s3_instruction(c, 0x009bde97u, 3u, 0xf845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 009bde97 FILD dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bde9au, 2u, 0xc2d9ull, 0x0ull);
    fpush_st(c, 2);  /* 009bde9a FLD ST2 */
    s3_instruction(c, 0x009bde9cu, 2u, 0xd9deull, 0x0ull);
    {   /* 009bde9c FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bde9eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bde9e FNSTSW AX */
    s3_instruction(c, 0x009bdea0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdea0 SAHF */
    s3_instruction(c, 0x009bdea1u, 6u, 0x159820full, 0x0ull);
    if (c->eflags_cf) { goto L_009be000; }  /* 009bdea1 JB 0x9be000 */
    s3_instruction(c, 0x009bdea7u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bdea7 FSTP ST0 */
    s3_instruction(c, 0x009bdea9u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bdea9 FSTP ST0 */
    s3_instruction(c, 0x009bdeabu, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdeab FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdeaeu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdeae FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdeb4u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdeb4 FNSTSW AX */
    s3_instruction(c, 0x009bdeb6u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdeb6 SAHF */
    s3_instruction(c, 0x009bdeb7u, 2u, 0x3573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bdeee; }  /* 009bdeb7 JAE 0x9bdeee */
    s3_instruction(c, 0x009bdeb9u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bdeb9 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdebcu, 1u, 0x57ull, 0x0ull);
    {   /* 009bdebc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdebdu, 5u, 0xffb7b476e8ull, 0x0ull);
    {   /* 009bdebd CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdec2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdec2u);
    s3_instruction(c, 0x009bdec2u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdec2 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdec8u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdec8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdec9u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdec9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdecau, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdeca FNSTSW AX */
    s3_instruction(c, 0x009bdeccu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdecc SAHF */
    s3_instruction(c, 0x009bdecdu, 2u, 0x1f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bdeee; }  /* 009bdecd JAE 0x9bdeee */
    s3_instruction(c, 0x009bdecfu, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009bdecf MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bded5u, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 009bded5 MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009bded8u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bded8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdedau, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bdfa6; }  /* 009bdeda JE 0x9bdfa6 */
    s3_instruction(c, 0x009bdee0u, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009bdee0 FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009bdee3u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdee3 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdee9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdee9 FNSTSW AX */
    s3_instruction(c, 0x009bdeebu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdeeb SAHF */
    s3_instruction(c, 0x009bdeecu, 2u, 0x4e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdf3c; }  /* 009bdeec JBE 0x9bdf3c */
L_009bdeee: ;
    s3_instruction(c, 0x009bdeeeu, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdeee FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdef1u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdef1 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdef7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdef7 FNSTSW AX */
    s3_instruction(c, 0x009bdef9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdef9 SAHF */
    s3_instruction(c, 0x009bdefau, 6u, 0x172860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be072; }  /* 009bdefa JBE 0x9be072 */
    s3_instruction(c, 0x009bdf00u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bdf00 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdf03u, 1u, 0x57ull, 0x0ull);
    {   /* 009bdf03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdf04u, 5u, 0xffb7b42fe8ull, 0x0ull);
    {   /* 009bdf04 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdf09u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdf09u);
    s3_instruction(c, 0x009bdf09u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdf09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdf0au, 1u, 0x59ull, 0x0ull);
    {   /* 009bdf0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdf0bu, 6u, 0x1108b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x110u));  /* 009bdf0b MOV ECX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bdf11u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009bdf11 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009bdf14u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bdf14 FLD ST1 */
    s3_instruction(c, 0x009bdf16u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bdf16 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bdf18u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdf18 FNSTSW AX */
    s3_instruction(c, 0x009bdf1au, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bdf1a FSTP ST0 */
    s3_instruction(c, 0x009bdf1cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdf1c SAHF */
    s3_instruction(c, 0x009bdf1du, 6u, 0x14f860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be072; }  /* 009bdf1d JBE 0x9be072 */
    s3_instruction(c, 0x009bdf23u, 3u, 0x50498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x50u));  /* 009bdf23 MOV ECX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x009bdf26u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bdf26 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdf28u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bdfa6; }  /* 009bdf28 JE 0x9bdfa6 */
    s3_instruction(c, 0x009bdf2au, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009bdf2a FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009bdf2du, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdf2d FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdf33u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdf33 FNSTSW AX */
    s3_instruction(c, 0x009bdf35u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdf35 SAHF */
    s3_instruction(c, 0x009bdf36u, 6u, 0x136870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009be072; }  /* 009bdf36 JA 0x9be072 */
L_009bdf3c: ;
    s3_instruction(c, 0x009bdf3cu, 3u, 0x3841ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x38u)));  /* 009bdf3c FLD double ptr [ECX + 0x38] */
    s3_instruction(c, 0x009bdf3fu, 3u, 0xe84ddcull, 0x0ull);
    {   /* 009bdf3f FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bdf42u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdf42 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdf48u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdf48 FNSTSW AX */
    s3_instruction(c, 0x009bdf4au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdf4a SAHF */
    s3_instruction(c, 0x009bdf4bu, 2u, 0x5976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdfa6; }  /* 009bdf4b JBE 0x9bdfa6 */
    s3_instruction(c, 0x009bdf4du, 6u, 0x2508b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x250u));  /* 009bdf4d MOV ECX,dword ptr [EBX + 0x250] */
    s3_instruction(c, 0x009bdf53u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bdf53 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdf55u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bdf66; }  /* 009bdf55 JE 0x9bdf66 */
    s3_instruction(c, 0x009bdf57u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bdf57 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bdf59u, 6u, 0x134b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x134u));  /* 009bdf59 MOV ESI,dword ptr [EBX + 0x134] */
    s3_instruction(c, 0x009bdf5fu, 3u, 0x1850ffull, 0x0ull);
    {   /* 009bdf5f CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bdf62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bdf62u);
    s3_instruction(c, 0x009bdf62u, 2u, 0xc63bull, 0x0ull);
    {   /* 009bdf62 CMP EAX,ESI */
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
    s3_instruction(c, 0x009bdf64u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bdfa6; }  /* 009bdf64 JNE 0x9bdfa6 */
L_009bdf66: ;
    s3_instruction(c, 0x009bdf66u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdf66 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdf69u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdf69 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdf6fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdf6f FNSTSW AX */
    s3_instruction(c, 0x009bdf71u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdf71 SAHF */
    s3_instruction(c, 0x009bdf72u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bdf86; }  /* 009bdf72 JAE 0x9bdf86 */
    s3_instruction(c, 0x009bdf74u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009bdf74 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bdf7au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009bdf7a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bdf7du, 3u, 0xc483bull, 0x0ull);
    {   /* 009bdf7d CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdf80u, 6u, 0xec8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009be072; }  /* 009bdf80 JL 0x9be072 */
L_009bdf86: ;
    s3_instruction(c, 0x009bdf86u, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009bdf86 FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009bdf89u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bdf89 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdf8fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdf8f FNSTSW AX */
    s3_instruction(c, 0x009bdf91u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdf91 SAHF */
    s3_instruction(c, 0x009bdf92u, 2u, 0x1276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdfa6; }  /* 009bdf92 JBE 0x9bdfa6 */
    s3_instruction(c, 0x009bdf94u, 6u, 0x110838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x110u));  /* 009bdf94 MOV EAX,dword ptr [EBX + 0x110] */
    s3_instruction(c, 0x009bdf9au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009bdf9a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bdf9du, 3u, 0x14483bull, 0x0ull);
    {   /* 009bdf9d CMP ECX,dword ptr [EAX + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdfa0u, 6u, 0xcc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009be072; }  /* 009bdfa0 JG 0x9be072 */
L_009bdfa6: ;
    s3_instruction(c, 0x009bdfa6u, 7u, 0x250bb83ull, 0x0ull);
    {   /* 009bdfa6 CMP dword ptr [EBX + 0x250],0x0 */
        uint32_t ad_ = (c->r[3] + 0x250u);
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
    s3_instruction(c, 0x009bdfadu, 6u, 0x250b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x250u);  /* 009bdfad LEA ESI,dword ptr [EBX + 0x250] */
    s3_instruction(c, 0x009bdfb3u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bdfeb; }  /* 009bdfb3 JE 0x9bdfeb */
    s3_instruction(c, 0x009bdfb5u, 3u, 0x4873ffull, 0x0ull);
    {   /* 009bdfb5 PUSH dword ptr [EBX + 0x48] */
        uint32_t v_ = rd32((c->r[3] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdfb8u, 3u, 0x38438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x38u);  /* 009bdfb8 LEA EAX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x009bdfbbu, 1u, 0x50ull, 0x0ull);
    {   /* 009bdfbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdfbcu, 5u, 0xffb7b377e8ull, 0x0ull);
    {   /* 009bdfbc CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdfc1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bdfc1u);
    s3_instruction(c, 0x009bdfc1u, 3u, 0xe85dddull, 0x0ull);
    {   /* 009bdfc1 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdfc4u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdfc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdfc5u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdfc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdfc6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009bdfc6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009bdfc8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bdfc8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bdfcau, 3u, 0x1050ffull, 0x0ull);
    {   /* 009bdfca CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bdfcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bdfcdu);
    s3_instruction(c, 0x009bdfcdu, 3u, 0x440dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + 0x4u)));  /* 009bdfcd FILD dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bdfd0u, 3u, 0xe85ddcull, 0x0ull);
    {   /* 009bdfd0 FCOMP double ptr [EBP + -0x18] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009bdfd3u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bdfd3 FNSTSW AX */
    s3_instruction(c, 0x009bdfd5u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bdfd5 SAHF */
    s3_instruction(c, 0x009bdfd6u, 2u, 0x1376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bdfeb; }  /* 009bdfd6 JBE 0x9bdfeb */
    s3_instruction(c, 0x009bdfd8u, 6u, 0x2608b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x260u);  /* 009bdfd8 LEA ECX,dword ptr [EBX + 0x260] */
    s3_instruction(c, 0x009bdfdeu, 5u, 0xffa58609e8ull, 0x0ull);
    {   /* 009bdfde CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdfe3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009bdfe3u);
    s3_instruction(c, 0x009bdfe3u, 2u, 0x1a8ull, 0x0ull);
    {   /* 009bdfe3 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdfe5u, 6u, 0x87850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009be072; }  /* 009bdfe5 JNE 0x9be072 */
L_009bdfeb: ;
    s3_instruction(c, 0x009bdfebu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009bdfeb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009bdfeeu, 2u, 0xc6aull, 0x0ull);
    {   /* 009bdfee PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdff0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bdff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bdff1u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009bdff1 MOVSD.REP */
    s3_instruction(c, 0x009bdff3u, 2u, 0x6aull, 0x0ull);
    {   /* 009bdff3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bdff5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bdff5 MOV ECX,EBX */
    s3_instruction(c, 0x009bdff7u, 5u, 0xfffff43ee8ull, 0x0ull);
    {   /* 009bdff7 CALL 0x9bd43a */
        c->r[4] -= 4; wr32(c->r[4], 0x9bdffcu);
        CALL_FN(009bd43a);
    }
    s3_verify_return(c, 0x009bdffcu);
    s3_instruction(c, 0x009bdffcu, 2u, 0xc033ull, 0x0ull);
    {   /* 009bdffc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bdffeu, 2u, 0x7febull, 0x0ull);
    goto L_009be07f;  /* 009bdffe JMP 0x9be07f */
L_009be000: ;
    s3_instruction(c, 0x009be000u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009be000 FLD ST1 */
    s3_instruction(c, 0x009be002u, 2u, 0xd9d8ull, 0x0ull);
    {   /* 009be002 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    s3_instruction(c, 0x009be004u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be004 FNSTSW AX */
    s3_instruction(c, 0x009be006u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be006 FSTP ST0 */
    s3_instruction(c, 0x009be008u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be008 SAHF */
    s3_instruction(c, 0x009be009u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be009 FSTP ST0 */
    s3_instruction(c, 0x009be00bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009be00b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009be00eu, 2u, 0x377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009be013; }  /* 009be00e JA 0x9be013 */
    s3_instruction(c, 0x009be010u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009be010 MOV EAX,dword ptr [EBP + -0x8] */
L_009be013: ;
    s3_instruction(c, 0x009be013u, 3u, 0xc412bull, 0x0ull);
    {   /* 009be013 SUB EAX,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xcu));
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
    s3_instruction(c, 0x009be016u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009be016 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009be019u, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009be019 FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be01cu, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009be01c FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009be01fu, 2u, 0xf9deull, 0x0ull);
    {   /* 009be01f FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
L_009be021: ;
    s3_instruction(c, 0x009be021u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be021 MOV ECX,EDI */
    s3_instruction(c, 0x009be023u, 1u, 0x51ull, 0x0ull);
    {   /* 009be023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be024u, 1u, 0x51ull, 0x0ull);
    {   /* 009be024 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be025u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be025 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be028u, 5u, 0xffb7b389e8ull, 0x0ull);
    {   /* 009be028 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be02du);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be02du);
    s3_instruction(c, 0x009be02du, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009be02d LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009be030u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009be030 FLDZ */
    s3_instruction(c, 0x009be032u, 1u, 0x51ull, 0x0ull);
    {   /* 009be032 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be033u, 1u, 0x51ull, 0x0ull);
    {   /* 009be033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be034u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be034 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be037u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 009be037 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x009be03au, 5u, 0xffb7b377e8ull, 0x0ull);
    {   /* 009be03a CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be03fu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be03fu);
    s3_instruction(c, 0x009be03fu, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 009be03f MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x009be042u, 7u, 0x4e4bb83ull, 0x0ull);
    {   /* 009be042 CMP dword ptr [EBX + 0x4e4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x4e4u);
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
    s3_instruction(c, 0x009be049u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be06b; }  /* 009be049 JE 0x9be06b */
    s3_instruction(c, 0x009be04bu, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009be04b FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009be04eu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009be04e FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009be054u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be054 FNSTSW AX */
    s3_instruction(c, 0x009be056u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be056 SAHF */
    s3_instruction(c, 0x009be057u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be05e; }  /* 009be057 JBE 0x9be05e */
    s3_instruction(c, 0x009be059u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009be059 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be05cu, 2u, 0x3ebull, 0x0ull);
    goto L_009be061;  /* 009be05c JMP 0x9be061 */
L_009be05e: ;
    s3_instruction(c, 0x009be05eu, 2u, 0x16aull, 0x0ull);
    {   /* 009be05e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be060u, 1u, 0x58ull, 0x0ull);
    {   /* 009be060 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009be061: ;
    s3_instruction(c, 0x009be061u, 2u, 0x6aull, 0x0ull);
    {   /* 009be061 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be063u, 1u, 0x50ull, 0x0ull);
    {   /* 009be063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be064u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009be064 MOV ECX,EBX */
    s3_instruction(c, 0x009be066u, 5u, 0xffff9adfe8ull, 0x0ull);
    {   /* 009be066 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9be06bu);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009be06bu);
L_009be06b: ;
    s3_instruction(c, 0x009be06bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009be06b MOV ECX,EBX */
    s3_instruction(c, 0x009be06du, 5u, 0x35de8ull, 0x0ull);
    {   /* 009be06d CALL 0x9be3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x9be072u);
        CALL_FN(009be3cf);
    }
    s3_verify_return(c, 0x009be072u);
L_009be072: ;
    s3_instruction(c, 0x009be072u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009be072 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be075u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009be075 MOV ECX,EBX */
    s3_instruction(c, 0x009be077u, 3u, 0x875ffull, 0x0ull);
    {   /* 009be077 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be07au, 5u, 0xffff5f52e8ull, 0x0ull);
    {   /* 009be07a CALL 0x9b3fd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be07fu);
        recomp_call(c, 0x9b3fd1u);
    }
    s3_verify_return(c, 0x009be07fu);
L_009be07f: ;
    s3_instruction(c, 0x009be07fu, 1u, 0x5full, 0x0ull);
    {   /* 009be07f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009be080u, 1u, 0x5eull, 0x0ull);
    {   /* 009be080 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009be081u, 1u, 0x5bull, 0x0ull);
    {   /* 009be081 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009be082u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009be082 LEAVE */
    s3_instruction(c, 0x009be083u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009be083 RET 0x8 */
}
void fn_009be086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009be086u, 1u, 0x55ull, 0x0ull);
    {   /* 009be086 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be087u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009be087 MOV EBP,ESP */
    s3_instruction(c, 0x009be089u, 1u, 0x51ull, 0x0ull);
    {   /* 009be089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be08au, 1u, 0x51ull, 0x0ull);
    {   /* 009be08a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be08bu, 1u, 0x53ull, 0x0ull);
    {   /* 009be08b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be08cu, 1u, 0x56ull, 0x0ull);
    {   /* 009be08c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be08du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009be08d MOV EBX,ECX */
    s3_instruction(c, 0x009be08fu, 1u, 0x57ull, 0x0ull);
    {   /* 009be08f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be090u, 6u, 0x400838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x400u);  /* 009be090 LEA EAX,dword ptr [EBX + 0x400] */
    s3_instruction(c, 0x009be096u, 2u, 0x186aull, 0x0ull);
    {   /* 009be096 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be098u, 1u, 0x59ull, 0x0ull);
    {   /* 009be098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be099u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009be099 MOV EDI,EAX */
    s3_instruction(c, 0x009be09bu, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009be09b LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009be09eu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009be09e MOVSD.REP */
    s3_instruction(c, 0x009be0a0u, 6u, 0x4e48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4e4u));  /* 009be0a0 MOV ECX,dword ptr [EBX + 0x4e4] */
    s3_instruction(c, 0x009be0a6u, 6u, 0x3f48b89ull, 0x0ull);
    wr32((c->r[3] + 0x3f4u), (uint32_t)(c->r[1]));  /* 009be0a6 MOV dword ptr [EBX + 0x3f4],ECX */
    s3_instruction(c, 0x009be0acu, 6u, 0x4e88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4e8u));  /* 009be0ac MOV ECX,dword ptr [EBX + 0x4e8] */
    s3_instruction(c, 0x009be0b2u, 6u, 0x3f88b89ull, 0x0ull);
    wr32((c->r[3] + 0x3f8u), (uint32_t)(c->r[1]));  /* 009be0b2 MOV dword ptr [EBX + 0x3f8],ECX */
    s3_instruction(c, 0x009be0b8u, 3u, 0x1070ffull, 0x0ull);
    {   /* 009be0b8 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009be0bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0bcu, 5u, 0xffb7b277e8ull, 0x0ull);
    {   /* 009be0bc CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be0c1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be0c1u);
    s3_instruction(c, 0x009be0c1u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009be0c1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be0c4u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009be0c4 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0c7u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009be0c7 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009be0cau, 1u, 0x56ull, 0x0ull);
    {   /* 009be0ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0cbu, 5u, 0xffb7b268e8ull, 0x0ull);
    {   /* 009be0cb CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be0d0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be0d0u);
    s3_instruction(c, 0x009be0d0u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009be0d0 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009be0d3u, 2u, 0xd9deull, 0x0ull);
    {   /* 009be0d3 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009be0d5u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009be0d5 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009be0d8u, 2u, 0x16aull, 0x0ull);
    {   /* 009be0d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0dau, 1u, 0x5full, 0x0ull);
    {   /* 009be0da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009be0dbu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be0db FNSTSW AX */
    s3_instruction(c, 0x009be0ddu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be0dd SAHF */
    s3_instruction(c, 0x009be0deu, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be115; }  /* 009be0de JNE 0x9be115 */
    s3_instruction(c, 0x009be0e0u, 6u, 0x428b3ffull, 0x0ull);
    {   /* 009be0e0 PUSH dword ptr [EBX + 0x428] */
        uint32_t v_ = rd32((c->r[3] + 0x428u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0e6u, 6u, 0x418838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x418u);  /* 009be0e6 LEA EAX,dword ptr [EBX + 0x418] */
    s3_instruction(c, 0x009be0ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009be0ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0edu, 5u, 0xffb7b246e8ull, 0x0ull);
    {   /* 009be0ed CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be0f2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be0f2u);
    s3_instruction(c, 0x009be0f2u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009be0f2 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be0f5u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009be0f5 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0f8u, 3u, 0x18c683ull, 0x0ull);
    {   /* 009be0f8 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x009be0fbu, 1u, 0x56ull, 0x0ull);
    {   /* 009be0fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be0fcu, 5u, 0xffb7b237e8ull, 0x0ull);
    {   /* 009be0fc CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be101u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be101u);
    s3_instruction(c, 0x009be101u, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009be101 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be104u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009be104 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009be107u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be107 FNSTSW AX */
    s3_instruction(c, 0x009be109u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be109 SAHF */
    s3_instruction(c, 0x009be10au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be115; }  /* 009be10a JNE 0x9be115 */
    s3_instruction(c, 0x009be10cu, 7u, 0x468a383ull, 0x0ull);
    {   /* 009be10c AND dword ptr [EBX + 0x468],0x0 */
        uint32_t ad_ = (c->r[3] + 0x468u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be113u, 2u, 0x6ebull, 0x0ull);
    goto L_009be11b;  /* 009be113 JMP 0x9be11b */
L_009be115: ;
    s3_instruction(c, 0x009be115u, 6u, 0x468bb89ull, 0x0ull);
    wr32((c->r[3] + 0x468u), (uint32_t)(c->r[7]));  /* 009be115 MOV dword ptr [EBX + 0x468],EDI */
L_009be11b: ;
    s3_instruction(c, 0x009be11bu, 6u, 0x478bb89ull, 0x0ull);
    wr32((c->r[3] + 0x478u), (uint32_t)(c->r[7]));  /* 009be11b MOV dword ptr [EBX + 0x478],EDI */
    s3_instruction(c, 0x009be121u, 1u, 0x5full, 0x0ull);
    {   /* 009be121 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009be122u, 1u, 0x5eull, 0x0ull);
    {   /* 009be122 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009be123u, 1u, 0x5bull, 0x0ull);
    {   /* 009be123 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009be124u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009be124 LEAVE */
    s3_instruction(c, 0x009be125u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009be125 RET */
}
void fn_009be126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009be126u, 7u, 0x478b983ull, 0x0ull);
    {   /* 009be126 CMP dword ptr [ECX + 0x478],0x0 */
        uint32_t ad_ = (c->r[1] + 0x478u);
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
    s3_instruction(c, 0x009be12du, 6u, 0x4e4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4e4u));  /* 009be12d MOV EAX,dword ptr [ECX + 0x4e4] */
    s3_instruction(c, 0x009be133u, 6u, 0x4608189ull, 0x0ull);
    wr32((c->r[1] + 0x460u), (uint32_t)(c->r[0]));  /* 009be133 MOV dword ptr [ECX + 0x460],EAX */
    s3_instruction(c, 0x009be139u, 6u, 0x4e8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4e8u));  /* 009be139 MOV EAX,dword ptr [ECX + 0x4e8] */
    s3_instruction(c, 0x009be13fu, 6u, 0x4648189ull, 0x0ull);
    wr32((c->r[1] + 0x464u), (uint32_t)(c->r[0]));  /* 009be13f MOV dword ptr [ECX + 0x464],EAX */
    s3_instruction(c, 0x009be145u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be14e; }  /* 009be145 JNE 0x9be14e */
    s3_instruction(c, 0x009be147u, 7u, 0x47ca183ull, 0x0ull);
    {   /* 009be147 AND dword ptr [ECX + 0x47c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x47cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009be14e: ;
    s3_instruction(c, 0x009be14eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009be14e RET */
}
void fn_009be14f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009be14fu, 1u, 0x55ull, 0x0ull);
    {   /* 009be14f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be150u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009be150 MOV EBP,ESP */
    s3_instruction(c, 0x009be152u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009be152 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009be155u, 1u, 0x53ull, 0x0ull);
    {   /* 009be155 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be156u, 6u, 0xbebfa01d8bull, 0x0ull);
    c->r[3] = rd32(0xbebfa0u);  /* 009be156 MOV EBX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009be15cu, 1u, 0x56ull, 0x0ull);
    {   /* 009be15c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be15du, 1u, 0x57ull, 0x0ull);
    {   /* 009be15d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be15eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009be15e MOV EDI,ECX */
    s3_instruction(c, 0x009be160u, 7u, 0x200000248bf83ull, 0x0ull);
    {   /* 009be160 CMP dword ptr [EDI + 0x248],0x2 */
        uint32_t ad_ = (c->r[7] + 0x248u);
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
    s3_instruction(c, 0x009be167u, 6u, 0xdc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009be249; }  /* 009be167 JNE 0x9be249 */
    s3_instruction(c, 0x009be16du, 6u, 0x114878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x114u));  /* 009be16d MOV EAX,dword ptr [EDI + 0x114] */
    s3_instruction(c, 0x009be173u, 2u, 0xc085ull, 0x0ull);
    {   /* 009be173 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be175u, 5u, 0x7fffffffb9ull, 0x0ull);
    c->r[1] = 0x7fffffffu;  /* 009be175 MOV ECX,0x7fffffff */
    s3_instruction(c, 0x009be17au, 7u, 0x80000000f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x80000000u));  /* 009be17a MOV dword ptr [EBP + -0xc],0x80000000 */
    s3_instruction(c, 0x009be181u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be193; }  /* 009be181 JE 0x9be193 */
    s3_instruction(c, 0x009be183u, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 009be183 MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009be186u, 3u, 0x34538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x34u));  /* 009be186 MOV EDX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x009be189u, 3u, 0xc20c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[0] * 8u));  /* 009be189 MOV ECX,dword ptr [EDX + EAX*0x8] */
    s3_instruction(c, 0x009be18cu, 4u, 0x4c2448bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[0] * 8u + 0x4u));  /* 009be18c MOV EAX,dword ptr [EDX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x009be190u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009be190 MOV dword ptr [EBP + -0xc],EAX */
L_009be193: ;
    s3_instruction(c, 0x009be193u, 6u, 0x24c978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x24cu));  /* 009be193 MOV EDX,dword ptr [EDI + 0x24c] */
    s3_instruction(c, 0x009be199u, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 009be199 MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x009be19cu, 3u, 0xd6048bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[2] * 8u));  /* 009be19c MOV EAX,dword ptr [ESI + EDX*0x8] */
    s3_instruction(c, 0x009be19fu, 2u, 0xc83bull, 0x0ull);
    {   /* 009be19f CMP ECX,EAX */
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
    s3_instruction(c, 0x009be1a1u, 4u, 0x4d6548bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + c->r[2] * 8u + 0x4u));  /* 009be1a1 MOV EDX,dword ptr [ESI + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x009be1a5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009be1a5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009be1a8u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009be1ad; }  /* 009be1a8 JL 0x9be1ad */
    s3_instruction(c, 0x009be1aau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009be1aa MOV dword ptr [EBP + -0x4],EAX */
L_009be1ad: ;
    s3_instruction(c, 0x009be1adu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 009be1ad MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be1b0u, 2u, 0xd03bull, 0x0ull);
    {   /* 009be1b0 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be1b2u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009be1b2 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009be1b5u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009be1ba; }  /* 009be1b5 JL 0x9be1ba */
    s3_instruction(c, 0x009be1b7u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 009be1b7 MOV dword ptr [EBP + -0xc],EDX */
L_009be1ba: ;
    s3_instruction(c, 0x009be1bau, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 009be1ba MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be1bdu, 3u, 0xfc452bull, 0x0ull);
    {   /* 009be1bd SUB EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x009be1c0u, 3u, 0x28f883ull, 0x0ull);
    {   /* 009be1c0 CMP EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be1c3u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009be1cd; }  /* 009be1c3 JLE 0x9be1cd */
    s3_instruction(c, 0x009be1c5u, 4u, 0x14fc4583ull, 0x0ull);
    {   /* 009be1c5 ADD dword ptr [EBP + -0x4],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x009be1c9u, 4u, 0x14f46d83ull, 0x0ull);
    {   /* 009be1c9 SUB dword ptr [EBP + -0xc],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009be1cd: ;
    s3_instruction(c, 0x009be1cdu, 3u, 0x3077ffull, 0x0ull);
    {   /* 009be1cd PUSH dword ptr [EDI + 0x30] */
        uint32_t v_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be1d0u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009be1d0 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009be1d3u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009be1d3 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009be1d6u, 1u, 0x56ull, 0x0ull);
    {   /* 009be1d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be1d7u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009be1d7 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be1dau, 5u, 0xffb7b159e8ull, 0x0ull);
    {   /* 009be1da CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be1dfu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be1dfu);
    s3_instruction(c, 0x009be1dfu, 3u, 0xf85ddcull, 0x0ull);
    {   /* 009be1df FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be1e2u, 1u, 0x59ull, 0x0ull);
    {   /* 009be1e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be1e3u, 1u, 0x59ull, 0x0ull);
    {   /* 009be1e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be1e4u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be1e4 FNSTSW AX */
    s3_instruction(c, 0x009be1e6u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be1e6 SAHF */
    s3_instruction(c, 0x009be1e7u, 2u, 0x2173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009be20a; }  /* 009be1e7 JAE 0x9be20a */
    s3_instruction(c, 0x009be1e9u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009be1e9 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009be1ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009be1ec MOV ECX,ESI */
    s3_instruction(c, 0x009be1eeu, 1u, 0x51ull, 0x0ull);
    {   /* 009be1ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be1efu, 1u, 0x51ull, 0x0ull);
    {   /* 009be1ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be1f0u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be1f0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be1f3u, 5u, 0xffb7b1bee8ull, 0x0ull);
    {   /* 009be1f3 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be1f8u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be1f8u);
    s3_instruction(c, 0x009be1f8u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009be1f8 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009be1fbu, 7u, 0x4e4bf83ull, 0x0ull);
    {   /* 009be1fb CMP dword ptr [EDI + 0x4e4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4e4u);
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
    s3_instruction(c, 0x009be202u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be249; }  /* 009be202 JE 0x9be249 */
    s3_instruction(c, 0x009be204u, 2u, 0x6aull, 0x0ull);
    {   /* 009be204 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be206u, 2u, 0x16aull, 0x0ull);
    {   /* 009be206 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be208u, 2u, 0x38ebull, 0x0ull);
    goto L_009be242;  /* 009be208 JMP 0x9be242 */
L_009be20a: ;
    s3_instruction(c, 0x009be20au, 3u, 0x1076ffull, 0x0ull);
    {   /* 009be20a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be20du, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009be20d FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be210u, 1u, 0x56ull, 0x0ull);
    {   /* 009be210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be211u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be211 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be214u, 5u, 0xffb7b11fe8ull, 0x0ull);
    {   /* 009be214 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be219u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be219u);
    s3_instruction(c, 0x009be219u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be219 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be21cu, 1u, 0x59ull, 0x0ull);
    {   /* 009be21c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be21du, 1u, 0x59ull, 0x0ull);
    {   /* 009be21d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be21eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be21e FNSTSW AX */
    s3_instruction(c, 0x009be220u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be220 SAHF */
    s3_instruction(c, 0x009be221u, 2u, 0x2676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be249; }  /* 009be221 JBE 0x9be249 */
    s3_instruction(c, 0x009be223u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be223 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009be226u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009be226 MOV ECX,ESI */
    s3_instruction(c, 0x009be228u, 1u, 0x51ull, 0x0ull);
    {   /* 009be228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be229u, 1u, 0x51ull, 0x0ull);
    {   /* 009be229 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be22au, 3u, 0x241cddull, 0x0ull);
    {   /* 009be22a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be22du, 5u, 0xffb7b184e8ull, 0x0ull);
    {   /* 009be22d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be232u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be232u);
    s3_instruction(c, 0x009be232u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009be232 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009be235u, 7u, 0x4e4bf83ull, 0x0ull);
    {   /* 009be235 CMP dword ptr [EDI + 0x4e4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4e4u);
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
    s3_instruction(c, 0x009be23cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be249; }  /* 009be23c JE 0x9be249 */
    s3_instruction(c, 0x009be23eu, 2u, 0x6aull, 0x0ull);
    {   /* 009be23e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be240u, 2u, 0xff6aull, 0x0ull);
    {   /* 009be240 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009be242: ;
    s3_instruction(c, 0x009be242u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be242 MOV ECX,EDI */
    s3_instruction(c, 0x009be244u, 5u, 0xffff9901e8ull, 0x0ull);
    {   /* 009be244 CALL 0x9b7b4a */
        c->r[4] -= 4; wr32(c->r[4], 0x9be249u);
        recomp_call(c, 0x9b7b4au);
    }
    s3_verify_return(c, 0x009be249u);
L_009be249: ;
    s3_instruction(c, 0x009be249u, 7u, 0x300000248bf83ull, 0x0ull);
    {   /* 009be249 CMP dword ptr [EDI + 0x248],0x3 */
        uint32_t ad_ = (c->r[7] + 0x248u);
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
    s3_instruction(c, 0x009be250u, 6u, 0x162850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009be3b8; }  /* 009be250 JNE 0x9be3b8 */
    s3_instruction(c, 0x009be256u, 3u, 0x3077ffull, 0x0ull);
    {   /* 009be256 PUSH dword ptr [EDI + 0x30] */
        uint32_t v_ = rd32((c->r[7] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be259u, 4u, 0x106583ull, 0x0ull);
    {   /* 009be259 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be25du, 4u, 0xc6583ull, 0x0ull);
    {   /* 009be25d AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be261u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009be261 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009be264u, 1u, 0x56ull, 0x0ull);
    {   /* 009be264 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be265u, 5u, 0xffb7b0cee8ull, 0x0ull);
    {   /* 009be265 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be26au);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be26au);
    s3_instruction(c, 0x009be26au, 3u, 0x2443dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x24u)));  /* 009be26a FILD dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x009be26du, 1u, 0x59ull, 0x0ull);
    {   /* 009be26d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be26eu, 1u, 0x59ull, 0x0ull);
    {   /* 009be26e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be26fu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be26f FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be272u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be272 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be275u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be275 FNSTSW AX */
    s3_instruction(c, 0x009be277u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be277 SAHF */
    s3_instruction(c, 0x009be278u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009be27f; }  /* 009be278 JAE 0x9be27f */
    s3_instruction(c, 0x009be27au, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be27a FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009be27du, 2u, 0x23ebull, 0x0ull);
    goto L_009be2a2;  /* 009be27d JMP 0x9be2a2 */
L_009be27f: ;
    s3_instruction(c, 0x009be27fu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009be27f PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be282u, 1u, 0x56ull, 0x0ull);
    {   /* 009be282 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be283u, 5u, 0xffb7b0b0e8ull, 0x0ull);
    {   /* 009be283 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be288u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be288u);
    s3_instruction(c, 0x009be288u, 3u, 0x2c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2cu));  /* 009be288 MOV EAX,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x009be28bu, 1u, 0x48ull, 0x0ull);
    {   /* 009be28b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be28cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009be28c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009be28fu, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009be28f FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009be292u, 1u, 0x59ull, 0x0ull);
    {   /* 009be292 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be293u, 1u, 0x59ull, 0x0ull);
    {   /* 009be293 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be294u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be294 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be297u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be297 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be29au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be29a FNSTSW AX */
    s3_instruction(c, 0x009be29cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be29c SAHF */
    s3_instruction(c, 0x009be29du, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be2b8; }  /* 009be29d JBE 0x9be2b8 */
    s3_instruction(c, 0x009be29fu, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be29f FLD double ptr [EBP + -0x10] */
L_009be2a2: ;
    s3_instruction(c, 0x009be2a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009be2a2 MOV ECX,ESI */
    s3_instruction(c, 0x009be2a4u, 1u, 0x51ull, 0x0ull);
    {   /* 009be2a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2a5u, 1u, 0x51ull, 0x0ull);
    {   /* 009be2a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2a6u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be2a6 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be2a9u, 5u, 0xffb7b108e8ull, 0x0ull);
    {   /* 009be2a9 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be2aeu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be2aeu);
    s3_instruction(c, 0x009be2aeu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009be2ae MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009be2b1u, 7u, 0x11045c7ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(0x1u));  /* 009be2b1 MOV dword ptr [EBP + 0x10],0x1 */
L_009be2b8: ;
    s3_instruction(c, 0x009be2b8u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009be2b8 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2bbu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009be2bb LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009be2beu, 1u, 0x50ull, 0x0ull);
    {   /* 009be2be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2bfu, 5u, 0xffb7b074e8ull, 0x0ull);
    {   /* 009be2bf CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be2c4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be2c4u);
    s3_instruction(c, 0x009be2c4u, 3u, 0x2843dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x28u)));  /* 009be2c4 FILD dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009be2c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009be2c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be2c8u, 1u, 0x59ull, 0x0ull);
    {   /* 009be2c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be2c9u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be2c9 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be2ccu, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be2cc FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be2cfu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be2cf FNSTSW AX */
    s3_instruction(c, 0x009be2d1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be2d1 SAHF */
    s3_instruction(c, 0x009be2d2u, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009be2d9; }  /* 009be2d2 JAE 0x9be2d9 */
    s3_instruction(c, 0x009be2d4u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be2d4 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009be2d7u, 2u, 0x26ebull, 0x0ull);
    goto L_009be2ff;  /* 009be2d7 JMP 0x9be2ff */
L_009be2d9: ;
    s3_instruction(c, 0x009be2d9u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009be2d9 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2dcu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009be2dc LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009be2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009be2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be2e0u, 5u, 0xffb7b053e8ull, 0x0ull);
    {   /* 009be2e0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be2e5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be2e5u);
    s3_instruction(c, 0x009be2e5u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 009be2e5 MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009be2e8u, 1u, 0x48ull, 0x0ull);
    {   /* 009be2e8 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be2e9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009be2e9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009be2ecu, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 009be2ec FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009be2efu, 1u, 0x59ull, 0x0ull);
    {   /* 009be2ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be2f0u, 1u, 0x59ull, 0x0ull);
    {   /* 009be2f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be2f1u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be2f1 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be2f4u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be2f4 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be2f7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be2f7 FNSTSW AX */
    s3_instruction(c, 0x009be2f9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be2f9 SAHF */
    s3_instruction(c, 0x009be2fau, 2u, 0x1a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be316; }  /* 009be2fa JBE 0x9be316 */
    s3_instruction(c, 0x009be2fcu, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be2fc FLD double ptr [EBP + -0x10] */
L_009be2ff: ;
    s3_instruction(c, 0x009be2ffu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009be2ff LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009be302u, 1u, 0x51ull, 0x0ull);
    {   /* 009be302 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be303u, 1u, 0x51ull, 0x0ull);
    {   /* 009be303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be304u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be304 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be307u, 5u, 0xffb7b0aae8ull, 0x0ull);
    {   /* 009be307 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be30cu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be30cu);
    s3_instruction(c, 0x009be30cu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009be30c MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009be30fu, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 009be30f MOV dword ptr [EBP + 0xc],0x1 */
L_009be316: ;
    s3_instruction(c, 0x009be316u, 4u, 0x107d83ull, 0x0ull);
    {   /* 009be316 CMP dword ptr [EBP + 0x10],0x0 */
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
    s3_instruction(c, 0x009be31au, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be360; }  /* 009be31a JE 0x9be360 */
    s3_instruction(c, 0x009be31cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009be31c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be31fu, 1u, 0x56ull, 0x0ull);
    {   /* 009be31f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be320u, 5u, 0xffb7b013e8ull, 0x0ull);
    {   /* 009be320 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be325u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be325u);
    s3_instruction(c, 0x009be325u, 3u, 0x2443dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x24u)));  /* 009be325 FILD dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x009be328u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009be328 FLD ST1 */
    s3_instruction(c, 0x009be32au, 1u, 0x59ull, 0x0ull);
    {   /* 009be32a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be32bu, 1u, 0x59ull, 0x0ull);
    {   /* 009be32b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be32cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 009be32c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be32fu, 2u, 0xd9deull, 0x0ull);
    {   /* 009be32f FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009be331u, 1u, 0x56ull, 0x0ull);
    {   /* 009be331 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be332u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be332 FNSTSW AX */
    s3_instruction(c, 0x009be334u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be334 FSTP ST0 */
    s3_instruction(c, 0x009be336u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be336 SAHF */
    s3_instruction(c, 0x009be337u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be348; }  /* 009be337 JNE 0x9be348 */
    s3_instruction(c, 0x009be339u, 5u, 0xffb7affae8ull, 0x0ull);
    {   /* 009be339 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be33eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be33eu);
    s3_instruction(c, 0x009be33eu, 1u, 0x59ull, 0x0ull);
    {   /* 009be33e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be33fu, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009be33f FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be345u, 1u, 0x59ull, 0x0ull);
    {   /* 009be345 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be346u, 2u, 0xdebull, 0x0ull);
    goto L_009be355;  /* 009be346 JMP 0x9be355 */
L_009be348: ;
    s3_instruction(c, 0x009be348u, 5u, 0xffb7afebe8ull, 0x0ull);
    {   /* 009be348 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be34du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be34du);
    s3_instruction(c, 0x009be34du, 1u, 0x59ull, 0x0ull);
    {   /* 009be34d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be34eu, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009be34e FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009be354u, 1u, 0x59ull, 0x0ull);
    {   /* 009be354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009be355: ;
    s3_instruction(c, 0x009be355u, 5u, 0xa3cbee8ull, 0x0ull);
    {   /* 009be355 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be35au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be35au);
    s3_instruction(c, 0x009be35au, 6u, 0x4e48789ull, 0x0ull);
    wr32((c->r[7] + 0x4e4u), (uint32_t)(c->r[0]));  /* 009be35a MOV dword ptr [EDI + 0x4e4],EAX */
L_009be360: ;
    s3_instruction(c, 0x009be360u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 009be360 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x009be364u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be3b4; }  /* 009be364 JE 0x9be3b4 */
    s3_instruction(c, 0x009be366u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009be366 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be369u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009be369 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009be36cu, 1u, 0x50ull, 0x0ull);
    {   /* 009be36c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be36du, 5u, 0xffb7afc6e8ull, 0x0ull);
    {   /* 009be36d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be372u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be372u);
    s3_instruction(c, 0x009be372u, 3u, 0x2843dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x28u)));  /* 009be372 FILD dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009be375u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009be375 FLD ST1 */
    s3_instruction(c, 0x009be377u, 1u, 0x59ull, 0x0ull);
    {   /* 009be377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be378u, 1u, 0x59ull, 0x0ull);
    {   /* 009be378 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be379u, 2u, 0xd9deull, 0x0ull);
    {   /* 009be379 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009be37bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be37b FNSTSW AX */
    s3_instruction(c, 0x009be37du, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be37d FSTP ST0 */
    s3_instruction(c, 0x009be37fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be37f SAHF */
    s3_instruction(c, 0x009be380u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be395; }  /* 009be380 JNE 0x9be395 */
    s3_instruction(c, 0x009be382u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009be382 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be385u, 1u, 0x56ull, 0x0ull);
    {   /* 009be385 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be386u, 5u, 0xffb7afade8ull, 0x0ull);
    {   /* 009be386 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be38bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be38bu);
    s3_instruction(c, 0x009be38bu, 1u, 0x59ull, 0x0ull);
    {   /* 009be38b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be38cu, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009be38c FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be392u, 1u, 0x59ull, 0x0ull);
    {   /* 009be392 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be393u, 2u, 0x14ebull, 0x0ull);
    goto L_009be3a9;  /* 009be393 JMP 0x9be3a9 */
L_009be395: ;
    s3_instruction(c, 0x009be395u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009be395 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be398u, 3u, 0x18c683ull, 0x0ull);
    {   /* 009be398 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x009be39bu, 1u, 0x56ull, 0x0ull);
    {   /* 009be39b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be39cu, 5u, 0xffb7af97e8ull, 0x0ull);
    {   /* 009be39c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be3a1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be3a1u);
    s3_instruction(c, 0x009be3a1u, 1u, 0x59ull, 0x0ull);
    {   /* 009be3a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be3a2u, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009be3a2 FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009be3a8u, 1u, 0x59ull, 0x0ull);
    {   /* 009be3a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009be3a9: ;
    s3_instruction(c, 0x009be3a9u, 5u, 0xa3c6ae8ull, 0x0ull);
    {   /* 009be3a9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be3aeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be3aeu);
    s3_instruction(c, 0x009be3aeu, 6u, 0x4e88789ull, 0x0ull);
    wr32((c->r[7] + 0x4e8u), (uint32_t)(c->r[0]));  /* 009be3ae MOV dword ptr [EDI + 0x4e8],EAX */
L_009be3b4: ;
    s3_instruction(c, 0x009be3b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009be3b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be3b6u, 2u, 0x10ebull, 0x0ull);
    goto L_009be3c8;  /* 009be3b6 JMP 0x9be3c8 */
L_009be3b8: ;
    s3_instruction(c, 0x009be3b8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009be3b8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be3bbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be3bb MOV ECX,EDI */
    s3_instruction(c, 0x009be3bdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009be3bd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be3c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 009be3c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be3c3u, 5u, 0xffff5100e8ull, 0x0ull);
    {   /* 009be3c3 CALL 0x9b34c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be3c8u);
        recomp_call(c, 0x9b34c8u);
    }
    s3_verify_return(c, 0x009be3c8u);
L_009be3c8: ;
    s3_instruction(c, 0x009be3c8u, 1u, 0x5full, 0x0ull);
    {   /* 009be3c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009be3c9u, 1u, 0x5eull, 0x0ull);
    {   /* 009be3c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009be3cau, 1u, 0x5bull, 0x0ull);
    {   /* 009be3ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009be3cbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009be3cb LEAVE */
    s3_instruction(c, 0x009be3ccu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009be3cc RET 0xc */
}
void fn_009be3cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009be3cfu, 1u, 0x56ull, 0x0ull);
    {   /* 009be3cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be3d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009be3d0 MOV ESI,ECX */
    s3_instruction(c, 0x009be3d2u, 7u, 0x250be83ull, 0x0ull);
    {   /* 009be3d2 CMP dword ptr [ESI + 0x250],0x0 */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x009be3d9u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be401; }  /* 009be3d9 JE 0x9be401 */
    s3_instruction(c, 0x009be3dbu, 1u, 0x57ull, 0x0ull);
    {   /* 009be3db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be3dcu, 6u, 0x2608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x260u);  /* 009be3dc LEA ECX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x009be3e2u, 5u, 0xffa58205e8ull, 0x0ull);
    {   /* 009be3e2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9be3e7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009be3e7u);
    s3_instruction(c, 0x009be3e7u, 5u, 0xbb8b9ull, 0x0ull);
    c->r[1] = 0xbb8u;  /* 009be3e7 MOV ECX,0xbb8 */
    s3_instruction(c, 0x009be3ecu, 2u, 0xd233ull, 0x0ull);
    {   /* 009be3ec XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be3eeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009be3ee MOV EDI,ECX */
    s3_instruction(c, 0x009be3f0u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x9be3f0u);  /* 009be3f0 DIV EDI */
    s3_instruction(c, 0x009be3f2u, 6u, 0x258868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x258u);  /* 009be3f2 LEA EAX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x009be3f8u, 1u, 0x5full, 0x0ull);
    {   /* 009be3f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009be3f9u, 2u, 0xd103ull, 0x0ull);
    {   /* 009be3f9 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x009be3fbu, 2u, 0x1039ull, 0x0ull);
    {   /* 009be3fb CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x009be3fdu, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009be401; }  /* 009be3fd JLE 0x9be401 */
    s3_instruction(c, 0x009be3ffu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 009be3ff MOV dword ptr [EAX],EDX */
L_009be401: ;
    s3_instruction(c, 0x009be401u, 1u, 0x5eull, 0x0ull);
    {   /* 009be401 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009be402u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009be402 RET */
}
