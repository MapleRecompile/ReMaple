#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00485a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00485a6cu, 5u, 0xa7fdbcb8ull, 0x0ull);
    c->r[0] = 0xa7fdbcu;  /* 00485a6c MOV EAX,0xa7fdbc */
    s3_instruction(c, 0x00485a71u, 5u, 0x5db122e8ull, 0x0ull);
    {   /* 00485a71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x485a76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00485a76u);
    s3_instruction(c, 0x00485a76u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00485a76 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00485a79u, 1u, 0x53ull, 0x0ull);
    {   /* 00485a79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485a7au, 1u, 0x56ull, 0x0ull);
    {   /* 00485a7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485a7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00485a7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485a7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00485a7c MOV ESI,ECX */
    s3_instruction(c, 0x00485a7eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00485a7e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485a80u, 6u, 0x1cc9e39ull, 0x0ull);
    {   /* 00485a80 CMP dword ptr [ESI + 0x1cc],EBX */
        uint32_t ad_ = (c->r[6] + 0x1ccu);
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
    s3_instruction(c, 0x00485a86u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00485a86 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00485a89u, 6u, 0x149850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00485bd8; }  /* 00485a89 JNE 0x485bd8 */
    s3_instruction(c, 0x00485a8fu, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 00485a8f MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00485a95u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00485a95 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00485a98u, 6u, 0x13a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00485bd8; }  /* 00485a98 JLE 0x485bd8 */
    s3_instruction(c, 0x00485a9eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00485a9e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00485aa1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00485aa1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00485aa3u, 6u, 0x12f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485bd8; }  /* 00485aa3 JE 0x485bd8 */
    s3_instruction(c, 0x00485aa9u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00485aa9 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00485aacu, 5u, 0xfffa2c8ce8ull, 0x0ull);
    {   /* 00485aac CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x485ab1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00485ab1u);
    s3_instruction(c, 0x00485ab1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485ab1 MOV ECX,ESI */
    s3_instruction(c, 0x00485ab3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00485ab3 MOV EDI,EAX */
    s3_instruction(c, 0x00485ab5u, 5u, 0x746e8ull, 0x0ull);
    {   /* 00485ab5 CALL 0x486200 */
        c->r[4] -= 4; wr32(c->r[4], 0x485abau);
        CALL_FN(00486200);
    }
    s3_verify_return(c, 0x00485abau);
    s3_instruction(c, 0x00485abau, 1u, 0x57ull, 0x0ull);
    {   /* 00485aba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485abbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00485abb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00485abeu, 5u, 0xfffdb019e8ull, 0x0ull);
    {   /* 00485abe CALL 0x460adc */
        c->r[4] -= 4; wr32(c->r[4], 0x485ac3u);
        recomp_call(c, 0x460adcu);
    }
    s3_verify_return(c, 0x00485ac3u);
    s3_instruction(c, 0x00485ac3u, 4u, 0x2f07d83ull, 0x0ull);
    {   /* 00485ac3 CMP dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00485ac7u, 1u, 0x59ull, 0x0ull);
    {   /* 00485ac7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00485ac8u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485b13; }  /* 00485ac8 JE 0x485b13 */
    s3_instruction(c, 0x00485acau, 3u, 0x2f883ull, 0x0ull);
    {   /* 00485aca CMP EAX,0x2 */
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
    s3_instruction(c, 0x00485acdu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485b13; }  /* 00485acd JE 0x485b13 */
    s3_instruction(c, 0x00485acfu, 3u, 0xf0453bull, 0x0ull);
    {   /* 00485acf CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485ad2u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485b13; }  /* 00485ad2 JE 0x485b13 */
    s3_instruction(c, 0x00485ad4u, 1u, 0x53ull, 0x0ull);
    {   /* 00485ad4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ad5u, 1u, 0x53ull, 0x0ull);
    {   /* 00485ad5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ad6u, 1u, 0x53ull, 0x0ull);
    {   /* 00485ad6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ad7u, 1u, 0x53ull, 0x0ull);
    {   /* 00485ad7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ad8u, 1u, 0x51ull, 0x0ull);
    {   /* 00485ad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ad9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00485ad9 MOV EAX,ESP */
    s3_instruction(c, 0x00485adbu, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00485adb MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x00485adeu, 5u, 0x159b68ull, 0x0ull);
    {   /* 00485ade PUSH 0x159b */
        uint32_t v_ = 0x159bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00485ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ae4u, 5u, 0x318d1ce8ull, 0x0ull);
    {   /* 00485ae4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x485ae9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00485ae9u);
    s3_instruction(c, 0x00485ae9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00485ae9 MOV ECX,EAX */
    s3_instruction(c, 0x00485aebu, 5u, 0xfff80965e8ull, 0x0ull);
    {   /* 00485aeb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x485af0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00485af0u);
    s3_instruction(c, 0x00485af0u, 5u, 0x50cee8e8ull, 0x0ull);
    {   /* 00485af0 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x485af5u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00485af5u);
    s3_instruction(c, 0x00485af5u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00485af5 ADD ESP,0x14 */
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
L_00485af8: ;
    s3_instruction(c, 0x00485af8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485af8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485afcu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00485afc CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00485affu, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00485be4; }  /* 00485aff JE 0x485be4 */
    s3_instruction(c, 0x00485b05u, 1u, 0x53ull, 0x0ull);
    {   /* 00485b05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b06u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485b06 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485b09u, 5u, 0xfffa2f42e8ull, 0x0ull);
    {   /* 00485b09 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b0eu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00485b0eu);
    s3_instruction(c, 0x00485b0eu, 5u, 0xd1e9ull, 0x0ull);
    goto L_00485be4;  /* 00485b0e JMP 0x485be4 */
L_00485b13: ;
    s3_instruction(c, 0x00485b13u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00485b13 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b16u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485b16 MOV ECX,ESI */
    s3_instruction(c, 0x00485b18u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00485b18 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b1bu, 5u, 0x73ce8ull, 0x0ull);
    {   /* 00485b1b CALL 0x48625c */
        c->r[4] -= 4; wr32(c->r[4], 0x485b20u);
        CALL_FN(0048625c);
    }
    s3_verify_return(c, 0x00485b20u);
    s3_instruction(c, 0x00485b20u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00485b20 MOV EDI,EAX */
    s3_instruction(c, 0x00485b22u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00485b22 CMP EDI,EBX */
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
    s3_instruction(c, 0x00485b24u, 2u, 0xd27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00485af8; }  /* 00485b24 JLE 0x485af8 */
    s3_instruction(c, 0x00485b26u, 6u, 0x1d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d4u));  /* 00485b26 MOV ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00485b2cu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00485b2c SHL EAX,0x4 */
    s3_instruction(c, 0x00485b2fu, 4u, 0xfc015c39ull, 0x0ull);
    {   /* 00485b2f CMP dword ptr [ECX + EAX*0x1 + -0x4],EBX */
        uint32_t ad_ = (c->r[1] + c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00485b33u, 2u, 0xc37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00485af8; }  /* 00485b33 JGE 0x485af8 */
    s3_instruction(c, 0x00485b35u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00485b35 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00485b3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00485b3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b3cu, 5u, 0x1f468ull, 0x0ull);
    {   /* 00485b3c PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00485b41 MOV ECX,ESI */
    s3_instruction(c, 0x00485b43u, 5u, 0xafe8ull, 0x0ull);
    {   /* 00485b43 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b48u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00485b48u);
    s3_instruction(c, 0x00485b48u, 2u, 0xc085ull, 0x0ull);
    {   /* 00485b48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485b4au, 2u, 0xac74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00485af8; }  /* 00485b4a JE 0x485af8 */
    s3_instruction(c, 0x00485b4cu, 2u, 0x7b6aull, 0x0ull);
    {   /* 00485b4c PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b4eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b4e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b51u, 5u, 0x266e78e8ull, 0x0ull);
    {   /* 00485b51 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x485b56u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00485b56u);
    s3_instruction(c, 0x00485b56u, 2u, 0xf6aull, 0x0ull);
    {   /* 00485b56 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b5bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00485b5b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00485b5fu, 5u, 0xfff809e5e8ull, 0x0ull);
    {   /* 00485b5f CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b64u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00485b64u);
    s3_instruction(c, 0x00485b64u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00485b64 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b67u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b67 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b6au, 5u, 0xfff809dae8ull, 0x0ull);
    {   /* 00485b6a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b6fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00485b6fu);
    s3_instruction(c, 0x00485b6fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00485b6f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b72u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b72 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b75u, 5u, 0xfffa23fae8ull, 0x0ull);
    {   /* 00485b75 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b7au);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00485b7au);
    s3_instruction(c, 0x00485b7au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00485b7a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00485b7du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00485b7d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00485b7fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00485b7f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x485b82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00485b82u);
    s3_instruction(c, 0x00485b82u, 1u, 0x50ull, 0x0ull);
    {   /* 00485b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b83u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b83 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b86u, 5u, 0xfffa23e9e8ull, 0x0ull);
    {   /* 00485b86 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b8bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00485b8bu);
    s3_instruction(c, 0x00485b8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00485b8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00485b8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b8fu, 5u, 0xfff809b5e8ull, 0x0ull);
    {   /* 00485b8f CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x485b94u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00485b94u);
    s3_instruction(c, 0x00485b94u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00485b94 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00485b9au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00485b9a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00485b9du, 1u, 0x50ull, 0x0ull);
    {   /* 00485b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485b9eu, 5u, 0x107d8e8ull, 0x0ull);
    {   /* 00485b9e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x485ba3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00485ba3u);
    s3_instruction(c, 0x00485ba3u, 2u, 0x16aull, 0x0ull);
    {   /* 00485ba3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485ba5u, 1u, 0x5full, 0x0ull);
    {   /* 00485ba5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00485ba6u, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 00485ba6 MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x00485bacu, 5u, 0x5016a6e8ull, 0x0ull);
    {   /* 00485bac CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x485bb1u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00485bb1u);
    s3_instruction(c, 0x00485bb1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00485bb1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00485bb4u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00485bb4 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00485bbau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00485bba MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00485bbdu, 5u, 0xfffa312fe8ull, 0x0ull);
    {   /* 00485bbd CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x485bc2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00485bc2u);
    s3_instruction(c, 0x00485bc2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485bc2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485bc6u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00485bc6 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00485bc9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00485bd4; }  /* 00485bc9 JE 0x485bd4 */
    s3_instruction(c, 0x00485bcbu, 1u, 0x53ull, 0x0ull);
    {   /* 00485bcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00485bccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485bcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485bcfu, 5u, 0xfffa2e7ce8ull, 0x0ull);
    {   /* 00485bcf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x485bd4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00485bd4u);
L_00485bd4: ;
    s3_instruction(c, 0x00485bd4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00485bd4 MOV EAX,EDI */
    s3_instruction(c, 0x00485bd6u, 2u, 0xeebull, 0x0ull);
    goto L_00485be6;  /* 00485bd6 JMP 0x485be6 */
L_00485bd8: ;
    s3_instruction(c, 0x00485bd8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00485bd8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00485bdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00485bdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00485bdfu, 5u, 0xfffa2cdde8ull, 0x0ull);
    {   /* 00485bdf CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x485be4u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00485be4u);
L_00485be4: ;
    s3_instruction(c, 0x00485be4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00485be4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00485be6: ;
    s3_instruction(c, 0x00485be6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00485be6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00485be9u, 1u, 0x5full, 0x0ull);
    {   /* 00485be9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00485beau, 1u, 0x5eull, 0x0ull);
    {   /* 00485bea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00485bebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00485beb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00485bf2u, 1u, 0x5bull, 0x0ull);
    {   /* 00485bf2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00485bf3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00485bf3 LEAVE */
    s3_instruction(c, 0x00485bf4u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00485bf4 RET 0x18 */
}
void fn_00486200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00486200u, 1u, 0x55ull, 0x0ull);
    {   /* 00486200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00486201 MOV EBP,ESP */
    s3_instruction(c, 0x00486203u, 1u, 0x51ull, 0x0ull);
    {   /* 00486203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486204u, 1u, 0x51ull, 0x0ull);
    {   /* 00486204 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486205u, 1u, 0x56ull, 0x0ull);
    {   /* 00486205 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486206u, 2u, 0x16aull, 0x0ull);
    {   /* 00486206 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486208u, 1u, 0x58ull, 0x0ull);
    {   /* 00486208 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00486209u, 6u, 0xc8812bull, 0x0ull);
    {   /* 00486209 SUB EAX,dword ptr [ECX + 0xc8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xc8u));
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
    s3_instruction(c, 0x0048620fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048620f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486210u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00486210 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00486213u, 1u, 0x50ull, 0x0ull);
    {   /* 00486213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486214u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00486214 CALL 0x486235 */
        c->r[4] -= 4; wr32(c->r[4], 0x486219u);
        recomp_call(c, 0x486235u);
    }
    s3_verify_return(c, 0x00486219u);
    s3_instruction(c, 0x00486219u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00486219 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x0048621du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0048621d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00486220u, 4u, 0x1070b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8((c->r[0] + 0x10u)));  /* 00486220 MOVZX ESI,byte ptr [EAX + 0x10] */
    s3_instruction(c, 0x00486224u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00486230; }  /* 00486224 JE 0x486230 */
    s3_instruction(c, 0x00486226u, 2u, 0x6aull, 0x0ull);
    {   /* 00486226 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486228u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00486228 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0048622bu, 5u, 0xfffa29e5e8ull, 0x0ull);
    {   /* 0048622b CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x486230u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x00486230u);
L_00486230: ;
    s3_instruction(c, 0x00486230u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00486230 MOV EAX,ESI */
    s3_instruction(c, 0x00486232u, 1u, 0x5eull, 0x0ull);
    {   /* 00486232 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00486233u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00486233 LEAVE */
    s3_instruction(c, 0x00486234u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00486234 RET */
}
void fn_0048625c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048625cu, 1u, 0x55ull, 0x0ull);
    {   /* 0048625c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048625du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0048625d MOV EBP,ESP */
    s3_instruction(c, 0x0048625fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0048625f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00486262u, 1u, 0x53ull, 0x0ull);
    {   /* 00486262 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486263u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00486263 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00486266u, 1u, 0x56ull, 0x0ull);
    {   /* 00486266 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486267u, 5u, 0x84b8ull, 0x0ull);
    c->r[0] = 0x84u;  /* 00486267 MOV EAX,0x84 */
    s3_instruction(c, 0x0048626cu, 1u, 0x57ull, 0x0ull);
    {   /* 0048626c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048626du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0048626d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00486270u, 4u, 0x86583ull, 0x0ull);
    {   /* 00486270 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486274u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00486274 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00486277u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00486277 MOV ESI,EAX */
L_00486279: ;
    s3_instruction(c, 0x00486279u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 00486279 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0048627cu, 1u, 0x50ull, 0x0ull);
    {   /* 0048627c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048627du, 5u, 0xf068ull, 0x0ull);
    {   /* 0048627d PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486282u, 1u, 0x56ull, 0x0ull);
    {   /* 00486282 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486283u, 5u, 0xcf68ull, 0x0ull);
    {   /* 00486283 PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486288u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00486288 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048628bu, 1u, 0x50ull, 0x0ull);
    {   /* 0048628b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048628cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0048628c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x486292u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00486292u);
    s3_instruction(c, 0x00486292u, 1u, 0x53ull, 0x0ull);
    {   /* 00486292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486293u, 1u, 0x57ull, 0x0ull);
    {   /* 00486293 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486294u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00486294 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00486297u, 1u, 0x50ull, 0x0ull);
    {   /* 00486297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486298u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00486298 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x48629eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048629eu);
    s3_instruction(c, 0x0048629eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048629e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004862a0u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004862e1; }  /* 004862a0 JNE 0x4862e1 */
    s3_instruction(c, 0x004862a2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004862a2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004862a5u, 3u, 0x20488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x20u);  /* 004862a5 LEA ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x004862a8u, 1u, 0x51ull, 0x0ull);
    {   /* 004862a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862a9u, 2u, 0x276aull, 0x0ull);
    {   /* 004862a9 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862abu, 1u, 0x50ull, 0x0ull);
    {   /* 004862ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862acu, 2u, 0x66aull, 0x0ull);
    {   /* 004862ac PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862aeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004862ae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004862b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004862b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862b2u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 004862b2 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4862b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004862b8u);
    s3_instruction(c, 0x004862b8u, 1u, 0x53ull, 0x0ull);
    {   /* 004862b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862b9u, 1u, 0x57ull, 0x0ull);
    {   /* 004862b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862bau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004862ba LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004862bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004862bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004862beu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004862be CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4862c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004862c4u);
    s3_instruction(c, 0x004862c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004862c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004862c6u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004862e7; }  /* 004862c6 JNE 0x4862e7 */
    s3_instruction(c, 0x004862c8u, 3u, 0x845ffull, 0x0ull);
    {   /* 004862c8 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004862cbu, 4u, 0x250c4583ull, 0x0ull);
    {   /* 004862cb ADD dword ptr [EBP + 0xc],0x25 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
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
    s3_instruction(c, 0x004862cfu, 3u, 0x28c683ull, 0x0ull);
    {   /* 004862cf ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x004862d2u, 6u, 0x14cfe81ull, 0x0ull);
    {   /* 004862d2 CMP ESI,0x14c */
        uint32_t a_ = c->r[6], b_ = 0x14cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004862d8u, 2u, 0x9f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00486279; }  /* 004862d8 JL 0x486279 */
L_004862da: ;
    s3_instruction(c, 0x004862dau, 1u, 0x5full, 0x0ull);
    {   /* 004862da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004862dbu, 1u, 0x5eull, 0x0ull);
    {   /* 004862db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004862dcu, 1u, 0x5bull, 0x0ull);
    {   /* 004862dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004862ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004862dd LEAVE */
    s3_instruction(c, 0x004862deu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004862de RET 0x8 */
L_004862e1: ;
    s3_instruction(c, 0x004862e1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004862e1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004862e4u, 1u, 0x40ull, 0x0ull);
    {   /* 004862e4 INC EAX */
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
    s3_instruction(c, 0x004862e5u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004862da;  /* 004862e5 JMP 0x4862da */
L_004862e7: ;
    s3_instruction(c, 0x004862e7u, 3u, 0xffc883ull, 0x0ull);
    {   /* 004862e7 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004862eau, 3u, 0x8452bull, 0x0ull);
    {   /* 004862ea SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x004862edu, 2u, 0xebebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004862da;  /* 004862ed JMP 0x4862da */
}
