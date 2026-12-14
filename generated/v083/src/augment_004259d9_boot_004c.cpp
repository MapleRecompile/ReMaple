#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c09e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c09e3u, 1u, 0x55ull, 0x0ull);
    {   /* 004c09e3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09e4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c09e4 MOV EBP,ESP */
    s3_instruction(c, 0x004c09e6u, 1u, 0x56ull, 0x0ull);
    {   /* 004c09e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c09e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c09e7 MOV ESI,ECX */
    s3_instruction(c, 0x004c09e9u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 004c09e9 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c09ecu, 3u, 0x10453bull, 0x0ull);
    {   /* 004c09ec CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c09efu, 2u, 0x7c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c0a6d; }  /* 004c09ef JG 0x4c0a6d */
    s3_instruction(c, 0x004c09f1u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004c09f1 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c09f4u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c09f4 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c09f6u, 3u, 0x104d39ull, 0x0ull);
    {   /* 004c09f6 CMP dword ptr [EBP + 0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x004c09f9u, 2u, 0x727dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0a6d; }  /* 004c09f9 JGE 0x4c0a6d */
    s3_instruction(c, 0x004c09fbu, 3u, 0x14453bull, 0x0ull);
    {   /* 004c09fb CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c09feu, 2u, 0x6d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004c0a6d; }  /* 004c09fe JG 0x4c0a6d */
    s3_instruction(c, 0x004c0a00u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c0a00 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c0a03u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c0a03 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c0a05u, 3u, 0x144d39ull, 0x0ull);
    {   /* 004c0a05 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004c0a08u, 2u, 0x637dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0a6d; }  /* 004c0a08 JGE 0x4c0a6d */
    s3_instruction(c, 0x004c0a0au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c0a0a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c0a0du, 5u, 0x2012dull, 0x0ull);
    {   /* 004c0a0d SUB EAX,0x201 */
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
    s3_instruction(c, 0x004c0a12u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a65; }  /* 004c0a12 JE 0x4c0a65 */
    s3_instruction(c, 0x004c0a14u, 1u, 0x48ull, 0x0ull);
    {   /* 004c0a14 DEC EAX */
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
    s3_instruction(c, 0x004c0a15u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a1c; }  /* 004c0a15 JE 0x4c0a1c */
    s3_instruction(c, 0x004c0a17u, 1u, 0x48ull, 0x0ull);
    {   /* 004c0a17 DEC EAX */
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
    s3_instruction(c, 0x004c0a18u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a65; }  /* 004c0a18 JE 0x4c0a65 */
    s3_instruction(c, 0x004c0a1au, 2u, 0x51ebull, 0x0ull);
    goto L_004c0a6d;  /* 004c0a1a JMP 0x4c0a6d */
L_004c0a1c: ;
    s3_instruction(c, 0x004c0a1cu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c0a1c MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c0a1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0a1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a21u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a39; }  /* 004c0a21 JE 0x4c0a39 */
    s3_instruction(c, 0x004c0a23u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004c0a23 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c0a26u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c0a26 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c0a28u, 5u, 0xbf10fc68ull, 0x0ull);
    {   /* 004c0a28 PUSH 0xbf10fc */
        uint32_t v_ = 0xbf10fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0a2du, 3u, 0x4850ffull, 0x0ull);
    {   /* 004c0a2d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0a30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0a30u);
    s3_instruction(c, 0x004c0a30u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0a30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a32u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a39; }  /* 004c0a32 JE 0x4c0a39 */
    s3_instruction(c, 0x004c0a34u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c0a34 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c0a37u, 2u, 0x2ebull, 0x0ull);
    goto L_004c0a3b;  /* 004c0a37 JMP 0x4c0a3b */
L_004c0a39: ;
    s3_instruction(c, 0x004c0a39u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0a39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c0a3b: ;
    s3_instruction(c, 0x004c0a3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0a3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a3du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0a4c; }  /* 004c0a3d JE 0x4c0a4c */
    s3_instruction(c, 0x004c0a3fu, 7u, 0x3e8107e81ull, 0x0ull);
    {   /* 004c0a3f CMP dword ptr [ESI + 0x10],0x3e8 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0a46u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0a4c; }  /* 004c0a46 JNE 0x4c0a4c */
    s3_instruction(c, 0x004c0a48u, 2u, 0x66aull, 0x0ull);
    {   /* 004c0a48 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0a4au, 2u, 0x2ebull, 0x0ull);
    goto L_004c0a4e;  /* 004c0a4a JMP 0x4c0a4e */
L_004c0a4c: ;
    s3_instruction(c, 0x004c0a4cu, 2u, 0x46aull, 0x0ull);
    {   /* 004c0a4c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c0a4e: ;
    s3_instruction(c, 0x004c0a4eu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004c0a4e MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004c0a54u, 1u, 0x58ull, 0x0ull);
    {   /* 004c0a54 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c0a55u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0a56u, 5u, 0xd9c7ee8ull, 0x0ull);
    {   /* 004c0a56 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0a5bu);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x004c0a5bu);
    s3_instruction(c, 0x004c0a5bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c0a5b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c0a5eu, 5u, 0x61ae8ull, 0x0ull);
    {   /* 004c0a5e CALL 0x4c107d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0a63u);
        CALL_FN(004c107d);
    }
    s3_verify_return(c, 0x004c0a63u);
    s3_instruction(c, 0x004c0a63u, 2u, 0x8ebull, 0x0ull);
    goto L_004c0a6d;  /* 004c0a63 JMP 0x4c0a6d */
L_004c0a65: ;
    s3_instruction(c, 0x004c0a65u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c0a65 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c0a68u, 5u, 0x5ece8ull, 0x0ull);
    {   /* 004c0a68 CALL 0x4c1059 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0a6du);
        recomp_call(c, 0x4c1059u);
    }
    s3_verify_return(c, 0x004c0a6du);
L_004c0a6d: ;
    s3_instruction(c, 0x004c0a6du, 1u, 0x5eull, 0x0ull);
    {   /* 004c0a6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0a6eu, 1u, 0x5dull, 0x0ull);
    {   /* 004c0a6e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c0a6fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c0a6f RET 0x10 */
}
void fn_004c0ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0ac1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c0ac1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0ac3u, 4u, 0x4244439ull, 0x0ull);
    {   /* 004c0ac3 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004c0ac7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0ad6; }  /* 004c0ac7 JNE 0x4c0ad6 */
    s3_instruction(c, 0x004c0ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0acau, 3u, 0x444189ull, 0x0ull);
    wr32((c->r[1] + 0x44u), (uint32_t)(c->r[0]));  /* 004c0aca MOV dword ptr [ECX + 0x44],EAX */
    s3_instruction(c, 0x004c0acdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0aceu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004c0ace ADD ECX,-0x4 */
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
    s3_instruction(c, 0x004c0ad1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 004c0ad1 CALL 0x4c0ad9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0ad6u);
        recomp_call(c, 0x4c0ad9u);
    }
    s3_verify_return(c, 0x004c0ad6u);
L_004c0ad6: ;
    s3_instruction(c, 0x004c0ad6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c0ad6 RET 0x4 */
}
void fn_004c107d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c107du, 5u, 0xa84548b8ull, 0x0ull);
    c->r[0] = 0xa84548u;  /* 004c107d MOV EAX,0xa84548 */
    s3_instruction(c, 0x004c1082u, 5u, 0x59fb11e8ull, 0x0ull);
    {   /* 004c1082 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1087u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c1087u);
    s3_instruction(c, 0x004c1087u, 1u, 0x51ull, 0x0ull);
    {   /* 004c1087 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1088u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1089u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1089 MOV ESI,ECX */
    s3_instruction(c, 0x004c108bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c108b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c108eu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004c108e LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c1091u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1091 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1092u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1092 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1095u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1095u);
    s3_instruction(c, 0x004c1095u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1095 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1097u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c10e9; }  /* 004c1097 JE 0x4c10e9 */
    s3_instruction(c, 0x004c1099u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c1099 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c109bu, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c109b CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c109eu, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c10e9; }  /* 004c109e JE 0x4c10e9 */
    s3_instruction(c, 0x004c10a0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c10a0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c10a3u, 5u, 0x5a368ull, 0x0ull);
    {   /* 004c10a3 PUSH 0x5a3 */
        uint32_t v_ = 0x5a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c10a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10a9u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 004c10a9 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x004c10acu, 3u, 0x547e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 004c10ac MOV dword ptr [ESI + 0x54],EDI */
    s3_instruction(c, 0x004c10afu, 5u, 0x2dd751e8ull, 0x0ull);
    {   /* 004c10af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c10b4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c10b4u);
    s3_instruction(c, 0x004c10b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c10b4 MOV ECX,EAX */
    s3_instruction(c, 0x004c10b6u, 5u, 0xfff451bbe8ull, 0x0ull);
    {   /* 004c10b6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c10bbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c10bbu);
    s3_instruction(c, 0x004c10bbu, 2u, 0x30ffull, 0x0ull);
    {   /* 004c10bb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10bdu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c10bd MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c10c0u, 5u, 0x4c84c3e8ull, 0x0ull);
    {   /* 004c10c0 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c10c5u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004c10c5u);
    s3_instruction(c, 0x004c10c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c10c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c10c9u, 1u, 0x59ull, 0x0ull);
    {   /* 004c10c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c10cau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c10ca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c10cdu, 5u, 0xfff4158ce8ull, 0x0ull);
    {   /* 004c10cd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c10d2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c10d2u);
    s3_instruction(c, 0x004c10d2u, 2u, 0x36aull, 0x0ull);
    {   /* 004c10d2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c10d4 MOV ECX,ESI */
    s3_instruction(c, 0x004c10d6u, 5u, 0xfffffb12e8ull, 0x0ull);
    {   /* 004c10d6 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c10dbu);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c10dbu);
    s3_instruction(c, 0x004c10dbu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004c10db MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c10deu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c10de MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c10e0u, 1u, 0x57ull, 0x0ull);
    {   /* 004c10e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10e1u, 2u, 0x646aull, 0x0ull);
    {   /* 004c10e1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10e3u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c10e3 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c10e6u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004c10e6 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c10e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c10e9u);
L_004c10e9: ;
    s3_instruction(c, 0x004c10e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c10e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c10ecu, 1u, 0x5full, 0x0ull);
    {   /* 004c10ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c10edu, 1u, 0x5eull, 0x0ull);
    {   /* 004c10ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c10eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c10ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c10f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c10f5 LEAVE */
    s3_instruction(c, 0x004c10f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c10f6 RET */
}
void fn_004c15b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c15b8u, 5u, 0xa846aeb8ull, 0x0ull);
    c->r[0] = 0xa846aeu;  /* 004c15b8 MOV EAX,0xa846ae */
    s3_instruction(c, 0x004c15bdu, 5u, 0x59f5d6e8ull, 0x0ull);
    {   /* 004c15bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c15c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c15c2u);
    s3_instruction(c, 0x004c15c2u, 3u, 0x7cec83ull, 0x0ull);
    {   /* 004c15c2 SUB ESP,0x7c */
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
    s3_instruction(c, 0x004c15c5u, 4u, 0xf06583ull, 0x0ull);
    {   /* 004c15c5 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c15c9u, 1u, 0x53ull, 0x0ull);
    {   /* 004c15c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15cau, 1u, 0x56ull, 0x0ull);
    {   /* 004c15ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15cbu, 3u, 0x18758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 004c15cb MOV ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c15ceu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c15ce MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c15d0u, 1u, 0x57ull, 0x0ull);
    {   /* 004c15d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15d1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c15d1 MOV EDI,ECX */
    s3_instruction(c, 0x004c15d3u, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 004c15d3 MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x004c15d6u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004c15d6 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c15d9u, 3u, 0x584789ull, 0x0ull);
    wr32((c->r[7] + 0x58u), (uint32_t)(c->r[0]));  /* 004c15d9 MOV dword ptr [EDI + 0x58],EAX */
    s3_instruction(c, 0x004c15dcu, 5u, 0x582bbull, 0x0ull);
    c->r[3] = 0x582u;  /* 004c15dc MOV EBX,0x582 */
    s3_instruction(c, 0x004c15e1u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 004c15e1 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c15e4u, 1u, 0x53ull, 0x0ull);
    {   /* 004c15e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c15e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15e6u, 5u, 0x2dd21ae8ull, 0x0ull);
    {   /* 004c15e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c15ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c15ebu);
    s3_instruction(c, 0x004c15ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c15eb MOV ECX,EAX */
    s3_instruction(c, 0x004c15edu, 5u, 0xfff44c84e8ull, 0x0ull);
    {   /* 004c15ed CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c15f2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c15f2u);
    s3_instruction(c, 0x004c15f2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c15f2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c15f4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c15f4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c15f8u, 3u, 0x4c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4cu);  /* 004c15f8 LEA ECX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004c15fbu, 2u, 0x6aull, 0x0ull);
    {   /* 004c15fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15fdu, 1u, 0x51ull, 0x0ull);
    {   /* 004c15fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15feu, 1u, 0x50ull, 0x0ull);
    {   /* 004c15fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c15ffu, 5u, 0xfffa206ce8ull, 0x0ull);
    {   /* 004c15ff CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1604u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004c1604u);
    s3_instruction(c, 0x004c1604u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c1604 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c1607u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1607 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c160bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c160b ADD ESP,0xc */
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
    s3_instruction(c, 0x004c160eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c160e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1610u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c161c; }  /* 004c1610 JE 0x4c161c */
    s3_instruction(c, 0x004c1612u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004c1612 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004c1615u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1616u, 5u, 0xfff41d8ce8ull, 0x0ull);
    {   /* 004c1616 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c161bu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004c161bu);
    s3_instruction(c, 0x004c161bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c161b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004c161c: ;
    s3_instruction(c, 0x004c161cu, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 004c161c LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c161fu, 1u, 0x53ull, 0x0ull);
    {   /* 004c161f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1620u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1621u, 5u, 0x2dd1dfe8ull, 0x0ull);
    {   /* 004c1621 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1626u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c1626u);
    s3_instruction(c, 0x004c1626u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1626 MOV ECX,EAX */
    s3_instruction(c, 0x004c1628u, 5u, 0xfff44c49e8ull, 0x0ull);
    {   /* 004c1628 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c162du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c162du);
    s3_instruction(c, 0x004c162du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c162d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c162fu, 2u, 0x16aull, 0x0ull);
    {   /* 004c162f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1631u, 1u, 0x5bull, 0x0ull);
    {   /* 004c1631 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c1632u, 3u, 0x504f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x50u);  /* 004c1632 LEA ECX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x004c1635u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1635 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1637u, 1u, 0x51ull, 0x0ull);
    {   /* 004c1637 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1638u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1639u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c1639 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c163cu, 5u, 0xfffa202fe8ull, 0x0ull);
    {   /* 004c163c CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1641u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004c1641u);
    s3_instruction(c, 0x004c1641u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c1641 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c1644u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1644 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1648u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c1648 ADD ESP,0xc */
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
    s3_instruction(c, 0x004c164bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c164b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c164du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1659; }  /* 004c164d JE 0x4c1659 */
    s3_instruction(c, 0x004c164fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004c164f ADD EAX,-0xc */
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
    s3_instruction(c, 0x004c1652u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1653u, 5u, 0xfff41d4fe8ull, 0x0ull);
    {   /* 004c1653 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1658u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004c1658u);
    s3_instruction(c, 0x004c1658u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1658 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004c1659: ;
    s3_instruction(c, 0x004c1659u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004c1659 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004c165du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1666; }  /* 004c165d JE 0x4c1666 */
    s3_instruction(c, 0x004c165fu, 5u, 0xbf6300b8ull, 0x0ull);
    c->r[0] = 0xbf6300u;  /* 004c165f MOV EAX,0xbf6300 */
    s3_instruction(c, 0x004c1664u, 2u, 0x43ebull, 0x0ull);
    goto L_004c16a9;  /* 004c1664 JMP 0x4c16a9 */
L_004c1666: ;
    s3_instruction(c, 0x004c1666u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1666 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1668u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004c1668 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c166bu, 5u, 0xa43e8ull, 0x0ull);
    {   /* 004c166b CALL 0x4c20b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1670u);
        recomp_call(c, 0x4c20b3u);
    }
    s3_verify_return(c, 0x004c1670u);
    s3_instruction(c, 0x004c1670u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004c1670 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004c1673u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1673 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1676u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1677u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004c1677 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c167eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c167e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c1684u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1684u);
    s3_instruction(c, 0x004c1684u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c1684 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c1687u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1688u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1688 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c168bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c168b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c168cu, 5u, 0xfff414fbe8ull, 0x0ull);
    {   /* 004c168c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1691u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1691u);
    s3_instruction(c, 0x004c1691u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1691 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1693u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1693 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1694u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1695u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c169d; }  /* 004c1695 JGE 0x4c169d */
    s3_instruction(c, 0x004c1697u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1698u, 5u, 0x59e747e8ull, 0x0ull);
    {   /* 004c1698 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c169du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c169du);
L_004c169d: ;
    s3_instruction(c, 0x004c169du, 2u, 0x36aull, 0x0ull);
    {   /* 004c169d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c169fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c169f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c16a0u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004c16a0 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004c16a3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c16a3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c16a6u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004c16a6 MOV dword ptr [EBP + -0x4],ECX */
L_004c16a9: ;
    s3_instruction(c, 0x004c16a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c16a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16aau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004c16aa LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c16adu, 5u, 0xfff418d3e8ull, 0x0ull);
    {   /* 004c16ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c16b2u);
    s3_instruction(c, 0x004c16b2u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c16b2 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c16b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c16b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16b6u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004c16b6 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16b9u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 004c16b9 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004c16bcu, 3u, 0x1076ffull, 0x0ull);
    {   /* 004c16bc PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16bfu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004c16bf MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c16c6u, 1u, 0x51ull, 0x0ull);
    {   /* 004c16c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16c7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c16c7 MOV ECX,ESP */
    s3_instruction(c, 0x004c16c9u, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004c16c9 MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004c16ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c16cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16cdu, 5u, 0xfff43b3ee8ull, 0x0ull);
    {   /* 004c16cd CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16d2u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004c16d2u);
    s3_instruction(c, 0x004c16d2u, 3u, 0x4c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4cu);  /* 004c16d2 LEA ECX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004c16d5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c16d5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c16d9u, 5u, 0xfff66dcae8ull, 0x0ull);
    {   /* 004c16d9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16deu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c16deu);
    s3_instruction(c, 0x004c16deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c16de MOV ECX,EAX */
    s3_instruction(c, 0x004c16e0u, 5u, 0xfffa1d35e8ull, 0x0ull);
    {   /* 004c16e0 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16e5u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004c16e5u);
    s3_instruction(c, 0x004c16e5u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c16e5 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c16e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c16e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16e9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c16e9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c16edu, 5u, 0xfff4122be8ull, 0x0ull);
    {   /* 004c16ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c16f2u);
    s3_instruction(c, 0x004c16f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c16f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c16f4u, 1u, 0x59ull, 0x0ull);
    {   /* 004c16f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c16f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c16fd; }  /* 004c16f5 JGE 0x4c16fd */
    s3_instruction(c, 0x004c16f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c16f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c16f8u, 5u, 0x59e6e7e8ull, 0x0ull);
    {   /* 004c16f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c16fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c16fdu);
L_004c16fd: ;
    s3_instruction(c, 0x004c16fdu, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 004c16fd TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1701u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004c1701 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c1708u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1722; }  /* 004c1708 JE 0x4c1722 */
    s3_instruction(c, 0x004c170au, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 004c170a AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c170eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c170e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1711u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1712u, 5u, 0xfff41206e8ull, 0x0ull);
    {   /* 004c1712 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1717u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1717u);
    s3_instruction(c, 0x004c1717u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1717 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1719u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1719 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c171au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1722; }  /* 004c171a JGE 0x4c1722 */
    s3_instruction(c, 0x004c171cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c171c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c171du, 5u, 0x59e6c2e8ull, 0x0ull);
    {   /* 004c171d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1722u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1722u);
L_004c1722: ;
    s3_instruction(c, 0x004c1722u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1722 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1726u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 004c1726 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1729u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1743; }  /* 004c1729 JE 0x4c1743 */
    s3_instruction(c, 0x004c172bu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 004c172b AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c172fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c172f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c1732u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1733u, 5u, 0xfff411e5e8ull, 0x0ull);
    {   /* 004c1733 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1738u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1738u);
    s3_instruction(c, 0x004c1738u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1738 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c173au, 1u, 0x59ull, 0x0ull);
    {   /* 004c173a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c173bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1743; }  /* 004c173b JGE 0x4c1743 */
    s3_instruction(c, 0x004c173du, 1u, 0x50ull, 0x0ull);
    {   /* 004c173d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c173eu, 5u, 0x59e6a1e8ull, 0x0ull);
    {   /* 004c173e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1743u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1743u);
L_004c1743: ;
    s3_instruction(c, 0x004c1743u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004c1743 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004c1747u, 2u, 0x86aull, 0x0ull);
    {   /* 004c1747 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1749u, 1u, 0x5bull, 0x0ull);
    {   /* 004c1749 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c174au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1753; }  /* 004c174a JE 0x4c1753 */
    s3_instruction(c, 0x004c174cu, 5u, 0xbf6300b8ull, 0x0ull);
    c->r[0] = 0xbf6300u;  /* 004c174c MOV EAX,0xbf6300 */
    s3_instruction(c, 0x004c1751u, 2u, 0x45ebull, 0x0ull);
    goto L_004c1798;  /* 004c1751 JMP 0x4c1798 */
L_004c1753: ;
    s3_instruction(c, 0x004c1753u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1753 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1755u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004c1755 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c1758u, 5u, 0x956e8ull, 0x0ull);
    {   /* 004c1758 CALL 0x4c20b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c175du);
        recomp_call(c, 0x4c20b3u);
    }
    s3_verify_return(c, 0x004c175du);
    s3_instruction(c, 0x004c175du, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 004c175d OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1761u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1761 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1764u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1765u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004c1765 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c176cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c176c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c1772u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1772u);
    s3_instruction(c, 0x004c1772u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c1772 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c1775u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1776u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1776 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1779u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c177au, 5u, 0xfff4140de8ull, 0x0ull);
    {   /* 004c177a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c177fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c177fu);
    s3_instruction(c, 0x004c177fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c177f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1781u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1781 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1782u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1782 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1783u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c178b; }  /* 004c1783 JGE 0x4c178b */
    s3_instruction(c, 0x004c1785u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1786u, 5u, 0x59e659e8ull, 0x0ull);
    {   /* 004c1786 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c178bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c178bu);
L_004c178b: ;
    s3_instruction(c, 0x004c178bu, 3u, 0xf05d09ull, 0x0ull);
    {   /* 004c178b OR dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c178eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c178e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1791u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004c1791 MOV dword ptr [EBP + -0x4],0x7 */
L_004c1798: ;
    s3_instruction(c, 0x004c1798u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1799u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004c1799 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c179cu, 5u, 0xfff417e4e8ull, 0x0ull);
    {   /* 004c179c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17a1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c17a1u);
    s3_instruction(c, 0x004c17a1u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c17a1 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c17a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c17a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17a5u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004c17a5 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c17a8u, 5u, 0xff8c8a8c25ull, 0x0ull);
    {   /* 004c17a8 AND EAX,0xff8c8a8c */
        uint32_t r_ = (c->r[0] & 0xff8c8a8cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c17adu, 5u, 0x8c8a8c0dull, 0x0ull);
    {   /* 004c17ad OR EAX,0x8c8a8c */
        uint32_t r_ = (c->r[0] | 0x8c8a8cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c17b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c17b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17b3u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004c17b3 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17b6u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 004c17b6 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004c17b9u, 1u, 0x51ull, 0x0ull);
    {   /* 004c17b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c17ba MOV ECX,ESP */
    s3_instruction(c, 0x004c17bcu, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004c17bc MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004c17bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c17bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17c0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c17c0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c17c3u, 5u, 0xfff43a48e8ull, 0x0ull);
    {   /* 004c17c3 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17c8u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004c17c8u);
    s3_instruction(c, 0x004c17c8u, 3u, 0x504f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x50u);  /* 004c17c8 LEA ECX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x004c17cbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c17cb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c17ceu, 5u, 0xfff66cd5e8ull, 0x0ull);
    {   /* 004c17ce CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17d3u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c17d3u);
    s3_instruction(c, 0x004c17d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c17d3 MOV ECX,EAX */
    s3_instruction(c, 0x004c17d5u, 5u, 0xfffa1c40e8ull, 0x0ull);
    {   /* 004c17d5 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17dau);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004c17dau);
    s3_instruction(c, 0x004c17dau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c17da LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c17ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004c17dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17deu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c17de MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c17e2u, 5u, 0xfff41136e8ull, 0x0ull);
    {   /* 004c17e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c17e7u);
    s3_instruction(c, 0x004c17e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c17e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c17e9u, 1u, 0x59ull, 0x0ull);
    {   /* 004c17e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c17eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c17f2; }  /* 004c17ea JGE 0x4c17f2 */
    s3_instruction(c, 0x004c17ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004c17ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c17edu, 5u, 0x59e5f2e8ull, 0x0ull);
    {   /* 004c17ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c17f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c17f2u);
L_004c17f2: ;
    s3_instruction(c, 0x004c17f2u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 004c17f2 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c17f5u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004c17f5 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c17fcu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1816; }  /* 004c17fc JE 0x4c1816 */
    s3_instruction(c, 0x004c17feu, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 004c17fe AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1802u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1802 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1805u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1806u, 5u, 0xfff41112e8ull, 0x0ull);
    {   /* 004c1806 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c180bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c180bu);
    s3_instruction(c, 0x004c180bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c180b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c180du, 1u, 0x59ull, 0x0ull);
    {   /* 004c180d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c180eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1816; }  /* 004c180e JGE 0x4c1816 */
    s3_instruction(c, 0x004c1810u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1811u, 5u, 0x59e5cee8ull, 0x0ull);
    {   /* 004c1811 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1816u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1816u);
L_004c1816: ;
    s3_instruction(c, 0x004c1816u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1816 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c181au, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 004c181a TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c181eu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1838; }  /* 004c181e JE 0x4c1838 */
    s3_instruction(c, 0x004c1820u, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 004c1820 AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1824u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c1824 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c1827u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1828u, 5u, 0xfff410f0e8ull, 0x0ull);
    {   /* 004c1828 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c182du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c182du);
    s3_instruction(c, 0x004c182du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c182d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c182fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c182f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1830u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1838; }  /* 004c1830 JGE 0x4c1838 */
    s3_instruction(c, 0x004c1832u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1833u, 5u, 0x59e5ace8ull, 0x0ull);
    {   /* 004c1833 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1838u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1838u);
L_004c1838: ;
    s3_instruction(c, 0x004c1838u, 4u, 0x346783ull, 0x0ull);
    {   /* 004c1838 AND dword ptr [EDI + 0x34],0x0 */
        uint32_t ad_ = (c->r[7] + 0x34u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c183cu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 004c183c MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004c183fu, 3u, 0x384789ull, 0x0ull);
    wr32((c->r[7] + 0x38u), (uint32_t)(c->r[0]));  /* 004c183f MOV dword ptr [EDI + 0x38],EAX */
    s3_instruction(c, 0x004c1842u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c1842 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c1845u, 3u, 0x3c4789ull, 0x0ull);
    wr32((c->r[7] + 0x3cu), (uint32_t)(c->r[0]));  /* 004c1845 MOV dword ptr [EDI + 0x3c],EAX */
    s3_instruction(c, 0x004c1848u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004c1848 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c184bu, 3u, 0x404789ull, 0x0ull);
    wr32((c->r[7] + 0x40u), (uint32_t)(c->r[0]));  /* 004c184b MOV dword ptr [EDI + 0x40],EAX */
    s3_instruction(c, 0x004c184eu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 004c184e LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004c1851u, 3u, 0x444f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x44u);  /* 004c1851 LEA ECX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x004c1854u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1855u, 5u, 0xfff5696fe8ull, 0x0ull);
    {   /* 004c1855 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c185au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c185au);
    s3_instruction(c, 0x004c185au, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c185a MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c185du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c185d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c185fu, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c18bc; }  /* 004c185f JNE 0x4c18bc */
    s3_instruction(c, 0x004c1861u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c1861 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c1864u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1865u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c1865 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c186bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c186bu);
    s3_instruction(c, 0x004c186bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c186b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c186eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c186e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1873u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1874u, 5u, 0xfff41313e8ull, 0x0ull);
    {   /* 004c1874 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1879u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1879u);
    s3_instruction(c, 0x004c1879u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1879 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c187bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c187b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c187cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c187c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c187du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1885; }  /* 004c187d JGE 0x4c1885 */
    s3_instruction(c, 0x004c187fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c187f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1880u, 5u, 0x59e55fe8ull, 0x0ull);
    {   /* 004c1880 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1885u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1885u);
L_004c1885: ;
    s3_instruction(c, 0x004c1885u, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 004c1885 OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1889u, 2u, 0xa6aull, 0x0ull);
    {   /* 004c1889 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c188bu, 1u, 0x5bull, 0x0ull);
    {   /* 004c188b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c188cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c188c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c188fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c188f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1890u, 3u, 0x444f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x44u);  /* 004c1890 LEA ECX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x004c1893u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c1893 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c1896u, 5u, 0xfff6698be8ull, 0x0ull);
    {   /* 004c1896 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c189bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c189bu);
    s3_instruction(c, 0x004c189bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c189b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c189cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c189c MOV ECX,ESP */
    s3_instruction(c, 0x004c189eu, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004c189e MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004c18a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c18a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c18a2u, 5u, 0xfff64236e8ull, 0x0ull);
    {   /* 004c18a2 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c18a7u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c18a7u);
    s3_instruction(c, 0x004c18a7u, 3u, 0x4c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4cu);  /* 004c18a7 LEA ECX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004c18aau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c18aa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c18adu, 5u, 0xfff66bf6e8ull, 0x0ull);
    {   /* 004c18ad CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c18b2u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c18b2u);
    s3_instruction(c, 0x004c18b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c18b2 MOV ECX,EAX */
    s3_instruction(c, 0x004c18b4u, 5u, 0xfff65f75e8ull, 0x0ull);
    {   /* 004c18b4 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c18b9u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004c18b9u);
    s3_instruction(c, 0x004c18b9u, 3u, 0x14c083ull, 0x0ull);
    {   /* 004c18b9 ADD EAX,0x14 */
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
L_004c18bc: ;
    s3_instruction(c, 0x004c18bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c18bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18c0u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 004c18c0 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18c4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c18c4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c18c7u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c18dd; }  /* 004c18c7 JE 0x4c18dd */
    s3_instruction(c, 0x004c18c9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c18c9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c18ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c18cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c18cdu, 5u, 0xfff4104be8ull, 0x0ull);
    {   /* 004c18cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c18d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c18d2u);
    s3_instruction(c, 0x004c18d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c18d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18d4u, 1u, 0x59ull, 0x0ull);
    {   /* 004c18d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c18d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c18dd; }  /* 004c18d5 JGE 0x4c18dd */
    s3_instruction(c, 0x004c18d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c18d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c18d8u, 5u, 0x59e507e8ull, 0x0ull);
    {   /* 004c18d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c18ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c18ddu);
L_004c18dd: ;
    s3_instruction(c, 0x004c18ddu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c18dd MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c18e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c18e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18e2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c18ea; }  /* 004c18e2 JNE 0x4c18ea */
    s3_instruction(c, 0x004c18e4u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004c18e4 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004c18e7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004c18e7 ADD EAX,0x4 */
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
L_004c18ea: ;
    s3_instruction(c, 0x004c18eau, 4u, 0xec6583ull, 0x0ull);
    {   /* 004c18ea AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18eeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c18ee MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c18f1u, 4u, 0x186583ull, 0x0ull);
    {   /* 004c18f1 AND dword ptr [EBP + 0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c18f5u, 3u, 0x5c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5cu);  /* 004c18f5 LEA EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x004c18f8u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 004c18f8 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c18ffu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c18ff MOV dword ptr [EBP + -0x10],EAX */
L_004c1902: ;
    s3_instruction(c, 0x004c1902u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c1902 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c1905u, 5u, 0x4eb68ull, 0x0ull);
    {   /* 004c1905 PUSH 0x4eb */
        uint32_t v_ = 0x4ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c190au, 1u, 0x50ull, 0x0ull);
    {   /* 004c190a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c190bu, 5u, 0x2dcef5e8ull, 0x0ull);
    {   /* 004c190b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1910u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c1910u);
    s3_instruction(c, 0x004c1910u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1910 MOV ECX,EAX */
    s3_instruction(c, 0x004c1912u, 5u, 0xfff4495fe8ull, 0x0ull);
    {   /* 004c1912 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1917u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004c1917u);
    s3_instruction(c, 0x004c1917u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c1917 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c1919u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004c1919 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c191cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c191c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c1920u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1921u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c1921 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c1924u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1925u, 5u, 0xfff54ef7e8ull, 0x0ull);
    {   /* 004c1925 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c192au);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x004c192au);
    s3_instruction(c, 0x004c192au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c192a ADD ESP,0xc */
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
    s3_instruction(c, 0x004c192du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c192d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c1930u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c1930 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c1934u, 5u, 0xfff40d25e8ull, 0x0ull);
    {   /* 004c1934 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1939u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c1939u);
    s3_instruction(c, 0x004c1939u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004c1939 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c193fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c193f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c1942u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1943u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004c1943 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1945u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1945u);
    s3_instruction(c, 0x004c1945u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c1945 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c1948u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c1948 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c194du, 1u, 0x50ull, 0x0ull);
    {   /* 004c194d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c194eu, 5u, 0xfff41239e8ull, 0x0ull);
    {   /* 004c194e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1953u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1953u);
    s3_instruction(c, 0x004c1953u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1953 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1955u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1955 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1956u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1957u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c195f; }  /* 004c1957 JGE 0x4c195f */
    s3_instruction(c, 0x004c1959u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c195au, 5u, 0x59e485e8ull, 0x0ull);
    {   /* 004c195a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c195fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c195fu);
L_004c195f: ;
    s3_instruction(c, 0x004c195fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c195f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c1962u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1963u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c1963 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c1967u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004c1967 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1969u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1969u);
    s3_instruction(c, 0x004c1969u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c1969 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c196cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004c196c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1971u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1972u, 5u, 0xfff41215e8ull, 0x0ull);
    {   /* 004c1972 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1977u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1977u);
    s3_instruction(c, 0x004c1977u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1977 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1979u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1979 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c197au, 1u, 0x59ull, 0x0ull);
    {   /* 004c197a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c197bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1983; }  /* 004c197b JGE 0x4c1983 */
    s3_instruction(c, 0x004c197du, 1u, 0x50ull, 0x0ull);
    {   /* 004c197d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c197eu, 5u, 0x59e461e8ull, 0x0ull);
    {   /* 004c197e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1983u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1983u);
L_004c1983: ;
    s3_instruction(c, 0x004c1983u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1983 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1985u, 2u, 0x6aull, 0x0ull);
    {   /* 004c1985 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1987u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c1987 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c198au, 1u, 0x50ull, 0x0ull);
    {   /* 004c198a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c198bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c198b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c198eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c198e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c198fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c198f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c1992u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c1992 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c1996u, 5u, 0xfff52cf1e8ull, 0x0ull);
    {   /* 004c1996 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c199bu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x004c199bu);
    s3_instruction(c, 0x004c199bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c199b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c199cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c199c MOV ECX,ESP */
    s3_instruction(c, 0x004c199eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004c199e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004c19a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c19a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c19a2u, 5u, 0xfff419dbe8ull, 0x0ull);
    {   /* 004c19a2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19a7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004c19a7u);
    s3_instruction(c, 0x004c19a7u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c19a7 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c19adu, 1u, 0x50ull, 0x0ull);
    {   /* 004c19ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c19aeu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c19ae MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c19b2u, 5u, 0xfff44abbe8ull, 0x0ull);
    {   /* 004c19b2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19b7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c19b7u);
    s3_instruction(c, 0x004c19b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c19b7 MOV ECX,EAX */
    s3_instruction(c, 0x004c19b9u, 5u, 0xfff40cc2e8ull, 0x0ull);
    {   /* 004c19b9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19beu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c19beu);
    s3_instruction(c, 0x004c19beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c19be MOV ECX,EAX */
    s3_instruction(c, 0x004c19c0u, 5u, 0xfff420cee8ull, 0x0ull);
    {   /* 004c19c0 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19c5u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c19c5u);
    s3_instruction(c, 0x004c19c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c19c5 MOV ECX,EAX */
    s3_instruction(c, 0x004c19c7u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004c19c7 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004c19cbu, 5u, 0xfff418e2e8ull, 0x0ull);
    {   /* 004c19cb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19d0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c19d0u);
    s3_instruction(c, 0x004c19d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c19d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c19d3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004c19d3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004c19d6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004c19d6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004c19d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c19d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c19dau, 5u, 0xfff5cb48e8ull, 0x0ull);
    {   /* 004c19da CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19dfu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c19dfu);
    s3_instruction(c, 0x004c19dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c19df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c19e1u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c19f0; }  /* 004c19e1 JGE 0x4c19f0 */
    s3_instruction(c, 0x004c19e3u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c19e3 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c19e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c19f0; }  /* 004c19e8 JE 0x4c19f0 */
    s3_instruction(c, 0x004c19eau, 1u, 0x50ull, 0x0ull);
    {   /* 004c19ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c19ebu, 5u, 0x59e3f4e8ull, 0x0ull);
    {   /* 004c19eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c19f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c19f0u);
L_004c19f0: ;
    s3_instruction(c, 0x004c19f0u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c19f0 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c19f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c19f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c19f7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c19f7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c19fbu, 5u, 0xfff40f1de8ull, 0x0ull);
    {   /* 004c19fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a00u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1a00u);
    s3_instruction(c, 0x004c1a00u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1a00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1a02u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1a02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1a03u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1a0b; }  /* 004c1a03 JGE 0x4c1a0b */
    s3_instruction(c, 0x004c1a05u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a06u, 5u, 0x59e3d9e8ull, 0x0ull);
    {   /* 004c1a06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1a0bu);
L_004c1a0b: ;
    s3_instruction(c, 0x004c1a0bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c1a0b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c1a0eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a0fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c1a0f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c1a13u, 5u, 0xfff40f05e8ull, 0x0ull);
    {   /* 004c1a13 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a18u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1a18u);
    s3_instruction(c, 0x004c1a18u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1a18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1a1au, 1u, 0x59ull, 0x0ull);
    {   /* 004c1a1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1a1bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1a23; }  /* 004c1a1b JGE 0x4c1a23 */
    s3_instruction(c, 0x004c1a1du, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a1eu, 5u, 0x59e3c1e8ull, 0x0ull);
    {   /* 004c1a1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1a23u);
L_004c1a23: ;
    s3_instruction(c, 0x004c1a23u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c1a23 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c1a26u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a27u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c1a27 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c1a2bu, 5u, 0xfff40eede8ull, 0x0ull);
    {   /* 004c1a2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1a30u);
    s3_instruction(c, 0x004c1a30u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1a30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1a32u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1a32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1a33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1a3b; }  /* 004c1a33 JGE 0x4c1a3b */
    s3_instruction(c, 0x004c1a35u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a36u, 5u, 0x59e3a9e8ull, 0x0ull);
    {   /* 004c1a36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1a3bu);
L_004c1a3b: ;
    s3_instruction(c, 0x004c1a3bu, 3u, 0x1845ffull, 0x0ull);
    {   /* 004c1a3b INC dword ptr [EBP + 0x18] */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c1a3eu, 4u, 0x4f04583ull, 0x0ull);
    {   /* 004c1a3e ADD dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c1a42u, 4u, 0x4187d83ull, 0x0ull);
    {   /* 004c1a42 CMP dword ptr [EBP + 0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004c1a46u, 6u, 0xfffffeb68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004c1902; }  /* 004c1a46 JL 0x4c1902 */
    s3_instruction(c, 0x004c1a4cu, 1u, 0x56ull, 0x0ull);
    {   /* 004c1a4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a4du, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c1a4d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a50u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c1a50 MOV ECX,EDI */
    s3_instruction(c, 0x004c1a52u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c1a52 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a55u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c1a55 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a58u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c1a58 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a5bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c1a5b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a5eu, 3u, 0x875ffull, 0x0ull);
    {   /* 004c1a5e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a61u, 5u, 0x1e198e8ull, 0x0ull);
    {   /* 004c1a61 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a66u);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c1a66u);
    s3_instruction(c, 0x004c1a66u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1a66 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1a6au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c1a6a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c1a6du, 5u, 0xfff40bece8ull, 0x0ull);
    {   /* 004c1a6d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a72u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004c1a72u);
    s3_instruction(c, 0x004c1a72u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c1a72 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c1a75u, 1u, 0x5full, 0x0ull);
    {   /* 004c1a75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1a76u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1a76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1a77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c1a77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c1a7eu, 1u, 0x5bull, 0x0ull);
    {   /* 004c1a7e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c1a7fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c1a7f LEAVE */
    s3_instruction(c, 0x004c1a80u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004c1a80 RET 0x14 */
}
void fn_004c1a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1a83u, 5u, 0xa846e0b8ull, 0x0ull);
    c->r[0] = 0xa846e0u;  /* 004c1a83 MOV EAX,0xa846e0 */
    s3_instruction(c, 0x004c1a88u, 5u, 0x59f10be8ull, 0x0ull);
    {   /* 004c1a88 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1a8du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c1a8du);
    s3_instruction(c, 0x004c1a8du, 3u, 0x30ec83ull, 0x0ull);
    {   /* 004c1a8d SUB ESP,0x30 */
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
    s3_instruction(c, 0x004c1a90u, 1u, 0x53ull, 0x0ull);
    {   /* 004c1a90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a91u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1a91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a92u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1a92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a93u, 2u, 0xf633ull, 0x0ull);
    {   /* 004c1a93 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1a95u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1a95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a96u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c1a96 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1a99u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c1a99 MOV EBX,ECX */
    s3_instruction(c, 0x004c1a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1a9cu, 5u, 0xffffebefe8ull, 0x0ull);
    {   /* 004c1a9c CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1aa1u);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004c1aa1u);
    s3_instruction(c, 0x004c1aa1u, 3u, 0xf07539ull, 0x0ull);
    {   /* 004c1aa1 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1aa4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004c1aa4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004c1aa7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1ab3; }  /* 004c1aa7 JNE 0x4c1ab3 */
    s3_instruction(c, 0x004c1aa9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c1aa9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1aaeu, 5u, 0x59e331e8ull, 0x0ull);
    {   /* 004c1aae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ab3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1ab3u);
L_004c1ab3: ;
    s3_instruction(c, 0x004c1ab3u, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 004c1ab3 MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x004c1ab6u, 3u, 0x204b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x20u));  /* 004c1ab6 MOV ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x004c1ab9u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 004c1ab9 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1abcu, 3u, 0x1c538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x1cu));  /* 004c1abc MOV EDX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c1abfu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 004c1abf MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x004c1ac1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1ac1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ac2u, 1u, 0x51ull, 0x0ull);
    {   /* 004c1ac2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ac3u, 1u, 0x52ull, 0x0ull);
    {   /* 004c1ac3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ac4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c1ac4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ac7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c1ac7 MOV EAX,EDI */
    s3_instruction(c, 0x004c1ac9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004c1ac9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c1accu, 1u, 0x57ull, 0x0ull);
    {   /* 004c1acc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1acdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c1acd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1aceu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 004c1ace CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ad4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1ad4u);
    s3_instruction(c, 0x004c1ad4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1ad4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1ad6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1ae4; }  /* 004c1ad6 JGE 0x4c1ae4 */
    s3_instruction(c, 0x004c1ad8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c1ad8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1addu, 1u, 0x56ull, 0x0ull);
    {   /* 004c1add PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1adeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1ade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1adfu, 5u, 0x59e30ee8ull, 0x0ull);
    {   /* 004c1adf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ae4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c1ae4u);
L_004c1ae4: ;
    s3_instruction(c, 0x004c1ae4u, 2u, 0x36aull, 0x0ull);
    {   /* 004c1ae4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ae6u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c1ae6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1aebu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004c1aeb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1aeeu, 5u, 0xfff414b8e8ull, 0x0ull);
    {   /* 004c1aee CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1af3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c1af3u);
    s3_instruction(c, 0x004c1af3u, 4u, 0x387b83ull, 0x0ull);
    {   /* 004c1af3 CMP dword ptr [EBX + 0x38],0x0 */
        uint32_t ad_ = (c->r[3] + 0x38u);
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
    s3_instruction(c, 0x004c1af7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c1af7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c1afbu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1b05; }  /* 004c1afb JNE 0x4c1b05 */
    s3_instruction(c, 0x004c1afdu, 3u, 0x2c783ull, 0x0ull);
    {   /* 004c1afd ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x004c1b00u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c1b00 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c1b03u, 2u, 0xaebull, 0x0ull);
    goto L_004c1b0f;  /* 004c1b03 JMP 0x4c1b0f */
L_004c1b05: ;
    s3_instruction(c, 0x004c1b05u, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 004c1b05 MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c1b08u, 4u, 0xf438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0xfffffff4u);  /* 004c1b08 LEA EAX,dword ptr [EAX + EDI*0x1 + -0xc] */
    s3_instruction(c, 0x004c1b0cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c1b0c MOV dword ptr [EBP + -0x14],EAX */
L_004c1b0f: ;
    s3_instruction(c, 0x004c1b0fu, 3u, 0x34438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x34u));  /* 004c1b0f MOV EAX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004c1b12u, 4u, 0x5c83448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x5cu));  /* 004c1b12 MOV EAX,dword ptr [EBX + EAX*0x4 + 0x5c] */
    s3_instruction(c, 0x004c1b16u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c1b16 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c1b19u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c1b19 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1b1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1b1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1b1eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1b2d; }  /* 004c1b1e JNE 0x4c1b2d */
    s3_instruction(c, 0x004c1b20u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c1b20 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b25u, 5u, 0x59e2bae8ull, 0x0ull);
    {   /* 004c1b25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1b2au);
    s3_instruction(c, 0x004c1b2au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c1b2a MOV EAX,dword ptr [EBP + -0x10] */
L_004c1b2d: ;
    s3_instruction(c, 0x004c1b2du, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004c1b2d MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c1b30u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c1b30 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c1b32u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c1b32 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c1b35u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c1b35 MOV EDI,ESP */
    s3_instruction(c, 0x004c1b37u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c1b37 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b3au, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 004c1b3a LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1b3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c1b3d MOVSD */
    s3_instruction(c, 0x004c1b3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c1b3e MOVSD */
    s3_instruction(c, 0x004c1b3fu, 1u, 0x42ull, 0x0ull);
    {   /* 004c1b3f INC EDX */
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
    s3_instruction(c, 0x004c1b40u, 1u, 0x52ull, 0x0ull);
    {   /* 004c1b40 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b41u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c1b41 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c1b44 MOVSD */
    s3_instruction(c, 0x004c1b45u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b46u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c1b46 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c1b49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c1b49 MOVSD */
    s3_instruction(c, 0x004c1b4au, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c1b4a CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1b50u);
    s3_instruction(c, 0x004c1b50u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1b50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1b52u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1b62; }  /* 004c1b52 JGE 0x4c1b62 */
    s3_instruction(c, 0x004c1b54u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c1b54 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b59u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c1b59 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b5cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b5du, 5u, 0x59e290e8ull, 0x0ull);
    {   /* 004c1b5d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b62u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c1b62u);
L_004c1b62: ;
    s3_instruction(c, 0x004c1b62u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c1b62 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1b66u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1b66 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1b69u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b6au, 5u, 0xfff40daee8ull, 0x0ull);
    {   /* 004c1b6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1b6fu);
    s3_instruction(c, 0x004c1b6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1b6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1b71u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1b71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1b72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1b7a; }  /* 004c1b72 JGE 0x4c1b7a */
    s3_instruction(c, 0x004c1b74u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b75u, 5u, 0x59e26ae8ull, 0x0ull);
    {   /* 004c1b75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1b7au);
L_004c1b7a: ;
    s3_instruction(c, 0x004c1b7au, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 004c1b7a MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c1b80u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1b80 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1b83u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b84u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004c1b84 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1b86u);
    s3_instruction(c, 0x004c1b86u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004c1b86 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004c1b8bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1b8b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1b8eu, 1u, 0x57ull, 0x0ull);
    {   /* 004c1b8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b90u, 5u, 0xfff40ff7e8ull, 0x0ull);
    {   /* 004c1b90 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1b95u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1b95u);
    s3_instruction(c, 0x004c1b95u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1b95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1b97u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1b97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1b98u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1b99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1ba1; }  /* 004c1b99 JGE 0x4c1ba1 */
    s3_instruction(c, 0x004c1b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1b9cu, 5u, 0x59e243e8ull, 0x0ull);
    {   /* 004c1b9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ba1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1ba1u);
L_004c1ba1: ;
    s3_instruction(c, 0x004c1ba1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1ba1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ba5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c1ba5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c1ba9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004c1ba9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1babu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1babu);
    s3_instruction(c, 0x004c1babu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1bab LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1baeu, 1u, 0x57ull, 0x0ull);
    {   /* 004c1bae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bafu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bb0u, 5u, 0xfff40fd7e8ull, 0x0ull);
    {   /* 004c1bb0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1bb5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1bb5u);
    s3_instruction(c, 0x004c1bb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1bb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1bb7u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1bb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1bb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1bc1; }  /* 004c1bb9 JGE 0x4c1bc1 */
    s3_instruction(c, 0x004c1bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bbcu, 5u, 0x59e223e8ull, 0x0ull);
    {   /* 004c1bbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1bc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1bc1u);
L_004c1bc1: ;
    s3_instruction(c, 0x004c1bc1u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 004c1bc1 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c1bc4u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004c1bc4 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004c1bc7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c1bc7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c1bcbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c1bcb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1bceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1bceu);
    s3_instruction(c, 0x004c1bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1bd0u, 3u, 0x4c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4cu);  /* 004c1bd0 LEA ECX,dword ptr [EBX + 0x4c] */
    s3_instruction(c, 0x004c1bd3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c1bd8; }  /* 004c1bd3 JNE 0x4c1bd8 */
    s3_instruction(c, 0x004c1bd5u, 3u, 0x504b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x50u);  /* 004c1bd5 LEA ECX,dword ptr [EBX + 0x50] */
L_004c1bd8: ;
    s3_instruction(c, 0x004c1bd8u, 4u, 0x387b83ull, 0x0ull);
    {   /* 004c1bd8 CMP dword ptr [EBX + 0x38],0x0 */
        uint32_t ad_ = (c->r[3] + 0x38u);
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
    s3_instruction(c, 0x004c1bdcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c1bdc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c1bdfu, 3u, 0x12708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x12u);  /* 004c1bdf LEA ESI,dword ptr [EAX + 0x12] */
    s3_instruction(c, 0x004c1be2u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1be7; }  /* 004c1be2 JE 0x4c1be7 */
    s3_instruction(c, 0x004c1be4u, 3u, 0x2708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2u);  /* 004c1be4 LEA ESI,dword ptr [EAX + 0x2] */
L_004c1be7: ;
    s3_instruction(c, 0x004c1be7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1be7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1beau, 1u, 0x50ull, 0x0ull);
    {   /* 004c1bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bebu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1beb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1beeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1befu, 5u, 0xfff668b1e8ull, 0x0ull);
    {   /* 004c1bef CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1bf4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c1bf4u);
    s3_instruction(c, 0x004c1bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bf5u, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 004c1bf5 LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x004c1bf8u, 5u, 0xfff66629e8ull, 0x0ull);
    {   /* 004c1bf8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1bfdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c1bfdu);
    s3_instruction(c, 0x004c1bfdu, 1u, 0x51ull, 0x0ull);
    {   /* 004c1bfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1bfeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c1bfe MOV ECX,ESP */
    s3_instruction(c, 0x004c1c00u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004c1c00 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004c1c03u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c04u, 5u, 0xfff63ed4e8ull, 0x0ull);
    {   /* 004c1c04 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c09u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c1c09u);
    s3_instruction(c, 0x004c1c09u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c1c09 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c1c0cu, 3u, 0x2c083ull, 0x0ull);
    {   /* 004c1c0c ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x004c1c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c10u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c11u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c1c11 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1c14u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c1c14 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c1c18u, 5u, 0xfff52959e8ull, 0x0ull);
    {   /* 004c1c18 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c1du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c1c1du);
    s3_instruction(c, 0x004c1c1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1c1d MOV ECX,EAX */
    s3_instruction(c, 0x004c1c1fu, 5u, 0xfff65b89e8ull, 0x0ull);
    {   /* 004c1c1f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c24u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c1c24u);
    s3_instruction(c, 0x004c1c24u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1c24 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1c27u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c28u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c1c28 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c1c2cu, 5u, 0xfff40cece8ull, 0x0ull);
    {   /* 004c1c2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1c31u);
    s3_instruction(c, 0x004c1c31u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1c31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c33u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1c33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1c34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1c3c; }  /* 004c1c34 JGE 0x4c1c3c */
    s3_instruction(c, 0x004c1c36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c37u, 5u, 0x59e1a8e8ull, 0x0ull);
    {   /* 004c1c37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1c3cu);
L_004c1c3c: ;
    s3_instruction(c, 0x004c1c3cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c1c3c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c40u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1c40 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1c43u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c44u, 5u, 0xfff40cd4e8ull, 0x0ull);
    {   /* 004c1c44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1c49u);
    s3_instruction(c, 0x004c1c49u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1c49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c4bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c1c4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1c4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1c54; }  /* 004c1c4c JGE 0x4c1c54 */
    s3_instruction(c, 0x004c1c4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c4fu, 5u, 0x59e190e8ull, 0x0ull);
    {   /* 004c1c4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1c54u);
L_004c1c54: ;
    s3_instruction(c, 0x004c1c54u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c1c54 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c1c57u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1c57 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1c5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1c5du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1c65; }  /* 004c1c5d JE 0x4c1c65 */
    s3_instruction(c, 0x004c1c5fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c1c5f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c1c61u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1c61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1c62u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c1c62 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1c65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1c65u);
L_004c1c65: ;
    s3_instruction(c, 0x004c1c65u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c1c65 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c1c68u, 1u, 0x5full, 0x0ull);
    {   /* 004c1c68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1c69u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1c69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1c6au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c1c6a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c1c71u, 1u, 0x5bull, 0x0ull);
    {   /* 004c1c71 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c1c72u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c1c72 LEAVE */
    s3_instruction(c, 0x004c1c73u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004c1c73 RET 0xc */
}
void fn_004c1dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1dc2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004c1dc2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1dc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1dc6 MOV ESI,ECX */
    s3_instruction(c, 0x004c1dc8u, 5u, 0x1e429e8ull, 0x0ull);
    {   /* 004c1dc8 CALL 0x4e01f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1dcdu);
        recomp_call(c, 0x4e01f6u);
    }
    s3_verify_return(c, 0x004c1dcdu);
    s3_instruction(c, 0x004c1dcdu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c1dcd LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c1dd0u, 5u, 0xfffffee7e8ull, 0x0ull);
    {   /* 004c1dd0 CALL 0x4c1cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1dd5u);
        recomp_call(c, 0x4c1cbcu);
    }
    s3_verify_return(c, 0x004c1dd5u);
    s3_instruction(c, 0x004c1dd5u, 1u, 0x5eull, 0x0ull);
    {   /* 004c1dd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1dd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c1dd6 RET 0x4 */
}
void fn_004c1e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c1e0bu, 5u, 0xa84724b8ull, 0x0ull);
    c->r[0] = 0xa84724u;  /* 004c1e0b MOV EAX,0xa84724 */
    s3_instruction(c, 0x004c1e10u, 5u, 0x59ed83e8ull, 0x0ull);
    {   /* 004c1e10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c1e15u);
    s3_instruction(c, 0x004c1e15u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 004c1e15 SUB ESP,0x40 */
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
    s3_instruction(c, 0x004c1e18u, 1u, 0x53ull, 0x0ull);
    {   /* 004c1e18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e19u, 1u, 0x56ull, 0x0ull);
    {   /* 004c1e19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e1au, 1u, 0x57ull, 0x0ull);
    {   /* 004c1e1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e1bu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 004c1e1b PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c1e1e MOV ESI,ECX */
    s3_instruction(c, 0x004c1e20u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004c1e20 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e23u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c1e23 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e26u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004c1e26 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e29u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c1e29 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e2cu, 3u, 0x875ffull, 0x0ull);
    {   /* 004c1e2c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e2fu, 5u, 0xffffe1c7e8ull, 0x0ull);
    {   /* 004c1e2f CALL 0x4bfffb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e34u);
        recomp_call(c, 0x4bfffbu);
    }
    s3_verify_return(c, 0x004c1e34u);
    s3_instruction(c, 0x004c1e34u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004c1e34 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c1e3au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1e3a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1e3du, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e3eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c1e3e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1e40u);
    s3_instruction(c, 0x004c1e40u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004c1e40 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x004c1e45u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1e45 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1e48u, 1u, 0x53ull, 0x0ull);
    {   /* 004c1e48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e49u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e4au, 5u, 0xfff40d3de8ull, 0x0ull);
    {   /* 004c1e4a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e4fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1e4fu);
    s3_instruction(c, 0x004c1e4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c1e4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1e51u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1e51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1e52u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1e52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1e53u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1e5b; }  /* 004c1e53 JGE 0x4c1e5b */
    s3_instruction(c, 0x004c1e55u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e56u, 5u, 0x59df89e8ull, 0x0ull);
    {   /* 004c1e56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1e5bu);
L_004c1e5b: ;
    s3_instruction(c, 0x004c1e5bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c1e5b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1e5fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c1e5f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c1e62u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e63u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c1e63 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1e65u);
    s3_instruction(c, 0x004c1e65u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c1e65 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c1e68u, 1u, 0x53ull, 0x0ull);
    {   /* 004c1e68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e69u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e6au, 5u, 0xfff40d1de8ull, 0x0ull);
    {   /* 004c1e6a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e6fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c1e6fu);
    s3_instruction(c, 0x004c1e6fu, 2u, 0xff33ull, 0x0ull);
    {   /* 004c1e6f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1e71u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1e71 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1e73u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1e73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1e74u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1e74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1e75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1e7d; }  /* 004c1e75 JGE 0x4c1e7d */
    s3_instruction(c, 0x004c1e77u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e78u, 5u, 0x59df67e8ull, 0x0ull);
    {   /* 004c1e78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1e7du);
L_004c1e7d: ;
    s3_instruction(c, 0x004c1e7du, 1u, 0x57ull, 0x0ull);
    {   /* 004c1e7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e7eu, 1u, 0x57ull, 0x0ull);
    {   /* 004c1e7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e7fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1e7f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1e82u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e83u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c1e83 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c1e86u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e87u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c1e87 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c1e8au, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004c1e8a LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004c1e8du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c1e8d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c1e91u, 5u, 0xfff527f6e8ull, 0x0ull);
    {   /* 004c1e91 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1e96u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x004c1e96u);
    s3_instruction(c, 0x004c1e96u, 1u, 0x51ull, 0x0ull);
    {   /* 004c1e96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e97u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c1e97 MOV ECX,ESP */
    s3_instruction(c, 0x004c1e99u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 004c1e99 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x004c1e9cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1e9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1e9du, 5u, 0xfff414e0e8ull, 0x0ull);
    {   /* 004c1e9d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ea2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x004c1ea2u);
    s3_instruction(c, 0x004c1ea2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1ea2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1ea5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ea6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c1ea6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c1eaau, 5u, 0xfff445c3e8ull, 0x0ull);
    {   /* 004c1eaa CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1eafu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c1eafu);
    s3_instruction(c, 0x004c1eafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1eaf MOV ECX,EAX */
    s3_instruction(c, 0x004c1eb1u, 5u, 0xfff407cae8ull, 0x0ull);
    {   /* 004c1eb1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1eb6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c1eb6u);
    s3_instruction(c, 0x004c1eb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1eb6 MOV ECX,EAX */
    s3_instruction(c, 0x004c1eb8u, 5u, 0xfff41bd6e8ull, 0x0ull);
    {   /* 004c1eb8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ebdu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c1ebdu);
    s3_instruction(c, 0x004c1ebdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1ebd MOV ECX,EAX */
    s3_instruction(c, 0x004c1ebfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c1ebf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c1ec3u, 5u, 0xfff413eae8ull, 0x0ull);
    {   /* 004c1ec3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ec8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c1ec8u);
    s3_instruction(c, 0x004c1ec8u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1ec8 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1ecau, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 004c1eca MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x004c1ecdu, 3u, 0x187d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[7]));  /* 004c1ecd MOV dword ptr [EBP + 0x18],EDI */
    s3_instruction(c, 0x004c1ed0u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 004c1ed0 MOV EBX,0x80004002 */
    s3_instruction(c, 0x004c1ed5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1ef1; }  /* 004c1ed5 JE 0x4c1ef1 */
    s3_instruction(c, 0x004c1ed7u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004c1ed7 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c1edau, 1u, 0x50ull, 0x0ull);
    {   /* 004c1eda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1edbu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 004c1edb LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c1edeu, 5u, 0xfff433cae8ull, 0x0ull);
    {   /* 004c1ede CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ee3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004c1ee3u);
    s3_instruction(c, 0x004c1ee3u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1ee3 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1ee5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1ef1; }  /* 004c1ee5 JGE 0x4c1ef1 */
    s3_instruction(c, 0x004c1ee7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c1ee7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c1ee9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1ef1; }  /* 004c1ee9 JE 0x4c1ef1 */
    s3_instruction(c, 0x004c1eebu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1eecu, 5u, 0x59def3e8ull, 0x0ull);
    {   /* 004c1eec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1ef1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1ef1u);
L_004c1ef1: ;
    s3_instruction(c, 0x004c1ef1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c1ef1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c1ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1ef5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c1ef5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c1ef9u, 5u, 0xfff40a1fe8ull, 0x0ull);
    {   /* 004c1ef9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1efeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1efeu);
    s3_instruction(c, 0x004c1efeu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1efe CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1f00u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1f00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1f01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1f09; }  /* 004c1f01 JGE 0x4c1f09 */
    s3_instruction(c, 0x004c1f03u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f04u, 5u, 0x59dedbe8ull, 0x0ull);
    {   /* 004c1f04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1f09u);
L_004c1f09: ;
    s3_instruction(c, 0x004c1f09u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c1f09 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c1f0cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f0du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c1f0d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c1f11u, 5u, 0xfff40a07e8ull, 0x0ull);
    {   /* 004c1f11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1f16u);
    s3_instruction(c, 0x004c1f16u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1f16 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1f18u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1f18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1f19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1f21; }  /* 004c1f19 JGE 0x4c1f21 */
    s3_instruction(c, 0x004c1f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f1cu, 5u, 0x59dec3e8ull, 0x0ull);
    {   /* 004c1f1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1f21u);
L_004c1f21: ;
    s3_instruction(c, 0x004c1f21u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c1f21 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c1f24u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f25u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c1f25 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c1f29u, 5u, 0xfff409efe8ull, 0x0ull);
    {   /* 004c1f29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1f2eu);
    s3_instruction(c, 0x004c1f2eu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1f2e CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1f30u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1f31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1f39; }  /* 004c1f31 JGE 0x4c1f39 */
    s3_instruction(c, 0x004c1f33u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f34u, 5u, 0x59deabe8ull, 0x0ull);
    {   /* 004c1f34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1f39u);
L_004c1f39: ;
    s3_instruction(c, 0x004c1f39u, 1u, 0x57ull, 0x0ull);
    {   /* 004c1f39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f3au, 1u, 0x57ull, 0x0ull);
    {   /* 004c1f3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f3bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c1f3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f3cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c1f3c MOV EAX,ESP */
    s3_instruction(c, 0x004c1f3eu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 004c1f3e MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x004c1f41u, 5u, 0x5e968ull, 0x0ull);
    {   /* 004c1f41 PUSH 0x5e9 */
        uint32_t v_ = 0x5e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f46u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f47u, 5u, 0x2dc8b9e8ull, 0x0ull);
    {   /* 004c1f47 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f4cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c1f4cu);
    s3_instruction(c, 0x004c1f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1f4c MOV ECX,EAX */
    s3_instruction(c, 0x004c1f4eu, 5u, 0xfff4433fe8ull, 0x0ull);
    {   /* 004c1f4e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f53u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c1f53u);
    s3_instruction(c, 0x004c1f53u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c1f53 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c1f56u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f57u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 004c1f57 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c1f5au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c1f5a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c1f5eu, 5u, 0xfff406d8e8ull, 0x0ull);
    {   /* 004c1f5e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f63u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004c1f63u);
    s3_instruction(c, 0x004c1f63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1f63 MOV ECX,EAX */
    s3_instruction(c, 0x004c1f65u, 5u, 0xfff419cbe8ull, 0x0ull);
    {   /* 004c1f65 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f6au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004c1f6au);
    s3_instruction(c, 0x004c1f6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c1f6a MOV ECX,EAX */
    s3_instruction(c, 0x004c1f6cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c1f6c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c1f70u, 5u, 0xfff4133de8ull, 0x0ull);
    {   /* 004c1f70 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f75u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c1f75u);
    s3_instruction(c, 0x004c1f75u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 004c1f75 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x004c1f78u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 004c1f78 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c1f7bu, 6u, 0x5a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a4u);  /* 004c1f7b LEA ECX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x004c1f81u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f82u, 5u, 0xfff43326e8ull, 0x0ull);
    {   /* 004c1f82 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f87u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x004c1f87u);
    s3_instruction(c, 0x004c1f87u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1f87 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1f89u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1f95; }  /* 004c1f89 JGE 0x4c1f95 */
    s3_instruction(c, 0x004c1f8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c1f8b CMP EAX,EBX */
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
    s3_instruction(c, 0x004c1f8du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1f95; }  /* 004c1f8d JE 0x4c1f95 */
    s3_instruction(c, 0x004c1f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f90u, 5u, 0x59de4fe8ull, 0x0ull);
    {   /* 004c1f90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1f95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1f95u);
L_004c1f95: ;
    s3_instruction(c, 0x004c1f95u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c1f95 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c1f98u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1f99u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c1f99 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c1f9du, 5u, 0xfff4097be8ull, 0x0ull);
    {   /* 004c1f9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1fa2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c1fa2u);
    s3_instruction(c, 0x004c1fa2u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1fa2 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1fa4u, 1u, 0x59ull, 0x0ull);
    {   /* 004c1fa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c1fa5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c1fad; }  /* 004c1fa5 JGE 0x4c1fad */
    s3_instruction(c, 0x004c1fa7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1fa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1fa8u, 5u, 0x59de37e8ull, 0x0ull);
    {   /* 004c1fa8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1fadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c1fadu);
L_004c1fad: ;
    s3_instruction(c, 0x004c1fadu, 3u, 0x6c76ffull, 0x0ull);
    {   /* 004c1fad PUSH dword ptr [ESI + 0x6c] */
        uint32_t v_ = rd32((c->r[6] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1fb0u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 004c1fb0 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x004c1fb6u, 5u, 0xfff40803e8ull, 0x0ull);
    {   /* 004c1fb6 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1fbbu);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x004c1fbbu);
    s3_instruction(c, 0x004c1fbbu, 3u, 0x7876ffull, 0x0ull);
    {   /* 004c1fbb PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1fbeu, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 004c1fbe LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x004c1fc4u, 5u, 0xfff407f5e8ull, 0x0ull);
    {   /* 004c1fc4 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x4c1fc9u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x004c1fc9u);
    s3_instruction(c, 0x004c1fc9u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c1fc9 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c1fccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c1fcc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c1fd0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c1fd0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c1fd2u, 6u, 0x5b0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[7]));  /* 004c1fd2 MOV dword ptr [ESI + 0x5b0],EDI */
    s3_instruction(c, 0x004c1fd8u, 6u, 0x5b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(c->r[7]));  /* 004c1fd8 MOV dword ptr [ESI + 0x5b4],EDI */
    s3_instruction(c, 0x004c1fdeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c1fe6; }  /* 004c1fde JE 0x4c1fe6 */
    s3_instruction(c, 0x004c1fe0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c1fe0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c1fe2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c1fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c1fe3u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c1fe3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c1fe6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c1fe6u);
L_004c1fe6: ;
    s3_instruction(c, 0x004c1fe6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c1fe6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c1fe9u, 1u, 0x5full, 0x0ull);
    {   /* 004c1fe9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c1feau, 1u, 0x5eull, 0x0ull);
    {   /* 004c1fea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c1febu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c1feb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c1ff2u, 1u, 0x5bull, 0x0ull);
    {   /* 004c1ff2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c1ff3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c1ff3 LEAVE */
    s3_instruction(c, 0x004c1ff4u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 004c1ff4 RET 0x18 */
}
void fn_004c207b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c207bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c207b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c207cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c207c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c207du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c207d MOV ESI,ECX */
    s3_instruction(c, 0x004c207fu, 5u, 0xffffe854e8ull, 0x0ull);
    {   /* 004c207f CALL 0x4c08d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c2084u);
        recomp_call(c, 0x4c08d8u);
    }
    s3_verify_return(c, 0x004c2084u);
    s3_instruction(c, 0x004c2084u, 7u, 0x5b0be83ull, 0x0ull);
    {   /* 004c2084 CMP dword ptr [ESI + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b0u);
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
    s3_instruction(c, 0x004c208bu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c20b0; }  /* 004c208b JE 0x4c20b0 */
    s3_instruction(c, 0x004c208du, 7u, 0x5b4be83ull, 0x0ull);
    {   /* 004c208d CMP dword ptr [ESI + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x004c2094u, 6u, 0x5b4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5b4u);  /* 004c2094 LEA EDI,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x004c209au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c20b0; }  /* 004c209a JE 0x4c20b0 */
    s3_instruction(c, 0x004c209cu, 5u, 0x4c51b6e8ull, 0x0ull);
    {   /* 004c209c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c20a1u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004c20a1u);
    s3_instruction(c, 0x004c20a1u, 2u, 0x73bull, 0x0ull);
    {   /* 004c20a1 CMP EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c20a3u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c20b0; }  /* 004c20a3 JLE 0x4c20b0 */
    s3_instruction(c, 0x004c20a5u, 2u, 0x6aull, 0x0ull);
    {   /* 004c20a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c20a7u, 2u, 0x6aull, 0x0ull);
    {   /* 004c20a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c20a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c20a9 MOV ECX,ESI */
    s3_instruction(c, 0x004c20abu, 5u, 0xffffff47e8ull, 0x0ull);
    {   /* 004c20ab CALL 0x4c1ff7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c20b0u);
        recomp_call(c, 0x4c1ff7u);
    }
    s3_verify_return(c, 0x004c20b0u);
L_004c20b0: ;
    s3_instruction(c, 0x004c20b0u, 1u, 0x5full, 0x0ull);
    {   /* 004c20b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c20b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004c20b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c20b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c20b2 RET */
}
void fn_004ca615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca615u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 004ca615 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x004ca618u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ca618 RET */
}
