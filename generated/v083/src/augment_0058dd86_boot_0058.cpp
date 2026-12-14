#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00588d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588d28u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00588d28 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00588d2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00588d2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d2eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d3e; }  /* 00588d2e JE 0x588d3e */
    s3_instruction(c, 0x00588d30u, 6u, 0x2ad8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2ad8u));  /* 00588d30 MOV EAX,dword ptr [EAX + 0x2ad8] */
    s3_instruction(c, 0x00588d36u, 3u, 0xc412bull, 0x0ull);
    {   /* 00588d36 SUB EAX,dword ptr [ECX + 0xc] */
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
    s3_instruction(c, 0x00588d39u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00588d39 NEG EAX */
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
    s3_instruction(c, 0x00588d3bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00588d3b SBB EAX,EAX */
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
    s3_instruction(c, 0x00588d3du, 1u, 0x40ull, 0x0ull);
    {   /* 00588d3d INC EAX */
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
L_00588d3e: ;
    s3_instruction(c, 0x00588d3eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588d3e RET 0x4 */
}
void fn_00588d41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588d41u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00588d41 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00588d45u, 2u, 0xd285ull, 0x0ull);
    {   /* 00588d45 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d47u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d86; }  /* 00588d47 JE 0x588d86 */
    s3_instruction(c, 0x00588d49u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 00588d49 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00588d4cu, 3u, 0x1c1f6ull, 0x0ull);
    {   /* 00588d4c TEST CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d4fu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00588d4f MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00588d54u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d6a; }  /* 00588d54 JE 0x588d6a */
    s3_instruction(c, 0x00588d56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588d56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d58u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d86; }  /* 00588d58 JE 0x588d86 */
    s3_instruction(c, 0x00588d5au, 1u, 0x56ull, 0x0ull);
    {   /* 00588d5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588d5bu, 6u, 0x11a8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x11a8u));  /* 00588d5b MOV ESI,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x00588d61u, 6u, 0x11a8b23bull, 0x0ull);
    {   /* 00588d61 CMP ESI,dword ptr [EDX + 0x11a8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[2] + 0x11a8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d67u, 1u, 0x5eull, 0x0ull);
    {   /* 00588d67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588d68u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d81; }  /* 00588d68 JE 0x588d81 */
L_00588d6a: ;
    s3_instruction(c, 0x00588d6au, 3u, 0x2c1f6ull, 0x0ull);
    {   /* 00588d6a TEST CL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d6du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d86; }  /* 00588d6d JE 0x588d86 */
    s3_instruction(c, 0x00588d6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00588d6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d71u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d86; }  /* 00588d71 JE 0x588d86 */
    s3_instruction(c, 0x00588d73u, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 00588d73 MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x00588d79u, 6u, 0x11a8823bull, 0x0ull);
    {   /* 00588d79 CMP EAX,dword ptr [EDX + 0x11a8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x11a8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d7fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588d86; }  /* 00588d7f JE 0x588d86 */
L_00588d81: ;
    s3_instruction(c, 0x00588d81u, 2u, 0x16aull, 0x0ull);
    {   /* 00588d81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588d83u, 1u, 0x58ull, 0x0ull);
    {   /* 00588d83 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00588d84u, 2u, 0x2ebull, 0x0ull);
    goto L_00588d88;  /* 00588d84 JMP 0x588d88 */
L_00588d86: ;
    s3_instruction(c, 0x00588d86u, 2u, 0xc033ull, 0x0ull);
    {   /* 00588d86 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588d88: ;
    s3_instruction(c, 0x00588d88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588d88 RET 0x4 */
}
void fn_00588d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588d8bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00588d8b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00588d8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00588d8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d91u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588da2; }  /* 00588d91 JE 0x588da2 */
    s3_instruction(c, 0x00588d93u, 7u, 0x9880b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x98u)));  /* 00588d93 MOVZX EAX,byte ptr [EAX + 0x98] */
    s3_instruction(c, 0x00588d9au, 3u, 0xc412bull, 0x0ull);
    {   /* 00588d9a SUB EAX,dword ptr [ECX + 0xc] */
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
    s3_instruction(c, 0x00588d9du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00588d9d NEG EAX */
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
    s3_instruction(c, 0x00588d9fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00588d9f SBB EAX,EAX */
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
    s3_instruction(c, 0x00588da1u, 1u, 0x40ull, 0x0ull);
    {   /* 00588da1 INC EAX */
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
L_00588da2: ;
    s3_instruction(c, 0x00588da2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588da2 RET 0x4 */
}
void fn_00588da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588da5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00588da5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00588da9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588da9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588dabu, 1u, 0x56ull, 0x0ull);
    {   /* 00588dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588dacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588dac MOV ESI,ECX */
    s3_instruction(c, 0x00588daeu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588df0; }  /* 00588dae JE 0x588df0 */
    s3_instruction(c, 0x00588db0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00588db0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00588db6u, 2u, 0xc985ull, 0x0ull);
    {   /* 00588db6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588db8u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588df0; }  /* 00588db8 JE 0x588df0 */
    s3_instruction(c, 0x00588dbau, 6u, 0x20a0918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20a0u));  /* 00588dba MOV EDX,dword ptr [ECX + 0x20a0] */
    s3_instruction(c, 0x00588dc0u, 6u, 0x11a8903bull, 0x0ull);
    {   /* 00588dc0 CMP EDX,dword ptr [EAX + 0x11a8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x11a8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588dc6u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588df0; }  /* 00588dc6 JNE 0x588df0 */
    s3_instruction(c, 0x00588dc8u, 4u, 0x107e83ull, 0x0ull);
    {   /* 00588dc8 CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x00588dccu, 3u, 0xc76ffull, 0x0ull);
    {   /* 00588dcc PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588dcfu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00588ddd; }  /* 00588dcf JLE 0x588ddd */
    s3_instruction(c, 0x00588dd1u, 5u, 0x49f7b6e8ull, 0x0ull);
    {   /* 00588dd1 CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x588dd6u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x00588dd6u);
    s3_instruction(c, 0x00588dd6u, 3u, 0x10463bull, 0x0ull);
    {   /* 00588dd6 CMP EAX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588dd9u, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00588df0; }  /* 00588dd9 JL 0x588df0 */
    s3_instruction(c, 0x00588ddbu, 2u, 0xeebull, 0x0ull);
    goto L_00588deb;  /* 00588ddb JMP 0x588deb */
L_00588ddd: ;
    s3_instruction(c, 0x00588dddu, 5u, 0x49f7aae8ull, 0x0ull);
    {   /* 00588ddd CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x588de2u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x00588de2u);
    s3_instruction(c, 0x00588de2u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00588de2 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00588de5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00588de5 NEG ECX */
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
    s3_instruction(c, 0x00588de7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00588de7 CMP EAX,ECX */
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
    s3_instruction(c, 0x00588de9u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00588df0; }  /* 00588de9 JG 0x588df0 */
L_00588deb: ;
    s3_instruction(c, 0x00588debu, 2u, 0x16aull, 0x0ull);
    {   /* 00588deb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588dedu, 1u, 0x58ull, 0x0ull);
    {   /* 00588ded POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00588deeu, 2u, 0x2ebull, 0x0ull);
    goto L_00588df2;  /* 00588dee JMP 0x588df2 */
L_00588df0: ;
    s3_instruction(c, 0x00588df0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00588df0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588df2: ;
    s3_instruction(c, 0x00588df2u, 1u, 0x5eull, 0x0ull);
    {   /* 00588df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588df3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588df3 RET 0x4 */
}
void fn_005890c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005890c0u, 1u, 0x56ull, 0x0ull);
    {   /* 005890c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005890c1 MOV ESI,ECX */
    s3_instruction(c, 0x005890c3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005890c3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005890c6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005890c6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005890c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005890c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890cau, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005890ca CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5890d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005890d0u);
    s3_instruction(c, 0x005890d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005890d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005890d2u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005890ea; }  /* 005890d2 JNE 0x5890ea */
    s3_instruction(c, 0x005890d4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005890d4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005890d7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005890d7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005890dau, 1u, 0x50ull, 0x0ull);
    {   /* 005890da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890dbu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005890db CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5890e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005890e1u);
    s3_instruction(c, 0x005890e1u, 3u, 0x476ffull, 0x0ull);
    {   /* 005890e1 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890e4u, 5u, 0xffe79c45e8ull, 0x0ull);
    {   /* 005890e4 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5890e9u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005890e9u);
    s3_instruction(c, 0x005890e9u, 1u, 0x59ull, 0x0ull);
    {   /* 005890e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005890ea: ;
    s3_instruction(c, 0x005890eau, 1u, 0x5eull, 0x0ull);
    {   /* 005890ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005890ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005890eb RET 0x4 */
}
void fn_0058950a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058950au, 1u, 0x56ull, 0x0ull);
    {   /* 0058950a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058950bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058950b MOV ESI,ECX */
    s3_instruction(c, 0x0058950du, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058950d CALL 0x58952a */
        c->r[4] -= 4; wr32(c->r[4], 0x589512u);
        CALL_FN(0058952a);
    }
    s3_verify_return(c, 0x00589512u);
    s3_instruction(c, 0x00589512u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00589512 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589517u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589524; }  /* 00589517 JE 0x589524 */
    s3_instruction(c, 0x00589519u, 1u, 0x56ull, 0x0ull);
    {   /* 00589519 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058951au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058951a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058951fu, 5u, 0xffe79cc9e8ull, 0x0ull);
    {   /* 0058951f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x589524u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00589524u);
L_00589524: ;
    s3_instruction(c, 0x00589524u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589524 MOV EAX,ESI */
    s3_instruction(c, 0x00589526u, 1u, 0x5eull, 0x0ull);
    {   /* 00589526 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589527u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589527 RET 0x4 */
}
void fn_0058952a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058952au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0058952a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00589530u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589530 RET */
}
void fn_0058958e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058958eu, 1u, 0x56ull, 0x0ull);
    {   /* 0058958e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058958fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058958f MOV ESI,ECX */
    s3_instruction(c, 0x00589591u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00589591 CALL 0x5895ae */
        c->r[4] -= 4; wr32(c->r[4], 0x589596u);
        CALL_FN(005895ae);
    }
    s3_verify_return(c, 0x00589596u);
    s3_instruction(c, 0x00589596u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00589596 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058959bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005895a8; }  /* 0058959b JE 0x5895a8 */
    s3_instruction(c, 0x0058959du, 1u, 0x56ull, 0x0ull);
    {   /* 0058959d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058959eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058959e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005895a3u, 5u, 0xffe79c45e8ull, 0x0ull);
    {   /* 005895a3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5895a8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005895a8u);
L_005895a8: ;
    s3_instruction(c, 0x005895a8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005895a8 MOV EAX,ESI */
    s3_instruction(c, 0x005895aau, 1u, 0x5eull, 0x0ull);
    {   /* 005895aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005895abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005895ab RET 0x4 */
}
void fn_005895ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005895aeu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005895ae MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005895b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005895b4 RET */
}
void fn_0058960f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058960fu, 1u, 0x56ull, 0x0ull);
    {   /* 0058960f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589610u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589610 MOV ESI,ECX */
    s3_instruction(c, 0x00589612u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00589612 CALL 0x58962f */
        c->r[4] -= 4; wr32(c->r[4], 0x589617u);
        CALL_FN(0058962f);
    }
    s3_verify_return(c, 0x00589617u);
    s3_instruction(c, 0x00589617u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00589617 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058961cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589629; }  /* 0058961c JE 0x589629 */
    s3_instruction(c, 0x0058961eu, 1u, 0x56ull, 0x0ull);
    {   /* 0058961e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058961fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058961f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00589624u, 5u, 0xffe79bc4e8ull, 0x0ull);
    {   /* 00589624 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x589629u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00589629u);
L_00589629: ;
    s3_instruction(c, 0x00589629u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589629 MOV EAX,ESI */
    s3_instruction(c, 0x0058962bu, 1u, 0x5eull, 0x0ull);
    {   /* 0058962b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058962cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058962c RET 0x4 */
}
void fn_0058962f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058962fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0058962f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00589635u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589635 RET */
}
void fn_0058c22d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c22du, 1u, 0x56ull, 0x0ull);
    {   /* 0058c22d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c22eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058c22e MOV ESI,ECX */
    s3_instruction(c, 0x0058c230u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058c230 CALL 0x58c24d */
        c->r[4] -= 4; wr32(c->r[4], 0x58c235u);
        CALL_FN(0058c24d);
    }
    s3_verify_return(c, 0x0058c235u);
    s3_instruction(c, 0x0058c235u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058c235 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c23au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c247; }  /* 0058c23a JE 0x58c247 */
    s3_instruction(c, 0x0058c23cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058c23c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c23du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058c23d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058c242u, 5u, 0xffe76fa6e8ull, 0x0ull);
    {   /* 0058c242 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x58c247u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0058c247u);
L_0058c247: ;
    s3_instruction(c, 0x0058c247u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058c247 MOV EAX,ESI */
    s3_instruction(c, 0x0058c249u, 1u, 0x5eull, 0x0ull);
    {   /* 0058c249 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c24au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058c24a RET 0x4 */
}
void fn_0058c24d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c24du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0058c24d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0058c253u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058c253 RET */
}
void fn_0058c299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c299u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c299 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c29au, 1u, 0x57ull, 0x0ull);
    {   /* 0058c29a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c29bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0058c29b MOV EDI,ECX */
    s3_instruction(c, 0x0058c29du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0058c29d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0058c2a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058c2a0 MOV ECX,ESI */
    s3_instruction(c, 0x0058c2a2u, 5u, 0xffe76ebfe8ull, 0x0ull);
    {   /* 0058c2a2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c2a7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0058c2a7u);
    s3_instruction(c, 0x0058c2a7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0058c2a7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0058c2aau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0058c2aa MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0058c2aeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0058c2ae MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0058c2b0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0058c2b0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0058c2b3u, 3u, 0x44effull, 0x0ull);
    {   /* 0058c2b3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0058c2b6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058c2bb; }  /* 0058c2b6 JNE 0x58c2bb */
    s3_instruction(c, 0x0058c2b8u, 3u, 0x2683ull, 0x0ull);
    {   /* 0058c2b8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058c2bb: ;
    s3_instruction(c, 0x0058c2bbu, 1u, 0x5full, 0x0ull);
    {   /* 0058c2bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058c2bcu, 1u, 0x5eull, 0x0ull);
    {   /* 0058c2bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c2bdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058c2bd RET 0x4 */
}
void fn_0058c2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c2f2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0058c2f2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c2f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c2f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c2f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058c2f8 MOV ESI,ECX */
    s3_instruction(c, 0x0058c2fau, 6u, 0xaf563c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf563cu));  /* 0058c2fa MOV dword ptr [ESI],0xaf563c */
    s3_instruction(c, 0x0058c300u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c30e; }  /* 0058c300 JE 0x58c30e */
    s3_instruction(c, 0x0058c302u, 6u, 0xbf680c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf680cu);  /* 0058c302 MOV ECX,dword ptr [0xbf680c] */
    s3_instruction(c, 0x0058c308u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c308 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c309u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 0058c309 CALL 0x58c299 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c30eu);
        CALL_FN(0058c299);
    }
    s3_verify_return(c, 0x0058c30eu);
L_0058c30e: ;
    s3_instruction(c, 0x0058c30eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058c30e MOV EAX,ESI */
    s3_instruction(c, 0x0058c310u, 1u, 0x5eull, 0x0ull);
    {   /* 0058c310 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c311u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058c311 RET 0x4 */
}
void fn_0058c314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c314u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c314 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c315u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058c315 MOV ESI,ECX */
    s3_instruction(c, 0x0058c317u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0058c317 CALL 0x58c335 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c31cu);
        CALL_FN(0058c335);
    }
    s3_verify_return(c, 0x0058c31cu);
    s3_instruction(c, 0x0058c31cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058c31c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c321u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c32f; }  /* 0058c321 JE 0x58c32f */
    s3_instruction(c, 0x0058c323u, 6u, 0xbf680c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf680cu);  /* 0058c323 MOV ECX,dword ptr [0xbf680c] */
    s3_instruction(c, 0x0058c329u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c329 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c32au, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 0058c32a CALL 0x58c299 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c32fu);
        CALL_FN(0058c299);
    }
    s3_verify_return(c, 0x0058c32fu);
L_0058c32f: ;
    s3_instruction(c, 0x0058c32fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058c32f MOV EAX,ESI */
    s3_instruction(c, 0x0058c331u, 1u, 0x5eull, 0x0ull);
    {   /* 0058c331 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c332u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058c332 RET 0x4 */
}
void fn_0058c335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c335u, 5u, 0xa8f2bcb8ull, 0x0ull);
    c->r[0] = 0xa8f2bcu;  /* 0058c335 MOV EAX,0xa8f2bc */
    s3_instruction(c, 0x0058c33au, 5u, 0x4d4859e8ull, 0x0ull);
    {   /* 0058c33a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c33fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058c33fu);
    s3_instruction(c, 0x0058c33fu, 1u, 0x51ull, 0x0ull);
    {   /* 0058c33f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c340u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c340 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c341u, 1u, 0x57ull, 0x0ull);
    {   /* 0058c341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c342u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0058c342 MOV EDI,ECX */
    s3_instruction(c, 0x0058c344u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0058c344 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0058c347u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0058c347 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0058c34bu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0058c34b LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0058c34eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0058c34e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0058c355u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c364; }  /* 0058c355 JE 0x58c364 */
    s3_instruction(c, 0x0058c357u, 2u, 0x6aull, 0x0ull);
    {   /* 0058c357 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c359u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058c359 MOV ECX,ESI */
    s3_instruction(c, 0x0058c35bu, 5u, 0xffffcd60e8ull, 0x0ull);
    {   /* 0058c35b CALL 0x5890c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c360u);
        CALL_FN(005890c0);
    }
    s3_verify_return(c, 0x0058c360u);
    s3_instruction(c, 0x0058c360u, 4u, 0x46683ull, 0x0ull);
    {   /* 0058c360 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058c364: ;
    s3_instruction(c, 0x0058c364u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0058c364 MOV EAX,EDI */
    s3_instruction(c, 0x0058c366u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0058c366 NEG EAX */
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
    s3_instruction(c, 0x0058c368u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0058c368 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0058c36bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0058c36b SBB EAX,EAX */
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
    s3_instruction(c, 0x0058c36du, 2u, 0xc123ull, 0x0ull);
    {   /* 0058c36d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c36fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058c36f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058c372u, 6u, 0xaf563c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf563cu));  /* 0058c372 MOV dword ptr [EAX],0xaf563c */
    s3_instruction(c, 0x0058c378u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0058c378 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0058c37eu, 1u, 0x5full, 0x0ull);
    {   /* 0058c37e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058c37fu, 1u, 0x5eull, 0x0ull);
    {   /* 0058c37f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c380u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058c380 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058c387u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058c387 LEAVE */
    s3_instruction(c, 0x0058c388u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058c388 RET */
}
void fn_0058c3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c3e1u, 3u, 0xce983ull, 0x0ull);
    {   /* 0058c3e1 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0058c3e4u, 5u, 0xffffff2be9ull, 0x0ull);
    TAIL_FN(0058c314); return;  /* 0058c3e4 JMP 0x58c314 */
}
void fn_0058c4d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c4d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c4d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c4d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058c4d6 MOV ESI,ECX */
    s3_instruction(c, 0x0058c4d8u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058c4d8 CALL 0x58c4f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c4ddu);
        CALL_FN(0058c4f5);
    }
    s3_verify_return(c, 0x0058c4ddu);
    s3_instruction(c, 0x0058c4ddu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058c4dd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c4e2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c4ef; }  /* 0058c4e2 JE 0x58c4ef */
    s3_instruction(c, 0x0058c4e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c4e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c4e5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058c4e5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058c4eau, 5u, 0xffe76cfee8ull, 0x0ull);
    {   /* 0058c4ea CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x58c4efu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0058c4efu);
L_0058c4ef: ;
    s3_instruction(c, 0x0058c4efu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058c4ef MOV EAX,ESI */
    s3_instruction(c, 0x0058c4f1u, 1u, 0x5eull, 0x0ull);
    {   /* 0058c4f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c4f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058c4f2 RET 0x4 */
}
void fn_0058c4f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058c4f5u, 5u, 0xa8f327b8ull, 0x0ull);
    c->r[0] = 0xa8f327u;  /* 0058c4f5 MOV EAX,0xa8f327 */
    s3_instruction(c, 0x0058c4fau, 5u, 0x4d4699e8ull, 0x0ull);
    {   /* 0058c4fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58c4ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058c4ffu);
    s3_instruction(c, 0x0058c4ffu, 1u, 0x51ull, 0x0ull);
    {   /* 0058c4ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c500u, 1u, 0x56ull, 0x0ull);
    {   /* 0058c500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c501u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058c501 MOV ESI,ECX */
    s3_instruction(c, 0x0058c503u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0058c503 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0058c506u, 6u, 0xaf564006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5640u));  /* 0058c506 MOV dword ptr [ESI],0xaf5640 */
    s3_instruction(c, 0x0058c50cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0058c50c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0058c50fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0058c50f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c513u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058c513 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c515u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c51d; }  /* 0058c515 JE 0x58c51d */
    s3_instruction(c, 0x0058c517u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058c517 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058c519u, 1u, 0x50ull, 0x0ull);
    {   /* 0058c519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c51au, 3u, 0x851ffull, 0x0ull);
    {   /* 0058c51a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58c51du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058c51du);
L_0058c51d: ;
    s3_instruction(c, 0x0058c51du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0058c51d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0058c520u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058c520 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c524u, 2u, 0xf685ull, 0x0ull);
    {   /* 0058c524 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058c526u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058c52e; }  /* 0058c526 JE 0x58c52e */
    s3_instruction(c, 0x0058c528u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0058c528 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0058c52au, 1u, 0x56ull, 0x0ull);
    {   /* 0058c52a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058c52bu, 3u, 0x850ffull, 0x0ull);
    {   /* 0058c52b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58c52eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058c52eu);
L_0058c52e: ;
    s3_instruction(c, 0x0058c52eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058c52e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058c531u, 1u, 0x5eull, 0x0ull);
    {   /* 0058c531 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058c532u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058c532 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058c539u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058c539 LEAVE */
    s3_instruction(c, 0x0058c53au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058c53a RET */
}
void fn_0058dd86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058dd86u, 1u, 0x56ull, 0x0ull);
    {   /* 0058dd86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058dd87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058dd87 MOV ESI,ECX */
    s3_instruction(c, 0x0058dd89u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058dd89 CALL 0x58dda6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58dd8eu);
        CALL_FN(0058dda6);
    }
    s3_verify_return(c, 0x0058dd8eu);
    s3_instruction(c, 0x0058dd8eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058dd8e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058dd93u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058dda0; }  /* 0058dd93 JE 0x58dda0 */
    s3_instruction(c, 0x0058dd95u, 1u, 0x56ull, 0x0ull);
    {   /* 0058dd95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058dd96u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0058dd96 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058dd9bu, 5u, 0xffe7544de8ull, 0x0ull);
    {   /* 0058dd9b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x58dda0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0058dda0u);
L_0058dda0: ;
    s3_instruction(c, 0x0058dda0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0058dda0 MOV EAX,ESI */
    s3_instruction(c, 0x0058dda2u, 1u, 0x5eull, 0x0ull);
    {   /* 0058dda2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058dda3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058dda3 RET 0x4 */
}
void fn_0058dda6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058dda6u, 6u, 0xaf565001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf5650u));  /* 0058dda6 MOV dword ptr [ECX],0xaf5650 */
    s3_instruction(c, 0x0058ddacu, 7u, 0xbed5a02583ull, 0x0ull);
    {   /* 0058ddac AND dword ptr [0xbed5a0],0x0 */
        uint32_t ad_ = 0xbed5a0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058ddb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058ddb3 RET */
}
