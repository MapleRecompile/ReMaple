#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c1d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1d8cu, 5u, 0xbf0da8b8ull, 0x0ull);
    c->r[0] = 0xbf0da8u;  /* 007c1d8c MOV EAX,0xbf0da8 */
    s3_instruction(c, 0x007c1d91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1d91 RET */
}
void fn_007c1d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1d92u, 5u, 0xbf0da8b8ull, 0x0ull);
    c->r[0] = 0xbf0da8u;  /* 007c1d92 MOV EAX,0xbf0da8 */
    s3_instruction(c, 0x007c1d97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c1d97 MOV ECX,EAX */
    s3_instruction(c, 0x007c1d99u, 2u, 0xc985ull, 0x0ull);
    {   /* 007c1d99 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1d9bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1da9; }  /* 007c1d9b JE 0x7c1da9 */
L_007c1d9d: ;
    s3_instruction(c, 0x007c1d9du, 4u, 0x424443bull, 0x0ull);
    {   /* 007c1d9d CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x007c1da1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1dae; }  /* 007c1da1 JE 0x7c1dae */
    s3_instruction(c, 0x007c1da3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c1da3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c1da5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c1da5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1da7u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007c1d9d; }  /* 007c1da7 JNE 0x7c1d9d */
L_007c1da9: ;
    s3_instruction(c, 0x007c1da9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c1da9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c1dab: ;
    s3_instruction(c, 0x007c1dabu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1dab RET 0x4 */
L_007c1dae: ;
    s3_instruction(c, 0x007c1daeu, 2u, 0x16aull, 0x0ull);
    {   /* 007c1dae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1db0u, 1u, 0x58ull, 0x0ull);
    {   /* 007c1db0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c1db1u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c1dab;  /* 007c1db1 JMP 0x7c1dab */
}
void fn_007c29d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c29d0u, 1u, 0x56ull, 0x0ull);
    {   /* 007c29d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29d1u, 1u, 0x57ull, 0x0ull);
    {   /* 007c29d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29d2u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 007c29d2 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007c29d6u, 1u, 0x57ull, 0x0ull);
    {   /* 007c29d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29d7u, 4u, 0x102474ffull, 0x0ull);
    {   /* 007c29d7 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c29db MOV ESI,ECX */
    s3_instruction(c, 0x007c29ddu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007c29dd LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007c29e0u, 5u, 0x116de8ull, 0x0ull);
    {   /* 007c29e0 CALL 0x7c3b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c29e5u);
        recomp_call(c, 0x7c3b52u);
    }
    s3_verify_return(c, 0x007c29e5u);
    s3_instruction(c, 0x007c29e5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007c29e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c29e7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007c29e7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007c29e9u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2a44; }  /* 007c29e9 JE 0x7c2a44 */
    s3_instruction(c, 0x007c29ebu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c29fc; }  /* 007c29eb JLE 0x7c29fc */
    s3_instruction(c, 0x007c29edu, 6u, 0x1c0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1c0u));  /* 007c29ed MOV EDX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x007c29f3u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 007c29f3 SHL EAX,0x4 */
    s3_instruction(c, 0x007c29f6u, 4u, 0xf002448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xfffffff0u);  /* 007c29f6 LEA EAX,dword ptr [EDX + EAX*0x1 + -0x10] */
    s3_instruction(c, 0x007c29fau, 2u, 0xeebull, 0x0ull);
    goto L_007c2a0a;  /* 007c29fa JMP 0x7c2a0a */
L_007c29fc: ;
    s3_instruction(c, 0x007c29fcu, 1u, 0x40ull, 0x0ull);
    {   /* 007c29fc INC EAX */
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
    s3_instruction(c, 0x007c29fdu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 007c29fd SHL EAX,0x4 */
    s3_instruction(c, 0x007c2a00u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007c2a00 MOV EDX,EAX */
    s3_instruction(c, 0x007c2a02u, 6u, 0x1c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c4u));  /* 007c2a02 MOV EAX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x007c2a08u, 2u, 0xc22bull, 0x0ull);
    {   /* 007c2a08 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
L_007c2a0a: ;
    s3_instruction(c, 0x007c2a0au, 2u, 0xc13bull, 0x0ull);
    {   /* 007c2a0a CMP EAX,ECX */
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
    s3_instruction(c, 0x007c2a0cu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2a44; }  /* 007c2a0c JE 0x7c2a44 */
    s3_instruction(c, 0x007c2a0eu, 3u, 0xc4839ull, 0x0ull);
    {   /* 007c2a0e CMP dword ptr [EAX + 0xc],ECX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x007c2a11u, 2u, 0x317cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007c2a44; }  /* 007c2a11 JL 0x7c2a44 */
    s3_instruction(c, 0x007c2a13u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c2a13 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c2a16u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a17u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a18u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a19u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a1au, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a1cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c2a1c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c2a1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2a1e MOV ECX,ESI */
    s3_instruction(c, 0x007c2a20u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007c2a20 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2a23u);
    s3_instruction(c, 0x007c2a23u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 007c2a23 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x007c2a27u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a28u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c2a28 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c2a2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2a2a MOV ECX,ESI */
    s3_instruction(c, 0x007c2a2cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007c2a2c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2a2fu);
    s3_instruction(c, 0x007c2a2fu, 4u, 0x28244403ull, 0x0ull);
    {   /* 007c2a2f ADD EAX,dword ptr [ESP + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x28u));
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
    s3_instruction(c, 0x007c2a33u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 007c2a33 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x007c2a39u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2a39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a3au, 5u, 0x1330e1e8ull, 0x0ull);
    {   /* 007c2a3a CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a3fu);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x007c2a3fu);
    s3_instruction(c, 0x007c2a3fu, 2u, 0x16aull, 0x0ull);
    {   /* 007c2a3f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a41u, 1u, 0x58ull, 0x0ull);
    {   /* 007c2a41 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c2a42u, 2u, 0xdebull, 0x0ull);
    goto L_007c2a51;  /* 007c2a42 JMP 0x7c2a51 */
L_007c2a44: ;
    s3_instruction(c, 0x007c2a44u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 007c2a44 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x007c2a4au, 5u, 0x1243d4e8ull, 0x0ull);
    {   /* 007c2a4a CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a4fu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007c2a4fu);
    s3_instruction(c, 0x007c2a4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2a4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c2a51: ;
    s3_instruction(c, 0x007c2a51u, 1u, 0x5full, 0x0ull);
    {   /* 007c2a51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c2a52u, 1u, 0x5eull, 0x0ull);
    {   /* 007c2a52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2a53u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c2a53 RET 0x8 */
}
void fn_007c2a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2a56u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2a56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a57u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007c2a57 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c2a5b MOV ESI,ECX */
    s3_instruction(c, 0x007c2a5du, 5u, 0x21d766e8ull, 0x0ull);
    {   /* 007c2a5d CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a62u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x007c2a62u);
    s3_instruction(c, 0x007c2a62u, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 007c2a62 LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x007c2a68u, 5u, 0x1243b6e8ull, 0x0ull);
    {   /* 007c2a68 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a6du);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007c2a6du);
    s3_instruction(c, 0x007c2a6du, 1u, 0x5eull, 0x0ull);
    {   /* 007c2a6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2a6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c2a6e RET 0x4 */
}
void fn_007c2b73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2b73u, 5u, 0xab8c28b8ull, 0x0ull);
    c->r[0] = 0xab8c28u;  /* 007c2b73 MOV EAX,0xab8c28 */
    s3_instruction(c, 0x007c2b78u, 5u, 0x29e01be8ull, 0x0ull);
    {   /* 007c2b78 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b7du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c2b7du);
    s3_instruction(c, 0x007c2b7du, 1u, 0x51ull, 0x0ull);
    {   /* 007c2b7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b7eu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007c2b7e TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b82u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2b82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b83u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2b83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c2b84 MOV ESI,ECX */
    s3_instruction(c, 0x007c2b86u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2c2b; }  /* 007c2b86 JNE 0x7c2c2b */
    s3_instruction(c, 0x007c2b8cu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007c2b8c CMP dword ptr [EBP + 0x8],0xd */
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
    s3_instruction(c, 0x007c2b90u, 6u, 0x95850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2c2b; }  /* 007c2b90 JNE 0x7c2c2b */
    s3_instruction(c, 0x007c2b96u, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 007c2b96 MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c2b9cu, 2u, 0xc985ull, 0x0ull);
    {   /* 007c2b9c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b9eu, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c2c2b; }  /* 007c2b9e JE 0x7c2c2b */
    s3_instruction(c, 0x007c2ba4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c2ba4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ba8u, 5u, 0xffcae7a6e8ull, 0x0ull);
    {   /* 007c2ba8 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2badu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007c2badu);
    s3_instruction(c, 0x007c2badu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c2bad MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c2bafu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c2baf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2bb1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2bbc; }  /* 007c2bb1 JE 0x7c2bbc */
    s3_instruction(c, 0x007c2bb3u, 3u, 0x3880ull, 0x0ull);
    {   /* 007c2bb3 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007c2bb6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2bbc; }  /* 007c2bb6 JE 0x7c2bbc */
    s3_instruction(c, 0x007c2bb8u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c2bb8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2bbau, 2u, 0x3ebull, 0x0ull);
    goto L_007c2bbf;  /* 007c2bba JMP 0x7c2bbf */
L_007c2bbc: ;
    s3_instruction(c, 0x007c2bbcu, 2u, 0x16aull, 0x0ull);
    {   /* 007c2bbc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2bbeu, 1u, 0x5full, 0x0ull);
    {   /* 007c2bbe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007c2bbf: ;
    s3_instruction(c, 0x007c2bbfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c2bbf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2bc2u, 5u, 0xffc43718e8ull, 0x0ull);
    {   /* 007c2bc2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2bc7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2bc7u);
    s3_instruction(c, 0x007c2bc7u, 2u, 0xff85ull, 0x0ull);
    {   /* 007c2bc7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2bc9u, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2c2b; }  /* 007c2bc9 JNE 0x7c2c2b */
    s3_instruction(c, 0x007c2bcbu, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 007c2bcb MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c2bd1u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007c2bd1 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c2bd4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2bd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2bd5u, 5u, 0xffcae779e8ull, 0x0ull);
    {   /* 007c2bd5 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2bdau);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007c2bdau);
    s3_instruction(c, 0x007c2bdau, 6u, 0x1a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a8u));  /* 007c2bda MOV ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c2be0u, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 007c2be0 AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2be3u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2be3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2be4u, 5u, 0xffd09929e8ull, 0x0ull);
    {   /* 007c2be4 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2be9u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007c2be9u);
    s3_instruction(c, 0x007c2be9u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2be9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2beau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2bea MOV ECX,ESP */
    s3_instruction(c, 0x007c2becu, 2u, 0x3921ull, 0x0ull);
    {   /* 007c2bec AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2beeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007c2bee LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c2bf1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c2bf1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c2bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2bf5u, 5u, 0xffc555cfe8ull, 0x0ull);
    {   /* 007c2bf5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2bfau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007c2bfau);
    s3_instruction(c, 0x007c2bfau, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007c2bfa LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007c2bfdu, 5u, 0xffe9c836e8ull, 0x0ull);
    {   /* 007c2bfd CALL 0x65f438 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c02u);
        recomp_call(c, 0x65f438u);
    }
    s3_verify_return(c, 0x007c2c02u);
    s3_instruction(c, 0x007c2c02u, 6u, 0x1a8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1a8u));  /* 007c2c02 MOV ESI,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c2c08u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007c2c08 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007c2c0eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c2c0e MOV EAX,ESI */
    s3_instruction(c, 0x007c2c10u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007c2c10 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x007c2c13u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c2c13 NEG EAX */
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
    s3_instruction(c, 0x007c2c15u, 2u, 0xc01bull, 0x0ull);
    {   /* 007c2c15 SBB EAX,EAX */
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
    s3_instruction(c, 0x007c2c17u, 2u, 0xc623ull, 0x0ull);
    {   /* 007c2c17 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2c19u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c1au, 5u, 0x220645e8ull, 0x0ull);
    {   /* 007c2c1a CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c1fu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007c2c1fu);
    s3_instruction(c, 0x007c2c1fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c2c1f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2c23u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007c2c23 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c2c26u, 5u, 0xffc436b4e8ull, 0x0ull);
    {   /* 007c2c26 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c2bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2c2bu);
L_007c2c2b: ;
    s3_instruction(c, 0x007c2c2bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c2c2b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c2c2eu, 1u, 0x5full, 0x0ull);
    {   /* 007c2c2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c2c2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c2c2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c2c36u, 1u, 0x5eull, 0x0ull);
    {   /* 007c2c36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2c37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c2c37 LEAVE */
    s3_instruction(c, 0x007c2c38u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c2c38 RET 0x8 */
}
void fn_007c6ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6ce0u, 1u, 0x55ull, 0x0ull);
    {   /* 007c6ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ce1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c6ce1 MOV EBP,ESP */
    s3_instruction(c, 0x007c6ce3u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 007c6ce3 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x007c6ceau, 1u, 0x56ull, 0x0ull);
    {   /* 007c6cea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cebu, 1u, 0x57ull, 0x0ull);
    {   /* 007c6ceb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c6cec MOV ESI,ECX */
    s3_instruction(c, 0x007c6ceeu, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6d43; }  /* 007c6cee JNE 0x7c6d43 */
    s3_instruction(c, 0x007c6cf0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c6cf0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c6cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cf4u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007c6cf4 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007c6cf7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6cf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cf8u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007c6cf8 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cfbu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 007c6cfb LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007c6cfeu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007c6cfe PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d01u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6d01 MOV ECX,EDI */
    s3_instruction(c, 0x007c6d03u, 5u, 0x1518e8ull, 0x0ull);
    {   /* 007c6d03 CALL 0x7c8220 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6d08u);
        CALL_FN(007c8220);
    }
    s3_verify_return(c, 0x007c6d08u);
    s3_instruction(c, 0x007c6d08u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6d08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d0au, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c6d91; }  /* 007c6d0a JE 0x7c6d91 */
    s3_instruction(c, 0x007c6d10u, 4u, 0x147d83ull, 0x0ull);
    {   /* 007c6d10 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x007c6d14u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6d28; }  /* 007c6d14 JE 0x7c6d28 */
    s3_instruction(c, 0x007c6d16u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c6d16 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c6d19u, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 007c6d19 MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x007c6d1fu, 7u, 0xff000000f08e83ull, 0x0ull);
    {   /* 007c6d1f OR dword ptr [ESI + 0xf0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d26u, 2u, 0x10ebull, 0x0ull);
    goto L_007c6d38;  /* 007c6d26 JMP 0x7c6d38 */
L_007c6d28: ;
    s3_instruction(c, 0x007c6d28u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c6d28 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c6d2bu, 7u, 0xff000000ec8e83ull, 0x0ull);
    {   /* 007c6d2b OR dword ptr [ESI + 0xec],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d32u, 6u, 0xf08689ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 007c6d32 MOV dword ptr [ESI + 0xf0],EAX */
L_007c6d38: ;
    s3_instruction(c, 0x007c6d38u, 2u, 0x6aull, 0x0ull);
    {   /* 007c6d38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d3au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6d3a MOV ECX,EDI */
    s3_instruction(c, 0x007c6d3cu, 5u, 0x219788e8ull, 0x0ull);
    {   /* 007c6d3c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6d41u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c6d41u);
    s3_instruction(c, 0x007c6d41u, 2u, 0x4eebull, 0x0ull);
    goto L_007c6d91;  /* 007c6d41 JMP 0x7c6d91 */
L_007c6d43: ;
    s3_instruction(c, 0x007c6d43u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 007c6d43 CMP dword ptr [EBP + 0x8],0x203 */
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
    s3_instruction(c, 0x007c6d4au, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6d91; }  /* 007c6d4a JNE 0x7c6d91 */
    s3_instruction(c, 0x007c6d4cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c6d4c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c6d4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d50u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007c6d50 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007c6d53u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d54u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007c6d54 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d57u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 007c6d57 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007c6d5au, 3u, 0x1075ffull, 0x0ull);
    {   /* 007c6d5a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d5du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6d5d MOV ECX,EDI */
    s3_instruction(c, 0x007c6d5fu, 5u, 0x14bce8ull, 0x0ull);
    {   /* 007c6d5f CALL 0x7c8220 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6d64u);
        CALL_FN(007c8220);
    }
    s3_verify_return(c, 0x007c6d64u);
    s3_instruction(c, 0x007c6d64u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6d64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d66u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6d91; }  /* 007c6d66 JE 0x7c6d91 */
    s3_instruction(c, 0x007c6d68u, 4u, 0x147d83ull, 0x0ull);
    {   /* 007c6d68 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x007c6d6cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c6d6c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c6d6fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6d82; }  /* 007c6d6f JE 0x7c6d82 */
    s3_instruction(c, 0x007c6d71u, 6u, 0xec863bull, 0x0ull);
    {   /* 007c6d71 CMP EAX,dword ptr [ESI + 0xec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d77u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6d91; }  /* 007c6d77 JNE 0x7c6d91 */
    s3_instruction(c, 0x007c6d79u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6d79 MOV ECX,EDI */
    s3_instruction(c, 0x007c6d7bu, 5u, 0x162fe8ull, 0x0ull);
    {   /* 007c6d7b CALL 0x7c83af */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6d80u);
        recomp_call(c, 0x7c83afu);
    }
    s3_verify_return(c, 0x007c6d80u);
    s3_instruction(c, 0x007c6d80u, 2u, 0xfebull, 0x0ull);
    goto L_007c6d91;  /* 007c6d80 JMP 0x7c6d91 */
L_007c6d82: ;
    s3_instruction(c, 0x007c6d82u, 6u, 0xf0863bull, 0x0ull);
    {   /* 007c6d82 CMP EAX,dword ptr [ESI + 0xf0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xf0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6d88u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6d91; }  /* 007c6d88 JNE 0x7c6d91 */
    s3_instruction(c, 0x007c6d8au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6d8a MOV ECX,EDI */
    s3_instruction(c, 0x007c6d8cu, 5u, 0x17fbe8ull, 0x0ull);
    {   /* 007c6d8c CALL 0x7c858c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6d91u);
        recomp_call(c, 0x7c858cu);
    }
    s3_verify_return(c, 0x007c6d91u);
L_007c6d91: ;
    s3_instruction(c, 0x007c6d91u, 1u, 0x5full, 0x0ull);
    {   /* 007c6d91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c6d92u, 1u, 0x5eull, 0x0ull);
    {   /* 007c6d92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6d93u, 1u, 0x5dull, 0x0ull);
    {   /* 007c6d93 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007c6d94u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007c6d94 RET 0x10 */
}
void fn_007c6d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6d97u, 1u, 0x55ull, 0x0ull);
    {   /* 007c6d97 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d98u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c6d98 MOV EBP,ESP */
    s3_instruction(c, 0x007c6d9au, 1u, 0x51ull, 0x0ull);
    {   /* 007c6d9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d9bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c6d9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d9cu, 1u, 0x57ull, 0x0ull);
    {   /* 007c6d9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6d9du, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 007c6d9d MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c6da0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007c6da0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c6da3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6da4u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007c6da4 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007c6da7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6da8u, 1u, 0x57ull, 0x0ull);
    {   /* 007c6da8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6da9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c6da9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6dacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c6dac MOV ESI,ECX */
    s3_instruction(c, 0x007c6daeu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007c6dae LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007c6db1u, 5u, 0x146ae8ull, 0x0ull);
    {   /* 007c6db1 CALL 0x7c8220 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6db6u);
        CALL_FN(007c8220);
    }
    s3_verify_return(c, 0x007c6db6u);
    s3_instruction(c, 0x007c6db6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6db6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6db8u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6dc9; }  /* 007c6db8 JNE 0x7c6dc9 */
    s3_instruction(c, 0x007c6dbau, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 007c6dba LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007c6dc0u, 5u, 0x12005ee8ull, 0x0ull);
    {   /* 007c6dc0 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6dc5u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007c6dc5u);
    s3_instruction(c, 0x007c6dc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6dc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6dc7u, 2u, 0x50ebull, 0x0ull);
    goto L_007c6e19;  /* 007c6dc7 JMP 0x7c6e19 */
L_007c6dc9: ;
    s3_instruction(c, 0x007c6dc9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007c6dc9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c6dccu, 2u, 0xc933ull, 0x0ull);
    {   /* 007c6dcc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6dceu, 3u, 0xfc4d39ull, 0x0ull);
    {   /* 007c6dce CMP dword ptr [EBP + -0x4],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x007c6dd1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6dde; }  /* 007c6dd1 JE 0x7c6dde */
    s3_instruction(c, 0x007c6dd3u, 6u, 0xd0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xd0u));  /* 007c6dd3 MOV EDX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007c6dd9u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c6dd9 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x007c6ddcu, 2u, 0x9ebull, 0x0ull);
    goto L_007c6de7;  /* 007c6ddc JMP 0x7c6de7 */
L_007c6dde: ;
    s3_instruction(c, 0x007c6ddeu, 6u, 0xd4968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xd4u));  /* 007c6dde MOV EDX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007c6de4u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c6de4 IMUL EAX,EAX,0x1c */
L_007c6de7: ;
    s3_instruction(c, 0x007c6de7u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6de7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6de8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6de8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6de9u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6de9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6deau, 1u, 0x51ull, 0x0ull);
    {   /* 007c6dea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6debu, 4u, 0x1402448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0x14u);  /* 007c6deb LEA EAX,dword ptr [EDX + EAX*0x1 + 0x14] */
    s3_instruction(c, 0x007c6defu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c6def MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c6df2u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6df2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6df3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6df4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c6df4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c6df6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c6df6 MOV ECX,ESI */
    s3_instruction(c, 0x007c6df8u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007c6df8 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6dfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6dfbu);
    s3_instruction(c, 0x007c6dfbu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 007c6dfb LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x007c6dffu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6dff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6e00u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c6e00 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c6e02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c6e02 MOV ECX,ESI */
    s3_instruction(c, 0x007c6e04u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007c6e04 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6e07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6e07u);
    s3_instruction(c, 0x007c6e07u, 3u, 0x84503ull, 0x0ull);
    {   /* 007c6e07 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x007c6e0au, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 007c6e0a LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007c6e10u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6e11u, 5u, 0x12ed0ae8ull, 0x0ull);
    {   /* 007c6e11 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6e16u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x007c6e16u);
    s3_instruction(c, 0x007c6e16u, 2u, 0x16aull, 0x0ull);
    {   /* 007c6e16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6e18u, 1u, 0x58ull, 0x0ull);
    {   /* 007c6e18 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007c6e19: ;
    s3_instruction(c, 0x007c6e19u, 1u, 0x5full, 0x0ull);
    {   /* 007c6e19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c6e1au, 1u, 0x5eull, 0x0ull);
    {   /* 007c6e1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6e1bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c6e1b LEAVE */
    s3_instruction(c, 0x007c6e1cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c6e1c RET 0x8 */
}
void fn_007c6e1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6e1fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c6e1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6e20u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007c6e20 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6e24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c6e24 MOV ESI,ECX */
    s3_instruction(c, 0x007c6e26u, 5u, 0x21939de8ull, 0x0ull);
    {   /* 007c6e26 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6e2bu);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x007c6e2bu);
    s3_instruction(c, 0x007c6e2bu, 6u, 0x1108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x110u);  /* 007c6e2b LEA ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007c6e31u, 5u, 0x11ffede8ull, 0x0ull);
    {   /* 007c6e31 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6e36u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007c6e36u);
    s3_instruction(c, 0x007c6e36u, 1u, 0x5eull, 0x0ull);
    {   /* 007c6e36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6e37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c6e37 RET 0x4 */
}
void fn_007c8220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8220u, 1u, 0x55ull, 0x0ull);
    {   /* 007c8220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c8221 MOV EBP,ESP */
    s3_instruction(c, 0x007c8223u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 007c8223 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x007c8226u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8226 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8227u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007c8227 MOV EBX,ECX */
    s3_instruction(c, 0x007c8229u, 6u, 0xbc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xbcu));  /* 007c8229 MOV EAX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x007c822fu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007c822f MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007c8232u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8232 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8233u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8233 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8234u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007c8234 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007c8237u, 7u, 0x57fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x57u));  /* 007c8237 MOV dword ptr [EBP + -0x4],0x57 */
L_007c823e: ;
    s3_instruction(c, 0x007c823eu, 6u, 0xd4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd4u));  /* 007c823e MOV EAX,dword ptr [EBX + 0xd4] */
    s3_instruction(c, 0x007c8244u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8244 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8246u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c82e6; }  /* 007c8246 JE 0x7c82e6 */
    s3_instruction(c, 0x007c824cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 007c824c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007c824fu, 3u, 0xfc483bull, 0x0ull);
    {   /* 007c824f CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8252u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c82e6; }  /* 007c8252 JAE 0x7c82e6 */
    s3_instruction(c, 0x007c8258u, 7u, 0xe8bb83ull, 0x0ull);
    {   /* 007c8258 CMP dword ptr [EBX + 0xe8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xe8u);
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
    s3_instruction(c, 0x007c825fu, 6u, 0xe8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe8u);  /* 007c825f LEA ESI,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x007c8265u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8271; }  /* 007c8265 JNE 0x7c8271 */
    s3_instruction(c, 0x007c8267u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c8267 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c826cu, 5u, 0x297b73e8ull, 0x0ull);
    {   /* 007c826c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8271u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c8271u);
L_007c8271: ;
    s3_instruction(c, 0x007c8271u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 007c8271 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x007c8273u, 2u, 0xff85ull, 0x0ull);
    {   /* 007c8273 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8275u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8281; }  /* 007c8275 JNE 0x7c8281 */
    s3_instruction(c, 0x007c8277u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c8277 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c827cu, 5u, 0x297b63e8ull, 0x0ull);
    {   /* 007c827c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8281u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c8281u);
L_007c8281: ;
    s3_instruction(c, 0x007c8281u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007c8281 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007c8283u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c8283 MOV ECX,EDI */
    s3_instruction(c, 0x007c8285u, 5u, 0xffc436bde8ull, 0x0ull);
    {   /* 007c8285 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c828au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007c828au);
    s3_instruction(c, 0x007c828au, 3u, 0xfc4503ull, 0x0ull);
    {   /* 007c828a ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x007c828du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c828d MOV ECX,ESI */
    s3_instruction(c, 0x007c828fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c828f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8290u, 5u, 0xffc4368be8ull, 0x0ull);
    {   /* 007c8290 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8295u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007c8295u);
    s3_instruction(c, 0x007c8295u, 3u, 0x7c083ull, 0x0ull);
    {   /* 007c8295 ADD EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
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
    s3_instruction(c, 0x007c8298u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8299u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 007c8299 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c829cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c829c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c829fu, 2u, 0x76aull, 0x0ull);
    {   /* 007c829f PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c82a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82a2u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007c82a2 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c82a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c82a8u);
    s3_instruction(c, 0x007c82a8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c82a8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82abu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c82ab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c82aeu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c82ae PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c82b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82b2u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007c82b2 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c82b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c82b8u);
    s3_instruction(c, 0x007c82b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c82b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c82bau, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c82d1; }  /* 007c82ba JNE 0x7c82d1 */
    s3_instruction(c, 0x007c82bcu, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 007c82bc ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x007c82c0u, 3u, 0xf845ffull, 0x0ull);
    {   /* 007c82c0 INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x007c82c3u, 7u, 0x11ffc7d81ull, 0x0ull);
    {   /* 007c82c3 CMP dword ptr [EBP + -0x4],0x11f */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x11fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c82cau, 2u, 0x1a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c82e6; }  /* 007c82ca JGE 0x7c82e6 */
    s3_instruction(c, 0x007c82ccu, 5u, 0xffffff6de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c823e;  /* 007c82cc JMP 0x7c823e */
L_007c82d1: ;
    s3_instruction(c, 0x007c82d1u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007c82d1 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007c82d4u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 007c82d4 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007c82d7u, 2u, 0x16aull, 0x0ull);
    {   /* 007c82d7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c82d9u, 1u, 0x58ull, 0x0ull);
    {   /* 007c82d9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c82dau, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007c82da MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007c82dcu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007c82dc MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007c82dfu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 007c82df MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x007c82e1u, 5u, 0xc2e9ull, 0x0ull);
    goto L_007c83a8;  /* 007c82e1 JMP 0x7c83a8 */
L_007c82e6: ;
    s3_instruction(c, 0x007c82e6u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 007c82e6 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x007c82ecu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007c82ec MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007c82efu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007c82ef MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007c82f2u, 7u, 0x7ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fu));  /* 007c82f2 MOV dword ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x007c82f9u, 5u, 0xecbfull, 0x0ull);
    c->r[7] = 0xecu;  /* 007c82f9 MOV EDI,0xec */
L_007c82fe: ;
    s3_instruction(c, 0x007c82feu, 6u, 0xd8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xd8u));  /* 007c82fe MOV EAX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x007c8304u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8304 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8306u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c83a6; }  /* 007c8306 JE 0x7c83a6 */
    s3_instruction(c, 0x007c830cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 007c830c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007c830fu, 3u, 0xfc483bull, 0x0ull);
    {   /* 007c830f CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8312u, 6u, 0x8e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c83a6; }  /* 007c8312 JAE 0x7c83a6 */
    s3_instruction(c, 0x007c8318u, 7u, 0xe8bb83ull, 0x0ull);
    {   /* 007c8318 CMP dword ptr [EBX + 0xe8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xe8u);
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
    s3_instruction(c, 0x007c831fu, 6u, 0xe8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe8u);  /* 007c831f LEA ESI,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x007c8325u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8331; }  /* 007c8325 JNE 0x7c8331 */
    s3_instruction(c, 0x007c8327u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c8327 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c832cu, 5u, 0x297ab3e8ull, 0x0ull);
    {   /* 007c832c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8331u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c8331u);
L_007c8331: ;
    s3_instruction(c, 0x007c8331u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c8331 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c8333u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8333 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8335u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 007c8335 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x007c8338u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8344; }  /* 007c8338 JNE 0x7c8344 */
    s3_instruction(c, 0x007c833au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c833a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c833fu, 5u, 0x297aa0e8ull, 0x0ull);
    {   /* 007c833f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8344u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c8344u);
L_007c8344: ;
    s3_instruction(c, 0x007c8344u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8344 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8347u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007c8347 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007c8349u, 5u, 0xffc435f9e8ull, 0x0ull);
    {   /* 007c8349 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c834eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x007c834eu);
    s3_instruction(c, 0x007c834eu, 3u, 0xfc4503ull, 0x0ull);
    {   /* 007c834e ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x007c8351u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c8351 MOV ECX,ESI */
    s3_instruction(c, 0x007c8353u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8354u, 5u, 0xffc435c7e8ull, 0x0ull);
    {   /* 007c8354 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8359u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x007c8359u);
    s3_instruction(c, 0x007c8359u, 2u, 0xc703ull, 0x0ull);
    {   /* 007c8359 ADD EAX,EDI */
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
    s3_instruction(c, 0x007c835bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c835b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c835cu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 007c835c PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c835fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c835f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8362u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8362 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8363u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8364u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007c8364 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c836au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c836au);
    s3_instruction(c, 0x007c836au, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c836a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c836du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c836d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8370u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c8370 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8373u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8374u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007c8374 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c837au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c837au);
    s3_instruction(c, 0x007c837au, 2u, 0xc085ull, 0x0ull);
    {   /* 007c837a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c837cu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8393; }  /* 007c837c JNE 0x7c8393 */
    s3_instruction(c, 0x007c837eu, 4u, 0x28fc4583ull, 0x0ull);
    {   /* 007c837e ADD dword ptr [EBP + -0x4],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x007c8382u, 3u, 0xf845ffull, 0x0ull);
    {   /* 007c8382 INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x007c8385u, 7u, 0x11ffc7d81ull, 0x0ull);
    {   /* 007c8385 CMP dword ptr [EBP + -0x4],0x11f */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x11fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c838cu, 2u, 0x187dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c83a6; }  /* 007c838c JGE 0x7c83a6 */
    s3_instruction(c, 0x007c838eu, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c82fe;  /* 007c838e JMP 0x7c82fe */
L_007c8393: ;
    s3_instruction(c, 0x007c8393u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007c8393 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007c8396u, 3u, 0x2083ull, 0x0ull);
    {   /* 007c8396 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8399u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007c8399 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007c839cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 007c839c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007c839fu, 2u, 0x16aull, 0x0ull);
    {   /* 007c839f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c83a1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007c83a1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007c83a3u, 1u, 0x58ull, 0x0ull);
    {   /* 007c83a3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c83a4u, 2u, 0x2ebull, 0x0ull);
    goto L_007c83a8;  /* 007c83a4 JMP 0x7c83a8 */
L_007c83a6: ;
    s3_instruction(c, 0x007c83a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c83a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c83a8: ;
    s3_instruction(c, 0x007c83a8u, 1u, 0x5full, 0x0ull);
    {   /* 007c83a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c83a9u, 1u, 0x5eull, 0x0ull);
    {   /* 007c83a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c83aau, 1u, 0x5bull, 0x0ull);
    {   /* 007c83aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c83abu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c83ab LEAVE */
    s3_instruction(c, 0x007c83acu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007c83ac RET 0x10 */
}
void fn_007c8dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8dc9u, 6u, 0x110c181ull, 0x0ull);
    {   /* 007c8dc9 ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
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
    s3_instruction(c, 0x007c8dcfu, 5u, 0x11e04fe9ull, 0x0ull);
    c->eip = 0x7c8dcfu; recomp_jump(c, 0x8e6e23u); return;  /* 007c8dcf JMP 0x8e6e23 */
}
void fn_007c8dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8dd4u, 5u, 0xbf0db4b8ull, 0x0ull);
    c->r[0] = 0xbf0db4u;  /* 007c8dd4 MOV EAX,0xbf0db4 */
    s3_instruction(c, 0x007c8dd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c8dd9 RET */
}
void fn_007c8dda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8ddau, 5u, 0xbf0db4b8ull, 0x0ull);
    c->r[0] = 0xbf0db4u;  /* 007c8dda MOV EAX,0xbf0db4 */
    s3_instruction(c, 0x007c8ddfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8ddf MOV ECX,EAX */
    s3_instruction(c, 0x007c8de1u, 2u, 0xc985ull, 0x0ull);
    {   /* 007c8de1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8de3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8df1; }  /* 007c8de3 JE 0x7c8df1 */
L_007c8de5: ;
    s3_instruction(c, 0x007c8de5u, 4u, 0x424443bull, 0x0ull);
    {   /* 007c8de5 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x007c8de9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8df6; }  /* 007c8de9 JE 0x7c8df6 */
    s3_instruction(c, 0x007c8debu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c8deb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8dedu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8ded TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8defu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007c8de5; }  /* 007c8def JNE 0x7c8de5 */
L_007c8df1: ;
    s3_instruction(c, 0x007c8df1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c8df1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c8df3: ;
    s3_instruction(c, 0x007c8df3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c8df3 RET 0x4 */
L_007c8df6: ;
    s3_instruction(c, 0x007c8df6u, 2u, 0x16aull, 0x0ull);
    {   /* 007c8df6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8df8u, 1u, 0x58ull, 0x0ull);
    {   /* 007c8df8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c8df9u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c8df3;  /* 007c8df9 JMP 0x7c8df3 */
}
