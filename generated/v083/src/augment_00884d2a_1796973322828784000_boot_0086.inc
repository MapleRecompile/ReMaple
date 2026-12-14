#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00861c61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00861c61u, 5u, 0xbf0f74b8ull, 0x0ull);
    c->r[0] = 0xbf0f74u;  /* 00861c61 MOV EAX,0xbf0f74 */
    s3_instruction(c, 0x00861c66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00861c66 RET */
}
void fn_00861c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00861c67u, 5u, 0xbf0f74b8ull, 0x0ull);
    c->r[0] = 0xbf0f74u;  /* 00861c67 MOV EAX,0xbf0f74 */
    s3_instruction(c, 0x00861c6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861c6c MOV ECX,EAX */
    s3_instruction(c, 0x00861c6eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00861c6e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861c70u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861c7e; }  /* 00861c70 JE 0x861c7e */
L_00861c72: ;
    s3_instruction(c, 0x00861c72u, 4u, 0x424443bull, 0x0ull);
    {   /* 00861c72 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00861c76u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861c83; }  /* 00861c76 JE 0x861c83 */
    s3_instruction(c, 0x00861c78u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00861c78 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00861c7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00861c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861c7cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00861c72; }  /* 00861c7c JNE 0x861c72 */
L_00861c7e: ;
    s3_instruction(c, 0x00861c7eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00861c7e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00861c80: ;
    s3_instruction(c, 0x00861c80u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00861c80 RET 0x4 */
L_00861c83: ;
    s3_instruction(c, 0x00861c83u, 2u, 0x16aull, 0x0ull);
    {   /* 00861c83 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861c85u, 1u, 0x58ull, 0x0ull);
    {   /* 00861c85 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00861c86u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00861c80;  /* 00861c86 JMP 0x861c80 */
}
void fn_008620c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008620c6u, 5u, 0xac7d28b8ull, 0x0ull);
    c->r[0] = 0xac7d28u;  /* 008620c6 MOV EAX,0xac7d28 */
    s3_instruction(c, 0x008620cbu, 5u, 0x1feac8e8ull, 0x0ull);
    {   /* 008620cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8620d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008620d0u);
    s3_instruction(c, 0x008620d0u, 1u, 0x51ull, 0x0ull);
    {   /* 008620d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620d1u, 1u, 0x51ull, 0x0ull);
    {   /* 008620d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008620d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008620d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008620d4 MOV ESI,ECX */
    s3_instruction(c, 0x008620d6u, 6u, 0xae48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xae4u));  /* 008620d6 MOV ECX,dword ptr [ESI + 0xae4] */
    s3_instruction(c, 0x008620dcu, 2u, 0xc985ull, 0x0ull);
    {   /* 008620dc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008620deu, 1u, 0x57ull, 0x0ull);
    {   /* 008620de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620dfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008620ef; }  /* 008620df JE 0x8620ef */
    s3_instruction(c, 0x008620e1u, 5u, 0xffc7e01be8ull, 0x0ull);
    {   /* 008620e1 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x8620e6u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x008620e6u);
    s3_instruction(c, 0x008620e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008620e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008620e8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008620ef; }  /* 008620e8 JE 0x8620ef */
    s3_instruction(c, 0x008620eau, 2u, 0x16aull, 0x0ull);
    {   /* 008620ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008620ecu, 1u, 0x5bull, 0x0ull);
    {   /* 008620ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008620edu, 2u, 0x2ebull, 0x0ull);
    goto L_008620f1;  /* 008620ed JMP 0x8620f1 */
L_008620ef: ;
    s3_instruction(c, 0x008620efu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008620ef XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008620f1: ;
    s3_instruction(c, 0x008620f1u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 008620f1 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008620f5u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00862162; }  /* 008620f5 JNE 0x862162 */
    s3_instruction(c, 0x008620f7u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 008620f7 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008620fbu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086211e; }  /* 008620fb JE 0x86211e */
    s3_instruction(c, 0x008620fdu, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 008620fd CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862101u, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00862162; }  /* 00862101 JNE 0x862162 */
    s3_instruction(c, 0x00862103u, 4u, 0x606683ull, 0x0ull);
    {   /* 00862103 AND dword ptr [ESI + 0x60],0x0 */
        uint32_t ad_ = (c->r[6] + 0x60u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862107u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00862107 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0086210du, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 0086210d LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00862110u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00862110 NEG EAX */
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
    s3_instruction(c, 0x00862112u, 2u, 0xc01bull, 0x0ull);
    {   /* 00862112 SBB EAX,EAX */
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
    s3_instruction(c, 0x00862114u, 2u, 0xc623ull, 0x0ull);
    {   /* 00862114 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862116u, 1u, 0x50ull, 0x0ull);
    {   /* 00862116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862117u, 5u, 0x181148e8ull, 0x0ull);
    {   /* 00862117 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x86211cu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0086211cu);
    s3_instruction(c, 0x0086211cu, 2u, 0x44ebull, 0x0ull);
    goto L_00862162;  /* 0086211c JMP 0x862162 */
L_0086211e: ;
    s3_instruction(c, 0x0086211eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0086211e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862120u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862166; }  /* 00862120 JE 0x862166 */
    s3_instruction(c, 0x00862122u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00862122 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00862125u, 1u, 0x50ull, 0x0ull);
    {   /* 00862125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862126u, 6u, 0xae08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xae0u);  /* 00862126 LEA ECX,dword ptr [ESI + 0xae0] */
    s3_instruction(c, 0x0086212cu, 5u, 0xffc4fe3ee8ull, 0x0ull);
    {   /* 0086212c CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x862131u);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x00862131u);
    s3_instruction(c, 0x00862131u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00862131 MOV ECX,EAX */
    s3_instruction(c, 0x00862133u, 5u, 0xffc0f21be8ull, 0x0ull);
    {   /* 00862133 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x862138u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00862138u);
    s3_instruction(c, 0x00862138u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00862138 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086213cu, 1u, 0x51ull, 0x0ull);
    {   /* 0086213c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086213du, 1u, 0x51ull, 0x0ull);
    {   /* 0086213d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086213eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086213e MOV ECX,ESP */
    s3_instruction(c, 0x00862140u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00862140 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00862143u, 1u, 0x50ull, 0x0ull);
    {   /* 00862143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862144u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00862144 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00862147u, 1u, 0x51ull, 0x0ull);
    {   /* 00862147 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862148u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862148 MOV ECX,EDI */
    s3_instruction(c, 0x0086214au, 5u, 0x596ee8ull, 0x0ull);
    {   /* 0086214a CALL 0x867abd */
        c->r[4] -= 4; wr32(c->r[4], 0x86214fu);
        recomp_call(c, 0x867abdu);
    }
    s3_verify_return(c, 0x0086214fu);
    s3_instruction(c, 0x0086214fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0086214f MOV ECX,EDI */
    s3_instruction(c, 0x00862151u, 5u, 0x57e9e8ull, 0x0ull);
    {   /* 00862151 CALL 0x86793f */
        c->r[4] -= 4; wr32(c->r[4], 0x862156u);
        recomp_call(c, 0x86793fu);
    }
    s3_verify_return(c, 0x00862156u);
    s3_instruction(c, 0x00862156u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00862156 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086215au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086215a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086215du, 5u, 0xffba417de8ull, 0x0ull);
    {   /* 0086215d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x862162u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00862162u);
L_00862162: ;
    s3_instruction(c, 0x00862162u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00862162 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862164u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00862173; }  /* 00862164 JNE 0x862173 */
L_00862166: ;
    s3_instruction(c, 0x00862166u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00862166 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862169u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00862169 MOV ECX,ESI */
    s3_instruction(c, 0x0086216bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0086216b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086216eu, 5u, 0xca57be8ull, 0x0ull);
    {   /* 0086216e CALL 0x92c6ee */
        c->r[4] -= 4; wr32(c->r[4], 0x862173u);
        recomp_call(c, 0x92c6eeu);
    }
    s3_verify_return(c, 0x00862173u);
L_00862173: ;
    s3_instruction(c, 0x00862173u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00862173 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00862176u, 1u, 0x5full, 0x0ull);
    {   /* 00862176 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00862177u, 1u, 0x5eull, 0x0ull);
    {   /* 00862177 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862178u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00862178 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086217fu, 1u, 0x5bull, 0x0ull);
    {   /* 0086217f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00862180u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00862180 LEAVE */
    s3_instruction(c, 0x00862181u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00862181 RET 0x8 */
}
static void body_00862184(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8623bau: goto L_008623ba;
    case 0x8623bfu: goto L_008623bf;
    default: break;
    }
    s3_instruction(c, 0x00862184u, 5u, 0xac7d5eb8ull, 0x0ull);
    c->r[0] = 0xac7d5eu;  /* 00862184 MOV EAX,0xac7d5e */
    s3_instruction(c, 0x00862189u, 5u, 0x1fea0ae8ull, 0x0ull);
    {   /* 00862189 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86218eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086218eu);
    s3_instruction(c, 0x0086218eu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0086218e SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00862191u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00862191 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00862194u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00862194 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00862197u, 1u, 0x53ull, 0x0ull);
    {   /* 00862197 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862198u, 1u, 0x56ull, 0x0ull);
    {   /* 00862198 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862199u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00862199 MOV ESI,ECX */
    s3_instruction(c, 0x0086219bu, 6u, 0xae48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xae4u));  /* 0086219b MOV ECX,dword ptr [ESI + 0xae4] */
    s3_instruction(c, 0x008621a1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008621a1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008621a3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008621a3 CMP ECX,EBX */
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
    s3_instruction(c, 0x008621a5u, 1u, 0x57ull, 0x0ull);
    {   /* 008621a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008621a6u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 008621a6 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x008621a9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008621a9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008621acu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008621d1; }  /* 008621ac JE 0x8621d1 */
    s3_instruction(c, 0x008621aeu, 2u, 0x398bull, 0x0ull);
    c->r[7] = rd32(c->r[1]);  /* 008621ae MOV EDI,dword ptr [ECX] */
    s3_instruction(c, 0x008621b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008621b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008621b1u, 1u, 0x52ull, 0x0ull);
    {   /* 008621b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008621b2u, 3u, 0x1857ffull, 0x0ull);
    {   /* 008621b2 CALL dword ptr [EDI + 0x18] */
        uint32_t t_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x8621b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008621b5u);
    s3_instruction(c, 0x008621b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008621b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008621b7u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008621d1; }  /* 008621b7 JNE 0x8621d1 */
    s3_instruction(c, 0x008621b9u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 008621b9 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008621bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008621bc NEG EAX */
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
    s3_instruction(c, 0x008621beu, 2u, 0xc01bull, 0x0ull);
    {   /* 008621be SBB EAX,EAX */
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
    s3_instruction(c, 0x008621c0u, 2u, 0xc623ull, 0x0ull);
    {   /* 008621c0 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008621c2u, 3u, 0x605e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 008621c2 MOV dword ptr [ESI + 0x60],EBX */
    s3_instruction(c, 0x008621c5u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008621c5 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008621cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008621cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008621ccu, 5u, 0x181093e8ull, 0x0ull);
    {   /* 008621cc CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x8621d1u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x008621d1u);
L_008621d1: ;
    s3_instruction(c, 0x008621d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008621d1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008621d4u, 5u, 0x2012dull, 0x0ull);
    {   /* 008621d4 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x008621d9u, 6u, 0x166840full, 0x0ull);
    if (c->eflags_zf) { goto L_00862345; }  /* 008621d9 JE 0x862345 */
    s3_instruction(c, 0x008621dfu, 3u, 0x4e883ull, 0x0ull);
    {   /* 008621df SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008621e2u, 6u, 0x1d7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008623bf; }  /* 008621e2 JNE 0x8623bf */
    s3_instruction(c, 0x008621e8u, 6u, 0xad4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xad4u));  /* 008621e8 MOV EAX,dword ptr [ESI + 0xad4] */
    s3_instruction(c, 0x008621eeu, 4u, 0x9347883ull, 0x0ull);
    {   /* 008621ee CMP dword ptr [EAX + 0x34],0x9 */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    s3_instruction(c, 0x008621f2u, 6u, 0x1c7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008623bf; }  /* 008621f2 JE 0x8623bf */
    s3_instruction(c, 0x008621f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008621f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008621fbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008621fb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008621feu, 3u, 0xec75ffull, 0x0ull);
    {   /* 008621fe PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862201u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00862201 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00862204u, 1u, 0x50ull, 0x0ull);
    {   /* 00862204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862205u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862205 MOV ECX,EDI */
    s3_instruction(c, 0x00862207u, 5u, 0x5955e8ull, 0x0ull);
    {   /* 00862207 CALL 0x867b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x86220cu);
        CALL_FN(00867b61);
    }
    s3_verify_return(c, 0x0086220cu);
    s3_instruction(c, 0x0086220cu, 2u, 0x16aull, 0x0ull);
    {   /* 0086220c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086220eu, 1u, 0x5bull, 0x0ull);
    {   /* 0086220e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086220fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086220f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00862212u, 1u, 0x50ull, 0x0ull);
    {   /* 00862212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862213u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862213 MOV ECX,EDI */
    s3_instruction(c, 0x00862215u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00862215 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00862218u, 5u, 0x5812e8ull, 0x0ull);
    {   /* 00862218 CALL 0x867a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x86221du);
        recomp_call(c, 0x867a2fu);
    }
    s3_verify_return(c, 0x0086221du);
    s3_instruction(c, 0x0086221du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0086221d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00862220u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 00862220 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00862223u, 2u, 0xd03bull, 0x0ull);
    {   /* 00862223 CMP EDX,EAX */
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
    s3_instruction(c, 0x00862225u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00862225 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00862229u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00862235; }  /* 00862229 JNE 0x862235 */
    s3_instruction(c, 0x0086222bu, 2u, 0x32ffull, 0x0ull);
    {   /* 0086222b PUSH dword ptr [EDX] */
        uint32_t v_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086222du, 5u, 0xfda33e8ull, 0x0ull);
    {   /* 0086222d CALL 0x95fc65 */
        c->r[4] -= 4; wr32(c->r[4], 0x862232u);
        recomp_call(c, 0x95fc65u);
    }
    s3_verify_return(c, 0x00862232u);
    s3_instruction(c, 0x00862232u, 1u, 0x59ull, 0x0ull);
    {   /* 00862232 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00862233u, 2u, 0x16ebull, 0x0ull);
    goto L_0086224b;  /* 00862233 JMP 0x86224b */
L_00862235: ;
    s3_instruction(c, 0x00862235u, 1u, 0x51ull, 0x0ull);
    {   /* 00862235 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862236u, 1u, 0x51ull, 0x0ull);
    {   /* 00862236 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862237u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00862237 MOV ECX,ESP */
    s3_instruction(c, 0x00862239u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00862239 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0086223cu, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0086223c MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x0086223fu, 5u, 0xffe23cf3e8ull, 0x0ull);
    {   /* 0086223f CALL 0x685f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x862244u);
        recomp_call(c, 0x685f37u);
    }
    s3_verify_return(c, 0x00862244u);
    s3_instruction(c, 0x00862244u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862244 MOV ECX,EDI */
    s3_instruction(c, 0x00862246u, 5u, 0x56f4e8ull, 0x0ull);
    {   /* 00862246 CALL 0x86793f */
        c->r[4] -= 4; wr32(c->r[4], 0x86224bu);
        recomp_call(c, 0x86793fu);
    }
    s3_verify_return(c, 0x0086224bu);
L_0086224b: ;
    s3_instruction(c, 0x0086224bu, 4u, 0xd87d83ull, 0x0ull);
    {   /* 0086224b CMP dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0086224fu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0086224f MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00862252u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00862252 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00862255u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862265; }  /* 00862255 JE 0x862265 */
    s3_instruction(c, 0x00862257u, 2u, 0x6aull, 0x0ull);
    {   /* 00862257 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862259u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00862259 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086225cu, 5u, 0xffe23d81e8ull, 0x0ull);
    {   /* 0086225c CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x862261u);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00862261u);
    s3_instruction(c, 0x00862261u, 4u, 0xd86583ull, 0x0ull);
    {   /* 00862261 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00862265: ;
    s3_instruction(c, 0x00862265u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00862265 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0086226bu, 2u, 0x6aull, 0x0ull);
    {   /* 0086226b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086226du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086226d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00862270u, 1u, 0x50ull, 0x0ull);
    {   /* 00862270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862271u, 5u, 0x180ea5e8ull, 0x0ull);
    {   /* 00862271 CALL 0x9e311b */
        c->r[4] -= 4; wr32(c->r[4], 0x862276u);
        recomp_call(c, 0x9e311bu);
    }
    s3_verify_return(c, 0x00862276u);
    s3_instruction(c, 0x00862276u, 5u, 0x9068ull, 0x0ull);
    {   /* 00862276 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086227bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086227b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00862280u, 5u, 0xffba0de0e8ull, 0x0ull);
    {   /* 00862280 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x862285u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00862285u);
    TAIL_FN2(00862285); return;
L_00862345: ;
    s3_instruction(c, 0x00862345u, 6u, 0xad4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xad4u));  /* 00862345 MOV EAX,dword ptr [ESI + 0xad4] */
    s3_instruction(c, 0x0086234bu, 4u, 0x9347883ull, 0x0ull);
    {   /* 0086234b CMP dword ptr [EAX + 0x34],0x9 */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    s3_instruction(c, 0x0086234fu, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008623bf; }  /* 0086234f JE 0x8623bf */
    s3_instruction(c, 0x00862351u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00862351 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862354u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00862354 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00862357u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00862357 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086235au, 3u, 0xfcc683ull, 0x0ull);
    {   /* 0086235a ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0086235du, 1u, 0x50ull, 0x0ull);
    {   /* 0086235d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086235eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086235e MOV ECX,ESI */
    s3_instruction(c, 0x00862360u, 5u, 0x57fce8ull, 0x0ull);
    {   /* 00862360 CALL 0x867b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x862365u);
        CALL_FN(00867b61);
    }
    s3_verify_return(c, 0x00862365u);
    s3_instruction(c, 0x00862365u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 00862365 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00862368u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00862368 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0086236bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086236b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086236cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086236c MOV ECX,ESI */
    s3_instruction(c, 0x0086236eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086236e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00862371u, 5u, 0x56b9e8ull, 0x0ull);
    {   /* 00862371 CALL 0x867a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x862376u);
        recomp_call(c, 0x867a2fu);
    }
    s3_verify_return(c, 0x00862376u);
    s3_instruction(c, 0x00862376u, 3u, 0x4783bull, 0x0ull);
    {   /* 00862376 CMP EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862379u, 4u, 0x1345950full, 0x0ull);
    wr8((c->r[5] + 0x13u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 00862379 SETNE byte ptr [EBP + 0x13] */
    s3_instruction(c, 0x0086237du, 3u, 0xc85d39ull, 0x0ull);
    {   /* 0086237d CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00862380u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086238e; }  /* 00862380 JE 0x86238e */
    s3_instruction(c, 0x00862382u, 1u, 0x53ull, 0x0ull);
    {   /* 00862382 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862383u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00862383 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00862386u, 5u, 0xffe23c57e8ull, 0x0ull);
    {   /* 00862386 CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86238bu);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x0086238bu);
    s3_instruction(c, 0x0086238bu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 0086238b MOV dword ptr [EBP + -0x38],EBX */
L_0086238e: ;
    s3_instruction(c, 0x0086238eu, 4u, 0x137d80ull, 0x0ull);
    {   /* 0086238e CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    s3_instruction(c, 0x00862392u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008623ad; }  /* 00862392 JE 0x8623ad */
    s3_instruction(c, 0x00862394u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00862394 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00862397u, 1u, 0x51ull, 0x0ull);
    {   /* 00862397 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862398u, 1u, 0x51ull, 0x0ull);
    {   /* 00862398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862399u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00862399 MOV ECX,ESP */
    s3_instruction(c, 0x0086239bu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0086239b MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0086239eu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0086239e MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x008623a1u, 5u, 0xffe23b91e8ull, 0x0ull);
    {   /* 008623a1 CALL 0x685f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x8623a6u);
        recomp_call(c, 0x685f37u);
    }
    s3_verify_return(c, 0x008623a6u);
    s3_instruction(c, 0x008623a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008623a6 MOV ECX,ESI */
    s3_instruction(c, 0x008623a8u, 5u, 0x5592e8ull, 0x0ull);
    {   /* 008623a8 CALL 0x86793f */
        c->r[4] -= 4; wr32(c->r[4], 0x8623adu);
        recomp_call(c, 0x86793fu);
    }
    s3_verify_return(c, 0x008623adu);
L_008623ad: ;
    s3_instruction(c, 0x008623adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008623ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008623b1u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 008623b1 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x008623b4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008623bf; }  /* 008623b4 JE 0x8623bf */
    s3_instruction(c, 0x008623b6u, 1u, 0x53ull, 0x0ull);
    {   /* 008623b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008623b7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008623b7 LEA ECX,dword ptr [EBP + -0x24] */
L_008623ba: ;
    s3_instruction(c, 0x008623bau, 5u, 0xffe23c23e8ull, 0x0ull);
    {   /* 008623ba CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8623bfu);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x008623bfu);
L_008623bf: ;
    s3_instruction(c, 0x008623bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008623bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008623c2u, 1u, 0x5full, 0x0ull);
    {   /* 008623c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008623c3u, 1u, 0x5eull, 0x0ull);
    {   /* 008623c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008623c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008623c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008623cbu, 1u, 0x5bull, 0x0ull);
    {   /* 008623cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008623ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008623cc LEAVE */
    s3_instruction(c, 0x008623cdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008623cd RET 0x10 */
}
void fn_00862184(X86 *RECOMP_CTX c) { body_00862184(c, 0u); }
void fn_008623ba(X86 *RECOMP_CTX c) { body_00862184(c, 0x8623bau); }
void fn_008623bf(X86 *RECOMP_CTX c) { body_00862184(c, 0x8623bfu); }
void fn_00862285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862285u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00862285 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00862288u, 2u, 0xc085ull, 0x0ull);
    {   /* 00862288 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086228au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086228a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086228eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086229f; }  /* 0086228e JE 0x86229f */
    s3_instruction(c, 0x00862290u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00862290 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862293u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00862293 MOV ECX,EAX */
    s3_instruction(c, 0x00862295u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00862295 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862298u, 5u, 0xffffd066e8ull, 0x0ull);
    {   /* 00862298 CALL 0x85f303 */
        c->r[4] -= 4; wr32(c->r[4], 0x86229du);
        CALL_FN(0085f303);
    }
    s3_verify_return(c, 0x0086229du);
    s3_instruction(c, 0x0086229du, 2u, 0x2ebull, 0x0ull);
    goto L_008622a1;  /* 0086229d JMP 0x8622a1 */
L_0086229f: ;
    s3_instruction(c, 0x0086229fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086229f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008622a1: ;
    s3_instruction(c, 0x008622a1u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008622a1 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008622a4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008622a4 NEG EAX */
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
    s3_instruction(c, 0x008622a6u, 2u, 0xc01bull, 0x0ull);
    {   /* 008622a6 SBB EAX,EAX */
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
    s3_instruction(c, 0x008622a8u, 2u, 0xc123ull, 0x0ull);
    {   /* 008622a8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008622aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008622aa MOV ECX,EAX */
    s3_instruction(c, 0x008622acu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008622ac ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008622afu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008622af NEG ECX */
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
    s3_instruction(c, 0x008622b1u, 2u, 0xc91bull, 0x0ull);
    {   /* 008622b1 SBB ECX,ECX */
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
    s3_instruction(c, 0x008622b3u, 2u, 0xc823ull, 0x0ull);
    {   /* 008622b3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008622b5u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 008622b5 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x008622b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008622b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008622bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008622bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008622beu, 5u, 0x5ba8e8ull, 0x0ull);
    {   /* 008622be CALL 0x867e6b */
        c->r[4] -= 4; wr32(c->r[4], 0x8622c3u);
        CALL_FN(00867e6b);
    }
    s3_verify_return(c, 0x008622c3u);
    s3_instruction(c, 0x008622c3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008622c3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008622c6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008622c6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008622c9u, 5u, 0x7d068ull, 0x0ull);
    {   /* 008622c9 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008622ceu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008622ce MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008622d2u, 5u, 0xffffd7e6e8ull, 0x0ull);
    {   /* 008622d2 CALL 0x85fabd */
        c->r[4] -= 4; wr32(c->r[4], 0x8622d7u);
        CALL_FN(0085fabd);
    }
    s3_verify_return(c, 0x008622d7u);
    s3_instruction(c, 0x008622d7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008622d7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008622dau, 5u, 0xffc8b8c2e8ull, 0x0ull);
    {   /* 008622da CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8622dfu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x008622dfu);
    s3_instruction(c, 0x008622dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 008622df CMP EAX,EBX */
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
    s3_instruction(c, 0x008622e1u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086231f; }  /* 008622e1 JNE 0x86231f */
    s3_instruction(c, 0x008622e3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008622e3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008622e6u, 6u, 0x8c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8cu));  /* 008622e6 MOV EAX,dword ptr [EAX + 0x8c] */
    s3_instruction(c, 0x008622ecu, 3u, 0xe883ull, 0x0ull);
    {   /* 008622ec SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x008622efu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862301; }  /* 008622ef JE 0x862301 */
    s3_instruction(c, 0x008622f1u, 1u, 0x48ull, 0x0ull);
    {   /* 008622f1 DEC EAX */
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
    s3_instruction(c, 0x008622f2u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00862317; }  /* 008622f2 JNE 0x862317 */
    s3_instruction(c, 0x008622f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008622f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008622f5u, 1u, 0x51ull, 0x0ull);
    {   /* 008622f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008622f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008622f6 MOV EAX,ESP */
    s3_instruction(c, 0x008622f8u, 4u, 0x46083ull, 0x0ull);
    {   /* 008622f8 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008622fcu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 008622fc MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x008622ffu, 2u, 0xfebull, 0x0ull);
    goto L_00862310;  /* 008622ff JMP 0x862310 */
L_00862301: ;
    s3_instruction(c, 0x00862301u, 1u, 0x51ull, 0x0ull);
    {   /* 00862301 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862302u, 1u, 0x51ull, 0x0ull);
    {   /* 00862302 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862303u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00862303 MOV EAX,ESP */
    s3_instruction(c, 0x00862305u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00862305 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00862308u, 1u, 0x50ull, 0x0ull);
    {   /* 00862308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862309u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862309 MOV ECX,EDI */
    s3_instruction(c, 0x0086230bu, 5u, 0x571fe8ull, 0x0ull);
    {   /* 0086230b CALL 0x867a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x862310u);
        recomp_call(c, 0x867a2fu);
    }
    s3_verify_return(c, 0x00862310u);
L_00862310: ;
    s3_instruction(c, 0x00862310u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00862310 MOV ECX,EDI */
    s3_instruction(c, 0x00862312u, 5u, 0x4889e8ull, 0x0ull);
    {   /* 00862312 CALL 0x866ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x862317u);
        CALL_FN(00866ba0);
    }
    s3_verify_return(c, 0x00862317u);
L_00862317: ;
    s3_instruction(c, 0x00862317u, 6u, 0xb209e89ull, 0x0ull);
    wr32((c->r[6] + 0xb20u), (uint32_t)(c->r[3]));  /* 00862317 MOV dword ptr [ESI + 0xb20],EBX */
    s3_instruction(c, 0x0086231du, 2u, 0x6ebull, 0x0ull);
    goto L_00862325;  /* 0086231d JMP 0x862325 */
L_0086231f: ;
    s3_instruction(c, 0x0086231fu, 6u, 0xb189e89ull, 0x0ull);
    wr32((c->r[6] + 0xb18u), (uint32_t)(c->r[3]));  /* 0086231f MOV dword ptr [ESI + 0xb18],EBX */
L_00862325: ;
    s3_instruction(c, 0x00862325u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00862325 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00862328u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00862328 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0086232bu, 5u, 0x5b58e8ull, 0x0ull);
    {   /* 0086232b CALL 0x867e88 */
        c->r[4] -= 4; wr32(c->r[4], 0x862330u);
        CALL_FN(00867e88);
    }
    s3_verify_return(c, 0x00862330u);
    s3_instruction(c, 0x00862330u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00862330 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862334u, 4u, 0xd07d83ull, 0x0ull);
    {   /* 00862334 CMP dword ptr [EBP + -0x30],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00862338u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008623bf); return; }  /* 00862338 JE 0x8623bf */
    s3_instruction(c, 0x0086233eu, 2u, 0x6aull, 0x0ull);
    {   /* 0086233e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862340u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00862340 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00862343u, 2u, 0x75ebull, 0x0ull);
    TAIL_FN(008623ba); return;  /* 00862343 JMP 0x8623ba */
}
void fn_008623d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008623d0u, 5u, 0xac7d78b8ull, 0x0ull);
    c->r[0] = 0xac7d78u;  /* 008623d0 MOV EAX,0xac7d78 */
    s3_instruction(c, 0x008623d5u, 5u, 0x1fe7bee8ull, 0x0ull);
    {   /* 008623d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8623dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008623dau);
    s3_instruction(c, 0x008623dau, 3u, 0x44ec83ull, 0x0ull);
    {   /* 008623da SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x008623ddu, 1u, 0x53ull, 0x0ull);
    {   /* 008623dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008623deu, 1u, 0x56ull, 0x0ull);
    {   /* 008623de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008623dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008623df MOV ESI,ECX */
    s3_instruction(c, 0x008623e1u, 6u, 0xadc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xadcu));  /* 008623e1 MOV EAX,dword ptr [ESI + 0xadc] */
    s3_instruction(c, 0x008623e7u, 4u, 0x2347883ull, 0x0ull);
    {   /* 008623e7 CMP dword ptr [EAX + 0x34],0x2 */
        uint32_t ad_ = (c->r[0] + 0x34u);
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
    s3_instruction(c, 0x008623ebu, 1u, 0x57ull, 0x0ull);
    {   /* 008623eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008623ecu, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086244b; }  /* 008623ec JNE 0x86244b */
    s3_instruction(c, 0x008623eeu, 4u, 0xf06583ull, 0x0ull);
    {   /* 008623ee AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008623f2u, 6u, 0xcc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcc0u);  /* 008623f2 LEA EDI,dword ptr [ESI + 0xcc0] */
    s3_instruction(c, 0x008623f8u, 5u, 0xf0bbull, 0x0ull);
    c->r[3] = 0xf0u;  /* 008623f8 MOV EBX,0xf0 */
L_008623fd: ;
    s3_instruction(c, 0x008623fdu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008623fd MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00862400u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00862400 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00862403u, 1u, 0x50ull, 0x0ull);
    {   /* 00862403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862404u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00862404 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00862406u, 2u, 0xc303ull, 0x0ull);
    {   /* 00862406 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00862408u, 1u, 0x50ull, 0x0ull);
    {   /* 00862408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862409u, 3u, 0xfc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffffcu));  /* 00862409 MOV EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0086240cu, 3u, 0x14c083ull, 0x0ull);
    {   /* 0086240c ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x0086240fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086240f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862410u, 3u, 0xf8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffff8u));  /* 00862410 MOV EAX,dword ptr [EDI + -0x8] */
    s3_instruction(c, 0x00862413u, 2u, 0xc303ull, 0x0ull);
    {   /* 00862413 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00862415u, 1u, 0x50ull, 0x0ull);
    {   /* 00862415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862416u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00862416 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00862419u, 1u, 0x50ull, 0x0ull);
    {   /* 00862419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086241au, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0086241a CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x862420u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00862420u);
    s3_instruction(c, 0x00862420u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00862420 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862423u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00862423 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00862426u, 3u, 0x875ffull, 0x0ull);
    {   /* 00862426 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862429u, 1u, 0x50ull, 0x0ull);
    {   /* 00862429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086242au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086242a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x862430u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00862430u);
    s3_instruction(c, 0x00862430u, 2u, 0xc085ull, 0x0ull);
    {   /* 00862430 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862432u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086245e; }  /* 00862432 JNE 0x86245e */
    s3_instruction(c, 0x00862434u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00862434 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00862437u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00862437 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0086243au, 4u, 0x14f07d83ull, 0x0ull);
    {   /* 0086243a CMP dword ptr [EBP + -0x10],0x14 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086243eu, 2u, 0xbd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008623fd; }  /* 0086243e JL 0x8623fd */
L_00862440: ;
    s3_instruction(c, 0x00862440u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 00862440 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x00862446u, 5u, 0x849d8e8ull, 0x0ull);
    {   /* 00862446 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x86244bu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0086244bu);
L_0086244b: ;
    s3_instruction(c, 0x0086244bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086244b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086244d: ;
    s3_instruction(c, 0x0086244du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086244d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00862450u, 1u, 0x5full, 0x0ull);
    {   /* 00862450 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00862451u, 1u, 0x5eull, 0x0ull);
    {   /* 00862451 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862452u, 1u, 0x5bull, 0x0ull);
    {   /* 00862452 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00862453u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00862453 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086245au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086245a LEAVE */
    s3_instruction(c, 0x0086245bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086245b RET 0x8 */
L_0086245e: ;
    s3_instruction(c, 0x0086245eu, 6u, 0x5b0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5b0u));  /* 0086245e MOV EDX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00862464u, 2u, 0xff33ull, 0x0ull);
    {   /* 00862464 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862466u, 2u, 0xd73bull, 0x0ull);
    {   /* 00862466 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862468u, 2u, 0xd67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00862440; }  /* 00862468 JL 0x862440 */
    s3_instruction(c, 0x0086246au, 6u, 0xe348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe34u));  /* 0086246a MOV ECX,dword ptr [ESI + 0xe34] */
    s3_instruction(c, 0x00862470u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00862470 CMP ECX,EDI */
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
    s3_instruction(c, 0x00862472u, 6u, 0xe34868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe34u);  /* 00862472 LEA EAX,dword ptr [ESI + 0xe34] */
    s3_instruction(c, 0x00862478u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086247e; }  /* 00862478 JNE 0x86247e */
    s3_instruction(c, 0x0086247au, 2u, 0xc933ull, 0x0ull);
    {   /* 0086247a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086247cu, 2u, 0x3ebull, 0x0ull);
    goto L_00862481;  /* 0086247c JMP 0x862481 */
L_0086247e: ;
    s3_instruction(c, 0x0086247eu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0086247e MOV ECX,dword ptr [ECX + -0x4] */
L_00862481: ;
    s3_instruction(c, 0x00862481u, 2u, 0xd13bull, 0x0ull);
    {   /* 00862481 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862483u, 2u, 0xbb73ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00862440; }  /* 00862483 JAE 0x862440 */
    s3_instruction(c, 0x00862485u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00862485 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00862487u, 3u, 0x900c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 00862487 MOV ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0086248au, 2u, 0xcf3bull, 0x0ull);
    {   /* 0086248a CMP ECX,EDI */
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
    s3_instruction(c, 0x0086248cu, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 0086248c LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0086248fu, 2u, 0xaf74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00862440; }  /* 0086248f JE 0x862440 */
    s3_instruction(c, 0x00862491u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00862491 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00862494u, 3u, 0xfc513bull, 0x0ull);
    {   /* 00862494 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862497u, 2u, 0xa773ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00862440; }  /* 00862497 JAE 0x862440 */
    s3_instruction(c, 0x00862499u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00862499 MOV EAX,ECX */
    s3_instruction(c, 0x0086249bu, 3u, 0xd0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 8u);  /* 0086249b LEA EAX,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x0086249eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0086249e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008624a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008624a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008624a3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008624a3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008624a6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008624b2; }  /* 008624a6 JE 0x8624b2 */
    s3_instruction(c, 0x008624a8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008624a8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008624abu, 1u, 0x50ull, 0x0ull);
    {   /* 008624ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624acu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008624ac CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8624b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008624b2u);
L_008624b2: ;
    s3_instruction(c, 0x008624b2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008624b2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008624b5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008624b5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008624b8u, 5u, 0xffc21a30e8ull, 0x0ull);
    {   /* 008624b8 CALL 0x483eed */
        c->r[4] -= 4; wr32(c->r[4], 0x8624bdu);
        recomp_call(c, 0x483eedu);
    }
    s3_verify_return(c, 0x008624bdu);
    s3_instruction(c, 0x008624bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008624bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008624c0u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 008624c0 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x008624c3u, 1u, 0x57ull, 0x0ull);
    {   /* 008624c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624c4u, 1u, 0x57ull, 0x0ull);
    {   /* 008624c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008624c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624c6u, 1u, 0x57ull, 0x0ull);
    {   /* 008624c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624c7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008624c7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008624cau, 1u, 0x51ull, 0x0ull);
    {   /* 008624ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008624cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624ccu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008624cc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008624ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008624ce MOV ECX,ESI */
    s3_instruction(c, 0x008624d0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008624d0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008624d4u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008624d4 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8624d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008624d7u);
    s3_instruction(c, 0x008624d7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008624d7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008624dau, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008624da LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008624deu, 1u, 0x50ull, 0x0ull);
    {   /* 008624de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008624df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008624e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008624e1 MOV ECX,ESI */
    s3_instruction(c, 0x008624e3u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008624e3 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8624e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008624e6u);
    s3_instruction(c, 0x008624e6u, 3u, 0x84503ull, 0x0ull);
    {   /* 008624e6 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x008624e9u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 008624e9 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008624efu, 1u, 0x50ull, 0x0ull);
    {   /* 008624ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008624f0u, 5u, 0x9362be8ull, 0x0ull);
    {   /* 008624f0 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x8624f5u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x008624f5u);
    s3_instruction(c, 0x008624f5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008624f5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008624f9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008624f9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008624fcu, 5u, 0xffc21a17e8ull, 0x0ull);
    {   /* 008624fc CALL 0x483f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x862501u);
        recomp_call(c, 0x483f18u);
    }
    s3_verify_return(c, 0x00862501u);
    s3_instruction(c, 0x00862501u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00862501 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862505u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00862505 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x00862508u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862513; }  /* 00862508 JE 0x862513 */
    s3_instruction(c, 0x0086250au, 1u, 0x57ull, 0x0ull);
    {   /* 0086250a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086250bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086250b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086250eu, 5u, 0x5c52e8ull, 0x0ull);
    {   /* 0086250e CALL 0x868165 */
        c->r[4] -= 4; wr32(c->r[4], 0x862513u);
        recomp_call(c, 0x868165u);
    }
    s3_verify_return(c, 0x00862513u);
L_00862513: ;
    s3_instruction(c, 0x00862513u, 2u, 0x16aull, 0x0ull);
    {   /* 00862513 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862515u, 1u, 0x58ull, 0x0ull);
    {   /* 00862515 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00862516u, 5u, 0xffffff32e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086244d;  /* 00862516 JMP 0x86244d */
}
void fn_0086251b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086251bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0086251b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086251fu, 5u, 0x17de45e8ull, 0x0ull);
    {   /* 0086251f CALL 0x9e0369 */
        c->r[4] -= 4; wr32(c->r[4], 0x862524u);
        recomp_call(c, 0x9e0369u);
    }
    s3_verify_return(c, 0x00862524u);
    s3_instruction(c, 0x00862524u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00862524 RET 0x4 */
}
void fn_00866ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00866ba0u, 5u, 0xac8610b8ull, 0x0ull);
    c->r[0] = 0xac8610u;  /* 00866ba0 MOV EAX,0xac8610 */
    s3_instruction(c, 0x00866ba5u, 5u, 0x1f9feee8ull, 0x0ull);
    {   /* 00866ba5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x866baau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00866baau);
    s3_instruction(c, 0x00866baau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00866baa SUB ESP,0x10 */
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
    s3_instruction(c, 0x00866badu, 1u, 0x53ull, 0x0ull);
    {   /* 00866bad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866baeu, 1u, 0x56ull, 0x0ull);
    {   /* 00866bae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866bafu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00866baf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00866bb2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00866bb2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866bb4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00866bb4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00866bb6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00866bb6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00866bb9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00866bbf; }  /* 00866bb9 JE 0x866bbf */
    s3_instruction(c, 0x00866bbbu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00866bbb MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00866bbdu, 2u, 0x2ebull, 0x0ull);
    goto L_00866bc1;  /* 00866bbd JMP 0x866bc1 */
L_00866bbf: ;
    s3_instruction(c, 0x00866bbfu, 2u, 0xf633ull, 0x0ull);
    {   /* 00866bbf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00866bc1: ;
    s3_instruction(c, 0x00866bc1u, 5u, 0xf8faae8ull, 0x0ull);
    {   /* 00866bc1 CALL 0x95fb70 */
        c->r[4] -= 4; wr32(c->r[4], 0x866bc6u);
        recomp_call(c, 0x95fb70u);
    }
    s3_verify_return(c, 0x00866bc6u);
    s3_instruction(c, 0x00866bc6u, 2u, 0xf03bull, 0x0ull);
    {   /* 00866bc6 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866bc8u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00866c0a; }  /* 00866bc8 JE 0x866c0a */
    s3_instruction(c, 0x00866bcau, 2u, 0xf33bull, 0x0ull);
    {   /* 00866bca CMP ESI,EBX */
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
    s3_instruction(c, 0x00866bccu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00866bd9; }  /* 00866bcc JE 0x866bd9 */
    s3_instruction(c, 0x00866bceu, 1u, 0x56ull, 0x0ull);
    {   /* 00866bce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866bcfu, 5u, 0xf9091e8ull, 0x0ull);
    {   /* 00866bcf CALL 0x95fc65 */
        c->r[4] -= 4; wr32(c->r[4], 0x866bd4u);
        recomp_call(c, 0x95fc65u);
    }
    s3_verify_return(c, 0x00866bd4u);
    s3_instruction(c, 0x00866bd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00866bd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00866bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00866bd7u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00866c0a; }  /* 00866bd7 JE 0x866c0a */
L_00866bd9: ;
    s3_instruction(c, 0x00866bd9u, 2u, 0x396aull, 0x0ull);
    {   /* 00866bd9 PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866bdbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00866bdb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00866bdeu, 5u, 0xffe85debe8ull, 0x0ull);
    {   /* 00866bde CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x866be3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00866be3u);
    s3_instruction(c, 0x00866be3u, 1u, 0x56ull, 0x0ull);
    {   /* 00866be3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866be4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00866be4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00866be7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00866be7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00866bebu, 5u, 0xffb9f9b6e8ull, 0x0ull);
    {   /* 00866beb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x866bf0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00866bf0u);
    s3_instruction(c, 0x00866bf0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00866bf0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00866bf6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00866bf6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00866bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00866bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866bfau, 5u, 0xffc2f77ce8ull, 0x0ull);
    {   /* 00866bfa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x866bffu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00866bffu);
    s3_instruction(c, 0x00866bffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00866bff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00866c02u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00866c02 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00866c05u, 5u, 0xffbc20e7e8ull, 0x0ull);
    {   /* 00866c05 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x866c0au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00866c0au);
L_00866c0a: ;
    s3_instruction(c, 0x00866c0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00866c0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866c0eu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00866c0e CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00866c11u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00866c1c; }  /* 00866c11 JE 0x866c1c */
    s3_instruction(c, 0x00866c13u, 1u, 0x53ull, 0x0ull);
    {   /* 00866c13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866c14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00866c14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00866c17u, 5u, 0xffe1f3c6e8ull, 0x0ull);
    {   /* 00866c17 CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x866c1cu);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00866c1cu);
L_00866c1c: ;
    s3_instruction(c, 0x00866c1cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00866c1c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00866c1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00866c1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00866c20u, 1u, 0x5bull, 0x0ull);
    {   /* 00866c20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00866c21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00866c21 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00866c28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00866c28 LEAVE */
    s3_instruction(c, 0x00866c29u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00866c29 RET 0x8 */
}
void fn_00867b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867b61u, 1u, 0x55ull, 0x0ull);
    {   /* 00867b61 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b62u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00867b62 MOV EBP,ESP */
    s3_instruction(c, 0x00867b64u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00867b64 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00867b67u, 1u, 0x53ull, 0x0ull);
    {   /* 00867b67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b68u, 1u, 0x56ull, 0x0ull);
    {   /* 00867b68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b69u, 1u, 0x57ull, 0x0ull);
    {   /* 00867b69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b6au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00867b6a MOV EDI,ECX */
    s3_instruction(c, 0x00867b6cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00867b6c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b6eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00867b6e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00867b71u, 6u, 0xb34b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xb34u);  /* 00867b71 LEA ESI,dword ptr [EDI + 0xb34] */
L_00867b77: ;
    s3_instruction(c, 0x00867b77u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00867b77 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00867b7au, 3u, 0x19c083ull, 0x0ull);
    {   /* 00867b7a ADD EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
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
    s3_instruction(c, 0x00867b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00867b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b7eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00867b7e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00867b80u, 3u, 0x28c083ull, 0x0ull);
    {   /* 00867b80 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x00867b83u, 1u, 0x50ull, 0x0ull);
    {   /* 00867b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b84u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00867b84 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00867b87u, 3u, 0x19c083ull, 0x0ull);
    {   /* 00867b87 ADD EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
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
    s3_instruction(c, 0x00867b8au, 1u, 0x50ull, 0x0ull);
    {   /* 00867b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b8bu, 3u, 0xf8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffff8u));  /* 00867b8b MOV EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00867b8eu, 3u, 0x28c083ull, 0x0ull);
    {   /* 00867b8e ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x00867b91u, 1u, 0x50ull, 0x0ull);
    {   /* 00867b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b92u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00867b92 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00867b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00867b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b96u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00867b96 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x867b9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00867b9cu);
    s3_instruction(c, 0x00867b9cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00867b9c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b9fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00867b9f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00867ba2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00867ba2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00867ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ba6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00867ba6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x867bacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00867bacu);
    s3_instruction(c, 0x00867bacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00867bac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867baeu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00867bc7; }  /* 00867bae JNE 0x867bc7 */
    s3_instruction(c, 0x00867bb0u, 1u, 0x43ull, 0x0ull);
    {   /* 00867bb0 INC EBX */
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
    s3_instruction(c, 0x00867bb1u, 3u, 0x10c683ull, 0x0ull);
    {   /* 00867bb1 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00867bb4u, 3u, 0x19fb83ull, 0x0ull);
    {   /* 00867bb4 CMP EBX,0x19 */
        uint32_t a_ = c->r[3], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867bb7u, 2u, 0xbe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00867b77; }  /* 00867bb7 JL 0x867b77 */
    s3_instruction(c, 0x00867bb9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00867bb9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00867bbcu, 4u, 0x46083ull, 0x0ull);
    {   /* 00867bbc AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867bc0: ;
    s3_instruction(c, 0x00867bc0u, 1u, 0x5full, 0x0ull);
    {   /* 00867bc0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00867bc1u, 1u, 0x5eull, 0x0ull);
    {   /* 00867bc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867bc2u, 1u, 0x5bull, 0x0ull);
    {   /* 00867bc2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00867bc3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00867bc3 LEAVE */
    s3_instruction(c, 0x00867bc4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00867bc4 RET 0xc */
L_00867bc7: ;
    s3_instruction(c, 0x00867bc7u, 6u, 0xad8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xad8u));  /* 00867bc7 MOV EAX,dword ptr [EDI + 0xad8] */
    s3_instruction(c, 0x00867bcdu, 1u, 0x53ull, 0x0ull);
    {   /* 00867bcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867bceu, 6u, 0x5b0b7ffull, 0x0ull);
    {   /* 00867bce PUSH dword ptr [EDI + 0x5b0] */
        uint32_t v_ = rd32((c->r[7] + 0x5b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867bd4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00867bd4 MOV ECX,EDI */
    s3_instruction(c, 0x00867bd6u, 3u, 0x3470ffull, 0x0ull);
    {   /* 00867bd6 PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867bd9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00867bd9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867bdcu, 5u, 0xfffffe7ae8ull, 0x0ull);
    {   /* 00867bdc CALL 0x867a5b */
        c->r[4] -= 4; wr32(c->r[4], 0x867be1u);
        recomp_call(c, 0x867a5bu);
    }
    s3_verify_return(c, 0x00867be1u);
    s3_instruction(c, 0x00867be1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00867be1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00867be4u, 2u, 0xdaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00867bc0;  /* 00867be4 JMP 0x867bc0 */
}
void fn_00867e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867e6bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00867e6b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00867e6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00867e6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867e70u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e87; }  /* 00867e70 JE 0x867e87 */
    s3_instruction(c, 0x00867e72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00867e72 MOV ECX,EAX */
    s3_instruction(c, 0x00867e74u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00867e74 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00867e77u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00867e77 NEG ECX */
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
    s3_instruction(c, 0x00867e79u, 2u, 0xc91bull, 0x0ull);
    {   /* 00867e79 SBB ECX,ECX */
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
    s3_instruction(c, 0x00867e7bu, 2u, 0xc823ull, 0x0ull);
    {   /* 00867e7b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867e7du, 3u, 0x4c183ull, 0x0ull);
    {   /* 00867e7d ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00867e80u, 1u, 0x51ull, 0x0ull);
    {   /* 00867e80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e81u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00867e81 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x867e87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00867e87u);
L_00867e87: ;
    s3_instruction(c, 0x00867e87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867e87 RET */
}
void fn_00867e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867e88u, 1u, 0x56ull, 0x0ull);
    {   /* 00867e88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867e89 MOV ESI,ECX */
    s3_instruction(c, 0x00867e8bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867e8b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00867e8fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e9c; }  /* 00867e8f JE 0x867e9c */
    s3_instruction(c, 0x00867e91u, 2u, 0x6aull, 0x0ull);
    {   /* 00867e91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e93u, 5u, 0x27de8ull, 0x0ull);
    {   /* 00867e93 CALL 0x868115 */
        c->r[4] -= 4; wr32(c->r[4], 0x867e98u);
        CALL_FN(00868115);
    }
    s3_verify_return(c, 0x00867e98u);
    s3_instruction(c, 0x00867e98u, 4u, 0x46683ull, 0x0ull);
    {   /* 00867e98 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867e9c: ;
    s3_instruction(c, 0x00867e9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00867e9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867e9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867e9d RET */
}
void fn_00868115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868115u, 1u, 0x56ull, 0x0ull);
    {   /* 00868115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868116u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00868116 MOV ESI,ECX */
    s3_instruction(c, 0x00868118u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00868118 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0086811bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086811b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086811du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00868124; }  /* 0086811d JE 0x868124 */
    s3_instruction(c, 0x0086811fu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0086811f ADD EAX,0x8 */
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
    s3_instruction(c, 0x00868122u, 2u, 0x2ebull, 0x0ull);
    goto L_00868126;  /* 00868122 JMP 0x868126 */
L_00868124: ;
    s3_instruction(c, 0x00868124u, 2u, 0xc033ull, 0x0ull);
    {   /* 00868124 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00868126: ;
    s3_instruction(c, 0x00868126u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00868126 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00868129u, 1u, 0x50ull, 0x0ull);
    {   /* 00868129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086812au, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0086812a CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x868130u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00868130u);
    s3_instruction(c, 0x00868130u, 2u, 0xc085ull, 0x0ull);
    {   /* 00868130 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868132u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00868161; }  /* 00868132 JNE 0x868161 */
    s3_instruction(c, 0x00868134u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00868134 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00868137u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00868137 MOV ECX,EAX */
    s3_instruction(c, 0x00868139u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00868139 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0086813cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0086813c NEG ECX */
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
    s3_instruction(c, 0x0086813eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0086813e SBB ECX,ECX */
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
    s3_instruction(c, 0x00868140u, 2u, 0xc823ull, 0x0ull);
    {   /* 00868140 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868142u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00868142 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00868145u, 1u, 0x51ull, 0x0ull);
    {   /* 00868145 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868146u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00868146 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x86814cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086814cu);
    s3_instruction(c, 0x0086814cu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0086814c MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0086814fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0086814f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868151u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00868158; }  /* 00868151 JE 0x868158 */
    s3_instruction(c, 0x00868153u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00868153 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00868156u, 2u, 0x2ebull, 0x0ull);
    goto L_0086815a;  /* 00868156 JMP 0x86815a */
L_00868158: ;
    s3_instruction(c, 0x00868158u, 2u, 0xc033ull, 0x0ull);
    {   /* 00868158 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086815a: ;
    s3_instruction(c, 0x0086815au, 1u, 0x50ull, 0x0ull);
    {   /* 0086815a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086815bu, 5u, 0xffb9abcee8ull, 0x0ull);
    {   /* 0086815b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x868160u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00868160u);
    s3_instruction(c, 0x00868160u, 1u, 0x59ull, 0x0ull);
    {   /* 00868160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00868161: ;
    s3_instruction(c, 0x00868161u, 1u, 0x5eull, 0x0ull);
    {   /* 00868161 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868162u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00868162 RET 0x4 */
}
void fn_0086d318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d318u, 1u, 0x53ull, 0x0ull);
    {   /* 0086d318 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d319u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d319 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d31au, 1u, 0x57ull, 0x0ull);
    {   /* 0086d31a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d31bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0086d31b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d31du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086d31d MOV ESI,ECX */
    s3_instruction(c, 0x0086d31fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086d31f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d321: ;
    s3_instruction(c, 0x0086d321u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0086d321 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0086d324u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d324 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d326u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d355; }  /* 0086d326 JE 0x86d355 */
    s3_instruction(c, 0x0086d328u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0086d328 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d32bu, 2u, 0x2873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086d355; }  /* 0086d32b JAE 0x86d355 */
    s3_instruction(c, 0x0086d32du, 4u, 0x142474ffull, 0x0ull);
    {   /* 0086d32d PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d331u, 4u, 0x1403448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x14u);  /* 0086d331 LEA EAX,dword ptr [EBX + EAX*0x1 + 0x14] */
    s3_instruction(c, 0x0086d335u, 4u, 0x142474ffull, 0x0ull);
    {   /* 0086d335 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d339u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d33au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086d33a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x86d340u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d340u);
    s3_instruction(c, 0x0086d340u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d340 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d342u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d34a; }  /* 0086d342 JNE 0x86d34a */
    s3_instruction(c, 0x0086d344u, 1u, 0x47ull, 0x0ull);
    {   /* 0086d344 INC EDI */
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
    s3_instruction(c, 0x0086d345u, 3u, 0x28c383ull, 0x0ull);
    {   /* 0086d345 ADD EBX,0x28 */
        uint32_t a_ = c->r[3], b_ = 0x28u;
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
    s3_instruction(c, 0x0086d348u, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086d321;  /* 0086d348 JMP 0x86d321 */
L_0086d34a: ;
    s3_instruction(c, 0x0086d34au, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0086d34a MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0086d34du, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0086d34d LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0086d350u, 3u, 0xc1048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u));  /* 0086d350 MOV EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0086d353u, 2u, 0x2ebull, 0x0ull);
    goto L_0086d357;  /* 0086d353 JMP 0x86d357 */
L_0086d355: ;
    s3_instruction(c, 0x0086d355u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086d355 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d357: ;
    s3_instruction(c, 0x0086d357u, 1u, 0x5full, 0x0ull);
    {   /* 0086d357 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086d358u, 1u, 0x5eull, 0x0ull);
    {   /* 0086d358 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086d359u, 1u, 0x5bull, 0x0ull);
    {   /* 0086d359 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086d35au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086d35a RET 0x8 */
}
void fn_0086d35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d35du, 1u, 0x55ull, 0x0ull);
    {   /* 0086d35d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d35eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0086d35e MOV EBP,ESP */
    s3_instruction(c, 0x0086d360u, 1u, 0x51ull, 0x0ull);
    {   /* 0086d360 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d361u, 1u, 0x53ull, 0x0ull);
    {   /* 0086d361 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d362u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d362 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d363u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086d363 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d365u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d365 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d366u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086d366 MOV ESI,ECX */
    s3_instruction(c, 0x0086d368u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086d368 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086d36bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0086d36b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d36d: ;
    s3_instruction(c, 0x0086d36du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0086d36d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0086d370u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d370 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d372u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d3ae; }  /* 0086d372 JE 0x86d3ae */
    s3_instruction(c, 0x0086d374u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0086d374 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d377u, 2u, 0x3573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086d3ae; }  /* 0086d377 JAE 0x86d3ae */
    s3_instruction(c, 0x0086d379u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0086d379 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d37cu, 4u, 0x1403448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x14u);  /* 0086d37c LEA EAX,dword ptr [EBX + EAX*0x1 + 0x14] */
    s3_instruction(c, 0x0086d380u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0086d380 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d383u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d384u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086d384 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x86d38au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d38au);
    s3_instruction(c, 0x0086d38au, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d38a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d38cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d394; }  /* 0086d38c JNE 0x86d394 */
    s3_instruction(c, 0x0086d38eu, 1u, 0x47ull, 0x0ull);
    {   /* 0086d38e INC EDI */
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
    s3_instruction(c, 0x0086d38fu, 3u, 0x28c383ull, 0x0ull);
    {   /* 0086d38f ADD EBX,0x28 */
        uint32_t a_ = c->r[3], b_ = 0x28u;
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
    s3_instruction(c, 0x0086d392u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086d36d;  /* 0086d392 JMP 0x86d36d */
L_0086d394: ;
    s3_instruction(c, 0x0086d394u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0086d394 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0086d397u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086d397 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d39au, 3u, 0x2683ull, 0x0ull);
    {   /* 0086d39a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d39du, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0086d39d LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0086d3a0u, 4u, 0x10c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0x10u);  /* 0086d3a0 LEA EAX,dword ptr [ECX + EAX*0x8 + 0x10] */
    s3_instruction(c, 0x0086d3a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d3a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d3a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086d3a5 MOV ECX,ESI */
    s3_instruction(c, 0x0086d3a7u, 5u, 0xffbaae1de8ull, 0x0ull);
    {   /* 0086d3a7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d3acu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086d3acu);
    s3_instruction(c, 0x0086d3acu, 2u, 0x14ebull, 0x0ull);
    goto L_0086d3c2;  /* 0086d3ac JMP 0x86d3c2 */
L_0086d3ae: ;
    s3_instruction(c, 0x0086d3aeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086d3ae MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d3b1u, 3u, 0x2683ull, 0x0ull);
    {   /* 0086d3b1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d3b4u, 2u, 0xff6aull, 0x0ull);
    {   /* 0086d3b4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d3b6u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0086d3b6 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d3bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086d3bb MOV ECX,ESI */
    s3_instruction(c, 0x0086d3bdu, 5u, 0xffba7255e8ull, 0x0ull);
    {   /* 0086d3bd CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d3c2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0086d3c2u);
L_0086d3c2: ;
    s3_instruction(c, 0x0086d3c2u, 1u, 0x5full, 0x0ull);
    {   /* 0086d3c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086d3c3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086d3c3 MOV EAX,ESI */
    s3_instruction(c, 0x0086d3c5u, 1u, 0x5eull, 0x0ull);
    {   /* 0086d3c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086d3c6u, 1u, 0x5bull, 0x0ull);
    {   /* 0086d3c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086d3c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086d3c7 LEAVE */
    s3_instruction(c, 0x0086d3c8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0086d3c8 RET 0xc */
}
void fn_0086fe6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fe6fu, 1u, 0x55ull, 0x0ull);
    {   /* 0086fe6f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe70u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0086fe70 MOV EBP,ESP */
    s3_instruction(c, 0x0086fe72u, 1u, 0x51ull, 0x0ull);
    {   /* 0086fe72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe73u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0086fe73 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x0086fe7au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0086fe7a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0086fe7du, 1u, 0x53ull, 0x0ull);
    {   /* 0086fe7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe7eu, 1u, 0x56ull, 0x0ull);
    {   /* 0086fe7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086fe7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe80u, 3u, 0xfa788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffau);  /* 0086fe80 LEA EDI,dword ptr [EAX + -0x6] */
    s3_instruction(c, 0x0086fe83u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0086fe83 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0086fe86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086fe86 MOV ESI,ECX */
    s3_instruction(c, 0x0086fe88u, 3u, 0x80588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffff80u);  /* 0086fe88 LEA EBX,dword ptr [EAX + -0x80] */
    s3_instruction(c, 0x0086fe8bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fe9a; }  /* 0086fe8b JE 0x86fe9a */
    s3_instruction(c, 0x0086fe8du, 7u, 0x203087d81ull, 0x0ull);
    {   /* 0086fe8d CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fe94u, 6u, 0xce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0086ff68; }  /* 0086fe94 JNE 0x86ff68 */
L_0086fe9a: ;
    s3_instruction(c, 0x0086fe9au, 1u, 0x53ull, 0x0ull);
    {   /* 0086fe9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe9bu, 1u, 0x57ull, 0x0ull);
    {   /* 0086fe9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fe9cu, 6u, 0x5c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5c8u);  /* 0086fe9c LEA EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0086fea2u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fea3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086fea3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x86fea9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086fea9u);
    s3_instruction(c, 0x0086fea9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086fea9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086feabu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086feea; }  /* 0086feab JE 0x86feea */
    s3_instruction(c, 0x0086feadu, 2u, 0xc933ull, 0x0ull);
    {   /* 0086fead XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086feafu, 6u, 0x5d88e39ull, 0x0ull);
    {   /* 0086feaf CMP dword ptr [ESI + 0x5d8],ECX */
        uint32_t ad_ = (c->r[6] + 0x5d8u);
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
    s3_instruction(c, 0x0086feb5u, 6u, 0x5d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d8u);  /* 0086feb5 LEA EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0086febbu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0086febb SETE CL */
    s3_instruction(c, 0x0086febeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0086febe MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0086fec0u, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 0086fec0 LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x0086fec6u, 10u, 0x1f4000000b6086c7ull, 0x0ull);
    wr32((c->r[6] + 0xb60u), (uint32_t)(0x1f40u));  /* 0086fec6 MOV dword ptr [ESI + 0xb60],0x1f40 */
    s3_instruction(c, 0x0086fed0u, 5u, 0x76f4ee8ull, 0x0ull);
    {   /* 0086fed0 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fed5u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0086fed5u);
    s3_instruction(c, 0x0086fed5u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 0086fed5 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0086fed8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fed8 MOV ECX,ESI */
    s3_instruction(c, 0x0086fedau, 5u, 0x6b6e8ull, 0x0ull);
    {   /* 0086feda CALL 0x870595 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fedfu);
        recomp_call(c, 0x870595u);
    }
    s3_verify_return(c, 0x0086fedfu);
    s3_instruction(c, 0x0086fedfu, 2u, 0x6aull, 0x0ull);
    {   /* 0086fedf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fee1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fee1 MOV ECX,ESI */
    s3_instruction(c, 0x0086fee3u, 5u, 0x1705e1e8ull, 0x0ull);
    {   /* 0086fee3 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fee8u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0086fee8u);
    s3_instruction(c, 0x0086fee8u, 2u, 0x7eebull, 0x0ull);
    goto L_0086ff68;  /* 0086fee8 JMP 0x86ff68 */
L_0086feea: ;
    s3_instruction(c, 0x0086feeau, 6u, 0xb58868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb58u));  /* 0086feea MOV EAX,dword ptr [ESI + 0xb58] */
    s3_instruction(c, 0x0086fef0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0086fef0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0086fef3u, 6u, 0x5dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5dcu));  /* 0086fef3 MOV EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0086fef9u, 7u, 0x604868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x604u));  /* 0086fef9 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x604] */
    s3_instruction(c, 0x0086ff00u, 1u, 0x53ull, 0x0ull);
    {   /* 0086ff00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff01u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff02u, 5u, 0xffffd411e8ull, 0x0ull);
    {   /* 0086ff02 CALL 0x86d318 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff07u);
        CALL_FN(0086d318);
    }
    s3_verify_return(c, 0x0086ff07u);
    s3_instruction(c, 0x0086ff07u, 6u, 0xb588689ull, 0x0ull);
    wr32((c->r[6] + 0xb58u), (uint32_t)(c->r[0]));  /* 0086ff07 MOV dword ptr [ESI + 0xb58],EAX */
    s3_instruction(c, 0x0086ff0du, 2u, 0xc085ull, 0x0ull);
    {   /* 0086ff0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ff0fu, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0086ff0f MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0086ff15u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0086ff15 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0086ff18u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086ff18 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086ff1au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086ff3e; }  /* 0086ff1a JE 0x86ff3e */
    s3_instruction(c, 0x0086ff1cu, 2u, 0x16aull, 0x0ull);
    {   /* 0086ff1c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff1eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0086ff1e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x86ff21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086ff21u);
    s3_instruction(c, 0x0086ff21u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 0086ff21 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ff28u, 10u, 0x1f4000000b6086c7ull, 0x0ull);
    wr32((c->r[6] + 0xb60u), (uint32_t)(0x1f40u));  /* 0086ff28 MOV dword ptr [ESI + 0xb60],0x1f40 */
    s3_instruction(c, 0x0086ff32u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086ff43; }  /* 0086ff32 JNE 0x86ff43 */
    s3_instruction(c, 0x0086ff34u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0086ff34 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0086ff37u, 5u, 0x797e8ull, 0x0ull);
    {   /* 0086ff37 CALL 0x8706d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff3cu);
        recomp_call(c, 0x8706d3u);
    }
    s3_verify_return(c, 0x0086ff3cu);
    s3_instruction(c, 0x0086ff3cu, 2u, 0x5ebull, 0x0ull);
    goto L_0086ff43;  /* 0086ff3c JMP 0x86ff43 */
L_0086ff3e: ;
    s3_instruction(c, 0x0086ff3eu, 2u, 0x6aull, 0x0ull);
    {   /* 0086ff3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff40u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0086ff40 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x86ff43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086ff43u);
L_0086ff43: ;
    s3_instruction(c, 0x0086ff43u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0086ff43 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0086ff46u, 6u, 0xb588639ull, 0x0ull);
    {   /* 0086ff46 CMP dword ptr [ESI + 0xb58],EAX */
        uint32_t ad_ = (c->r[6] + 0xb58u);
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
    s3_instruction(c, 0x0086ff4cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086ff58; }  /* 0086ff4c JE 0x86ff58 */
    s3_instruction(c, 0x0086ff4eu, 2u, 0x6aull, 0x0ull);
    {   /* 0086ff4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff50u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0086ff50 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0086ff53u, 5u, 0x170571e8ull, 0x0ull);
    {   /* 0086ff53 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff58u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0086ff58u);
L_0086ff58: ;
    s3_instruction(c, 0x0086ff58u, 1u, 0x53ull, 0x0ull);
    {   /* 0086ff58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff59u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff5au, 3u, 0x1475ffull, 0x0ull);
    {   /* 0086ff5a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff5du, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0086ff5d LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0086ff60u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0086ff60 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff63u, 5u, 0x479e8ull, 0x0ull);
    {   /* 0086ff63 CALL 0x8703e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff68u);
        CALL_FN(008703e1);
    }
    s3_verify_return(c, 0x0086ff68u);
L_0086ff68: ;
    s3_instruction(c, 0x0086ff68u, 1u, 0x5full, 0x0ull);
    {   /* 0086ff68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086ff69u, 1u, 0x5eull, 0x0ull);
    {   /* 0086ff69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086ff6au, 1u, 0x5bull, 0x0ull);
    {   /* 0086ff6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086ff6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086ff6b LEAVE */
    s3_instruction(c, 0x0086ff6cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0086ff6c RET 0x10 */
}
void fn_0086ff6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086ff6fu, 1u, 0x53ull, 0x0ull);
    {   /* 0086ff6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff70u, 1u, 0x56ull, 0x0ull);
    {   /* 0086ff70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff71u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 0086ff71 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0086ff75u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff76u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 0086ff76 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0086ff7au, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff7bu, 1u, 0x56ull, 0x0ull);
    {   /* 0086ff7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff7cu, 3u, 0xfc598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffcu);  /* 0086ff7c LEA EBX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0086ff7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff80u, 1u, 0x56ull, 0x0ull);
    {   /* 0086ff80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff81u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086ff81 MOV ECX,EBX */
    s3_instruction(c, 0x0086ff83u, 5u, 0x12ce8ull, 0x0ull);
    {   /* 0086ff83 CALL 0x8700b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff88u);
        CALL_FN(008700b4);
    }
    s3_verify_return(c, 0x0086ff88u);
    s3_instruction(c, 0x0086ff88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086ff88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ff8au, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086ffb2; }  /* 0086ff8a JNE 0x86ffb2 */
    s3_instruction(c, 0x0086ff8cu, 3u, 0x804f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffff80u);  /* 0086ff8c LEA ECX,dword ptr [EDI + -0x80] */
    s3_instruction(c, 0x0086ff8fu, 1u, 0x51ull, 0x0ull);
    {   /* 0086ff8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff90u, 3u, 0xfa468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffau);  /* 0086ff90 LEA EAX,dword ptr [ESI + -0x6] */
    s3_instruction(c, 0x0086ff93u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ff93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff94u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ff94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff95u, 1u, 0x56ull, 0x0ull);
    {   /* 0086ff95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ff96u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086ff96 MOV ECX,EBX */
    s3_instruction(c, 0x0086ff98u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 0086ff98 CALL 0x86ffbb */
        c->r[4] -= 4; wr32(c->r[4], 0x86ff9du);
        CALL_FN(0086ffbb);
    }
    s3_verify_return(c, 0x0086ff9du);
    s3_instruction(c, 0x0086ff9du, 2u, 0xc085ull, 0x0ull);
    {   /* 0086ff9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ff9fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086ffb2; }  /* 0086ff9f JNE 0x86ffb2 */
    s3_instruction(c, 0x0086ffa1u, 3u, 0x80478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffff80u);  /* 0086ffa1 LEA EAX,dword ptr [EDI + -0x80] */
    s3_instruction(c, 0x0086ffa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ffa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffa5u, 3u, 0xfa468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffau);  /* 0086ffa5 LEA EAX,dword ptr [ESI + -0x6] */
    s3_instruction(c, 0x0086ffa8u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ffa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffa9u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ffa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffaau, 1u, 0x56ull, 0x0ull);
    {   /* 0086ffaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffabu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086ffab MOV ECX,EBX */
    s3_instruction(c, 0x0086ffadu, 5u, 0x42fe8ull, 0x0ull);
    {   /* 0086ffad CALL 0x8703e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ffb2u);
        CALL_FN(008703e1);
    }
    s3_verify_return(c, 0x0086ffb2u);
L_0086ffb2: ;
    s3_instruction(c, 0x0086ffb2u, 2u, 0x16aull, 0x0ull);
    {   /* 0086ffb2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffb4u, 1u, 0x58ull, 0x0ull);
    {   /* 0086ffb4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0086ffb5u, 1u, 0x5full, 0x0ull);
    {   /* 0086ffb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086ffb6u, 1u, 0x5eull, 0x0ull);
    {   /* 0086ffb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086ffb7u, 1u, 0x5bull, 0x0ull);
    {   /* 0086ffb7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086ffb8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086ffb8 RET 0x8 */
}
void fn_0086ffbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086ffbbu, 5u, 0xac92a8b8ull, 0x0ull);
    c->r[0] = 0xac92a8u;  /* 0086ffbb MOV EAX,0xac92a8 */
    s3_instruction(c, 0x0086ffc0u, 5u, 0x1f0bd3e8ull, 0x0ull);
    {   /* 0086ffc0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ffc5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086ffc5u);
    s3_instruction(c, 0x0086ffc5u, 1u, 0x51ull, 0x0ull);
    {   /* 0086ffc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffc6u, 1u, 0x57ull, 0x0ull);
    {   /* 0086ffc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffc7u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0086ffc7 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffcau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086ffca MOV EDI,ECX */
    s3_instruction(c, 0x0086ffccu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0086ffcc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffcfu, 6u, 0x5cc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5ccu);  /* 0086ffcf LEA EAX,dword ptr [EDI + 0x5cc] */
    s3_instruction(c, 0x0086ffd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086ffd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffd6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086ffd6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x86ffdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086ffdcu);
    s3_instruction(c, 0x0086ffdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086ffdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ffdeu, 6u, 0xb4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00870098; }  /* 0086ffde JE 0x870098 */
    s3_instruction(c, 0x0086ffe4u, 1u, 0x53ull, 0x0ull);
    {   /* 0086ffe4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffe5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086ffe5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ffe7u, 1u, 0x56ull, 0x0ull);
    {   /* 0086ffe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffe8u, 3u, 0x145d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[3]));  /* 0086ffe8 MOV dword ptr [EBP + 0x14],EBX */
    s3_instruction(c, 0x0086ffebu, 6u, 0x5dc9f39ull, 0x0ull);
    {   /* 0086ffeb CMP dword ptr [EDI + 0x5dc],EBX */
        uint32_t ad_ = (c->r[7] + 0x5dcu);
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
    s3_instruction(c, 0x0086fff1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086fff1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086fff4u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870024; }  /* 0086fff4 JE 0x870024 */
    s3_instruction(c, 0x0086fff6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0086fff6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086fff9u, 5u, 0x105168ull, 0x0ull);
    {   /* 0086fff9 PUSH 0x1051 */
        uint32_t v_ = 0x1051u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fffeu, 1u, 0x50ull, 0x0ull);
    {   /* 0086fffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ffffu, 5u, 0xfff2e801e8ull, 0x0ull);
    {   /* 0086ffff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870004u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870004u);
    s3_instruction(c, 0x00870004u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870004 MOV ECX,EAX */
    s3_instruction(c, 0x00870006u, 5u, 0xffb9644ae8ull, 0x0ull);
    {   /* 00870006 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87000bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087000bu);
    s3_instruction(c, 0x0087000bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0087000b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087000du, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0087000d LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870010u, 1u, 0x50ull, 0x0ull);
    {   /* 00870010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870011u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870011 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870015u, 5u, 0xffbd5b31e8ull, 0x0ull);
    {   /* 00870015 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x87001au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0087001au);
    s3_instruction(c, 0x0087001au, 1u, 0x59ull, 0x0ull);
    {   /* 0087001a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087001bu, 1u, 0x59ull, 0x0ull);
    {   /* 0087001b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087001cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0087001c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0087001fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087001f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00870022u, 2u, 0x2cebull, 0x0ull);
    goto L_00870050;  /* 00870022 JMP 0x870050 */
L_00870024: ;
    s3_instruction(c, 0x00870024u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00870024 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00870027u, 5u, 0x105068ull, 0x0ull);
    {   /* 00870027 PUSH 0x1050 */
        uint32_t v_ = 0x1050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087002cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087002c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087002du, 5u, 0xfff2e7d3e8ull, 0x0ull);
    {   /* 0087002d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870032u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870032u);
    s3_instruction(c, 0x00870032u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870032 MOV ECX,EAX */
    s3_instruction(c, 0x00870034u, 5u, 0xffb9641ce8ull, 0x0ull);
    {   /* 00870034 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870039u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870039u);
    s3_instruction(c, 0x00870039u, 2u, 0x30ffull, 0x0ull);
    {   /* 00870039 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087003bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0087003b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087003eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087003e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087003fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087003f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00870043u, 5u, 0xffbd5b03e8ull, 0x0ull);
    {   /* 00870043 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870048u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870048u);
    s3_instruction(c, 0x00870048u, 1u, 0x59ull, 0x0ull);
    {   /* 00870048 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870049u, 1u, 0x59ull, 0x0ull);
    {   /* 00870049 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087004au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0087004a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0087004du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087004d LEA ECX,dword ptr [EBP + -0x10] */
L_00870050: ;
    s3_instruction(c, 0x00870050u, 5u, 0xffb9628ae8ull, 0x0ull);
    {   /* 00870050 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870055u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870055u);
    s3_instruction(c, 0x00870055u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00870055 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870058u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00870058 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0087005bu, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0087005b LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0087005eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087005e MOV ECX,ESI */
    s3_instruction(c, 0x00870060u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00870060 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x870063u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870063u);
    s3_instruction(c, 0x00870063u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00870063 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00870066u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870066 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087006au, 1u, 0x50ull, 0x0ull);
    {   /* 0087006a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087006bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087006b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087006du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087006d MOV ECX,ESI */
    s3_instruction(c, 0x0087006fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0087006f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x870072u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870072u);
    s3_instruction(c, 0x00870072u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00870072 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870075u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870075 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00870079u, 1u, 0x50ull, 0x0ull);
    {   /* 00870079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087007au, 6u, 0x6488f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x648u);  /* 0087007a LEA ECX,dword ptr [EDI + 0x648] */
    s3_instruction(c, 0x00870080u, 5u, 0x76df8e8ull, 0x0ull);
    {   /* 00870080 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x870085u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00870085u);
    s3_instruction(c, 0x00870085u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00870085 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870089u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00870089 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087008cu, 5u, 0xffb9624ee8ull, 0x0ull);
    {   /* 0087008c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870091u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870091u);
    s3_instruction(c, 0x00870091u, 2u, 0x16aull, 0x0ull);
    {   /* 00870091 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870093u, 1u, 0x58ull, 0x0ull);
    {   /* 00870093 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00870094u, 1u, 0x5eull, 0x0ull);
    {   /* 00870094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870095u, 1u, 0x5bull, 0x0ull);
    {   /* 00870095 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870096u, 2u, 0xdebull, 0x0ull);
    goto L_008700a5;  /* 00870096 JMP 0x8700a5 */
L_00870098: ;
    s3_instruction(c, 0x00870098u, 6u, 0x6488f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x648u);  /* 00870098 LEA ECX,dword ptr [EDI + 0x648] */
    s3_instruction(c, 0x0087009eu, 5u, 0x76d80e8ull, 0x0ull);
    {   /* 0087009e CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8700a3u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008700a3u);
    s3_instruction(c, 0x008700a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008700a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008700a5: ;
    s3_instruction(c, 0x008700a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008700a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008700a8u, 1u, 0x5full, 0x0ull);
    {   /* 008700a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008700a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008700a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008700b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008700b0 LEAVE */
    s3_instruction(c, 0x008700b1u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008700b1 RET 0x10 */
}
