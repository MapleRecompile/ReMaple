#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0072cb21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cb21u, 5u, 0xbedd2cb8ull, 0x0ull);
    c->r[0] = 0xbedd2cu;  /* 0072cb21 MOV EAX,0xbedd2c */
    s3_instruction(c, 0x0072cb26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072cb26 RET */
}
void fn_0072cb27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cb27u, 5u, 0xbedd2cb8ull, 0x0ull);
    c->r[0] = 0xbedd2cu;  /* 0072cb27 MOV EAX,0xbedd2c */
    s3_instruction(c, 0x0072cb2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cb2c MOV ECX,EAX */
    s3_instruction(c, 0x0072cb2eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0072cb2e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cb30u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cb3e; }  /* 0072cb30 JE 0x72cb3e */
L_0072cb32: ;
    s3_instruction(c, 0x0072cb32u, 4u, 0x424443bull, 0x0ull);
    {   /* 0072cb32 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0072cb36u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cb43; }  /* 0072cb36 JE 0x72cb43 */
    s3_instruction(c, 0x0072cb38u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072cb38 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072cb3au, 2u, 0xc085ull, 0x0ull);
    {   /* 0072cb3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cb3cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0072cb32; }  /* 0072cb3c JNE 0x72cb32 */
L_0072cb3e: ;
    s3_instruction(c, 0x0072cb3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0072cb3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072cb40: ;
    s3_instruction(c, 0x0072cb40u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072cb40 RET 0x4 */
L_0072cb43: ;
    s3_instruction(c, 0x0072cb43u, 2u, 0x16aull, 0x0ull);
    {   /* 0072cb43 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cb45u, 1u, 0x58ull, 0x0ull);
    {   /* 0072cb45 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0072cb46u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0072cb40;  /* 0072cb46 JMP 0x72cb40 */
}
void fn_0072ce91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ce91u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 0072ce91 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ce96u, 1u, 0x56ull, 0x0ull);
    {   /* 0072ce96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce97u, 1u, 0x57ull, 0x0ull);
    {   /* 0072ce97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072ce98 MOV ESI,ECX */
    s3_instruction(c, 0x0072ce9au, 6u, 0x1b4850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072ce9a JNE 0x72d054 */
    s3_instruction(c, 0x0072cea0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0072cea0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0072cea4u, 3u, 0x9e883ull, 0x0ull);
    {   /* 0072cea4 SUB EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x0072cea7u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d04c); return; }  /* 0072cea7 JE 0x72d04c */
    s3_instruction(c, 0x0072ceadu, 2u, 0x46aull, 0x0ull);
    {   /* 0072cead PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ceafu, 1u, 0x59ull, 0x0ull);
    {   /* 0072ceaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072ceb0u, 2u, 0xc12bull, 0x0ull);
    {   /* 0072ceb0 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0072ceb2u, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d02a); return; }  /* 0072ceb2 JE 0x72d02a */
    s3_instruction(c, 0x0072ceb8u, 3u, 0xee883ull, 0x0ull);
    {   /* 0072ceb8 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x0072cebbu, 6u, 0x118840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072cfd9); return; }  /* 0072cebb JE 0x72cfd9 */
    s3_instruction(c, 0x0072cec1u, 3u, 0xae883ull, 0x0ull);
    {   /* 0072cec1 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x0072cec4u, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072cf84); return; }  /* 0072cec4 JE 0x72cf84 */
    s3_instruction(c, 0x0072cecau, 1u, 0x48ull, 0x0ull);
    {   /* 0072ceca DEC EAX */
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
    s3_instruction(c, 0x0072cecbu, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072cf5b); return; }  /* 0072cecb JE 0x72cf5b */
    s3_instruction(c, 0x0072ced1u, 1u, 0x48ull, 0x0ull);
    {   /* 0072ced1 DEC EAX */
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
    s3_instruction(c, 0x0072ced2u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cf23; }  /* 0072ced2 JE 0x72cf23 */
    s3_instruction(c, 0x0072ced4u, 1u, 0x48ull, 0x0ull);
    {   /* 0072ced4 DEC EAX */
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
    s3_instruction(c, 0x0072ced5u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072cef9; }  /* 0072ced5 JE 0x72cef9 */
    s3_instruction(c, 0x0072ced7u, 7u, 0x98be83ull, 0x0ull);
    {   /* 0072ced7 CMP dword ptr [ESI + 0x98],0x0 */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x0072cedeu, 6u, 0x170850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cede JNE 0x72d054 */
    s3_instruction(c, 0x0072cee4u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0072cee4 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cee8u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072cee8 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072ceebu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0072ceeb PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ceefu, 5u, 0x1061e8ull, 0x0ull);
    {   /* 0072ceef CALL 0x72df55 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cef4u);
        CALL_FN(0072df55);
    }
    s3_verify_return(c, 0x0072cef4u);
    s3_instruction(c, 0x0072cef4u, 5u, 0x15be9ull, 0x0ull);
    TAIL_FN(0072d054); return;  /* 0072cef4 JMP 0x72d054 */
L_0072cef9: ;
    s3_instruction(c, 0x0072cef9u, 7u, 0x98be83ull, 0x0ull);
    {   /* 0072cef9 CMP dword ptr [ESI + 0x98],0x0 */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x0072cf00u, 6u, 0x14e850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cf00 JNE 0x72d054 */
    s3_instruction(c, 0x0072cf06u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0072cf06 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0072cf0cu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0072cf0c CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0072cf0fu, 6u, 0x13f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(0072d054); return; }  /* 0072cf0f JLE 0x72d054 */
    s3_instruction(c, 0x0072cf15u, 2u, 0xc13bull, 0x0ull);
    {   /* 0072cf15 CMP EAX,ECX */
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
    s3_instruction(c, 0x0072cf17u, 6u, 0x1378d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0072d054); return; }  /* 0072cf17 JGE 0x72d054 */
    s3_instruction(c, 0x0072cf1du, 1u, 0x51ull, 0x0ull);
    {   /* 0072cf1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cf1eu, 5u, 0x8ce9ull, 0x0ull);
    TAIL_FN(0072cfaf); return;  /* 0072cf1e JMP 0x72cfaf */
L_0072cf23: ;
    s3_instruction(c, 0x0072cf23u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0072cf23 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0072cf29u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0072cf29 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0072cf2cu, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cf2c JE 0x72d054 */
    s3_instruction(c, 0x0072cf32u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072cf32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cf34u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072cf52); return; }  /* 0072cf34 JNE 0x72cf52 */
    s3_instruction(c, 0x0072cf36u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0072cf36 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0072cf3cu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0072cf3c CMP EAX,0x3 */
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
    s3_instruction(c, 0x0072cf3fu, 6u, 0x10f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cf3f JE 0x72d054 */
    s3_instruction(c, 0x0072cf45u, 3u, 0x7f883ull, 0x0ull);
    {   /* 0072cf45 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cf48u, 6u, 0x106840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cf48 JE 0x72d054 */
    s3_instruction(c, 0x0072cf4eu, 2u, 0x16aull, 0x0ull);
    {   /* 0072cf4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0072cf50); return;
}
static void body_0072cf50(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72cfafu: goto L_0072cfaf;
    default: break;
    }
    s3_instruction(c, 0x0072cf50u, 2u, 0x5debull, 0x0ull);
    goto L_0072cfaf;  /* 0072cf50 JMP 0x72cfaf */
L_0072cfaf: ;
    s3_instruction(c, 0x0072cfafu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072cfaf LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072cfb2u, 5u, 0xe5ce8ull, 0x0ull);
    {   /* 0072cfb2 CALL 0x72de13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cfb7u);
        CALL_FN(0072de13);
    }
    s3_verify_return(c, 0x0072cfb7u);
    s3_instruction(c, 0x0072cfb7u, 5u, 0x98e9ull, 0x0ull);
    TAIL_FN2(0072d054); return;  /* 0072cfb7 JMP 0x72d054 */
}
void fn_0072cf50(X86 *RECOMP_CTX c) { body_0072cf50(c, 0u); }
void fn_0072cfaf(X86 *RECOMP_CTX c) { body_0072cf50(c, 0x72cfafu); }
void fn_0072cf52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cf52u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0072cf52 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0072cf55u, 2u, 0x7975ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072cfd0); return; }  /* 0072cf55 JNE 0x72cfd0 */
    s3_instruction(c, 0x0072cf57u, 2u, 0x276aull, 0x0ull);
    {   /* 0072cf57 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cf59u, 2u, 0x68ebull, 0x0ull);
    TAIL_FN(0072cfc3); return;  /* 0072cf59 JMP 0x72cfc3 */
}
void fn_0072cf5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cf5bu, 7u, 0x98be83ull, 0x0ull);
    {   /* 0072cf5b CMP dword ptr [ESI + 0x98],0x0 */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x0072cf62u, 6u, 0xec850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072cf62 JNE 0x72d054 */
    s3_instruction(c, 0x0072cf68u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0072cf68 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0072cf6eu, 3u, 0x3f883ull, 0x0ull);
    {   /* 0072cf6e CMP EAX,0x3 */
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
    s3_instruction(c, 0x0072cf71u, 6u, 0xdd8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(0072d054); return; }  /* 0072cf71 JLE 0x72d054 */
    s3_instruction(c, 0x0072cf77u, 3u, 0x8f883ull, 0x0ull);
    {   /* 0072cf77 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cf7au, 6u, 0xd48d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0072d054); return; }  /* 0072cf7a JGE 0x72d054 */
    s3_instruction(c, 0x0072cf80u, 2u, 0xfc6aull, 0x0ull);
    {   /* 0072cf80 PUSH -0x4 */
        uint32_t v_ = 0xfffffffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cf82u, 2u, 0x2bebull, 0x0ull);
    TAIL_FN(0072cfaf); return;  /* 0072cf82 JMP 0x72cfaf */
}
static void body_0072cf84(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72cfc3u: goto L_0072cfc3;
    case 0x72cfd0u: goto L_0072cfd0;
    default: break;
    }
    s3_instruction(c, 0x0072cf84u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0072cf84 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0072cf8au, 3u, 0xfff883ull, 0x0ull);
    {   /* 0072cf8a CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0072cf8du, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0072d054); return; }  /* 0072cf8d JE 0x72d054 */
    s3_instruction(c, 0x0072cf93u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072cf93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cf95u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072cfbc; }  /* 0072cf95 JNE 0x72cfbc */
    s3_instruction(c, 0x0072cf97u, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0072cf97 MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0072cf9du, 2u, 0xc085ull, 0x0ull);
    {   /* 0072cf9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cf9fu, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0072d054); return; }  /* 0072cf9f JE 0x72d054 */
    s3_instruction(c, 0x0072cfa5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0072cfa5 CMP EAX,ECX */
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
    s3_instruction(c, 0x0072cfa7u, 6u, 0xa7840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0072d054); return; }  /* 0072cfa7 JE 0x72d054 */
    s3_instruction(c, 0x0072cfadu, 2u, 0xff6aull, 0x0ull);
    {   /* 0072cfad PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0072cfaf); return;
L_0072cfbc: ;
    s3_instruction(c, 0x0072cfbcu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0072cfbc CMP EAX,0x1 */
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
    s3_instruction(c, 0x0072cfbfu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072cfd0; }  /* 0072cfbf JNE 0x72cfd0 */
    s3_instruction(c, 0x0072cfc1u, 2u, 0x256aull, 0x0ull);
    {   /* 0072cfc1 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0072cfc3: ;
    s3_instruction(c, 0x0072cfc3u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072cfc3 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072cfc6u, 5u, 0xeb0e8ull, 0x0ull);
    {   /* 0072cfc6 CALL 0x72de7b */
        c->r[4] -= 4; wr32(c->r[4], 0x72cfcbu);
        CALL_FN(0072de7b);
    }
    s3_verify_return(c, 0x0072cfcbu);
    s3_instruction(c, 0x0072cfcbu, 5u, 0x84e9ull, 0x0ull);
    TAIL_FN2(0072d054); return;  /* 0072cfcb JMP 0x72d054 */
L_0072cfd0: ;
    s3_instruction(c, 0x0072cfd0u, 7u, 0xff000000988e83ull, 0x0ull);
    {   /* 0072cfd0 OR dword ptr [ESI + 0x98],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cfd7u, 2u, 0x7bebull, 0x0ull);
    TAIL_FN2(0072d054); return;  /* 0072cfd7 JMP 0x72d054 */
}
void fn_0072cf84(X86 *RECOMP_CTX c) { body_0072cf84(c, 0u); }
void fn_0072cfc3(X86 *RECOMP_CTX c) { body_0072cf84(c, 0x72cfc3u); }
void fn_0072cfd0(X86 *RECOMP_CTX c) { body_0072cf84(c, 0x72cfd0u); }
static void body_0072cfd9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72d023u: goto L_0072d023;
    default: break;
    }
    s3_instruction(c, 0x0072cfd9u, 7u, 0xff00000098be83ull, 0x0ull);
    {   /* 0072cfd9 CMP dword ptr [ESI + 0x98],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x98u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cfe0u, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 0072cfe0 LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0072cfe6u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d003; }  /* 0072cfe6 JE 0x72d003 */
    s3_instruction(c, 0x0072cfe8u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072cfe8 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072cfebu, 5u, 0xeeee8ull, 0x0ull);
    {   /* 0072cfeb CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72cff0u);
        recomp_call(c, 0x72dedeu);
    }
    s3_verify_return(c, 0x0072cff0u);
    s3_instruction(c, 0x0072cff0u, 3u, 0xff0f83ull, 0x0ull);
    {   /* 0072cff0 OR dword ptr [EDI],0xffffffff */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cff3u, 7u, 0xa0a683ull, 0x0ull);
    {   /* 0072cff3 AND dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cffau, 7u, 0x9ca683ull, 0x0ull);
    {   /* 0072cffa AND dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d001u, 2u, 0x51ebull, 0x0ull);
    TAIL_FN2(0072d054); return;  /* 0072d001 JMP 0x72d054 */
L_0072d003: ;
    s3_instruction(c, 0x0072d003u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 0072d003 ADD ESI,-0x4 */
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
    s3_instruction(c, 0x0072d006u, 2u, 0x26aull, 0x0ull);
    {   /* 0072d006 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d008u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072d008 MOV ECX,ESI */
    s3_instruction(c, 0x0072d00au, 5u, 0x2b370ce8ull, 0x0ull);
    {   /* 0072d00a CALL 0x9e071b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d00fu);
        recomp_call(c, 0x9e071bu);
    }
    s3_verify_return(c, 0x0072d00fu);
    s3_instruction(c, 0x0072d00fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d00f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d011u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d01f; }  /* 0072d011 JE 0x72d01f */
    s3_instruction(c, 0x0072d013u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0072d013 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0072d016u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072d016 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072d018u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0072d018 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d01bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d01bu);
    s3_instruction(c, 0x0072d01bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d01b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d01du, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0072d054); return; }  /* 0072d01d JE 0x72d054 */
L_0072d01f: ;
    s3_instruction(c, 0x0072d01fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072d01f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072d021u, 2u, 0x26aull, 0x0ull);
    {   /* 0072d021 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0072d023: ;
    s3_instruction(c, 0x0072d023u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072d023 MOV ECX,ESI */
    s3_instruction(c, 0x0072d025u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0072d025 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d028u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d028u);
    s3_instruction(c, 0x0072d028u, 2u, 0x2aebull, 0x0ull);
    TAIL_FN2(0072d054); return;  /* 0072d028 JMP 0x72d054 */
}
void fn_0072cfd9(X86 *RECOMP_CTX c) { body_0072cfd9(c, 0u); }
void fn_0072d023(X86 *RECOMP_CTX c) { body_0072cfd9(c, 0x72d023u); }
void fn_0072d02a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d02au, 3u, 0xfcc683ull, 0x0ull);
    {   /* 0072d02a ADD ESI,-0x4 */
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
    s3_instruction(c, 0x0072d02du, 2u, 0x16aull, 0x0ull);
    {   /* 0072d02d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d02fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072d02f MOV ECX,ESI */
    s3_instruction(c, 0x0072d031u, 5u, 0x2b36e5e8ull, 0x0ull);
    {   /* 0072d031 CALL 0x9e071b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d036u);
        recomp_call(c, 0x9e071bu);
    }
    s3_verify_return(c, 0x0072d036u);
    s3_instruction(c, 0x0072d036u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d036 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d038u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d046; }  /* 0072d038 JE 0x72d046 */
    s3_instruction(c, 0x0072d03au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0072d03a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0072d03du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072d03d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072d03fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0072d03f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d042u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d042u);
    s3_instruction(c, 0x0072d042u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072d042 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d044u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072d054); return; }  /* 0072d044 JE 0x72d054 */
L_0072d046: ;
    s3_instruction(c, 0x0072d046u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072d046 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072d048u, 2u, 0x16aull, 0x0ull);
    {   /* 0072d048 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d04au, 2u, 0xd7ebull, 0x0ull);
    TAIL_FN(0072d023); return;  /* 0072d04a JMP 0x72d023 */
}
void fn_0072d04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d04cu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0072d04c LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0072d04fu, 5u, 0xd5fe8ull, 0x0ull);
    {   /* 0072d04f CALL 0x72ddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d054u);
        CALL_FN(0072ddb3);
    }
    s3_verify_return(c, 0x0072d054u);
    TAIL_FN(0072d054); return;
}
void fn_0072d054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d054u, 1u, 0x5full, 0x0ull);
    {   /* 0072d054 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072d055u, 1u, 0x5eull, 0x0ull);
    {   /* 0072d055 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072d056u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0072d056 RET 0x8 */
}
void fn_0072ddb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ddb3u, 1u, 0x56ull, 0x0ull);
    {   /* 0072ddb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ddb4u, 1u, 0x57ull, 0x0ull);
    {   /* 0072ddb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ddb5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072ddb5 MOV ESI,ECX */
    s3_instruction(c, 0x0072ddb7u, 5u, 0x122e8ull, 0x0ull);
    {   /* 0072ddb7 CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72ddbcu);
        recomp_call(c, 0x72dedeu);
    }
    s3_verify_return(c, 0x0072ddbcu);
    s3_instruction(c, 0x0072ddbcu, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0072ddbc MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0072ddc2u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0072ddc2 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0072ddc5u, 2u, 0x16aull, 0x0ull);
    {   /* 0072ddc5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ddc7u, 1u, 0x5full, 0x0ull);
    {   /* 0072ddc7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072ddc8u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ddf6; }  /* 0072ddc8 JE 0x72ddf6 */
    s3_instruction(c, 0x0072ddcau, 2u, 0xc73bull, 0x0ull);
    {   /* 0072ddca CMP EAX,EDI */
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
    s3_instruction(c, 0x0072ddccu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ddf6; }  /* 0072ddcc JE 0x72ddf6 */
    s3_instruction(c, 0x0072ddceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072ddce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ddd0u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dded; }  /* 0072ddd0 JNE 0x72dded */
    s3_instruction(c, 0x0072ddd2u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0072ddd2 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0072ddd8u, 1u, 0x57ull, 0x0ull);
    {   /* 0072ddd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ddd9u, 5u, 0xffd93061e8ull, 0x0ull);
    {   /* 0072ddd9 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72dddeu);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072dddeu);
    s3_instruction(c, 0x0072dddeu, 7u, 0xa4a683ull, 0x0ull);
    {   /* 0072ddde AND dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dde5u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0072dde5 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0072ddebu, 2u, 0x23ebull, 0x0ull);
    goto L_0072de10;  /* 0072ddeb JMP 0x72de10 */
L_0072dded: ;
    s3_instruction(c, 0x0072ddedu, 7u, 0xff0000009c8e83ull, 0x0ull);
    {   /* 0072dded OR dword ptr [ESI + 0x9c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ddf4u, 2u, 0x1aebull, 0x0ull);
    goto L_0072de10;  /* 0072ddf4 JMP 0x72de10 */
L_0072ddf6: ;
    s3_instruction(c, 0x0072ddf6u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 0072ddf6 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0072ddfcu, 1u, 0x57ull, 0x0ull);
    {   /* 0072ddfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ddfdu, 5u, 0xffd9303de8ull, 0x0ull);
    {   /* 0072ddfd CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72de02u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072de02u);
    s3_instruction(c, 0x0072de02u, 7u, 0x9ca683ull, 0x0ull);
    {   /* 0072de02 AND dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de09u, 7u, 0xa0a683ull, 0x0ull);
    {   /* 0072de09 AND dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072de10: ;
    s3_instruction(c, 0x0072de10u, 1u, 0x5full, 0x0ull);
    {   /* 0072de10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072de11u, 1u, 0x5eull, 0x0ull);
    {   /* 0072de11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072de12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072de12 RET */
}
void fn_0072de13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072de13u, 1u, 0x56ull, 0x0ull);
    {   /* 0072de13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de14u, 1u, 0x57ull, 0x0ull);
    {   /* 0072de14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072de15 MOV ESI,ECX */
    s3_instruction(c, 0x0072de17u, 5u, 0xc2e8ull, 0x0ull);
    {   /* 0072de17 CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72de1cu);
        recomp_call(c, 0x72dedeu);
    }
    s3_verify_return(c, 0x0072de1cu);
    s3_instruction(c, 0x0072de1cu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0072de1c MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0072de22u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072de22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de24u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0072de2b; }  /* 0072de24 JL 0x72de2b */
    s3_instruction(c, 0x0072de26u, 3u, 0x7f883ull, 0x0ull);
    {   /* 0072de26 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de29u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0072de32; }  /* 0072de29 JLE 0x72de32 */
L_0072de2b: ;
    s3_instruction(c, 0x0072de2bu, 7u, 0xa0a683ull, 0x0ull);
    {   /* 0072de2b AND dword ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072de32: ;
    s3_instruction(c, 0x0072de32u, 7u, 0x9cbe83ull, 0x0ull);
    {   /* 0072de32 CMP dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
    s3_instruction(c, 0x0072de39u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072de76; }  /* 0072de39 JNE 0x72de76 */
    s3_instruction(c, 0x0072de3bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0072de3b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0072de3fu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0072de3f CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0072de42u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072de53; }  /* 0072de42 JE 0x72de53 */
    s3_instruction(c, 0x0072de44u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0072de44 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0072de47u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072de53; }  /* 0072de47 JE 0x72de53 */
    s3_instruction(c, 0x0072de49u, 3u, 0xfcf883ull, 0x0ull);
    {   /* 0072de49 CMP EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de4cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072de53; }  /* 0072de4c JE 0x72de53 */
    s3_instruction(c, 0x0072de4eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0072de4e CMP EAX,0x4 */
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
    s3_instruction(c, 0x0072de51u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072de76; }  /* 0072de51 JNE 0x72de76 */
L_0072de53: ;
    s3_instruction(c, 0x0072de53u, 6u, 0xa08603ull, 0x0ull);
    {   /* 0072de53 ADD EAX,dword ptr [ESI + 0xa0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xa0u));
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
    s3_instruction(c, 0x0072de59u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0072de59 MOV EDI,EAX */
    s3_instruction(c, 0x0072de5bu, 2u, 0x1978ull, 0x0ull);
    if (c->eflags_sf) { goto L_0072de76; }  /* 0072de5b JS 0x72de76 */
    s3_instruction(c, 0x0072de5du, 3u, 0x7ff83ull, 0x0ull);
    {   /* 0072de5d CMP EDI,0x7 */
        uint32_t a_ = c->r[7], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de60u, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0072de76; }  /* 0072de60 JG 0x72de76 */
    s3_instruction(c, 0x0072de62u, 7u, 0xacfe8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[7] * 8u + 0xacu));  /* 0072de62 MOV ECX,dword ptr [ESI + EDI*0x8 + 0xac] */
    s3_instruction(c, 0x0072de69u, 2u, 0x16aull, 0x0ull);
    {   /* 0072de69 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de6bu, 5u, 0xffd92fcfe8ull, 0x0ull);
    {   /* 0072de6b CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72de70u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072de70u);
    s3_instruction(c, 0x0072de70u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 0072de70 MOV dword ptr [ESI + 0xa0],EDI */
L_0072de76: ;
    s3_instruction(c, 0x0072de76u, 1u, 0x5full, 0x0ull);
    {   /* 0072de76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072de77u, 1u, 0x5eull, 0x0ull);
    {   /* 0072de77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072de78u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072de78 RET 0x4 */
}
void fn_0072de7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072de7bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072de7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de7cu, 1u, 0x57ull, 0x0ull);
    {   /* 0072de7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072de7d MOV ESI,ECX */
    s3_instruction(c, 0x0072de7fu, 5u, 0x5ae8ull, 0x0ull);
    {   /* 0072de7f CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72de84u);
        recomp_call(c, 0x72dedeu);
    }
    s3_verify_return(c, 0x0072de84u);
    s3_instruction(c, 0x0072de84u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0072de84 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0072de8au, 2u, 0xc085ull, 0x0ull);
    {   /* 0072de8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072de8cu, 2u, 0x16aull, 0x0ull);
    {   /* 0072de8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072de8eu, 1u, 0x5full, 0x0ull);
    {   /* 0072de8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072de8fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072de9c; }  /* 0072de8f JE 0x72de9c */
    s3_instruction(c, 0x0072de91u, 2u, 0xc73bull, 0x0ull);
    {   /* 0072de91 CMP EAX,EDI */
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
    s3_instruction(c, 0x0072de93u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072de9c; }  /* 0072de93 JE 0x72de9c */
    s3_instruction(c, 0x0072de95u, 7u, 0xa4a683ull, 0x0ull);
    {   /* 0072de95 AND dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072de9c: ;
    s3_instruction(c, 0x0072de9cu, 6u, 0x9cbe39ull, 0x0ull);
    {   /* 0072de9c CMP dword ptr [ESI + 0x9c],EDI */
        uint32_t ad_ = (c->r[6] + 0x9cu);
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
    s3_instruction(c, 0x0072dea2u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072ded9; }  /* 0072dea2 JNE 0x72ded9 */
    s3_instruction(c, 0x0072dea4u, 5u, 0x270c247c83ull, 0x0ull);
    {   /* 0072dea4 CMP dword ptr [ESP + 0xc],0x27 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dea9u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072debf; }  /* 0072dea9 JNE 0x72debf */
    s3_instruction(c, 0x0072deabu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0072deab MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0072deb1u, 1u, 0x57ull, 0x0ull);
    {   /* 0072deb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072deb2u, 5u, 0xffd92f88e8ull, 0x0ull);
    {   /* 0072deb2 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72deb7u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072deb7u);
    s3_instruction(c, 0x0072deb7u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0072deb7 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0072debdu, 2u, 0x1aebull, 0x0ull);
    goto L_0072ded9;  /* 0072debd JMP 0x72ded9 */
L_0072debf: ;
    s3_instruction(c, 0x0072debfu, 5u, 0x250c247c83ull, 0x0ull);
    {   /* 0072debf CMP dword ptr [ESP + 0xc],0x25 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dec4u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072ded9; }  /* 0072dec4 JNE 0x72ded9 */
    s3_instruction(c, 0x0072dec6u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0072dec6 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0072deccu, 1u, 0x57ull, 0x0ull);
    {   /* 0072decc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072decdu, 5u, 0xffd92f6de8ull, 0x0ull);
    {   /* 0072decd CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72ded2u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072ded2u);
    s3_instruction(c, 0x0072ded2u, 7u, 0xa4a683ull, 0x0ull);
    {   /* 0072ded2 AND dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072ded9: ;
    s3_instruction(c, 0x0072ded9u, 1u, 0x5full, 0x0ull);
    {   /* 0072ded9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072dedau, 1u, 0x5eull, 0x0ull);
    {   /* 0072deda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072dedbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072dedb RET 0x4 */
}
void fn_0072df55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072df55u, 1u, 0x55ull, 0x0ull);
    {   /* 0072df55 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df56u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0072df56 MOV EBP,ESP */
    s3_instruction(c, 0x0072df58u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0072df58 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072df5bu, 3u, 0x60f883ull, 0x0ull);
    {   /* 0072df5b CMP EAX,0x60 */
        uint32_t a_ = c->r[0], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df5eu, 1u, 0x56ull, 0x0ull);
    {   /* 0072df5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df5fu, 1u, 0x57ull, 0x0ull);
    {   /* 0072df5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df60u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0072df60 MOV EDI,ECX */
    s3_instruction(c, 0x0072df62u, 2u, 0x1172ull, 0x0ull);
    if (c->eflags_cf) { goto L_0072df75; }  /* 0072df62 JB 0x72df75 */
    s3_instruction(c, 0x0072df64u, 3u, 0x69f883ull, 0x0ull);
    {   /* 0072df64 CMP EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df67u, 2u, 0xc77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0072df75; }  /* 0072df67 JA 0x72df75 */
    s3_instruction(c, 0x0072df69u, 3u, 0xa1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffa1u);  /* 0072df69 LEA ESI,dword ptr [EAX + -0x5f] */
    s3_instruction(c, 0x0072df6cu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0072df6c CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df6fu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072df89; }  /* 0072df6f JNE 0x72df89 */
    s3_instruction(c, 0x0072df71u, 2u, 0xb6aull, 0x0ull);
    {   /* 0072df71 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df73u, 2u, 0x13ebull, 0x0ull);
    goto L_0072df88;  /* 0072df73 JMP 0x72df88 */
L_0072df75: ;
    s3_instruction(c, 0x0072df75u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0072df75 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0072df78u, 3u, 0x10eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x10u);  /* 0072df78 SHR ESI,0x10 */
    s3_instruction(c, 0x0072df7bu, 6u, 0xffe681ull, 0x0ull);
    {   /* 0072df7b AND ESI,0xff */
        uint32_t r_ = (c->r[6] & 0xffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df81u, 3u, 0x36fe83ull, 0x0ull);
    {   /* 0072df81 CMP ESI,0x36 */
        uint32_t a_ = c->r[6], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df84u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072df89; }  /* 0072df84 JNE 0x72df89 */
    s3_instruction(c, 0x0072df86u, 2u, 0x2a6aull, 0x0ull);
    {   /* 0072df86 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0072df88: ;
    s3_instruction(c, 0x0072df88u, 1u, 0x5eull, 0x0ull);
    {   /* 0072df88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0072df89: ;
    s3_instruction(c, 0x0072df89u, 1u, 0x56ull, 0x0ull);
    {   /* 0072df89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df8au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072df8a MOV ECX,EDI */
    s3_instruction(c, 0x0072df8cu, 5u, 0x62e8ull, 0x0ull);
    {   /* 0072df8c CALL 0x72dff3 */
        c->r[4] -= 4; wr32(c->r[4], 0x72df91u);
        CALL_FN(0072dff3);
    }
    s3_verify_return(c, 0x0072df91u);
    s3_instruction(c, 0x0072df91u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072df91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df93u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dfa6; }  /* 0072df93 JNE 0x72dfa6 */
    s3_instruction(c, 0x0072df95u, 1u, 0x50ull, 0x0ull);
    {   /* 0072df95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df96u, 1u, 0x50ull, 0x0ull);
    {   /* 0072df96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df97u, 1u, 0x50ull, 0x0ull);
    {   /* 0072df97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df98u, 1u, 0x50ull, 0x0ull);
    {   /* 0072df98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df99u, 1u, 0x51ull, 0x0ull);
    {   /* 0072df99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df9au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072df9a MOV EAX,ESP */
    s3_instruction(c, 0x0072df9cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0072df9c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0072df9fu, 5u, 0x155068ull, 0x0ull);
    {   /* 0072df9f PUSH 0x1550 */
        uint32_t v_ = 0x1550u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfa4u, 2u, 0x1debull, 0x0ull);
    goto L_0072dfc3;  /* 0072dfa4 JMP 0x72dfc3 */
L_0072dfa6: ;
    s3_instruction(c, 0x0072dfa6u, 1u, 0x56ull, 0x0ull);
    {   /* 0072dfa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfa7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072dfa7 MOV ECX,EDI */
    s3_instruction(c, 0x0072dfa9u, 5u, 0x235e8ull, 0x0ull);
    {   /* 0072dfa9 CALL 0x72e1e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dfaeu);
        CALL_FN(0072e1e3);
    }
    s3_verify_return(c, 0x0072dfaeu);
    s3_instruction(c, 0x0072dfaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072dfae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dfb0u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dfda; }  /* 0072dfb0 JE 0x72dfda */
    s3_instruction(c, 0x0072dfb2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072dfb2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dfb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dfb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dfb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dfb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dfb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfb8u, 1u, 0x51ull, 0x0ull);
    {   /* 0072dfb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfb9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072dfb9 MOV EAX,ESP */
    s3_instruction(c, 0x0072dfbbu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0072dfbb MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0072dfbeu, 5u, 0x155168ull, 0x0ull);
    {   /* 0072dfbe PUSH 0x1551 */
        uint32_t v_ = 0x1551u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0072dfc3: ;
    s3_instruction(c, 0x0072dfc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dfc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfc4u, 5u, 0x7083ce8ull, 0x0ull);
    {   /* 0072dfc4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dfc9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072dfc9u);
    s3_instruction(c, 0x0072dfc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072dfc9 MOV ECX,EAX */
    s3_instruction(c, 0x0072dfcbu, 5u, 0xffcd8485e8ull, 0x0ull);
    {   /* 0072dfcb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dfd0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0072dfd0u);
    s3_instruction(c, 0x0072dfd0u, 5u, 0x264a08e8ull, 0x0ull);
    {   /* 0072dfd0 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x72dfd5u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0072dfd5u);
    s3_instruction(c, 0x0072dfd5u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0072dfd5 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0072dfd8u, 2u, 0x13ebull, 0x0ull);
    goto L_0072dfed;  /* 0072dfd8 JMP 0x72dfed */
L_0072dfda: ;
    s3_instruction(c, 0x0072dfdau, 6u, 0xa0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa0u));  /* 0072dfda MOV EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x0072dfe0u, 2u, 0x6aull, 0x0ull);
    {   /* 0072dfe0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dfe2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072dfe2 MOV ECX,EDI */
    s3_instruction(c, 0x0072dfe4u, 4u, 0x7c877489ull, 0x0ull);
    wr32((c->r[7] + c->r[0] * 4u + 0x7cu), (uint32_t)(c->r[6]));  /* 0072dfe4 MOV dword ptr [EDI + EAX*0x4 + 0x7c],ESI */
    s3_instruction(c, 0x0072dfe8u, 5u, 0x2b24dce8ull, 0x0ull);
    {   /* 0072dfe8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dfedu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0072dfedu);
L_0072dfed: ;
    s3_instruction(c, 0x0072dfedu, 1u, 0x5full, 0x0ull);
    {   /* 0072dfed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072dfeeu, 1u, 0x5eull, 0x0ull);
    {   /* 0072dfee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072dfefu, 1u, 0x5dull, 0x0ull);
    {   /* 0072dfef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0072dff0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0072dff0 RET 0x8 */
}
void fn_0072dff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072dff3u, 5u, 0xab0e0cb8ull, 0x0ull);
    c->r[0] = 0xab0e0cu;  /* 0072dff3 MOV EAX,0xab0e0c */
    s3_instruction(c, 0x0072dff8u, 5u, 0x332b9be8ull, 0x0ull);
    {   /* 0072dff8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dffdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072dffdu);
    s3_instruction(c, 0x0072dffdu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0072dffd SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0072e000u, 1u, 0x53ull, 0x0ull);
    {   /* 0072e000 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e001u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e001 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e002u, 1u, 0x57ull, 0x0ull);
    {   /* 0072e002 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e003u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0072e003 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0072e008u, 1u, 0x57ull, 0x0ull);
    {   /* 0072e008 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e009u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0072e009 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072e00cu, 5u, 0xffcd4f74e8ull, 0x0ull);
    {   /* 0072e00c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e011u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072e011u);
    s3_instruction(c, 0x0072e011u, 2u, 0xf633ull, 0x0ull);
    {   /* 0072e011 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e013u, 1u, 0x57ull, 0x0ull);
    {   /* 0072e013 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e014u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072e014 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072e017u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0072e017 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0072e01au, 5u, 0xffcd4f66e8ull, 0x0ull);
    {   /* 0072e01a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e01fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072e01fu);
    s3_instruction(c, 0x0072e01fu, 1u, 0x56ull, 0x0ull);
    {   /* 0072e01f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e020u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e021u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0072e021 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072e024u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e025u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0072e025 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072e028u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e029u, 1u, 0x51ull, 0x0ull);
    {   /* 0072e029 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e02au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072e02a MOV EAX,ESP */
    s3_instruction(c, 0x0072e02cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0072e02c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0072e02fu, 5u, 0x97568ull, 0x0ull);
    {   /* 0072e02f PUSH 0x975 */
        uint32_t v_ = 0x975u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e034u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e035u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072e035 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072e039u, 5u, 0x707c7e8ull, 0x0ull);
    {   /* 0072e039 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e03eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072e03eu);
    s3_instruction(c, 0x0072e03eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e03e MOV ECX,EAX */
    s3_instruction(c, 0x0072e040u, 5u, 0xffcd824de8ull, 0x0ull);
    {   /* 0072e040 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e045u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072e045u);
    s3_instruction(c, 0x0072e045u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072e045 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072e048u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e049u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072e049 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072e04du, 5u, 0xffcd8420e8ull, 0x0ull);
    {   /* 0072e04d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e052u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0072e052u);
    s3_instruction(c, 0x0072e052u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e052 MOV ECX,EAX */
    s3_instruction(c, 0x0072e054u, 5u, 0xffcd4627e8ull, 0x0ull);
    {   /* 0072e054 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e059u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0072e059u);
    s3_instruction(c, 0x0072e059u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e059 MOV ECX,EAX */
    s3_instruction(c, 0x0072e05bu, 5u, 0xffcd5a33e8ull, 0x0ull);
    {   /* 0072e05b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e060u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0072e060u);
    s3_instruction(c, 0x0072e060u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e060 MOV ECX,EAX */
    s3_instruction(c, 0x0072e062u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072e062 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072e066u, 5u, 0xffcd5247e8ull, 0x0ull);
    {   /* 0072e066 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e06bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072e06bu);
    s3_instruction(c, 0x0072e06bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e06b CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e06du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0072e06d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0072e070u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0072e070 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0072e073u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e092; }  /* 0072e073 JE 0x72e092 */
    s3_instruction(c, 0x0072e075u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072e075 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072e078u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e079u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0072e079 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072e07cu, 5u, 0xffcd722ce8ull, 0x0ull);
    {   /* 0072e07c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72e081u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072e081u);
    s3_instruction(c, 0x0072e081u, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e081 CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e083u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072e092; }  /* 0072e083 JGE 0x72e092 */
    s3_instruction(c, 0x0072e085u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0072e085 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0072e08au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e092; }  /* 0072e08a JE 0x72e092 */
    s3_instruction(c, 0x0072e08cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e08c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e08du, 5u, 0x331d52e8ull, 0x0ull);
    {   /* 0072e08d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e092u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072e092u);
L_0072e092: ;
    s3_instruction(c, 0x0072e092u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072e092 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072e095u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e096u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0072e096 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0072e09au, 5u, 0xffcd487ee8ull, 0x0ull);
    {   /* 0072e09a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72e09fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072e09fu);
    s3_instruction(c, 0x0072e09fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e09f CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e0a1u, 1u, 0x59ull, 0x0ull);
    {   /* 0072e0a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e0a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072e0aa; }  /* 0072e0a2 JGE 0x72e0aa */
    s3_instruction(c, 0x0072e0a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0a5u, 5u, 0x331d3ae8ull, 0x0ull);
    {   /* 0072e0a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072e0aau);
L_0072e0aa: ;
    s3_instruction(c, 0x0072e0aau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0072e0aa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072e0adu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0aeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072e0ae MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072e0b2u, 5u, 0xffcd4866e8ull, 0x0ull);
    {   /* 0072e0b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072e0b7u);
    s3_instruction(c, 0x0072e0b7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e0b7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e0b9u, 1u, 0x59ull, 0x0ull);
    {   /* 0072e0b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e0bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072e0c2; }  /* 0072e0ba JGE 0x72e0c2 */
    s3_instruction(c, 0x0072e0bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0bdu, 5u, 0x331d22e8ull, 0x0ull);
    {   /* 0072e0bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072e0c2u);
L_0072e0c2: ;
    s3_instruction(c, 0x0072e0c2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0072e0c2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072e0c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0c6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0072e0c6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0072e0cau, 5u, 0xffcd484ee8ull, 0x0ull);
    {   /* 0072e0ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072e0cfu);
    s3_instruction(c, 0x0072e0cfu, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e0cf CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e0d1u, 1u, 0x59ull, 0x0ull);
    {   /* 0072e0d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e0d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072e0da; }  /* 0072e0d2 JGE 0x72e0da */
    s3_instruction(c, 0x0072e0d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0d5u, 5u, 0x331d0ae8ull, 0x0ull);
    {   /* 0072e0d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072e0dau);
L_0072e0da: ;
    s3_instruction(c, 0x0072e0dau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0072e0da MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072e0ddu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0072e0dd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072e0e0u, 5u, 0x158b68ull, 0x0ull);
    {   /* 0072e0e0 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0e6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072e0e6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072e0eau, 5u, 0x70716e8ull, 0x0ull);
    {   /* 0072e0ea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0efu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072e0efu);
    s3_instruction(c, 0x0072e0efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e0ef MOV ECX,EAX */
    s3_instruction(c, 0x0072e0f1u, 5u, 0xffcd835fe8ull, 0x0ull);
    {   /* 0072e0f1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e0f6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0072e0f6u);
    s3_instruction(c, 0x0072e0f6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072e0f6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072e0f8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0072e0f8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e0fbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0072e0fb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0072e0ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e0ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e100u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0072e100 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072e103u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e104u, 5u, 0xffd17a42e8ull, 0x0ull);
    {   /* 0072e104 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72e109u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0072e109u);
    s3_instruction(c, 0x0072e109u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072e109 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072e10cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0072e10c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072e10fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072e10f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072e113u, 5u, 0xffcd81c7e8ull, 0x0ull);
    {   /* 0072e113 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72e118u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072e118u);
    s3_instruction(c, 0x0072e118u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e118 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e119u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e119 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e11au, 3u, 0xffcf83ull, 0x0ull);
    {   /* 0072e11a OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e11du, 1u, 0x57ull, 0x0ull);
    {   /* 0072e11d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e11eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072e11e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e121u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e121 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e122u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e123u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072e123 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72e129u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e129u);
    s3_instruction(c, 0x0072e129u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072e129 SHL EAX,0x1 */
    s3_instruction(c, 0x0072e12bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0072e12b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0072e12eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0072e12e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e131u, 5u, 0x33305ae8ull, 0x0ull);
    {   /* 0072e131 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e136u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072e136u);
    s3_instruction(c, 0x0072e136u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072e136 MOV EAX,ESP */
    s3_instruction(c, 0x0072e138u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e138 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e139u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e13au, 1u, 0x57ull, 0x0ull);
    {   /* 0072e13a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e13bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e13cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0072e13c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072e13fu, 5u, 0xffcfa0e2e8ull, 0x0ull);
    {   /* 0072e13f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e144u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0072e144u);
    s3_instruction(c, 0x0072e144u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e145u, 5u, 0xffd3ca68e8ull, 0x0ull);
    {   /* 0072e145 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e14au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0072e14au);
    s3_instruction(c, 0x0072e14au, 1u, 0x59ull, 0x0ull);
    {   /* 0072e14a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e14bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072e14b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e14cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072e14c MOV ECX,ESP */
    s3_instruction(c, 0x0072e14eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0072e14e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0072e151u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e152u, 5u, 0xffcd522be8ull, 0x0ull);
    {   /* 0072e152 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e157u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072e157u);
    s3_instruction(c, 0x0072e157u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0072e157 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0072e15au, 1u, 0x50ull, 0x0ull);
    {   /* 0072e15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e15bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0072e15b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072e15eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072e15e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072e162u, 5u, 0xffcd44d4e8ull, 0x0ull);
    {   /* 0072e162 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72e167u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072e167u);
    s3_instruction(c, 0x0072e167u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e167 MOV ECX,EAX */
    s3_instruction(c, 0x0072e169u, 5u, 0xffcd57c7e8ull, 0x0ull);
    {   /* 0072e169 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e16eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072e16eu);
    s3_instruction(c, 0x0072e16eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e16e MOV ECX,EAX */
    s3_instruction(c, 0x0072e170u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0072e170 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0072e174u, 5u, 0xffcd5139e8ull, 0x0ull);
    {   /* 0072e174 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e179u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072e179u);
    s3_instruction(c, 0x0072e179u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0072e179 MOV EBX,EAX */
    s3_instruction(c, 0x0072e17bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0072e17b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0072e17eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e17e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e17fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072e17f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072e183u, 5u, 0xffcd4795e8ull, 0x0ull);
    {   /* 0072e183 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72e188u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072e188u);
    s3_instruction(c, 0x0072e188u, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e188 CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e18au, 1u, 0x59ull, 0x0ull);
    {   /* 0072e18a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072e18bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072e193; }  /* 0072e18b JGE 0x72e193 */
    s3_instruction(c, 0x0072e18du, 1u, 0x50ull, 0x0ull);
    {   /* 0072e18d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e18eu, 5u, 0x331c51e8ull, 0x0ull);
    {   /* 0072e18e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e193u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072e193u);
L_0072e193: ;
    s3_instruction(c, 0x0072e193u, 2u, 0xde3bull, 0x0ull);
    {   /* 0072e193 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e195u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0072e195 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0072e199u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0072e199 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072e19cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e1b8; }  /* 0072e19c JE 0x72e1b8 */
    s3_instruction(c, 0x0072e19eu, 5u, 0xffcd813ce8ull, 0x0ull);
    {   /* 0072e19e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72e1a3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072e1a3u);
    s3_instruction(c, 0x0072e1a3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0072e1a3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072e1a6u, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e1a6 CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e1a8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0072e1a8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0072e1abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e1b3; }  /* 0072e1ab JE 0x72e1b3 */
    s3_instruction(c, 0x0072e1adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072e1ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072e1afu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e1b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0072e1b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72e1b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e1b3u);
L_0072e1b3: ;
    s3_instruction(c, 0x0072e1b3u, 2u, 0x16aull, 0x0ull);
    {   /* 0072e1b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e1b5u, 1u, 0x58ull, 0x0ull);
    {   /* 0072e1b5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0072e1b6u, 2u, 0x17ebull, 0x0ull);
    goto L_0072e1cf;  /* 0072e1b6 JMP 0x72e1cf */
L_0072e1b8: ;
    s3_instruction(c, 0x0072e1b8u, 5u, 0xffcd8122e8ull, 0x0ull);
    {   /* 0072e1b8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72e1bdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072e1bdu);
    s3_instruction(c, 0x0072e1bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0072e1bd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072e1c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 0072e1c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x0072e1c2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0072e1c2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0072e1c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e1cd; }  /* 0072e1c5 JE 0x72e1cd */
    s3_instruction(c, 0x0072e1c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072e1c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072e1c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0072e1c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e1cau, 3u, 0x851ffull, 0x0ull);
    {   /* 0072e1ca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72e1cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e1cdu);
L_0072e1cd: ;
    s3_instruction(c, 0x0072e1cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0072e1cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072e1cf: ;
    s3_instruction(c, 0x0072e1cfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072e1cf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072e1d2u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 0072e1d2 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0072e1d5u, 1u, 0x5full, 0x0ull);
    {   /* 0072e1d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072e1d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0072e1d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072e1d7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072e1d7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072e1deu, 1u, 0x5bull, 0x0ull);
    {   /* 0072e1de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072e1dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072e1df LEAVE */
    s3_instruction(c, 0x0072e1e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072e1e0 RET 0x4 */
}
void fn_0072e1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e1e3u, 2u, 0xd233ull, 0x0ull);
    {   /* 0072e1e3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e1e5u, 3u, 0x7c418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x7cu);  /* 0072e1e5 LEA EAX,dword ptr [ECX + 0x7c] */
L_0072e1e8: ;
    s3_instruction(c, 0x0072e1e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072e1e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072e1eau, 4u, 0x4244c3bull, 0x0ull);
    {   /* 0072e1ea CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e1eeu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e1fe; }  /* 0072e1ee JE 0x72e1fe */
    s3_instruction(c, 0x0072e1f0u, 1u, 0x42ull, 0x0ull);
    {   /* 0072e1f0 INC EDX */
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
    s3_instruction(c, 0x0072e1f1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0072e1f1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0072e1f4u, 3u, 0x8fa83ull, 0x0ull);
    {   /* 0072e1f4 CMP EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e1f7u, 2u, 0xef7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0072e1e8; }  /* 0072e1f7 JL 0x72e1e8 */
    s3_instruction(c, 0x0072e1f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072e1f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072e1fb: ;
    s3_instruction(c, 0x0072e1fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072e1fb RET 0x4 */
L_0072e1fe: ;
    s3_instruction(c, 0x0072e1feu, 2u, 0x16aull, 0x0ull);
    {   /* 0072e1fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e200u, 1u, 0x58ull, 0x0ull);
    {   /* 0072e200 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0072e201u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0072e1fb;  /* 0072e201 JMP 0x72e1fb */
}
