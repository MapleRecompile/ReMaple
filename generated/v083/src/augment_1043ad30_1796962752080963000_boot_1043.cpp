#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1043a1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043a1a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1043a1a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043a1a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043a1a1 MOV EBP,ESP */
    s3_instruction(c, 0x1043a1a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1043a1a3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a1a6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1043a1a6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1043a1a9u, 4u, 0xff45c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 1043a1a9 MOV byte ptr [EBP + -0x1],0x0 */
    s3_instruction(c, 0x1043a1adu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1ad MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1b0u, 4u, 0x47883ull, 0x0ull);
    {   /* 1043a1b0 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x1043a1b4u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a20d; }  /* 1043a1b4 JE 0x1043a20d */
    s3_instruction(c, 0x1043a1b6u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1b6 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1b9u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 1043a1b9 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a1bcu, 5u, 0xfffff40fe8ull, 0x0ull);
    {   /* 1043a1bc CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043a1c1u);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043a1c1u);
    s3_instruction(c, 0x1043a1c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 1043a1c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a1c3u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1043a20d; }  /* 1043a1c3 JE 0x1043a20d */
    s3_instruction(c, 0x1043a1c5u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1c5 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1c8u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a1c8 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a1cbu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1043a1cb MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a1ceu, 3u, 0x1c183ull, 0x0ull);
    {   /* 1043a1ce ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x1043a1d1u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1d1 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1d4u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a1d4 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a1d7u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1043a1d7 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1043a1dau, 3u, 0x8c283ull, 0x0ull);
    {   /* 1043a1da ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x1043a1ddu, 2u, 0xca3bull, 0x0ull);
    {   /* 1043a1dd CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043a1dfu, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1043a20d; }  /* 1043a1df JA 0x1043a20d */
    s3_instruction(c, 0x1043a1e1u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1e1 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1e4u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043a1e4 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043a1e7u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1e7 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1eau, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 1043a1ea MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1043a1edu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1043a1ed MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043a1efu, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 1043a1ef MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1043a1f2u, 3u, 0x11048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2]))) & 0xffu);  /* 1043a1f2 MOV AL,byte ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x1043a1f5u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1043a1f5 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1043a1f8u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a1f8 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a1fbu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a1fb MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a1feu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1043a1fe MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1043a201u, 3u, 0x1c083ull, 0x0ull);
    {   /* 1043a201 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x1043a204u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1043a204 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1043a207u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1043a207 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1043a20au, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 1043a20a MOV dword ptr [EDX + 0x10],EAX */
L_1043a20d: ;
    s3_instruction(c, 0x1043a20du, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 1043a20d MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1043a210u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043a210 MOV ESP,EBP */
    s3_instruction(c, 0x1043a212u, 1u, 0x5dull, 0x0ull);
    {   /* 1043a212 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043a213u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043a213 RET */
}
void fn_1043ad30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1043ad30u, 1u, 0x55ull, 0x0ull);
    {   /* 1043ad30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ad31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1043ad31 MOV EBP,ESP */
    s3_instruction(c, 0x1043ad33u, 1u, 0x51ull, 0x0ull);
    {   /* 1043ad33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1043ad34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1043ad34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1043ad37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad3au, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1043ad3a MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1043ad3du, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1043ad3d MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x1043ad40u, 3u, 0x1c283ull, 0x0ull);
    {   /* 1043ad40 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x1043ad43u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad43 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad46u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1043ad46 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x1043ad49u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad49 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad4cu, 3u, 0x104803ull, 0x0ull);
    {   /* 1043ad4c ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x1043ad4fu, 2u, 0xd13bull, 0x0ull);
    {   /* 1043ad4f CMP EDX,ECX */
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
    s3_instruction(c, 0x1043ad51u, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1043ad57; }  /* 1043ad51 JBE 0x1043ad57 */
    s3_instruction(c, 0x1043ad53u, 2u, 0xc032ull, 0x0ull);
    {   /* 1043ad53 XOR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] ^ (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1043ad55u, 2u, 0x8ebull, 0x0ull);
    goto L_1043ad5f;  /* 1043ad55 JMP 0x1043ad5f */
L_1043ad57: ;
    s3_instruction(c, 0x1043ad57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1043ad57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1043ad5au, 5u, 0xfffff441e8ull, 0x0ull);
    {   /* 1043ad5a CALL 0x1043a1a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043ad5fu);
        CALL_FN(1043a1a0);
    }
    s3_verify_return(c, 0x1043ad5fu);
L_1043ad5f: ;
    s3_instruction(c, 0x1043ad5fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1043ad5f MOV ESP,EBP */
    s3_instruction(c, 0x1043ad61u, 1u, 0x5dull, 0x0ull);
    {   /* 1043ad61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1043ad62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1043ad62 RET */
}
