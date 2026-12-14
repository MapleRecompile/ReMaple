#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10410230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410230u, 1u, 0x55ull, 0x0ull);
    {   /* 10410230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410231 MOV EBP,ESP */
    s3_instruction(c, 0x10410233u, 1u, 0x51ull, 0x0ull);
    {   /* 10410233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410234u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10410234 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10410237u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410237 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041023au, 1u, 0x50ull, 0x0ull);
    {   /* 1041023a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041023bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041023b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041023eu, 5u, 0xffffa30de8ull, 0x0ull);
    {   /* 1041023e CALL 0x1040a550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410243u);
        CALL_FN(1040a550);
    }
    s3_verify_return(c, 0x10410243u);
    s3_instruction(c, 0x10410243u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10410243 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410246u, 1u, 0x51ull, 0x0ull);
    {   /* 10410246 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410247u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10410247 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041024au, 3u, 0x4c183ull, 0x0ull);
    {   /* 1041024a ADD ECX,0x4 */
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
    s3_instruction(c, 0x1041024du, 5u, 0xffffa2fee8ull, 0x0ull);
    {   /* 1041024d CALL 0x1040a550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410252u);
        CALL_FN(1040a550);
    }
    s3_verify_return(c, 0x10410252u);
    s3_instruction(c, 0x10410252u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10410252 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410255u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410255 MOV ESP,EBP */
    s3_instruction(c, 0x10410257u, 1u, 0x5dull, 0x0ull);
    {   /* 10410257 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410258u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10410258 RET 0x8 */
}
void fn_10410260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410260u, 1u, 0x55ull, 0x0ull);
    {   /* 10410260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410261 MOV EBP,ESP */
    s3_instruction(c, 0x10410263u, 1u, 0x51ull, 0x0ull);
    {   /* 10410263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410264u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10410264 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10410267u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10410267 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041026au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041026a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041026du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1041026d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1041026fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1041026f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10410271u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10410271 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410274u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410274 MOV ESP,EBP */
    s3_instruction(c, 0x10410276u, 1u, 0x5dull, 0x0ull);
    {   /* 10410276 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410277u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10410277 RET 0x4 */
}
void fn_10410630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410630u, 1u, 0x55ull, 0x0ull);
    {   /* 10410630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410631 MOV EBP,ESP */
    s3_instruction(c, 0x10410633u, 1u, 0x51ull, 0x0ull);
    {   /* 10410633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410634u, 5u, 0xf87e8ull, 0x0ull);
    {   /* 10410634 CALL 0x104115c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410639u);
        CALL_FN(104115c0);
    }
    s3_verify_return(c, 0x10410639u);
    s3_instruction(c, 0x10410639u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10410639 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1041063cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1041063c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041063fu, 1u, 0x50ull, 0x0ull);
    {   /* 1041063f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410640u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10410640 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410643u, 1u, 0x51ull, 0x0ull);
    {   /* 10410643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410644u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10410644 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410647u, 1u, 0x52ull, 0x0ull);
    {   /* 10410647 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410648u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410648 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041064bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041064b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041064cu, 5u, 0x106fe8ull, 0x0ull);
    {   /* 1041064c CALL 0x104116c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410651u);
        CALL_FN(104116c0);
    }
    s3_verify_return(c, 0x10410651u);
    s3_instruction(c, 0x10410651u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10410651 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10410654u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410654 MOV ESP,EBP */
    s3_instruction(c, 0x10410656u, 1u, 0x5dull, 0x0ull);
    {   /* 10410656 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410657 RET */
}
void fn_10410660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410660u, 1u, 0x55ull, 0x0ull);
    {   /* 10410660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410661 MOV EBP,ESP */
    s3_instruction(c, 0x10410663u, 2u, 0xff6aull, 0x0ull);
    {   /* 10410663 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410665u, 5u, 0x1052afc068ull, 0x0ull);
    {   /* 10410665 PUSH 0x1052afc0 */
        uint32_t v_ = 0x1052afc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041066au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041066a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10410670u, 1u, 0x50ull, 0x0ull);
    {   /* 10410670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410671u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10410671 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10410678u, 1u, 0x51ull, 0x0ull);
    {   /* 10410678 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410679u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10410679 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1041067cu, 1u, 0x53ull, 0x0ull);
    {   /* 1041067c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041067du, 1u, 0x56ull, 0x0ull);
    {   /* 1041067d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041067eu, 1u, 0x57ull, 0x0ull);
    {   /* 1041067e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041067fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1041067f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10410682u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410682 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410685u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410685 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10410688u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10410688 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041068fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041068f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410692u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10410692 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10410695u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 10410695 SAR ECX,0x2 */
    s3_instruction(c, 0x10410698u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10410698 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1041069bu, 2u, 0x12ebull, 0x0ull);
    goto L_104106af;  /* 1041069b JMP 0x104106af */
L_1041069d: ;
    s3_instruction(c, 0x1041069du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1041069d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104106a0u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 104106a0 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x104106a3u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 104106a3 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x104106a6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104106a6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104106a9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 104106a9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x104106acu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104106ac MOV dword ptr [EBP + -0x14],EAX */
L_104106af: ;
    s3_instruction(c, 0x104106afu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 104106af CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x104106b3u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_104106c7; }  /* 104106b3 JLE 0x104106c7 */
    s3_instruction(c, 0x104106b5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104106b5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104106b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104106b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106b9u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104106b9 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104106bcu, 1u, 0x52ull, 0x0ull);
    {   /* 104106bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104106bdu, 5u, 0x103ee8ull, 0x0ull);
    {   /* 104106bd CALL 0x10411700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104106c2u);
        CALL_FN(10411700);
    }
    s3_verify_return(c, 0x104106c2u);
    s3_instruction(c, 0x104106c2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104106c2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104106c5u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1041069d;  /* 104106c5 JMP 0x1041069d */
L_104106c7: ;
    s3_instruction(c, 0x104106c7u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(104106e2); return;  /* 104106c7 JMP 0x104106e2 */
}
void fn_104106e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104106e2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104106e2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104106e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104106e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104106ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104106ec MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104106f3u, 1u, 0x5full, 0x0ull);
    {   /* 104106f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104106f4u, 1u, 0x5eull, 0x0ull);
    {   /* 104106f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104106f5u, 1u, 0x5bull, 0x0ull);
    {   /* 104106f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104106f6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104106f6 MOV ESP,EBP */
    s3_instruction(c, 0x104106f8u, 1u, 0x5dull, 0x0ull);
    {   /* 104106f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104106f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104106f9 RET */
}
void fn_104109b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104109b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104109b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104109b1 MOV EBP,ESP */
    s3_instruction(c, 0x104109b3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104109b3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x104109b6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104109b6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104109b9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104109b9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104109bcu, 1u, 0x50ull, 0x0ull);
    {   /* 104109bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109bdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104109bd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104109c0u, 5u, 0xffffeedbe8ull, 0x0ull);
    {   /* 104109c0 CALL 0x1040f8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104109c5u);
        CALL_FN(1040f8a0);
    }
    s3_verify_return(c, 0x104109c5u);
    s3_instruction(c, 0x104109c5u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104109c5 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104109c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104109c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104109cbu, 1u, 0x51ull, 0x0ull);
    {   /* 104109cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104109cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104109cfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104109cf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104109d2u, 5u, 0xae9e8ull, 0x0ull);
    {   /* 104109d2 CALL 0x104114c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104109d7u);
        CALL_FN(104114c0);
    }
    s3_verify_return(c, 0x104109d7u);
    s3_instruction(c, 0x104109d7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104109d7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104109d9u, 1u, 0x52ull, 0x0ull);
    {   /* 104109d9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109dau, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 104109da LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104109ddu, 5u, 0xffffb38ee8ull, 0x0ull);
    {   /* 104109dd CALL 0x1040bd70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104109e2u);
        CALL_FN(1040bd70);
    }
    s3_verify_return(c, 0x104109e2u);
    s3_instruction(c, 0x104109e2u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104109e2 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104109e5u, 3u, 0x1c083ull, 0x0ull);
    {   /* 104109e5 ADD EAX,0x1 */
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
    s3_instruction(c, 0x104109e8u, 1u, 0x50ull, 0x0ull);
    {   /* 104109e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109e9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104109e9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104109ecu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104109ec ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104109efu, 5u, 0xacce8ull, 0x0ull);
    {   /* 104109ef CALL 0x104114c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104109f4u);
        CALL_FN(104114c0);
    }
    s3_verify_return(c, 0x104109f4u);
    s3_instruction(c, 0x104109f4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104109f4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104109f6u, 1u, 0x51ull, 0x0ull);
    {   /* 104109f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104109f7u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 104109f7 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104109fau, 5u, 0xffffb371e8ull, 0x0ull);
    {   /* 104109fa CALL 0x1040bd70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104109ffu);
        CALL_FN(1040bd70);
    }
    s3_verify_return(c, 0x104109ffu);
    s3_instruction(c, 0x104109ffu, 2u, 0x8ebull, 0x0ull);
    goto L_10410a09;  /* 104109ff JMP 0x10410a09 */
L_10410a01: ;
    s3_instruction(c, 0x10410a01u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410a01 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410a04u, 5u, 0xffffa8c7e8ull, 0x0ull);
    {   /* 10410a04 CALL 0x1040b2d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a09u);
        CALL_FN(1040b2d0);
    }
    s3_verify_return(c, 0x10410a09u);
L_10410a09: ;
    s3_instruction(c, 0x10410a09u, 1u, 0x51ull, 0x0ull);
    {   /* 10410a09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a0au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410a0a MOV ECX,ESP */
    s3_instruction(c, 0x10410a0cu, 3u, 0xf8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 10410a0c LEA EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10410a0fu, 1u, 0x52ull, 0x0ull);
    {   /* 10410a0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a10u, 5u, 0xffffa97be8ull, 0x0ull);
    {   /* 10410a10 CALL 0x1040b390 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a15u);
        CALL_FN(1040b390);
    }
    s3_verify_return(c, 0x10410a15u);
    s3_instruction(c, 0x10410a15u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410a15 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410a18u, 5u, 0xffffa8d3e8ull, 0x0ull);
    {   /* 10410a18 CALL 0x1040b2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a1du);
        CALL_FN(1040b2f0);
    }
    s3_verify_return(c, 0x10410a1du);
    s3_instruction(c, 0x10410a1du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10410a1d MOVZX EAX,AL */
    s3_instruction(c, 0x10410a20u, 2u, 0xc085ull, 0x0ull);
    {   /* 10410a20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410a22u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410a51; }  /* 10410a22 JE 0x10410a51 */
    s3_instruction(c, 0x10410a24u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10410a24 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410a27u, 1u, 0x51ull, 0x0ull);
    {   /* 10410a27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a28u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410a28 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410a2bu, 5u, 0xffffa880e8ull, 0x0ull);
    {   /* 10410a2b CALL 0x1040b2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a30u);
        CALL_FN(1040b2b0);
    }
    s3_verify_return(c, 0x10410a30u);
    s3_instruction(c, 0x10410a30u, 1u, 0x50ull, 0x0ull);
    {   /* 10410a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a31u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410a31 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410a34u, 3u, 0x2c183ull, 0x0ull);
    {   /* 10410a34 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x10410a37u, 5u, 0xffffcde4e8ull, 0x0ull);
    {   /* 10410a37 CALL 0x1040d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a3cu);
        CALL_FN(1040d820);
    }
    s3_verify_return(c, 0x10410a3cu);
    s3_instruction(c, 0x10410a3cu, 1u, 0x50ull, 0x0ull);
    {   /* 10410a3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a3du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410a3d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410a40u, 3u, 0x1c183ull, 0x0ull);
    {   /* 10410a40 ADD ECX,0x1 */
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
    s3_instruction(c, 0x10410a43u, 5u, 0x1ba8e8ull, 0x0ull);
    {   /* 10410a43 CALL 0x104125f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a48u);
        CALL_FN(104125f0);
    }
    s3_verify_return(c, 0x10410a48u);
    s3_instruction(c, 0x10410a48u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 10410a48 MOVZX EDX,AL */
    s3_instruction(c, 0x10410a4bu, 2u, 0xd285ull, 0x0ull);
    {   /* 10410a4b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410a4du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10410a51; }  /* 10410a4d JNE 0x10410a51 */
    s3_instruction(c, 0x10410a4fu, 2u, 0xb0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410a01;  /* 10410a4f JMP 0x10410a01 */
L_10410a51: ;
    s3_instruction(c, 0x10410a51u, 1u, 0x51ull, 0x0ull);
    {   /* 10410a51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410a52 MOV ECX,ESP */
    s3_instruction(c, 0x10410a54u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10410a54 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10410a57u, 1u, 0x50ull, 0x0ull);
    {   /* 10410a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a58u, 5u, 0xffffa933e8ull, 0x0ull);
    {   /* 10410a58 CALL 0x1040b390 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a5du);
        CALL_FN(1040b390);
    }
    s3_verify_return(c, 0x10410a5du);
    s3_instruction(c, 0x10410a5du, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410a5d LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410a60u, 5u, 0xffffa88be8ull, 0x0ull);
    {   /* 10410a60 CALL 0x1040b2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a65u);
        CALL_FN(1040b2f0);
    }
    s3_verify_return(c, 0x10410a65u);
    s3_instruction(c, 0x10410a65u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 10410a65 MOVZX ECX,AL */
    s3_instruction(c, 0x10410a68u, 2u, 0xc985ull, 0x0ull);
    {   /* 10410a68 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410a6au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410a7d; }  /* 10410a6a JE 0x10410a7d */
    s3_instruction(c, 0x10410a6cu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10410a6c LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410a6fu, 1u, 0x52ull, 0x0ull);
    {   /* 10410a6f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410a70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410a73u, 5u, 0xffff98c8e8ull, 0x0ull);
    {   /* 10410a73 CALL 0x1040a340 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a78u);
        CALL_FN(1040a340);
    }
    s3_verify_return(c, 0x10410a78u);
    s3_instruction(c, 0x10410a78u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410a78 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410a7bu, 2u, 0x12ebull, 0x0ull);
    goto L_10410a8f;  /* 10410a7b JMP 0x10410a8f */
L_10410a7d: ;
    s3_instruction(c, 0x10410a7du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410a7d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410a80u, 1u, 0x50ull, 0x0ull);
    {   /* 10410a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410a81u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410a81 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410a84u, 3u, 0x4c183ull, 0x0ull);
    {   /* 10410a84 ADD ECX,0x4 */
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
    s3_instruction(c, 0x10410a87u, 5u, 0xffffad14e8ull, 0x0ull);
    {   /* 10410a87 CALL 0x1040b7a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410a8cu);
        CALL_FN(1040b7a0);
    }
    s3_verify_return(c, 0x10410a8cu);
    s3_instruction(c, 0x10410a8cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410a8c MOV EAX,dword ptr [EBP + 0x8] */
L_10410a8f: ;
    s3_instruction(c, 0x10410a8fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410a8f MOV ESP,EBP */
    s3_instruction(c, 0x10410a91u, 1u, 0x5dull, 0x0ull);
    {   /* 10410a91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410a92u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10410a92 RET 0x8 */
}
void fn_10410aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410aa0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410aa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410aa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410aa1 MOV EBP,ESP */
    s3_instruction(c, 0x10410aa3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10410aa3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10410aa6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10410aa6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10410aa9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410aa9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410aacu, 1u, 0x50ull, 0x0ull);
    {   /* 10410aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410aadu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410aad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410ab0u, 5u, 0xffffee4be8ull, 0x0ull);
    {   /* 10410ab0 CALL 0x1040f900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ab5u);
        CALL_FN(1040f900);
    }
    s3_verify_return(c, 0x10410ab5u);
    s3_instruction(c, 0x10410ab5u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10410ab5 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10410ab8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10410ab8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10410abbu, 1u, 0x51ull, 0x0ull);
    {   /* 10410abb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410abcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410abc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410abfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10410abf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10410ac2u, 5u, 0x9f9e8ull, 0x0ull);
    {   /* 10410ac2 CALL 0x104114c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ac7u);
        CALL_FN(104114c0);
    }
    s3_verify_return(c, 0x10410ac7u);
    s3_instruction(c, 0x10410ac7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10410ac7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10410ac9u, 1u, 0x52ull, 0x0ull);
    {   /* 10410ac9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410acau, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410aca LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410acdu, 5u, 0xffffb2bee8ull, 0x0ull);
    {   /* 10410acd CALL 0x1040bd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ad2u);
        CALL_FN(1040bd90);
    }
    s3_verify_return(c, 0x10410ad2u);
    s3_instruction(c, 0x10410ad2u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10410ad2 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10410ad5u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10410ad5 ADD EAX,0x1 */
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
    s3_instruction(c, 0x10410ad8u, 1u, 0x50ull, 0x0ull);
    {   /* 10410ad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ad9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410ad9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410adcu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10410adc ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10410adfu, 5u, 0x9dce8ull, 0x0ull);
    {   /* 10410adf CALL 0x104114c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ae4u);
        CALL_FN(104114c0);
    }
    s3_verify_return(c, 0x10410ae4u);
    s3_instruction(c, 0x10410ae4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10410ae4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10410ae6u, 1u, 0x51ull, 0x0ull);
    {   /* 10410ae6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ae7u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 10410ae7 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10410aeau, 5u, 0xffffb2a1e8ull, 0x0ull);
    {   /* 10410aea CALL 0x1040bd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410aefu);
        CALL_FN(1040bd90);
    }
    s3_verify_return(c, 0x10410aefu);
    s3_instruction(c, 0x10410aefu, 2u, 0x8ebull, 0x0ull);
    goto L_10410af9;  /* 10410aef JMP 0x10410af9 */
L_10410af1: ;
    s3_instruction(c, 0x10410af1u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410af1 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410af4u, 5u, 0xffffa857e8ull, 0x0ull);
    {   /* 10410af4 CALL 0x1040b350 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410af9u);
        CALL_FN(1040b350);
    }
    s3_verify_return(c, 0x10410af9u);
L_10410af9: ;
    s3_instruction(c, 0x10410af9u, 1u, 0x51ull, 0x0ull);
    {   /* 10410af9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410afau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410afa MOV ECX,ESP */
    s3_instruction(c, 0x10410afcu, 3u, 0xf8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 10410afc LEA EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10410affu, 1u, 0x52ull, 0x0ull);
    {   /* 10410aff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b00u, 5u, 0xffffa8abe8ull, 0x0ull);
    {   /* 10410b00 CALL 0x1040b3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b05u);
        CALL_FN(1040b3b0);
    }
    s3_verify_return(c, 0x10410b05u);
    s3_instruction(c, 0x10410b05u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410b05 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410b08u, 5u, 0xffffa863e8ull, 0x0ull);
    {   /* 10410b08 CALL 0x1040b370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b0du);
        CALL_FN(1040b370);
    }
    s3_verify_return(c, 0x10410b0du);
    s3_instruction(c, 0x10410b0du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10410b0d MOVZX EAX,AL */
    s3_instruction(c, 0x10410b10u, 2u, 0xc085ull, 0x0ull);
    {   /* 10410b10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410b12u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410b41; }  /* 10410b12 JE 0x10410b41 */
    s3_instruction(c, 0x10410b14u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10410b14 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410b17u, 1u, 0x51ull, 0x0ull);
    {   /* 10410b17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b18u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410b18 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410b1bu, 5u, 0xffffa810e8ull, 0x0ull);
    {   /* 10410b1b CALL 0x1040b330 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b20u);
        CALL_FN(1040b330);
    }
    s3_verify_return(c, 0x10410b20u);
    s3_instruction(c, 0x10410b20u, 1u, 0x50ull, 0x0ull);
    {   /* 10410b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b21u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410b21 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410b24u, 3u, 0x2c183ull, 0x0ull);
    {   /* 10410b24 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x10410b27u, 5u, 0xffffd0c4e8ull, 0x0ull);
    {   /* 10410b27 CALL 0x1040dbf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b2cu);
        CALL_FN(1040dbf0);
    }
    s3_verify_return(c, 0x10410b2cu);
    s3_instruction(c, 0x10410b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 10410b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b2du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410b2d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410b30u, 3u, 0x1c183ull, 0x0ull);
    {   /* 10410b30 ADD ECX,0x1 */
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
    s3_instruction(c, 0x10410b33u, 5u, 0xffffbd58e8ull, 0x0ull);
    {   /* 10410b33 CALL 0x1040c890 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b38u);
        CALL_FN(1040c890);
    }
    s3_verify_return(c, 0x10410b38u);
    s3_instruction(c, 0x10410b38u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 10410b38 MOVZX EDX,AL */
    s3_instruction(c, 0x10410b3bu, 2u, 0xd285ull, 0x0ull);
    {   /* 10410b3b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410b3du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10410b41; }  /* 10410b3d JNE 0x10410b41 */
    s3_instruction(c, 0x10410b3fu, 2u, 0xb0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410af1;  /* 10410b3f JMP 0x10410af1 */
L_10410b41: ;
    s3_instruction(c, 0x10410b41u, 1u, 0x51ull, 0x0ull);
    {   /* 10410b41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b42u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410b42 MOV ECX,ESP */
    s3_instruction(c, 0x10410b44u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10410b44 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10410b47u, 1u, 0x50ull, 0x0ull);
    {   /* 10410b47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b48u, 5u, 0xffffa863e8ull, 0x0ull);
    {   /* 10410b48 CALL 0x1040b3b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b4du);
        CALL_FN(1040b3b0);
    }
    s3_verify_return(c, 0x10410b4du);
    s3_instruction(c, 0x10410b4du, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 10410b4d LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410b50u, 5u, 0xffffa81be8ull, 0x0ull);
    {   /* 10410b50 CALL 0x1040b370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b55u);
        CALL_FN(1040b370);
    }
    s3_verify_return(c, 0x10410b55u);
    s3_instruction(c, 0x10410b55u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 10410b55 MOVZX ECX,AL */
    s3_instruction(c, 0x10410b58u, 2u, 0xc985ull, 0x0ull);
    {   /* 10410b58 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410b5au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410b6d; }  /* 10410b5a JE 0x10410b6d */
    s3_instruction(c, 0x10410b5cu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10410b5c LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410b5fu, 1u, 0x52ull, 0x0ull);
    {   /* 10410b5f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b60u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410b60 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410b63u, 5u, 0xffff9918e8ull, 0x0ull);
    {   /* 10410b63 CALL 0x1040a480 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b68u);
        CALL_FN(1040a480);
    }
    s3_verify_return(c, 0x10410b68u);
    s3_instruction(c, 0x10410b68u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410b68 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410b6bu, 2u, 0x12ebull, 0x0ull);
    goto L_10410b7f;  /* 10410b6b JMP 0x10410b7f */
L_10410b6d: ;
    s3_instruction(c, 0x10410b6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410b6d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410b70u, 1u, 0x50ull, 0x0ull);
    {   /* 10410b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b71u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10410b71 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410b74u, 3u, 0x4c183ull, 0x0ull);
    {   /* 10410b74 ADD ECX,0x4 */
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
    s3_instruction(c, 0x10410b77u, 5u, 0xffffae24e8ull, 0x0ull);
    {   /* 10410b77 CALL 0x1040b9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410b7cu);
        CALL_FN(1040b9a0);
    }
    s3_verify_return(c, 0x10410b7cu);
    s3_instruction(c, 0x10410b7cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410b7c MOV EAX,dword ptr [EBP + 0x8] */
L_10410b7f: ;
    s3_instruction(c, 0x10410b7fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410b7f MOV ESP,EBP */
    s3_instruction(c, 0x10410b81u, 1u, 0x5dull, 0x0ull);
    {   /* 10410b81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410b82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10410b82 RET 0x8 */
}
void fn_10410b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410b90u, 1u, 0x55ull, 0x0ull);
    {   /* 10410b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410b91 MOV EBP,ESP */
    s3_instruction(c, 0x10410b93u, 1u, 0x51ull, 0x0ull);
    {   /* 10410b93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10410b94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10410b97u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410b97 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410b9au, 1u, 0x50ull, 0x0ull);
    {   /* 10410b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410b9bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10410b9b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410b9eu, 5u, 0xb9de8ull, 0x0ull);
    {   /* 10410b9e CALL 0x10411740 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ba3u);
        CALL_FN(10411740);
    }
    s3_verify_return(c, 0x10410ba3u);
    s3_instruction(c, 0x10410ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 10410ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ba4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410ba4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410ba7u, 5u, 0xffffaea4e8ull, 0x0ull);
    {   /* 10410ba7 CALL 0x1040ba50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410bacu);
        CALL_FN(1040ba50);
    }
    s3_verify_return(c, 0x10410bacu);
    s3_instruction(c, 0x10410bacu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410bac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410bafu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410baf MOV ESP,EBP */
    s3_instruction(c, 0x10410bb1u, 1u, 0x5dull, 0x0ull);
    {   /* 10410bb1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410bb2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10410bb2 RET 0x8 */
}
void fn_10410bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410bc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410bc1 MOV EBP,ESP */
    s3_instruction(c, 0x10410bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10410bc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10410bc7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410bc7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410bcau, 1u, 0x50ull, 0x0ull);
    {   /* 10410bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bcbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10410bcb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10410bceu, 5u, 0xbede8ull, 0x0ull);
    {   /* 10410bce CALL 0x104117c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410bd3u);
        CALL_FN(104117c0);
    }
    s3_verify_return(c, 0x10410bd3u);
    s3_instruction(c, 0x10410bd3u, 1u, 0x50ull, 0x0ull);
    {   /* 10410bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bd4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410bd4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410bd7u, 5u, 0xffffae74e8ull, 0x0ull);
    {   /* 10410bd7 CALL 0x1040ba50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410bdcu);
        CALL_FN(1040ba50);
    }
    s3_verify_return(c, 0x10410bdcu);
    s3_instruction(c, 0x10410bdcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410bdc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410bdfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410bdf MOV ESP,EBP */
    s3_instruction(c, 0x10410be1u, 1u, 0x5dull, 0x0ull);
    {   /* 10410be1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410be2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10410be2 RET 0x8 */
}
void fn_10410bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410bf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410bf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410bf1 MOV EBP,ESP */
    s3_instruction(c, 0x10410bf3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410bf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bf4u, 2u, 0x6aull, 0x0ull);
    {   /* 10410bf4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bf6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10410bf6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 10410bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bfau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10410bfa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410bfdu, 1u, 0x51ull, 0x0ull);
    {   /* 10410bfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410bfeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10410bfe MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410c01u, 1u, 0x52ull, 0x0ull);
    {   /* 10410c01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c02u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410c02 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410c05u, 1u, 0x50ull, 0x0ull);
    {   /* 10410c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c06u, 5u, 0xc35e8ull, 0x0ull);
    {   /* 10410c06 CALL 0x10411840 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410c0bu);
        CALL_FN(10411840);
    }
    s3_verify_return(c, 0x10410c0bu);
    s3_instruction(c, 0x10410c0bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10410c0b ADD ESP,0x14 */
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
    s3_instruction(c, 0x10410c0eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410c0e MOV ESP,EBP */
    s3_instruction(c, 0x10410c10u, 1u, 0x5dull, 0x0ull);
    {   /* 10410c10 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410c11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410c11 RET */
}
void fn_10410c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410c20u, 1u, 0x55ull, 0x0ull);
    {   /* 10410c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410c21 MOV EBP,ESP */
    s3_instruction(c, 0x10410c23u, 2u, 0xff6aull, 0x0ull);
    {   /* 10410c23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c25u, 5u, 0x1052afd068ull, 0x0ull);
    {   /* 10410c25 PUSH 0x1052afd0 */
        uint32_t v_ = 0x1052afd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10410c2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10410c30u, 1u, 0x50ull, 0x0ull);
    {   /* 10410c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10410c31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10410c38u, 1u, 0x51ull, 0x0ull);
    {   /* 10410c38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c39u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10410c39 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10410c3cu, 1u, 0x53ull, 0x0ull);
    {   /* 10410c3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c3du, 1u, 0x56ull, 0x0ull);
    {   /* 10410c3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c3eu, 1u, 0x57ull, 0x0ull);
    {   /* 10410c3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c3fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10410c3f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10410c42u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410c42 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410c45u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410c45 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10410c48u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10410c48 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10410c4fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410c4f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410c52u, 3u, 0x8452bull, 0x0ull);
    {   /* 10410c52 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10410c55u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10410c55 CDQ */
    s3_instruction(c, 0x10410c56u, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10410c56 MOV ECX,0xb78 */
    s3_instruction(c, 0x10410c5bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10410c5bu);  /* 10410c5b IDIV ECX */
    s3_instruction(c, 0x10410c5du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10410c5d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10410c60u, 2u, 0x14ebull, 0x0ull);
    goto L_10410c76;  /* 10410c60 JMP 0x10410c76 */
L_10410c62: ;
    s3_instruction(c, 0x10410c62u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10410c62 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410c65u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10410c65 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10410c68u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10410c68 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10410c6bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410c6b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410c6eu, 5u, 0xb7805ull, 0x0ull);
    {   /* 10410c6e ADD EAX,0xb78 */
        uint32_t a_ = c->r[0], b_ = 0xb78u;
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
    s3_instruction(c, 0x10410c73u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410c73 MOV dword ptr [EBP + -0x14],EAX */
L_10410c76: ;
    s3_instruction(c, 0x10410c76u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10410c76 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10410c7au, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10410c8e; }  /* 10410c7a JLE 0x10410c8e */
    s3_instruction(c, 0x10410c7cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10410c7c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410c7fu, 1u, 0x51ull, 0x0ull);
    {   /* 10410c7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c80u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10410c80 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410c83u, 1u, 0x52ull, 0x0ull);
    {   /* 10410c83 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410c84u, 5u, 0xc67e8ull, 0x0ull);
    {   /* 10410c84 CALL 0x104118f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410c89u);
        CALL_FN(104118f0);
    }
    s3_verify_return(c, 0x10410c89u);
    s3_instruction(c, 0x10410c89u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410c89 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410c8cu, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410c62;  /* 10410c8c JMP 0x10410c62 */
L_10410c8e: ;
    s3_instruction(c, 0x10410c8eu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10410ca9); return;  /* 10410c8e JMP 0x10410ca9 */
}
void fn_10410ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410ca9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10410ca9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10410cb0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10410cb0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10410cb3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10410cb3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10410cbau, 1u, 0x5full, 0x0ull);
    {   /* 10410cba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10410cbbu, 1u, 0x5eull, 0x0ull);
    {   /* 10410cbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10410cbcu, 1u, 0x5bull, 0x0ull);
    {   /* 10410cbc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10410cbdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410cbd MOV ESP,EBP */
    s3_instruction(c, 0x10410cbfu, 1u, 0x5dull, 0x0ull);
    {   /* 10410cbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410cc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410cc0 RET */
}
void fn_10410cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10410cd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410cd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410cd4u, 2u, 0x6aull, 0x0ull);
    {   /* 10410cd4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410cd6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10410cd6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 10410cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410cdau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10410cda MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410cddu, 1u, 0x51ull, 0x0ull);
    {   /* 10410cdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410cdeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10410cde MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410ce1u, 1u, 0x52ull, 0x0ull);
    {   /* 10410ce1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ce2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410ce2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 10410ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410ce6u, 5u, 0xc45e8ull, 0x0ull);
    {   /* 10410ce6 CALL 0x10411930 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410cebu);
        CALL_FN(10411930);
    }
    s3_verify_return(c, 0x10410cebu);
    s3_instruction(c, 0x10410cebu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10410ceb ADD ESP,0x14 */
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
    s3_instruction(c, 0x10410ceeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410cee MOV ESP,EBP */
    s3_instruction(c, 0x10410cf0u, 1u, 0x5dull, 0x0ull);
    {   /* 10410cf0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410cf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410cf1 RET */
}
void fn_10410d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410d00u, 1u, 0x55ull, 0x0ull);
    {   /* 10410d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410d01 MOV EBP,ESP */
    s3_instruction(c, 0x10410d03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10410d03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d05u, 5u, 0x1052afe068ull, 0x0ull);
    {   /* 10410d05 PUSH 0x1052afe0 */
        uint32_t v_ = 0x1052afe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10410d0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10410d10u, 1u, 0x50ull, 0x0ull);
    {   /* 10410d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10410d11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10410d18u, 1u, 0x51ull, 0x0ull);
    {   /* 10410d18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d19u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10410d19 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10410d1cu, 1u, 0x53ull, 0x0ull);
    {   /* 10410d1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d1du, 1u, 0x56ull, 0x0ull);
    {   /* 10410d1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d1eu, 1u, 0x57ull, 0x0ull);
    {   /* 10410d1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d1fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10410d1f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10410d22u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410d22 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410d25u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410d25 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10410d28u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10410d28 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10410d2fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410d2f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410d32u, 3u, 0x8452bull, 0x0ull);
    {   /* 10410d32 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10410d35u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10410d35 CDQ */
    s3_instruction(c, 0x10410d36u, 5u, 0x64b9ull, 0x0ull);
    c->r[1] = 0x64u;  /* 10410d36 MOV ECX,0x64 */
    s3_instruction(c, 0x10410d3bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10410d3bu);  /* 10410d3b IDIV ECX */
    s3_instruction(c, 0x10410d3du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10410d3d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10410d40u, 2u, 0x12ebull, 0x0ull);
    goto L_10410d54;  /* 10410d40 JMP 0x10410d54 */
L_10410d42: ;
    s3_instruction(c, 0x10410d42u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10410d42 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410d45u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10410d45 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10410d48u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10410d48 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10410d4bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410d4b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410d4eu, 3u, 0x64c083ull, 0x0ull);
    {   /* 10410d4e ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x10410d51u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410d51 MOV dword ptr [EBP + -0x14],EAX */
L_10410d54: ;
    s3_instruction(c, 0x10410d54u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10410d54 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10410d58u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10410d6c; }  /* 10410d58 JLE 0x10410d6c */
    s3_instruction(c, 0x10410d5au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10410d5a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410d5du, 1u, 0x51ull, 0x0ull);
    {   /* 10410d5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d5eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10410d5e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410d61u, 1u, 0x52ull, 0x0ull);
    {   /* 10410d61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410d62u, 5u, 0xc79e8ull, 0x0ull);
    {   /* 10410d62 CALL 0x104119e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410d67u);
        CALL_FN(104119e0);
    }
    s3_verify_return(c, 0x10410d67u);
    s3_instruction(c, 0x10410d67u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410d67 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410d6au, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410d42;  /* 10410d6a JMP 0x10410d42 */
L_10410d6c: ;
    s3_instruction(c, 0x10410d6cu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10410d87); return;  /* 10410d6c JMP 0x10410d87 */
}
void fn_10410d87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410d87u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10410d87 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10410d8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10410d8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10410d91u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10410d91 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10410d98u, 1u, 0x5full, 0x0ull);
    {   /* 10410d98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10410d99u, 1u, 0x5eull, 0x0ull);
    {   /* 10410d99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10410d9au, 1u, 0x5bull, 0x0ull);
    {   /* 10410d9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10410d9bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410d9b MOV ESP,EBP */
    s3_instruction(c, 0x10410d9du, 1u, 0x5dull, 0x0ull);
    {   /* 10410d9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410d9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410d9e RET */
}
void fn_10410da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410da0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410da1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410da1 MOV EBP,ESP */
    s3_instruction(c, 0x10410da3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410da3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410da4u, 2u, 0x8ebull, 0x0ull);
    goto L_10410dae;  /* 10410da4 JMP 0x10410dae */
L_10410da6: ;
    s3_instruction(c, 0x10410da6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10410da6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410da9u, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 10410da9 CALL 0x10411550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410daeu);
        CALL_FN(10411550);
    }
    s3_verify_return(c, 0x10410daeu);
L_10410dae: ;
    s3_instruction(c, 0x10410daeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10410dae LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410db1u, 1u, 0x50ull, 0x0ull);
    {   /* 10410db1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410db2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10410db2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410db5u, 1u, 0x51ull, 0x0ull);
    {   /* 10410db5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410db6u, 5u, 0xc95e8ull, 0x0ull);
    {   /* 10410db6 CALL 0x10411a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410dbbu);
        CALL_FN(10411a50);
    }
    s3_verify_return(c, 0x10410dbbu);
    s3_instruction(c, 0x10410dbbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410dbb ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410dbeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 10410dbe MOVZX EDX,AL */
    s3_instruction(c, 0x10410dc1u, 2u, 0xd285ull, 0x0ull);
    {   /* 10410dc1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410dc3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410de1; }  /* 10410dc3 JE 0x10410de1 */
    s3_instruction(c, 0x10410dc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 10410dc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410dc7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10410dc7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10410dcau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10410dca LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410dcdu, 1u, 0x51ull, 0x0ull);
    {   /* 10410dcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410dceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10410dce LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410dd1u, 5u, 0x74ae8ull, 0x0ull);
    {   /* 10410dd1 CALL 0x10411520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410dd6u);
        CALL_FN(10411520);
    }
    s3_verify_return(c, 0x10410dd6u);
    s3_instruction(c, 0x10410dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 10410dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410dd7u, 5u, 0xc94e8ull, 0x0ull);
    {   /* 10410dd7 CALL 0x10411a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ddcu);
        CALL_FN(10411a70);
    }
    s3_verify_return(c, 0x10410ddcu);
    s3_instruction(c, 0x10410ddcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410ddc ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410ddfu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410da6;  /* 10410ddf JMP 0x10410da6 */
L_10410de1: ;
    s3_instruction(c, 0x10410de1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410de1 MOV ESP,EBP */
    s3_instruction(c, 0x10410de3u, 1u, 0x5dull, 0x0ull);
    {   /* 10410de3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410de4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410de4 RET */
}
void fn_10410e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410e40u, 1u, 0x55ull, 0x0ull);
    {   /* 10410e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410e41 MOV EBP,ESP */
    s3_instruction(c, 0x10410e43u, 1u, 0x5dull, 0x0ull);
    {   /* 10410e43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410e44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410e44 RET */
}
void fn_10410e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410e50u, 1u, 0x55ull, 0x0ull);
    {   /* 10410e50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410e51 MOV EBP,ESP */
    s3_instruction(c, 0x10410e53u, 1u, 0x51ull, 0x0ull);
    {   /* 10410e53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e54u, 2u, 0xbebull, 0x0ull);
    goto L_10410e61;  /* 10410e54 JMP 0x10410e61 */
L_10410e56: ;
    s3_instruction(c, 0x10410e56u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410e56 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410e59u, 5u, 0xb7805ull, 0x0ull);
    {   /* 10410e59 ADD EAX,0xb78 */
        uint32_t a_ = c->r[0], b_ = 0xb78u;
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
    s3_instruction(c, 0x10410e5eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10410e5e MOV dword ptr [EBP + 0x8],EAX */
L_10410e61: ;
    s3_instruction(c, 0x10410e61u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410e61 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410e64u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10410e64 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410e67u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410e80; }  /* 10410e67 JE 0x10410e80 */
    s3_instruction(c, 0x10410e69u, 2u, 0xd233ull, 0x0ull);
    {   /* 10410e69 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410e6bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 10410e6b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x10410e6eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10410e6e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410e71u, 1u, 0x50ull, 0x0ull);
    {   /* 10410e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e72u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410e72 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410e75u, 1u, 0x51ull, 0x0ull);
    {   /* 10410e75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e76u, 5u, 0xbf5e8ull, 0x0ull);
    {   /* 10410e76 CALL 0x10411a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410e7bu);
        CALL_FN(10411a70);
    }
    s3_verify_return(c, 0x10410e7bu);
    s3_instruction(c, 0x10410e7bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410e7b ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410e7eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410e56;  /* 10410e7e JMP 0x10410e56 */
L_10410e80: ;
    s3_instruction(c, 0x10410e80u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410e80 MOV ESP,EBP */
    s3_instruction(c, 0x10410e82u, 1u, 0x5dull, 0x0ull);
    {   /* 10410e82 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410e83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410e83 RET */
}
void fn_10410e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410e90u, 1u, 0x55ull, 0x0ull);
    {   /* 10410e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410e91 MOV EBP,ESP */
    s3_instruction(c, 0x10410e93u, 1u, 0x51ull, 0x0ull);
    {   /* 10410e93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410e94u, 2u, 0x9ebull, 0x0ull);
    goto L_10410e9f;  /* 10410e94 JMP 0x10410e9f */
L_10410e96: ;
    s3_instruction(c, 0x10410e96u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410e96 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410e99u, 3u, 0x64c083ull, 0x0ull);
    {   /* 10410e99 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x10410e9cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10410e9c MOV dword ptr [EBP + 0x8],EAX */
L_10410e9f: ;
    s3_instruction(c, 0x10410e9fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410e9f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410ea2u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10410ea2 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410ea5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10410ebe; }  /* 10410ea5 JE 0x10410ebe */
    s3_instruction(c, 0x10410ea7u, 2u, 0xd233ull, 0x0ull);
    {   /* 10410ea7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410ea9u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 10410ea9 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x10410eacu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10410eac LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410eafu, 1u, 0x50ull, 0x0ull);
    {   /* 10410eaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410eb0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10410eb0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410eb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410eb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410eb4u, 5u, 0xbf7e8ull, 0x0ull);
    {   /* 10410eb4 CALL 0x10411ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410eb9u);
        CALL_FN(10411ab0);
    }
    s3_verify_return(c, 0x10410eb9u);
    s3_instruction(c, 0x10410eb9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410eb9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410ebcu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410e96;  /* 10410ebc JMP 0x10410e96 */
L_10410ebe: ;
    s3_instruction(c, 0x10410ebeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410ebe MOV ESP,EBP */
    s3_instruction(c, 0x10410ec0u, 1u, 0x5dull, 0x0ull);
    {   /* 10410ec0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410ec1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410ec1 RET */
}
void fn_10410f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410f10u, 1u, 0x55ull, 0x0ull);
    {   /* 10410f10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410f11 MOV EBP,ESP */
    s3_instruction(c, 0x10410f13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10410f13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f15u, 5u, 0x1052aff068ull, 0x0ull);
    {   /* 10410f15 PUSH 0x1052aff0 */
        uint32_t v_ = 0x1052aff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10410f1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10410f20u, 1u, 0x50ull, 0x0ull);
    {   /* 10410f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10410f21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10410f28u, 1u, 0x51ull, 0x0ull);
    {   /* 10410f28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f29u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10410f29 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10410f2cu, 1u, 0x53ull, 0x0ull);
    {   /* 10410f2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f2du, 1u, 0x56ull, 0x0ull);
    {   /* 10410f2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f2eu, 1u, 0x57ull, 0x0ull);
    {   /* 10410f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f2fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10410f2f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10410f32u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10410f32 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410f35u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410f35 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10410f38u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10410f38 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10410f3fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10410f3f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410f42u, 3u, 0x8452bull, 0x0ull);
    {   /* 10410f42 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10410f45u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10410f45 CDQ */
    s3_instruction(c, 0x10410f46u, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10410f46 MOV ECX,0xb78 */
    s3_instruction(c, 0x10410f4bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10410f4bu);  /* 10410f4b IDIV ECX */
    s3_instruction(c, 0x10410f4du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10410f4d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10410f50u, 2u, 0x9ebull, 0x0ull);
    goto L_10410f5b;  /* 10410f50 JMP 0x10410f5b */
L_10410f52: ;
    s3_instruction(c, 0x10410f52u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10410f52 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10410f55u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10410f55 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10410f58u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10410f58 MOV dword ptr [EBP + -0x18],EDX */
L_10410f5b: ;
    s3_instruction(c, 0x10410f5bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10410f5b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10410f5fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10410f8a; }  /* 10410f5f JLE 0x10410f8a */
    s3_instruction(c, 0x10410f61u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10410f61 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410f64u, 1u, 0x50ull, 0x0ull);
    {   /* 10410f64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f65u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10410f65 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410f68u, 1u, 0x51ull, 0x0ull);
    {   /* 10410f68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410f69u, 5u, 0x982e8ull, 0x0ull);
    {   /* 10410f69 CALL 0x104118f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410f6eu);
        CALL_FN(104118f0);
    }
    s3_verify_return(c, 0x10410f6eu);
    s3_instruction(c, 0x10410f6eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10410f6e ADD ESP,0x8 */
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
    s3_instruction(c, 0x10410f71u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10410f71 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410f74u, 6u, 0xb78c281ull, 0x0ull);
    {   /* 10410f74 ADD EDX,0xb78 */
        uint32_t a_ = c->r[2], b_ = 0xb78u;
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
    s3_instruction(c, 0x10410f7au, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10410f7a MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10410f7du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410f7d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410f80u, 5u, 0xb7805ull, 0x0ull);
    {   /* 10410f80 ADD EAX,0xb78 */
        uint32_t a_ = c->r[0], b_ = 0xb78u;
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
    s3_instruction(c, 0x10410f85u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10410f85 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10410f88u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10410f52;  /* 10410f88 JMP 0x10410f52 */
L_10410f8a: ;
    s3_instruction(c, 0x10410f8au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10410f8a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10410f8du, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10410fa8); return;  /* 10410f8d JMP 0x10410fa8 */
}
void fn_10410fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410fa8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10410fa8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10410fafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10410faf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10410fb2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10410fb2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10410fb9u, 1u, 0x5full, 0x0ull);
    {   /* 10410fb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10410fbau, 1u, 0x5eull, 0x0ull);
    {   /* 10410fba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10410fbbu, 1u, 0x5bull, 0x0ull);
    {   /* 10410fbb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10410fbcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410fbc MOV ESP,EBP */
    s3_instruction(c, 0x10410fbeu, 1u, 0x5dull, 0x0ull);
    {   /* 10410fbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410fbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410fbf RET */
}
void fn_10410fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10410fc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10410fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10410fc1 MOV EBP,ESP */
    s3_instruction(c, 0x10410fc3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10410fc3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10410fc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 10410fc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10410fc8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10410fc8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10410fcbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10410fcb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10410fceu, 1u, 0x51ull, 0x0ull);
    {   /* 10410fce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fcfu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10410fcf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10410fd2u, 1u, 0x52ull, 0x0ull);
    {   /* 10410fd2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10410fd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fd4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410fd4 MOV ECX,ESP */
    s3_instruction(c, 0x10410fd6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10410fd6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10410fd9u, 1u, 0x50ull, 0x0ull);
    {   /* 10410fd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fdau, 5u, 0xffffcc81e8ull, 0x0ull);
    {   /* 10410fda CALL 0x1040dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410fdfu);
        CALL_FN(1040dc60);
    }
    s3_verify_return(c, 0x10410fdfu);
    s3_instruction(c, 0x10410fdfu, 1u, 0x51ull, 0x0ull);
    {   /* 10410fdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fe0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10410fe0 MOV ECX,ESP */
    s3_instruction(c, 0x10410fe2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10410fe2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10410fe5u, 1u, 0x52ull, 0x0ull);
    {   /* 10410fe5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10410fe6u, 5u, 0xffffcc75e8ull, 0x0ull);
    {   /* 10410fe6 CALL 0x1040dc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410febu);
        CALL_FN(1040dc60);
    }
    s3_verify_return(c, 0x10410febu);
    s3_instruction(c, 0x10410febu, 5u, 0xfffffdb0e8ull, 0x0ull);
    {   /* 10410feb CALL 0x10410da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10410ff0u);
        CALL_FN(10410da0);
    }
    s3_verify_return(c, 0x10410ff0u);
    s3_instruction(c, 0x10410ff0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10410ff0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10410ff3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10410ff3 MOV ESP,EBP */
    s3_instruction(c, 0x10410ff5u, 1u, 0x5dull, 0x0ull);
    {   /* 10410ff5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10410ff6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10410ff6 RET */
}
void fn_10411000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411000u, 1u, 0x55ull, 0x0ull);
    {   /* 10411000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411001u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411001 MOV EBP,ESP */
    s3_instruction(c, 0x10411003u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10411003 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10411006u, 2u, 0xc033ull, 0x0ull);
    {   /* 10411006 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411008u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411008 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1041100bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1041100b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041100eu, 1u, 0x51ull, 0x0ull);
    {   /* 1041100e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041100fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1041100f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411012u, 1u, 0x52ull, 0x0ull);
    {   /* 10411012 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411013u, 1u, 0x51ull, 0x0ull);
    {   /* 10411013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411014u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10411014 MOV ECX,ESP */
    s3_instruction(c, 0x10411016u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10411016 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411019u, 1u, 0x50ull, 0x0ull);
    {   /* 10411019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041101au, 5u, 0xfffff241e8ull, 0x0ull);
    {   /* 1041101a CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041101fu);
        CALL_FN(10410260);
    }
    s3_verify_return(c, 0x1041101fu);
    s3_instruction(c, 0x1041101fu, 1u, 0x51ull, 0x0ull);
    {   /* 1041101f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411020u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10411020 MOV ECX,ESP */
    s3_instruction(c, 0x10411022u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10411022 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411025u, 1u, 0x52ull, 0x0ull);
    {   /* 10411025 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411026u, 5u, 0xfffff235e8ull, 0x0ull);
    {   /* 10411026 CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041102bu);
        CALL_FN(10410260);
    }
    s3_verify_return(c, 0x1041102bu);
    s3_instruction(c, 0x1041102bu, 5u, 0xaa0e8ull, 0x0ull);
    {   /* 1041102b CALL 0x10411ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411030u);
        CALL_FN(10411ad0);
    }
    s3_verify_return(c, 0x10411030u);
    s3_instruction(c, 0x10411030u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10411030 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10411033u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411033 MOV ESP,EBP */
    s3_instruction(c, 0x10411035u, 1u, 0x5dull, 0x0ull);
    {   /* 10411035 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411036 RET */
}
void fn_10411080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411080u, 1u, 0x55ull, 0x0ull);
    {   /* 10411080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411081 MOV EBP,ESP */
    s3_instruction(c, 0x10411083u, 1u, 0x51ull, 0x0ull);
    {   /* 10411083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411084u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411084 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411087u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411087 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041108au, 1u, 0x50ull, 0x0ull);
    {   /* 1041108a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041108bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041108b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041108eu, 5u, 0x152de8ull, 0x0ull);
    {   /* 1041108e CALL 0x104125c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411093u);
        CALL_FN(104125c0);
    }
    s3_verify_return(c, 0x10411093u);
    s3_instruction(c, 0x10411093u, 2u, 0xd233ull, 0x0ull);
    {   /* 10411093 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411095u, 3u, 0xc75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xcu))), 0x10411095u);  /* 10411095 DIV dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411098u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 10411098 MOV EAX,EDX */
    s3_instruction(c, 0x1041109au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041109a MOV ESP,EBP */
    s3_instruction(c, 0x1041109cu, 1u, 0x5dull, 0x0ull);
    {   /* 1041109c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041109du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1041109d RET 0x8 */
}
void fn_104110a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104110a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104110a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104110a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104110a1 MOV EBP,ESP */
    s3_instruction(c, 0x104110a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104110a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104110a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104110a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104110a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104110a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110aau, 1u, 0x50ull, 0x0ull);
    {   /* 104110aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104110abu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104110ab MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104110aeu, 5u, 0xde8ull, 0x0ull);
    {   /* 104110ae CALL 0x104110c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104110b3u);
        CALL_FN(104110c0);
    }
    s3_verify_return(c, 0x104110b3u);
    s3_instruction(c, 0x104110b3u, 2u, 0xd233ull, 0x0ull);
    {   /* 104110b3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104110b5u, 3u, 0xc75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xcu))), 0x104110b5u);  /* 104110b5 DIV dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104110b8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 104110b8 MOV EAX,EDX */
    s3_instruction(c, 0x104110bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104110ba MOV ESP,EBP */
    s3_instruction(c, 0x104110bcu, 1u, 0x5dull, 0x0ull);
    {   /* 104110bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104110bdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104110bd RET 0x8 */
}
void fn_104110c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104110c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104110c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104110c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104110c1 MOV EBP,ESP */
    s3_instruction(c, 0x104110c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104110c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104110c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104110c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104110c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104110c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110cau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 104110ca MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x104110ccu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104110cc MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104110cfu, 2u, 0x20b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x20u) & 0xffu);  /* 104110cf MOV CL,0x20 */
    s3_instruction(c, 0x104110d1u, 5u, 0x106dfae8ull, 0x0ull);
    {   /* 104110d1 CALL 0x10517ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104110d6u);
        CALL_FN(10517ed0);
    }
    s3_verify_return(c, 0x104110d6u);
    s3_instruction(c, 0x104110d6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104110d6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110d9u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 104110d9 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x104110dcu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104110dc MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110dfu, 3u, 0x104a03ull, 0x0ull);
    {   /* 104110df ADD ECX,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x104110e2u, 2u, 0xc133ull, 0x0ull);
    {   /* 104110e2 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104110e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104110e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110e7u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 104110e7 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x104110eau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104110ea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104110edu, 3u, 0x145103ull, 0x0ull);
    {   /* 104110ed ADD EDX,dword ptr [ECX + 0x14] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x14u));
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
    s3_instruction(c, 0x104110f0u, 2u, 0xc233ull, 0x0ull);
    {   /* 104110f0 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104110f2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104110f2 MOV ESP,EBP */
    s3_instruction(c, 0x104110f4u, 1u, 0x5dull, 0x0ull);
    {   /* 104110f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104110f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104110f5 RET 0x4 */
}
void fn_10411100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411100u, 1u, 0x55ull, 0x0ull);
    {   /* 10411100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411101u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411101 MOV EBP,ESP */
    s3_instruction(c, 0x10411103u, 1u, 0x51ull, 0x0ull);
    {   /* 10411103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411104u, 2u, 0xc033ull, 0x0ull);
    {   /* 10411104 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411106u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411106 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10411109u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10411109 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041110cu, 1u, 0x51ull, 0x0ull);
    {   /* 1041110c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041110du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1041110d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411110u, 1u, 0x52ull, 0x0ull);
    {   /* 10411110 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411111u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10411111 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411114u, 1u, 0x50ull, 0x0ull);
    {   /* 10411114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411115u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411115 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411118u, 1u, 0x51ull, 0x0ull);
    {   /* 10411118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411119u, 5u, 0xa02e8ull, 0x0ull);
    {   /* 10411119 CALL 0x10411b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041111eu);
        CALL_FN(10411b20);
    }
    s3_verify_return(c, 0x1041111eu);
    s3_instruction(c, 0x1041111eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1041111e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10411121u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411121 MOV ESP,EBP */
    s3_instruction(c, 0x10411123u, 1u, 0x5dull, 0x0ull);
    {   /* 10411123 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411124u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411124 RET */
}
void fn_10411130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411130u, 1u, 0x55ull, 0x0ull);
    {   /* 10411130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411131u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411131 MOV EBP,ESP */
    s3_instruction(c, 0x10411133u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10411133 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10411136u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10411136 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10411139u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411139 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041113cu, 3u, 0xe8453bull, 0x0ull);
    {   /* 1041113c CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041113fu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_10411269; }  /* 1041113f JE 0x10411269 */
    s3_instruction(c, 0x10411145u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411145 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411148u, 5u, 0xffffc213e8ull, 0x0ull);
    {   /* 10411148 CALL 0x1040d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041114du);
        CALL_FN(1040d360);
    }
    s3_verify_return(c, 0x1041114du);
    s3_instruction(c, 0x1041114du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1041114d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10411150u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411150 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411153u, 5u, 0x2e8e8ull, 0x0ull);
    {   /* 10411153 CALL 0x10411440 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411158u);
        CALL_FN(10411440);
    }
    s3_verify_return(c, 0x10411158u);
    s3_instruction(c, 0x10411158u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 10411158 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x1041115bu, 2u, 0x4b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104111a8; }  /* 1041115b JBE 0x104111a8 */
    s3_instruction(c, 0x1041115du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041115d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411160u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10411160 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10411163u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10411163 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411166u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10411166 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10411169u, 1u, 0x50ull, 0x0ull);
    {   /* 10411169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041116au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041116a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041116du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1041116d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1041116fu, 1u, 0x52ull, 0x0ull);
    {   /* 1041116f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411170u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10411170 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411173u, 1u, 0x50ull, 0x0ull);
    {   /* 10411173 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411174u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411174 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411177u, 5u, 0x9b4e8ull, 0x0ull);
    {   /* 10411177 CALL 0x10411b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041117cu);
        CALL_FN(10411b30);
    }
    s3_verify_return(c, 0x1041117cu);
    s3_instruction(c, 0x1041117cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 1041117c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x1041117fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1041117f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411182u, 5u, 0x2d9e8ull, 0x0ull);
    {   /* 10411182 CALL 0x10411460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411187u);
        CALL_FN(10411460);
    }
    s3_verify_return(c, 0x10411187u);
    s3_instruction(c, 0x10411187u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411187 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041118au, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1041118a MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041118du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1041118d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1041118fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1041118f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411192u, 6u, 0xb78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xb78u);  /* 10411192 IMUL EAX,EAX,0xb78 */
    s3_instruction(c, 0x10411198u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411198 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041119bu, 2u, 0x103ull, 0x0ull);
    {   /* 1041119b ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x1041119du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1041119d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104111a0u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 104111a0 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x104111a3u, 5u, 0xade9ull, 0x0ull);
    goto L_10411255;  /* 104111a3 JMP 0x10411255 */
L_104111a8: ;
    s3_instruction(c, 0x104111a8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104111a8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104111abu, 5u, 0xffffc1b0e8ull, 0x0ull);
    {   /* 104111ab CALL 0x1040d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x104111b0u);
        CALL_FN(1040d360);
    }
    s3_verify_return(c, 0x104111b0u);
    s3_instruction(c, 0x104111b0u, 3u, 0xfc453bull, 0x0ull);
    {   /* 104111b0 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104111b3u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_104111f1; }  /* 104111b3 JB 0x104111f1 */
    s3_instruction(c, 0x104111b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 104111b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104111b7u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 104111b7 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x104111bau, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 104111ba LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x104111bdu, 1u, 0x51ull, 0x0ull);
    {   /* 104111bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111beu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104111be MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104111c1u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104111c1 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104111c3u, 1u, 0x50ull, 0x0ull);
    {   /* 104111c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104111c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104111c7u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104111c7 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104111cau, 1u, 0x52ull, 0x0ull);
    {   /* 104111ca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111cbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104111cb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104111ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104111ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104111d0u, 1u, 0x51ull, 0x0ull);
    {   /* 104111d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111d1u, 5u, 0x9fae8ull, 0x0ull);
    {   /* 104111d1 CALL 0x10411bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104111d6u);
        CALL_FN(10411bd0);
    }
    s3_verify_return(c, 0x104111d6u);
    s3_instruction(c, 0x104111d6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104111d6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104111d9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 104111d9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x104111dcu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104111dc MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104111dfu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 104111df MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104111e2u, 1u, 0x50ull, 0x0ull);
    {   /* 104111e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104111e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104111e6u, 1u, 0x51ull, 0x0ull);
    {   /* 104111e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111e7u, 5u, 0xffffbe44e8ull, 0x0ull);
    {   /* 104111e7 CALL 0x1040d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104111ecu);
        CALL_FN(1040d030);
    }
    s3_verify_return(c, 0x104111ecu);
    s3_instruction(c, 0x104111ecu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104111ec ADD ESP,0x8 */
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
    s3_instruction(c, 0x104111efu, 2u, 0x64ebull, 0x0ull);
    goto L_10411255;  /* 104111ef JMP 0x10411255 */
L_104111f1: ;
    s3_instruction(c, 0x104111f1u, 2u, 0xd233ull, 0x0ull);
    {   /* 104111f1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104111f3u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 104111f3 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x104111f6u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 104111f6 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x104111f9u, 1u, 0x50ull, 0x0ull);
    {   /* 104111f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104111fau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104111fa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104111fdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104111fd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104111ffu, 1u, 0x52ull, 0x0ull);
    {   /* 104111ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411200u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411200 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411203u, 5u, 0xffffc158e8ull, 0x0ull);
    {   /* 10411203 CALL 0x1040d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411208u);
        CALL_FN(1040d360);
    }
    s3_verify_return(c, 0x10411208u);
    s3_instruction(c, 0x10411208u, 6u, 0xb78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xb78u);  /* 10411208 IMUL EAX,EAX,0xb78 */
    s3_instruction(c, 0x1041120eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041120e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411211u, 2u, 0x103ull, 0x0ull);
    {   /* 10411211 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10411213u, 1u, 0x50ull, 0x0ull);
    {   /* 10411213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411214u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10411214 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411217u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10411217 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10411219u, 1u, 0x50ull, 0x0ull);
    {   /* 10411219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041121au, 5u, 0x9b1e8ull, 0x0ull);
    {   /* 1041121a CALL 0x10411bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041121fu);
        CALL_FN(10411bd0);
    }
    s3_verify_return(c, 0x1041121fu);
    s3_instruction(c, 0x1041121fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1041121f ADD ESP,0x10 */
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
    s3_instruction(c, 0x10411222u, 2u, 0xc933ull, 0x0ull);
    {   /* 10411222 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411224u, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 10411224 MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x10411227u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 10411227 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x1041122au, 1u, 0x52ull, 0x0ull);
    {   /* 1041122a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041122bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1041122b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041122eu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 1041122e MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10411231u, 1u, 0x51ull, 0x0ull);
    {   /* 10411231 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411232u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10411232 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411235u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10411235 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10411238u, 1u, 0x50ull, 0x0ull);
    {   /* 10411238 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411239u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411239 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041123cu, 5u, 0xffffc11fe8ull, 0x0ull);
    {   /* 1041123c CALL 0x1040d360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411241u);
        CALL_FN(1040d360);
    }
    s3_verify_return(c, 0x10411241u);
    s3_instruction(c, 0x10411241u, 6u, 0xb78c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xb78u);  /* 10411241 IMUL EAX,EAX,0xb78 */
    s3_instruction(c, 0x10411247u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411247 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041124au, 2u, 0x103ull, 0x0ull);
    {   /* 1041124a ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x1041124cu, 1u, 0x50ull, 0x0ull);
    {   /* 1041124c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041124du, 5u, 0xffffe58ee8ull, 0x0ull);
    {   /* 1041124d CALL 0x1040f7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411252u);
        CALL_FN(1040f7e0);
    }
    s3_verify_return(c, 0x10411252u);
    s3_instruction(c, 0x10411252u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10411252 ADD ESP,0x10 */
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
L_10411255: ;
    s3_instruction(c, 0x10411255u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411255 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411258u, 6u, 0xb78d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0xb78u);  /* 10411258 IMUL EDX,EDX,0xb78 */
    s3_instruction(c, 0x1041125eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1041125e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411261u, 2u, 0x1003ull, 0x0ull);
    {   /* 10411261 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x10411263u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411263 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411266u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10411266 MOV dword ptr [ECX + 0x4],EDX */
L_10411269: ;
    s3_instruction(c, 0x10411269u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10411269 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041126cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041126c MOV ESP,EBP */
    s3_instruction(c, 0x1041126eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041126e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041126fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1041126f RET 0x4 */
}
void fn_104113a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104113a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104113a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104113a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104113a1 MOV EBP,ESP */
    s3_instruction(c, 0x104113a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104113a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104113a4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104113a4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104113a7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104113a7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104113a9u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104113a9 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104113acu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104113ac MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104113afu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104113af MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104113b1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104113b1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104113b4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 104113b4 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x104113b6u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104113b6 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104113b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104113b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104113bcu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 104113bc MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x104113beu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104113be MOV ESP,EBP */
    s3_instruction(c, 0x104113c0u, 1u, 0x5dull, 0x0ull);
    {   /* 104113c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104113c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104113c1 RET */
}
void fn_10411440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411440u, 1u, 0x55ull, 0x0ull);
    {   /* 10411440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411441 MOV EBP,ESP */
    s3_instruction(c, 0x10411443u, 1u, 0x51ull, 0x0ull);
    {   /* 10411443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411444u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411444 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411447u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411447 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041144au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041144a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041144du, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1041144d MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10411450u, 2u, 0x12bull, 0x0ull);
    {   /* 10411450 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10411452u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10411452 CDQ */
    s3_instruction(c, 0x10411453u, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10411453 MOV ECX,0xb78 */
    s3_instruction(c, 0x10411458u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10411458u);  /* 10411458 IDIV ECX */
    s3_instruction(c, 0x1041145au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041145a MOV ESP,EBP */
    s3_instruction(c, 0x1041145cu, 1u, 0x5dull, 0x0ull);
    {   /* 1041145c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041145du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041145d RET */
}
void fn_10411460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411460u, 1u, 0x55ull, 0x0ull);
    {   /* 10411460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411461 MOV EBP,ESP */
    s3_instruction(c, 0x10411463u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10411463 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10411466u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10411466 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10411469u, 1u, 0x51ull, 0x0ull);
    {   /* 10411469 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041146au, 1u, 0x54ull, 0x0ull);
    {   /* 1041146a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041146bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041146b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041146eu, 5u, 0xffff954de8ull, 0x0ull);
    {   /* 1041146e CALL 0x1040a9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411473u);
        CALL_FN(1040a9c0);
    }
    s3_verify_return(c, 0x10411473u);
    s3_instruction(c, 0x10411473u, 1u, 0x51ull, 0x0ull);
    {   /* 10411473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411474u, 1u, 0x54ull, 0x0ull);
    {   /* 10411474 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411475u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10411475 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411478u, 5u, 0xffff9513e8ull, 0x0ull);
    {   /* 10411478 CALL 0x1040a990 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041147du);
        CALL_FN(1040a990);
    }
    s3_verify_return(c, 0x1041147du);
    s3_instruction(c, 0x1041147du, 5u, 0xffffb96ee8ull, 0x0ull);
    {   /* 1041147d CALL 0x1040cdf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411482u);
        CALL_FN(1040cdf0);
    }
    s3_verify_return(c, 0x10411482u);
    s3_instruction(c, 0x10411482u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411482 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411485u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10411485 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411488u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10411488 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041148bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1041148b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1041148eu, 2u, 0x12bull, 0x0ull);
    {   /* 1041148e SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10411490u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10411490 CDQ */
    s3_instruction(c, 0x10411491u, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10411491 MOV ECX,0xb78 */
    s3_instruction(c, 0x10411496u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10411496u);  /* 10411496 IDIV ECX */
    s3_instruction(c, 0x10411498u, 1u, 0x50ull, 0x0ull);
    {   /* 10411498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411499u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10411499 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041149cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1041149c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1041149eu, 1u, 0x50ull, 0x0ull);
    {   /* 1041149e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041149fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041149f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104114a2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104114a2 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104114a5u, 5u, 0xffff9fd6e8ull, 0x0ull);
    {   /* 104114a5 CALL 0x1040b480 */
        c->r[4] -= 4; wr32(c->r[4], 0x104114aau);
        CALL_FN(1040b480);
    }
    s3_verify_return(c, 0x104114aau);
    s3_instruction(c, 0x104114aau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104114aa MOV ESP,EBP */
    s3_instruction(c, 0x104114acu, 1u, 0x5dull, 0x0ull);
    {   /* 104114ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104114adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104114ad RET */
}
void fn_104114b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104114b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104114b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104114b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104114b1 MOV EBP,ESP */
    s3_instruction(c, 0x104114b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104114b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104114b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104114b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104114b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104114b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104114bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104114ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104114bcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104114bc MOV ESP,EBP */
    s3_instruction(c, 0x104114beu, 1u, 0x5dull, 0x0ull);
    {   /* 104114be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104114bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104114bf RET */
}
void fn_104114c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104114c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104114c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104114c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104114c1 MOV EBP,ESP */
    s3_instruction(c, 0x104114c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104114c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104114c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104114c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104114c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104114c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104114cau, 5u, 0xffffffe1e8ull, 0x0ull);
    {   /* 104114ca CALL 0x104114b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104114cfu);
        CALL_FN(104114b0);
    }
    s3_verify_return(c, 0x104114cfu);
    s3_instruction(c, 0x104114cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104114cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104114d2u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 104114d2 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x104114d5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104114d5 MOV ESP,EBP */
    s3_instruction(c, 0x104114d7u, 1u, 0x5dull, 0x0ull);
    {   /* 104114d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104114d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104114d8 RET 0x4 */
}
void fn_10411520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411520u, 1u, 0x55ull, 0x0ull);
    {   /* 10411520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411521 MOV EBP,ESP */
    s3_instruction(c, 0x10411523u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411523 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10411526u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10411526 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10411529u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10411529 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1041152cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1041152c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1041152eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041152e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411531u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411531 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411534u, 6u, 0xb78ea81ull, 0x0ull);
    {   /* 10411534 SUB EDX,0xb78 */
        uint32_t a_ = c->r[2], b_ = 0xb78u;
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
    s3_instruction(c, 0x1041153au, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1041153a MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1041153du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041153d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411540u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411540 MOV ESP,EBP */
    s3_instruction(c, 0x10411542u, 1u, 0x5dull, 0x0ull);
    {   /* 10411542 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411543u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411543 RET */
}
void fn_10411550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411550u, 1u, 0x55ull, 0x0ull);
    {   /* 10411550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411551 MOV EBP,ESP */
    s3_instruction(c, 0x10411553u, 1u, 0x51ull, 0x0ull);
    {   /* 10411553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411557u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411557 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041155au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1041155a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1041155cu, 6u, 0xb78e981ull, 0x0ull);
    {   /* 1041155c SUB ECX,0xb78 */
        uint32_t a_ = c->r[1], b_ = 0xb78u;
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
    s3_instruction(c, 0x10411562u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411562 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411565u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10411565 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x10411567u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411567 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041156au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041156a MOV ESP,EBP */
    s3_instruction(c, 0x1041156cu, 1u, 0x5dull, 0x0ull);
    {   /* 1041156c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041156du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041156d RET */
}
void fn_104115c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104115c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104115c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104115c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104115c1 MOV EBP,ESP */
    s3_instruction(c, 0x104115c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104115c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104115c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104115c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104115c6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104115c6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104115c9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104115c9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104115ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104115cc MOV ESP,EBP */
    s3_instruction(c, 0x104115ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104115ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104115cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104115cf RET */
}
void fn_104116c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104116c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104116c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104116c1 MOV EBP,ESP */
    s3_instruction(c, 0x104116c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104116c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116c4u, 2u, 0x6aull, 0x0ull);
    {   /* 104116c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116c6u, 2u, 0x6aull, 0x0ull);
    {   /* 104116c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116c8u, 5u, 0x633e8ull, 0x0ull);
    {   /* 104116c8 CALL 0x10411d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104116cdu);
        CALL_FN(10411d00);
    }
    s3_verify_return(c, 0x104116cdu);
    s3_instruction(c, 0x104116cdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104116cd ADD ESP,0x8 */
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
    s3_instruction(c, 0x104116d0u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104116d0 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104116d3u, 5u, 0x618e8ull, 0x0ull);
    {   /* 104116d3 CALL 0x10411cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104116d8u);
        CALL_FN(10411cf0);
    }
    s3_verify_return(c, 0x104116d8u);
    s3_instruction(c, 0x104116d8u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 104116d8 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x104116dbu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 104116db LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x104116deu, 1u, 0x50ull, 0x0ull);
    {   /* 104116de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116dfu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104116df MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104116e2u, 1u, 0x51ull, 0x0ull);
    {   /* 104116e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116e3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104116e3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104116e6u, 1u, 0x52ull, 0x0ull);
    {   /* 104116e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104116e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104116eau, 1u, 0x50ull, 0x0ull);
    {   /* 104116ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104116ebu, 5u, 0x620e8ull, 0x0ull);
    {   /* 104116eb CALL 0x10411d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104116f0u);
        CALL_FN(10411d10);
    }
    s3_verify_return(c, 0x104116f0u);
    s3_instruction(c, 0x104116f0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104116f0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104116f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104116f3 MOV ESP,EBP */
    s3_instruction(c, 0x104116f5u, 1u, 0x5dull, 0x0ull);
    {   /* 104116f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104116f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104116f6 RET */
}
void fn_10411700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411700u, 1u, 0x55ull, 0x0ull);
    {   /* 10411700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411701 MOV EBP,ESP */
    s3_instruction(c, 0x10411703u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411703 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10411706u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411706 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411709u, 1u, 0x50ull, 0x0ull);
    {   /* 10411709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041170au, 2u, 0x46aull, 0x0ull);
    {   /* 1041170a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041170cu, 5u, 0xffff37dfe8ull, 0x0ull);
    {   /* 1041170c CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411711u);
        CALL_FN(10404ef0);
    }
    s3_verify_return(c, 0x10411711u);
    s3_instruction(c, 0x10411711u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411711 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411714u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10411714 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10411717u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10411717 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1041171bu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_1041172f; }  /* 1041171b JE 0x1041172f */
    s3_instruction(c, 0x1041171du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041171d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411720u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10411720 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411723u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10411723 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10411725u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 10411725 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x10411727u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10411727 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041172au, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1041172a MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1041172du, 2u, 0x7ebull, 0x0ull);
    goto L_10411736;  /* 1041172d JMP 0x10411736 */
L_1041172f: ;
    s3_instruction(c, 0x1041172fu, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 1041172f MOV dword ptr [EBP + -0x8],0x0 */
L_10411736: ;
    s3_instruction(c, 0x10411736u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411736 MOV ESP,EBP */
    s3_instruction(c, 0x10411738u, 1u, 0x5dull, 0x0ull);
    {   /* 10411738 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411739 RET */
}
void fn_10411740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411740u, 1u, 0x55ull, 0x0ull);
    {   /* 10411740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411741 MOV EBP,ESP */
    s3_instruction(c, 0x10411743u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10411743 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10411746u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10411746 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10411749u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10411749 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041174cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1041174c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1041174fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041174f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411752u, 5u, 0x529e8ull, 0x0ull);
    {   /* 10411752 CALL 0x10411c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411757u);
        CALL_FN(10411c80);
    }
    s3_verify_return(c, 0x10411757u);
    s3_instruction(c, 0x10411757u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10411757 MOV dword ptr [EBP + -0x8],EAX */
L_1041175a: ;
    s3_instruction(c, 0x1041175au, 4u, 0xf87d83ull, 0x0ull);
    {   /* 1041175a CMP dword ptr [EBP + -0x8],0x0 */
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
    s3_instruction(c, 0x1041175eu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104117af; }  /* 1041175e JE 0x104117af */
    s3_instruction(c, 0x10411760u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411760 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411763u, 1u, 0x51ull, 0x0ull);
    {   /* 10411763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411764u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10411764 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411767u, 1u, 0x52ull, 0x0ull);
    {   /* 10411767 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411768u, 5u, 0xffffbf43e8ull, 0x0ull);
    {   /* 10411768 CALL 0x1040d6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041176du);
        CALL_FN(1040d6b0);
    }
    s3_verify_return(c, 0x1041176du);
    s3_instruction(c, 0x1041176du, 3u, 0x4c483ull, 0x0ull);
    {   /* 1041176d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10411770u, 1u, 0x50ull, 0x0ull);
    {   /* 10411770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411771u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10411771 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411774u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10411774 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10411777u, 5u, 0xffffbf54e8ull, 0x0ull);
    {   /* 10411777 CALL 0x1040d6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041177cu);
        CALL_FN(1040d6d0);
    }
    s3_verify_return(c, 0x1041177cu);
    s3_instruction(c, 0x1041177cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1041177c MOVZX EAX,AL */
    s3_instruction(c, 0x1041177fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1041177f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411781u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1041179c; }  /* 10411781 JNE 0x1041179c */
    s3_instruction(c, 0x10411783u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10411783 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411786u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411786 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411789u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10411789 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1041178cu, 1u, 0x52ull, 0x0ull);
    {   /* 1041178c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041178du, 5u, 0xffffbefee8ull, 0x0ull);
    {   /* 1041178d CALL 0x1040d690 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411792u);
        CALL_FN(1040d690);
    }
    s3_verify_return(c, 0x10411792u);
    s3_instruction(c, 0x10411792u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10411792 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10411795u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10411795 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10411797u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10411797 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1041179au, 2u, 0x11ebull, 0x0ull);
    goto L_104117ad;  /* 1041179a JMP 0x104117ad */
L_1041179c: ;
    s3_instruction(c, 0x1041179cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1041179c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1041179fu, 1u, 0x51ull, 0x0ull);
    {   /* 1041179f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104117a0u, 5u, 0xffffbefbe8ull, 0x0ull);
    {   /* 104117a0 CALL 0x1040d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104117a5u);
        CALL_FN(1040d6a0);
    }
    s3_verify_return(c, 0x104117a5u);
    s3_instruction(c, 0x104117a5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104117a5 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104117a8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104117a8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104117aau, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 104117aa MOV dword ptr [EBP + -0x8],EDX */
L_104117ad: ;
    s3_instruction(c, 0x104117adu, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1041175a;  /* 104117ad JMP 0x1041175a */
L_104117af: ;
    s3_instruction(c, 0x104117afu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104117af MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104117b2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104117b2 MOV ESP,EBP */
    s3_instruction(c, 0x104117b4u, 1u, 0x5dull, 0x0ull);
    {   /* 104117b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104117b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104117b5 RET 0x4 */
}
void fn_104117c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104117c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104117c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104117c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104117c1 MOV EBP,ESP */
    s3_instruction(c, 0x104117c3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104117c3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x104117c6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104117c6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104117c9u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104117c9 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104117ccu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104117cc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104117cfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104117cf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104117d2u, 5u, 0x4a9e8ull, 0x0ull);
    {   /* 104117d2 CALL 0x10411c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104117d7u);
        CALL_FN(10411c80);
    }
    s3_verify_return(c, 0x104117d7u);
    s3_instruction(c, 0x104117d7u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104117d7 MOV dword ptr [EBP + -0x8],EAX */
L_104117da: ;
    s3_instruction(c, 0x104117dau, 4u, 0xf87d83ull, 0x0ull);
    {   /* 104117da CMP dword ptr [EBP + -0x8],0x0 */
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
    s3_instruction(c, 0x104117deu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1041182f; }  /* 104117de JE 0x1041182f */
    s3_instruction(c, 0x104117e0u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104117e0 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104117e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104117e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104117e4u, 5u, 0xffffbec7e8ull, 0x0ull);
    {   /* 104117e4 CALL 0x1040d6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104117e9u);
        CALL_FN(1040d6b0);
    }
    s3_verify_return(c, 0x104117e9u);
    s3_instruction(c, 0x104117e9u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104117e9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104117ecu, 1u, 0x50ull, 0x0ull);
    {   /* 104117ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104117edu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104117ed MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104117f0u, 1u, 0x52ull, 0x0ull);
    {   /* 104117f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104117f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104117f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104117f4u, 3u, 0x14c183ull, 0x0ull);
    {   /* 104117f4 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x104117f7u, 5u, 0xffffbed4e8ull, 0x0ull);
    {   /* 104117f7 CALL 0x1040d6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104117fcu);
        CALL_FN(1040d6d0);
    }
    s3_verify_return(c, 0x104117fcu);
    s3_instruction(c, 0x104117fcu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104117fc MOVZX EAX,AL */
    s3_instruction(c, 0x104117ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 104117ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411801u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1041181c; }  /* 10411801 JE 0x1041181c */
    s3_instruction(c, 0x10411803u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10411803 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411806u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411806 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411809u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10411809 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1041180cu, 1u, 0x52ull, 0x0ull);
    {   /* 1041180c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041180du, 5u, 0xffffbe7ee8ull, 0x0ull);
    {   /* 1041180d CALL 0x1040d690 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411812u);
        CALL_FN(1040d690);
    }
    s3_verify_return(c, 0x10411812u);
    s3_instruction(c, 0x10411812u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10411812 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10411815u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10411815 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10411817u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10411817 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1041181au, 2u, 0x11ebull, 0x0ull);
    goto L_1041182d;  /* 1041181a JMP 0x1041182d */
L_1041181c: ;
    s3_instruction(c, 0x1041181cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1041181c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1041181fu, 1u, 0x51ull, 0x0ull);
    {   /* 1041181f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411820u, 5u, 0xffffbe7be8ull, 0x0ull);
    {   /* 10411820 CALL 0x1040d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411825u);
        CALL_FN(1040d6a0);
    }
    s3_verify_return(c, 0x10411825u);
    s3_instruction(c, 0x10411825u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10411825 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10411828u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10411828 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1041182au, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 1041182a MOV dword ptr [EBP + -0x8],EDX */
L_1041182d: ;
    s3_instruction(c, 0x1041182du, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104117da;  /* 1041182d JMP 0x104117da */
L_1041182f: ;
    s3_instruction(c, 0x1041182fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041182f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411832u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411832 MOV ESP,EBP */
    s3_instruction(c, 0x10411834u, 1u, 0x5dull, 0x0ull);
    {   /* 10411834 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411835u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10411835 RET 0x4 */
}
void fn_10411840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411840u, 1u, 0x55ull, 0x0ull);
    {   /* 10411840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411841 MOV EBP,ESP */
    s3_instruction(c, 0x10411843u, 2u, 0xff6aull, 0x0ull);
    {   /* 10411843 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411845u, 5u, 0x1052b03068ull, 0x0ull);
    {   /* 10411845 PUSH 0x1052b030 */
        uint32_t v_ = 0x1052b030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041184au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041184a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10411850u, 1u, 0x50ull, 0x0ull);
    {   /* 10411850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411851u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10411851 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10411858u, 1u, 0x51ull, 0x0ull);
    {   /* 10411858 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411859u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411859 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1041185cu, 1u, 0x53ull, 0x0ull);
    {   /* 1041185c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041185du, 1u, 0x56ull, 0x0ull);
    {   /* 1041185d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041185eu, 1u, 0x57ull, 0x0ull);
    {   /* 1041185e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041185fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1041185f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10411862u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10411862 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411865u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10411865 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10411868u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10411868 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041186fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1041186f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411872u, 3u, 0x8452bull, 0x0ull);
    {   /* 10411872 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10411875u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10411875 CDQ */
    s3_instruction(c, 0x10411876u, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10411876 MOV ECX,0xb78 */
    s3_instruction(c, 0x1041187bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1041187bu);  /* 1041187b IDIV ECX */
    s3_instruction(c, 0x1041187du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041187d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10411880u, 2u, 0x9ebull, 0x0ull);
    goto L_1041188b;  /* 10411880 JMP 0x1041188b */
L_10411882: ;
    s3_instruction(c, 0x10411882u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10411882 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411885u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10411885 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10411888u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10411888 MOV dword ptr [EBP + -0x18],EDX */
L_1041188b: ;
    s3_instruction(c, 0x1041188bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1041188b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1041188fu, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_104118ba; }  /* 1041188f JLE 0x104118ba */
    s3_instruction(c, 0x10411891u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411891 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411894u, 1u, 0x50ull, 0x0ull);
    {   /* 10411894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411895u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10411895 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411898u, 1u, 0x51ull, 0x0ull);
    {   /* 10411898 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411899u, 5u, 0x52e8ull, 0x0ull);
    {   /* 10411899 CALL 0x104118f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041189eu);
        CALL_FN(104118f0);
    }
    s3_verify_return(c, 0x1041189eu);
    s3_instruction(c, 0x1041189eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1041189e ADD ESP,0x8 */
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
    s3_instruction(c, 0x104118a1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104118a1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104118a4u, 6u, 0xb78c281ull, 0x0ull);
    {   /* 104118a4 ADD EDX,0xb78 */
        uint32_t a_ = c->r[2], b_ = 0xb78u;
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
    s3_instruction(c, 0x104118aau, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 104118aa MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x104118adu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104118ad MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104118b0u, 5u, 0xb7805ull, 0x0ull);
    {   /* 104118b0 ADD EAX,0xb78 */
        uint32_t a_ = c->r[0], b_ = 0xb78u;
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
    s3_instruction(c, 0x104118b5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104118b5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104118b8u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10411882;  /* 104118b8 JMP 0x10411882 */
L_104118ba: ;
    s3_instruction(c, 0x104118bau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104118ba MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104118bdu, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(104118d8); return;  /* 104118bd JMP 0x104118d8 */
}
void fn_104118d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104118d8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104118d8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104118dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104118df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104118e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104118e2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104118e9u, 1u, 0x5full, 0x0ull);
    {   /* 104118e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104118eau, 1u, 0x5eull, 0x0ull);
    {   /* 104118ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104118ebu, 1u, 0x5bull, 0x0ull);
    {   /* 104118eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104118ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104118ec MOV ESP,EBP */
    s3_instruction(c, 0x104118eeu, 1u, 0x5dull, 0x0ull);
    {   /* 104118ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104118efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104118ef RET */
}
void fn_104118f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104118f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104118f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104118f1 MOV EBP,ESP */
    s3_instruction(c, 0x104118f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104118f3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104118f6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104118f6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104118f9u, 1u, 0x50ull, 0x0ull);
    {   /* 104118f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118fau, 5u, 0xb7868ull, 0x0ull);
    {   /* 104118fa PUSH 0xb78 */
        uint32_t v_ = 0xb78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104118ffu, 5u, 0xffff35ece8ull, 0x0ull);
    {   /* 104118ff CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411904u);
        CALL_FN(10404ef0);
    }
    s3_verify_return(c, 0x10411904u);
    s3_instruction(c, 0x10411904u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411904 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411907u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10411907 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1041190au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1041190a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1041190eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10411921; }  /* 1041190e JE 0x10411921 */
    s3_instruction(c, 0x10411910u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10411910 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411913u, 1u, 0x51ull, 0x0ull);
    {   /* 10411913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411914u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10411914 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411917u, 5u, 0xffffb7d4e8ull, 0x0ull);
    {   /* 10411917 CALL 0x1040d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041191cu);
        CALL_FN(1040d0f0);
    }
    s3_verify_return(c, 0x1041191cu);
    s3_instruction(c, 0x1041191cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1041191c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1041191fu, 2u, 0x7ebull, 0x0ull);
    goto L_10411928;  /* 1041191f JMP 0x10411928 */
L_10411921: ;
    s3_instruction(c, 0x10411921u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10411921 MOV dword ptr [EBP + -0x8],0x0 */
L_10411928: ;
    s3_instruction(c, 0x10411928u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411928 MOV ESP,EBP */
    s3_instruction(c, 0x1041192au, 1u, 0x5dull, 0x0ull);
    {   /* 1041192a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041192bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041192b RET */
}
void fn_10411930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411930u, 1u, 0x55ull, 0x0ull);
    {   /* 10411930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411931u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411931 MOV EBP,ESP */
    s3_instruction(c, 0x10411933u, 2u, 0xff6aull, 0x0ull);
    {   /* 10411933 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411935u, 5u, 0x1052b04068ull, 0x0ull);
    {   /* 10411935 PUSH 0x1052b040 */
        uint32_t v_ = 0x1052b040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041193au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041193a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10411940u, 1u, 0x50ull, 0x0ull);
    {   /* 10411940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411941u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10411941 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10411948u, 1u, 0x51ull, 0x0ull);
    {   /* 10411948 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411949u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411949 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1041194cu, 1u, 0x53ull, 0x0ull);
    {   /* 1041194c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041194du, 1u, 0x56ull, 0x0ull);
    {   /* 1041194d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041194eu, 1u, 0x57ull, 0x0ull);
    {   /* 1041194e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041194fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1041194f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10411952u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10411952 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411955u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10411955 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10411958u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10411958 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041195fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1041195f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411962u, 3u, 0x8452bull, 0x0ull);
    {   /* 10411962 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10411965u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10411965 CDQ */
    s3_instruction(c, 0x10411966u, 5u, 0x64b9ull, 0x0ull);
    c->r[1] = 0x64u;  /* 10411966 MOV ECX,0x64 */
    s3_instruction(c, 0x1041196bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1041196bu);  /* 1041196b IDIV ECX */
    s3_instruction(c, 0x1041196du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041196d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10411970u, 2u, 0x9ebull, 0x0ull);
    goto L_1041197b;  /* 10411970 JMP 0x1041197b */
L_10411972: ;
    s3_instruction(c, 0x10411972u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10411972 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411975u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10411975 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10411978u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10411978 MOV dword ptr [EBP + -0x18],EDX */
L_1041197b: ;
    s3_instruction(c, 0x1041197bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 1041197b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1041197fu, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_104119a5; }  /* 1041197f JLE 0x104119a5 */
    s3_instruction(c, 0x10411981u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411981 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411984u, 1u, 0x50ull, 0x0ull);
    {   /* 10411984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411985u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10411985 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411988u, 1u, 0x51ull, 0x0ull);
    {   /* 10411988 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411989u, 5u, 0x52e8ull, 0x0ull);
    {   /* 10411989 CALL 0x104119e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041198eu);
        CALL_FN(104119e0);
    }
    s3_verify_return(c, 0x1041198eu);
    s3_instruction(c, 0x1041198eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1041198e ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411991u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10411991 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411994u, 3u, 0x64c283ull, 0x0ull);
    {   /* 10411994 ADD EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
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
    s3_instruction(c, 0x10411997u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10411997 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x1041199au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041199a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041199du, 3u, 0x64c083ull, 0x0ull);
    {   /* 1041199d ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x104119a0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104119a0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104119a3u, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10411972;  /* 104119a3 JMP 0x10411972 */
L_104119a5: ;
    s3_instruction(c, 0x104119a5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104119a5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104119a8u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(104119c3); return;  /* 104119a8 JMP 0x104119c3 */
}
void fn_104119c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104119c3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104119c3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104119cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104119ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104119cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104119cd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104119d4u, 1u, 0x5full, 0x0ull);
    {   /* 104119d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104119d5u, 1u, 0x5eull, 0x0ull);
    {   /* 104119d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104119d6u, 1u, 0x5bull, 0x0ull);
    {   /* 104119d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104119d7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104119d7 MOV ESP,EBP */
    s3_instruction(c, 0x104119d9u, 1u, 0x5dull, 0x0ull);
    {   /* 104119d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104119dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104119da RET */
}
void fn_104119e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104119e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104119e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104119e1 MOV EBP,ESP */
    s3_instruction(c, 0x104119e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104119e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119e5u, 5u, 0x1052b06168ull, 0x0ull);
    {   /* 104119e5 PUSH 0x1052b061 */
        uint32_t v_ = 0x1052b061u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104119ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104119f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104119f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104119f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104119f8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104119f8 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x104119fbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104119fb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104119feu, 1u, 0x50ull, 0x0ull);
    {   /* 104119fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104119ffu, 2u, 0x646aull, 0x0ull);
    {   /* 104119ff PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a01u, 5u, 0xffff34eae8ull, 0x0ull);
    {   /* 10411a01 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411a06u);
        CALL_FN(10404ef0);
    }
    s3_verify_return(c, 0x10411a06u);
    s3_instruction(c, 0x10411a06u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411a06 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411a09u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10411a09 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10411a0cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10411a0c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10411a13u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10411a13 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x10411a17u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10411a2a; }  /* 10411a17 JE 0x10411a2a */
    s3_instruction(c, 0x10411a19u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10411a19 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411a1cu, 1u, 0x51ull, 0x0ull);
    {   /* 10411a1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10411a1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411a20u, 5u, 0xffffb7bbe8ull, 0x0ull);
    {   /* 10411a20 CALL 0x1040d1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411a25u);
        CALL_FN(1040d1e0);
    }
    s3_verify_return(c, 0x10411a25u);
    s3_instruction(c, 0x10411a25u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10411a25 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10411a28u, 2u, 0x7ebull, 0x0ull);
    goto L_10411a31;  /* 10411a28 JMP 0x10411a31 */
L_10411a2a: ;
    s3_instruction(c, 0x10411a2au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 10411a2a MOV dword ptr [EBP + -0x18],0x0 */
L_10411a31: ;
    s3_instruction(c, 0x10411a31u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10411a31 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411a34u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10411a34 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10411a37u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10411a37 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10411a3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10411a3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411a41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10411a41 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10411a48u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411a48 MOV ESP,EBP */
    s3_instruction(c, 0x10411a4au, 1u, 0x5dull, 0x0ull);
    {   /* 10411a4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411a4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411a4b RET */
}
void fn_10411a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411a50u, 1u, 0x55ull, 0x0ull);
    {   /* 10411a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411a51 MOV EBP,ESP */
    s3_instruction(c, 0x10411a53u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10411a53 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411a56u, 1u, 0x50ull, 0x0ull);
    {   /* 10411a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a57u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411a57 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411a5au, 1u, 0x51ull, 0x0ull);
    {   /* 10411a5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a5bu, 5u, 0x2d0e8ull, 0x0ull);
    {   /* 10411a5b CALL 0x10411d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411a60u);
        CALL_FN(10411d30);
    }
    s3_verify_return(c, 0x10411a60u);
    s3_instruction(c, 0x10411a60u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411a60 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411a63u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10411a63 MOVZX EAX,AL */
    s3_instruction(c, 0x10411a66u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10411a66 NEG EAX */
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
    s3_instruction(c, 0x10411a68u, 2u, 0xc01bull, 0x0ull);
    {   /* 10411a68 SBB EAX,EAX */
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
    s3_instruction(c, 0x10411a6au, 1u, 0x40ull, 0x0ull);
    {   /* 10411a6a INC EAX */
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
    s3_instruction(c, 0x10411a6bu, 1u, 0x5dull, 0x0ull);
    {   /* 10411a6b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411a6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411a6c RET */
}
void fn_10411a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10411a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411a71 MOV EBP,ESP */
    s3_instruction(c, 0x10411a73u, 2u, 0x6aull, 0x0ull);
    {   /* 10411a73 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411a75u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411a75 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411a78u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10411a78 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10411a7au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411a7a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411a7du, 2u, 0x12ffull, 0x0ull);
    {   /* 10411a7d CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x10411a7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10411a7fu);
    s3_instruction(c, 0x10411a7fu, 1u, 0x5dull, 0x0ull);
    {   /* 10411a7f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411a80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411a80 RET */
}
void fn_10411ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411ab1 MOV EBP,ESP */
    s3_instruction(c, 0x10411ab3u, 2u, 0x6aull, 0x0ull);
    {   /* 10411ab3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ab5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411ab5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411ab8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10411ab8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10411abau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411aba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411abdu, 2u, 0x12ffull, 0x0ull);
    {   /* 10411abd CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x10411abfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10411abfu);
    s3_instruction(c, 0x10411abfu, 1u, 0x5dull, 0x0ull);
    {   /* 10411abf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411ac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411ac0 RET */
}
void fn_10411ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411ad0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411ad1 MOV EBP,ESP */
    s3_instruction(c, 0x10411ad3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411ad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ad4u, 2u, 0x8ebull, 0x0ull);
    goto L_10411ade;  /* 10411ad4 JMP 0x10411ade */
L_10411ad6: ;
    s3_instruction(c, 0x10411ad6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10411ad6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411ad9u, 5u, 0x1f2e8ull, 0x0ull);
    {   /* 10411ad9 CALL 0x10411cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411adeu);
        CALL_FN(10411cd0);
    }
    s3_verify_return(c, 0x10411adeu);
L_10411ade: ;
    s3_instruction(c, 0x10411adeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10411ade LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 10411ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ae2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10411ae2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411ae5u, 1u, 0x51ull, 0x0ull);
    {   /* 10411ae5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ae6u, 5u, 0x2a5e8ull, 0x0ull);
    {   /* 10411ae6 CALL 0x10411d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411aebu);
        CALL_FN(10411d90);
    }
    s3_verify_return(c, 0x10411aebu);
    s3_instruction(c, 0x10411aebu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411aeb ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411aeeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 10411aee MOVZX EDX,AL */
    s3_instruction(c, 0x10411af1u, 2u, 0xd285ull, 0x0ull);
    {   /* 10411af1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411af3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10411b11; }  /* 10411af3 JE 0x10411b11 */
    s3_instruction(c, 0x10411af5u, 2u, 0xc033ull, 0x0ull);
    {   /* 10411af5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411af7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411af7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10411afau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10411afa LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10411afdu, 1u, 0x51ull, 0x0ull);
    {   /* 10411afd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411afeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10411afe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411b01u, 5u, 0x19ae8ull, 0x0ull);
    {   /* 10411b01 CALL 0x10411ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411b06u);
        CALL_FN(10411ca0);
    }
    s3_verify_return(c, 0x10411b06u);
    s3_instruction(c, 0x10411b06u, 1u, 0x50ull, 0x0ull);
    {   /* 10411b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b07u, 5u, 0xffffffa4e8ull, 0x0ull);
    {   /* 10411b07 CALL 0x10411ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411b0cu);
        CALL_FN(10411ab0);
    }
    s3_verify_return(c, 0x10411b0cu);
    s3_instruction(c, 0x10411b0cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411b0c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411b0fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10411ad6;  /* 10411b0f JMP 0x10411ad6 */
L_10411b11: ;
    s3_instruction(c, 0x10411b11u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411b11 MOV ESP,EBP */
    s3_instruction(c, 0x10411b13u, 1u, 0x5dull, 0x0ull);
    {   /* 10411b13 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411b14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411b14 RET */
}
void fn_10411b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411b20u, 1u, 0x55ull, 0x0ull);
    {   /* 10411b20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411b21 MOV EBP,ESP */
    s3_instruction(c, 0x10411b23u, 1u, 0x5dull, 0x0ull);
    {   /* 10411b23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411b24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411b24 RET */
}
void fn_10411b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411b30u, 1u, 0x55ull, 0x0ull);
    {   /* 10411b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411b31 MOV EBP,ESP */
    s3_instruction(c, 0x10411b33u, 2u, 0xff6aull, 0x0ull);
    {   /* 10411b33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b35u, 5u, 0x1052b07068ull, 0x0ull);
    {   /* 10411b35 PUSH 0x1052b070 */
        uint32_t v_ = 0x1052b070u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10411b3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10411b40u, 1u, 0x50ull, 0x0ull);
    {   /* 10411b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10411b41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10411b48u, 1u, 0x51ull, 0x0ull);
    {   /* 10411b48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b49u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411b49 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10411b4cu, 1u, 0x53ull, 0x0ull);
    {   /* 10411b4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b4du, 1u, 0x56ull, 0x0ull);
    {   /* 10411b4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b4eu, 1u, 0x57ull, 0x0ull);
    {   /* 10411b4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b4fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10411b4f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10411b52u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10411b52 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10411b55u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411b55 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411b58u, 1u, 0x50ull, 0x0ull);
    {   /* 10411b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411b59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411b5cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10411b5c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10411b5eu, 1u, 0x52ull, 0x0ull);
    {   /* 10411b5e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b5fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10411b5f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10411b62u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10411b62 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10411b65u, 5u, 0xffffb946e8ull, 0x0ull);
    {   /* 10411b65 CALL 0x1040d4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411b6au);
        CALL_FN(1040d4b0);
    }
    s3_verify_return(c, 0x10411b6au);
    s3_instruction(c, 0x10411b6au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10411b6a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10411b6du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10411b6d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10411b74u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10411b74 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411b77u, 1u, 0x50ull, 0x0ull);
    {   /* 10411b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b78u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10411b78 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411b7bu, 1u, 0x51ull, 0x0ull);
    {   /* 10411b7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b7cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10411b7c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411b7fu, 1u, 0x52ull, 0x0ull);
    {   /* 10411b7f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411b80u, 5u, 0x22be8ull, 0x0ull);
    {   /* 10411b80 CALL 0x10411db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411b85u);
        CALL_FN(10411db0);
    }
    s3_verify_return(c, 0x10411b85u);
    s3_instruction(c, 0x10411b85u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10411b85 ADD ESP,0xc */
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
    s3_instruction(c, 0x10411b88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10411b88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10411b8bu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(10411bab); return;  /* 10411b8b JMP 0x10411bab */
}
void fn_10411bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411babu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10411bab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10411bb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10411bb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10411bb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10411bb5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10411bbcu, 1u, 0x5full, 0x0ull);
    {   /* 10411bbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10411bbdu, 1u, 0x5eull, 0x0ull);
    {   /* 10411bbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10411bbeu, 1u, 0x5bull, 0x0ull);
    {   /* 10411bbe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10411bbfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411bbf MOV ESP,EBP */
    s3_instruction(c, 0x10411bc1u, 1u, 0x5dull, 0x0ull);
    {   /* 10411bc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411bc2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10411bc2 RET 0xc */
}
void fn_10411bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411bd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411bd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411bd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411bd1 MOV EBP,ESP */
    s3_instruction(c, 0x10411bd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411bd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411bd4u, 2u, 0x6aull, 0x0ull);
    {   /* 10411bd4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411bd6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10411bd6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10411bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 10411bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411bdau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10411bda MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411bddu, 1u, 0x51ull, 0x0ull);
    {   /* 10411bdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411bdeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10411bde MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411be1u, 1u, 0x52ull, 0x0ull);
    {   /* 10411be1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411be2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411be2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411be5u, 1u, 0x50ull, 0x0ull);
    {   /* 10411be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411be6u, 5u, 0x1f5e8ull, 0x0ull);
    {   /* 10411be6 CALL 0x10411de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411bebu);
        CALL_FN(10411de0);
    }
    s3_verify_return(c, 0x10411bebu);
    s3_instruction(c, 0x10411bebu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10411beb ADD ESP,0x14 */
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
    s3_instruction(c, 0x10411beeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411bee MOV ESP,EBP */
    s3_instruction(c, 0x10411bf0u, 1u, 0x5dull, 0x0ull);
    {   /* 10411bf0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411bf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411bf1 RET */
}
void fn_10411c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411c80u, 1u, 0x55ull, 0x0ull);
    {   /* 10411c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411c81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411c81 MOV EBP,ESP */
    s3_instruction(c, 0x10411c83u, 1u, 0x51ull, 0x0ull);
    {   /* 10411c83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411c84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411c84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411c87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411c87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411c8au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 10411c8a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10411c8du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411c8d MOV ESP,EBP */
    s3_instruction(c, 0x10411c8fu, 1u, 0x5dull, 0x0ull);
    {   /* 10411c8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411c90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411c90 RET */
}
void fn_10411ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411ca0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411ca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411ca1 MOV EBP,ESP */
    s3_instruction(c, 0x10411ca3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10411ca3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10411ca6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10411ca6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10411ca9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10411ca9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10411cacu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10411cac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10411caeu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411cae MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411cb1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411cb1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411cb4u, 3u, 0x64ea83ull, 0x0ull);
    {   /* 10411cb4 SUB EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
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
    s3_instruction(c, 0x10411cb7u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10411cb7 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x10411cbau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411cba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411cbdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411cbd MOV ESP,EBP */
    s3_instruction(c, 0x10411cbfu, 1u, 0x5dull, 0x0ull);
    {   /* 10411cbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411cc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411cc0 RET */
}
void fn_10411cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10411cd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411cd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411cd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10411cd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10411cd7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411cd7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411cdau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10411cda MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10411cdcu, 3u, 0x64e983ull, 0x0ull);
    {   /* 10411cdc SUB ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x10411cdfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411cdf MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411ce2u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10411ce2 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x10411ce4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10411ce4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411ce7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411ce7 MOV ESP,EBP */
    s3_instruction(c, 0x10411ce9u, 1u, 0x5dull, 0x0ull);
    {   /* 10411ce9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411ceau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411cea RET */
}
void fn_10411cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411cf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411cf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411cf1 MOV EBP,ESP */
    s3_instruction(c, 0x10411cf3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411cf4u, 2u, 0xc033ull, 0x0ull);
    {   /* 10411cf4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411cf6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411cf6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10411cf9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10411cf9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x10411cfcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411cfc MOV ESP,EBP */
    s3_instruction(c, 0x10411cfeu, 1u, 0x5dull, 0x0ull);
    {   /* 10411cfe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411cffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411cff RET */
}
void fn_10411d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411d00u, 1u, 0x55ull, 0x0ull);
    {   /* 10411d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411d01 MOV EBP,ESP */
    s3_instruction(c, 0x10411d03u, 1u, 0x51ull, 0x0ull);
    {   /* 10411d03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d04u, 2u, 0xc033ull, 0x0ull);
    {   /* 10411d04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411d06u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411d06 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10411d09u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10411d09 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x10411d0cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411d0c MOV ESP,EBP */
    s3_instruction(c, 0x10411d0eu, 1u, 0x5dull, 0x0ull);
    {   /* 10411d0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411d0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411d0f RET */
}
void fn_10411d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411d10u, 1u, 0x55ull, 0x0ull);
    {   /* 10411d10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411d11 MOV EBP,ESP */
    s3_instruction(c, 0x10411d13u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10411d13 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411d16u, 1u, 0x50ull, 0x0ull);
    {   /* 10411d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d17u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10411d17 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411d1au, 1u, 0x51ull, 0x0ull);
    {   /* 10411d1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d1bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10411d1b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411d1eu, 1u, 0x52ull, 0x0ull);
    {   /* 10411d1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d1fu, 5u, 0x74ce8ull, 0x0ull);
    {   /* 10411d1f CALL 0x10412470 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411d24u);
        CALL_FN(10412470);
    }
    s3_verify_return(c, 0x10411d24u);
    s3_instruction(c, 0x10411d24u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10411d24 ADD ESP,0xc */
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
    s3_instruction(c, 0x10411d27u, 1u, 0x5dull, 0x0ull);
    {   /* 10411d27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411d28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411d28 RET */
}
void fn_10411d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411d30u, 1u, 0x55ull, 0x0ull);
    {   /* 10411d30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411d31 MOV EBP,ESP */
    s3_instruction(c, 0x10411d33u, 1u, 0x53ull, 0x0ull);
    {   /* 10411d33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411d34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411d37u, 5u, 0x424e8ull, 0x0ull);
    {   /* 10411d37 CALL 0x10412160 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411d3cu);
        CALL_FN(10412160);
    }
    s3_verify_return(c, 0x10411d3cu);
    s3_instruction(c, 0x10411d3cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 10411d3c MOV EBX,EAX */
    s3_instruction(c, 0x10411d3eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10411d3e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411d41u, 5u, 0x41ae8ull, 0x0ull);
    {   /* 10411d41 CALL 0x10412160 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411d46u);
        CALL_FN(10412160);
    }
    s3_verify_return(c, 0x10411d46u);
    s3_instruction(c, 0x10411d46u, 2u, 0xd82bull, 0x0ull);
    {   /* 10411d46 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411d48u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 10411d48 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411d4au, 2u, 0xdb1bull, 0x0ull);
    {   /* 10411d4a SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10411d4cu, 1u, 0x43ull, 0x0ull);
    {   /* 10411d4c INC EBX */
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
    s3_instruction(c, 0x10411d4du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 10411d4d MOV AL,BL */
    s3_instruction(c, 0x10411d4fu, 1u, 0x5bull, 0x0ull);
    {   /* 10411d4f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10411d50u, 1u, 0x5dull, 0x0ull);
    {   /* 10411d50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411d51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411d51 RET */
}
void fn_10411d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411d90u, 1u, 0x55ull, 0x0ull);
    {   /* 10411d90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411d91 MOV EBP,ESP */
    s3_instruction(c, 0x10411d93u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10411d93 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411d96u, 1u, 0x50ull, 0x0ull);
    {   /* 10411d96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d97u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411d97 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411d9au, 1u, 0x51ull, 0x0ull);
    {   /* 10411d9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411d9bu, 5u, 0x3f0e8ull, 0x0ull);
    {   /* 10411d9b CALL 0x10412190 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411da0u);
        CALL_FN(10412190);
    }
    s3_verify_return(c, 0x10411da0u);
    s3_instruction(c, 0x10411da0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10411da0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10411da3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10411da3 MOVZX EAX,AL */
    s3_instruction(c, 0x10411da6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10411da6 NEG EAX */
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
    s3_instruction(c, 0x10411da8u, 2u, 0xc01bull, 0x0ull);
    {   /* 10411da8 SBB EAX,EAX */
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
    s3_instruction(c, 0x10411daau, 1u, 0x40ull, 0x0ull);
    {   /* 10411daa INC EAX */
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
    s3_instruction(c, 0x10411dabu, 1u, 0x5dull, 0x0ull);
    {   /* 10411dab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411dacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411dac RET */
}
void fn_10411db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411db0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411db0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411db1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411db1 MOV EBP,ESP */
    s3_instruction(c, 0x10411db3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411db3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411db4u, 5u, 0x3c7e8ull, 0x0ull);
    {   /* 10411db4 CALL 0x10412180 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411db9u);
        CALL_FN(10412180);
    }
    s3_verify_return(c, 0x10411db9u);
    s3_instruction(c, 0x10411db9u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10411db9 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10411dbcu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10411dbc LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10411dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 10411dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411dc0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10411dc0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411dc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411dc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411dc4u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10411dc4 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411dc7u, 1u, 0x52ull, 0x0ull);
    {   /* 10411dc7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411dc8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411dc8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411dcbu, 1u, 0x50ull, 0x0ull);
    {   /* 10411dcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411dccu, 5u, 0x3efe8ull, 0x0ull);
    {   /* 10411dcc CALL 0x104121c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411dd1u);
        CALL_FN(104121c0);
    }
    s3_verify_return(c, 0x10411dd1u);
    s3_instruction(c, 0x10411dd1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10411dd1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10411dd4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411dd4 MOV ESP,EBP */
    s3_instruction(c, 0x10411dd6u, 1u, 0x5dull, 0x0ull);
    {   /* 10411dd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411dd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411dd7 RET */
}
void fn_10411de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10411de0u, 1u, 0x55ull, 0x0ull);
    {   /* 10411de0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411de1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10411de1 MOV EBP,ESP */
    s3_instruction(c, 0x10411de3u, 1u, 0x51ull, 0x0ull);
    {   /* 10411de3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411de4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10411de4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10411de7u, 3u, 0x8452bull, 0x0ull);
    {   /* 10411de7 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10411deau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10411dea CDQ */
    s3_instruction(c, 0x10411debu, 5u, 0xb78b9ull, 0x0ull);
    c->r[1] = 0xb78u;  /* 10411deb MOV ECX,0xb78 */
    s3_instruction(c, 0x10411df0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10411df0u);  /* 10411df0 IDIV ECX */
    s3_instruction(c, 0x10411df2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10411df2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10411df5u, 2u, 0x9ebull, 0x0ull);
    goto L_10411e00;  /* 10411df5 JMP 0x10411e00 */
L_10411df7: ;
    s3_instruction(c, 0x10411df7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10411df7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10411dfau, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10411dfa SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10411dfdu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10411dfd MOV dword ptr [EBP + -0x4],EDX */
L_10411e00: ;
    s3_instruction(c, 0x10411e00u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10411e00 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10411e04u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10411e2c; }  /* 10411e04 JLE 0x10411e2c */
    s3_instruction(c, 0x10411e06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10411e06 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411e09u, 1u, 0x50ull, 0x0ull);
    {   /* 10411e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10411e0au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10411e0a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411e0du, 5u, 0xffffdc3ee8ull, 0x0ull);
    {   /* 10411e0d CALL 0x1040fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10411e12u);
        CALL_FN(1040fa50);
    }
    s3_verify_return(c, 0x10411e12u);
    s3_instruction(c, 0x10411e12u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10411e12 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10411e15u, 6u, 0xb78c181ull, 0x0ull);
    {   /* 10411e15 ADD ECX,0xb78 */
        uint32_t a_ = c->r[1], b_ = 0xb78u;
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
    s3_instruction(c, 0x10411e1bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 10411e1b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x10411e1eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10411e1e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411e21u, 6u, 0xb78c281ull, 0x0ull);
    {   /* 10411e21 ADD EDX,0xb78 */
        uint32_t a_ = c->r[2], b_ = 0xb78u;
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
    s3_instruction(c, 0x10411e27u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 10411e27 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x10411e2au, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10411df7;  /* 10411e2a JMP 0x10411df7 */
L_10411e2c: ;
    s3_instruction(c, 0x10411e2cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10411e2c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10411e2fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10411e2f MOV ESP,EBP */
    s3_instruction(c, 0x10411e31u, 1u, 0x5dull, 0x0ull);
    {   /* 10411e31 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10411e32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10411e32 RET */
}
void fn_10412160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412160u, 1u, 0x55ull, 0x0ull);
    {   /* 10412160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412161 MOV EBP,ESP */
    s3_instruction(c, 0x10412163u, 1u, 0x51ull, 0x0ull);
    {   /* 10412163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412164u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412164 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412167u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412167 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041216au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1041216a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1041216cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041216c MOV ESP,EBP */
    s3_instruction(c, 0x1041216eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041216e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041216fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041216f RET */
}
void fn_10412180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412180u, 1u, 0x55ull, 0x0ull);
    {   /* 10412180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412181 MOV EBP,ESP */
    s3_instruction(c, 0x10412183u, 1u, 0x51ull, 0x0ull);
    {   /* 10412183 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412184u, 2u, 0xc033ull, 0x0ull);
    {   /* 10412184 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412186u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10412186 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10412189u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10412189 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041218cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041218c MOV ESP,EBP */
    s3_instruction(c, 0x1041218eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041218e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041218fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041218f RET */
}
void fn_10412190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412190u, 1u, 0x55ull, 0x0ull);
    {   /* 10412190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412191 MOV EBP,ESP */
    s3_instruction(c, 0x10412193u, 1u, 0x53ull, 0x0ull);
    {   /* 10412193 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412194u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10412194 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412197u, 5u, 0x164e8ull, 0x0ull);
    {   /* 10412197 CALL 0x10412300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041219cu);
        CALL_FN(10412300);
    }
    s3_verify_return(c, 0x1041219cu);
    s3_instruction(c, 0x1041219cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1041219c MOV EBX,EAX */
    s3_instruction(c, 0x1041219eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041219e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104121a1u, 5u, 0x15ae8ull, 0x0ull);
    {   /* 104121a1 CALL 0x10412300 */
        c->r[4] -= 4; wr32(c->r[4], 0x104121a6u);
        CALL_FN(10412300);
    }
    s3_verify_return(c, 0x104121a6u);
    s3_instruction(c, 0x104121a6u, 2u, 0xd82bull, 0x0ull);
    {   /* 104121a6 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104121a8u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 104121a8 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104121aau, 2u, 0xdb1bull, 0x0ull);
    {   /* 104121aa SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104121acu, 1u, 0x43ull, 0x0ull);
    {   /* 104121ac INC EBX */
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
    s3_instruction(c, 0x104121adu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 104121ad MOV AL,BL */
    s3_instruction(c, 0x104121afu, 1u, 0x5bull, 0x0ull);
    {   /* 104121af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104121b0u, 1u, 0x5dull, 0x0ull);
    {   /* 104121b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104121b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104121b1 RET */
}
void fn_104121c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104121c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104121c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104121c1 MOV EBP,ESP */
    s3_instruction(c, 0x104121c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104121c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121c4u, 2u, 0x6aull, 0x0ull);
    {   /* 104121c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121c6u, 2u, 0x6aull, 0x0ull);
    {   /* 104121c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121c8u, 5u, 0x153e8ull, 0x0ull);
    {   /* 104121c8 CALL 0x10412320 */
        c->r[4] -= 4; wr32(c->r[4], 0x104121cdu);
        CALL_FN(10412320);
    }
    s3_verify_return(c, 0x104121cdu);
    s3_instruction(c, 0x104121cdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104121cd ADD ESP,0x8 */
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
    s3_instruction(c, 0x104121d0u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104121d0 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104121d3u, 5u, 0x138e8ull, 0x0ull);
    {   /* 104121d3 CALL 0x10412310 */
        c->r[4] -= 4; wr32(c->r[4], 0x104121d8u);
        CALL_FN(10412310);
    }
    s3_verify_return(c, 0x104121d8u);
    s3_instruction(c, 0x104121d8u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 104121d8 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x104121dbu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 104121db LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x104121deu, 1u, 0x50ull, 0x0ull);
    {   /* 104121de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121dfu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104121df MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104121e2u, 1u, 0x51ull, 0x0ull);
    {   /* 104121e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121e3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104121e3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104121e6u, 1u, 0x52ull, 0x0ull);
    {   /* 104121e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104121e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104121eau, 1u, 0x50ull, 0x0ull);
    {   /* 104121ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104121ebu, 5u, 0xffffd5f0e8ull, 0x0ull);
    {   /* 104121eb CALL 0x1040f7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104121f0u);
        CALL_FN(1040f7e0);
    }
    s3_verify_return(c, 0x104121f0u);
    s3_instruction(c, 0x104121f0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104121f0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104121f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104121f3 MOV ESP,EBP */
    s3_instruction(c, 0x104121f5u, 1u, 0x5dull, 0x0ull);
    {   /* 104121f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104121f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104121f6 RET */
}
void fn_10412300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412300u, 1u, 0x55ull, 0x0ull);
    {   /* 10412300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412301 MOV EBP,ESP */
    s3_instruction(c, 0x10412303u, 1u, 0x51ull, 0x0ull);
    {   /* 10412303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412304u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412304 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412307u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412307 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041230au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1041230a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1041230cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041230c MOV ESP,EBP */
    s3_instruction(c, 0x1041230eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041230e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041230fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041230f RET */
}
void fn_10412310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412310u, 1u, 0x55ull, 0x0ull);
    {   /* 10412310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412311 MOV EBP,ESP */
    s3_instruction(c, 0x10412313u, 1u, 0x51ull, 0x0ull);
    {   /* 10412313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412314u, 2u, 0xc033ull, 0x0ull);
    {   /* 10412314 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412316u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10412316 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10412319u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10412319 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041231cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041231c MOV ESP,EBP */
    s3_instruction(c, 0x1041231eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041231e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041231fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041231f RET */
}
void fn_10412320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412320u, 1u, 0x55ull, 0x0ull);
    {   /* 10412320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412321 MOV EBP,ESP */
    s3_instruction(c, 0x10412323u, 1u, 0x51ull, 0x0ull);
    {   /* 10412323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412324u, 2u, 0xc033ull, 0x0ull);
    {   /* 10412324 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412326u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10412326 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10412329u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10412329 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1041232cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041232c MOV ESP,EBP */
    s3_instruction(c, 0x1041232eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041232e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041232fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041232f RET */
}
void fn_10412470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412470u, 1u, 0x55ull, 0x0ull);
    {   /* 10412470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412471 MOV EBP,ESP */
    s3_instruction(c, 0x10412473u, 1u, 0x51ull, 0x0ull);
    {   /* 10412473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412474u, 1u, 0x56ull, 0x0ull);
    {   /* 10412474 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412475u, 1u, 0x57ull, 0x0ull);
    {   /* 10412475 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412476u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10412476 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412479u, 3u, 0x8453bull, 0x0ull);
    {   /* 10412479 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041247cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412486; }  /* 1041247c JNE 0x10412486 */
    s3_instruction(c, 0x1041247eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1041247e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10412481u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412481 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412484u, 2u, 0x27ebull, 0x0ull);
    goto L_104124ad;  /* 10412484 JMP 0x104124ad */
L_10412486: ;
    s3_instruction(c, 0x10412486u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10412486 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412489u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10412489 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x1041248cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1041248c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041248fu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 1041248f MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10412492u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 10412492 MOV EDX,ECX */
    s3_instruction(c, 0x10412494u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 10412494 MOV EAX,EDI */
    s3_instruction(c, 0x10412496u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 10412496 SHR ECX,0x2 */
    s3_instruction(c, 0x10412499u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10412499 MOVSD.REP */
    s3_instruction(c, 0x1041249bu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 1041249b MOV ECX,EDX */
    s3_instruction(c, 0x1041249du, 3u, 0x3e183ull, 0x0ull);
    {   /* 1041249d AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104124a0u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 104124a0 MOVSB.REP */
    s3_instruction(c, 0x104124a2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104124a2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104124a5u, 3u, 0x84d2bull, 0x0ull);
    {   /* 104124a5 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x104124a8u, 2u, 0xc103ull, 0x0ull);
    {   /* 104124a8 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x104124aau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104124aa MOV dword ptr [EBP + -0x4],EAX */
L_104124ad: ;
    s3_instruction(c, 0x104124adu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104124ad MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104124b0u, 1u, 0x5full, 0x0ull);
    {   /* 104124b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104124b1u, 1u, 0x5eull, 0x0ull);
    {   /* 104124b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104124b2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104124b2 MOV ESP,EBP */
    s3_instruction(c, 0x104124b4u, 1u, 0x5dull, 0x0ull);
    {   /* 104124b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104124b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104124b5 RET */
}
void fn_104124c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104124c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104124c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104124c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104124c1 MOV EBP,ESP */
    s3_instruction(c, 0x104124c3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104124c3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104124c6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104124c6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104124c9u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104124c9 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104124cbu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104124cb MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x104124cdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104124cd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104124d0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104124d0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104124d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104124d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104124d5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104124d5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104124d8u, 1u, 0x5dull, 0x0ull);
    {   /* 104124d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104124d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104124d9 RET */
}
void fn_104124e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104124e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104124e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104124e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104124e1 MOV EBP,ESP */
    s3_instruction(c, 0x104124e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104124e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104124e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104124e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104124e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104124e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104124eau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104124ea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104124edu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104124ed MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104124efu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104124ef MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104124f2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104124f2 MOV ESP,EBP */
    s3_instruction(c, 0x104124f4u, 1u, 0x5dull, 0x0ull);
    {   /* 104124f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104124f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104124f5 RET 0x4 */
}
void fn_10412500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412500u, 1u, 0x55ull, 0x0ull);
    {   /* 10412500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412501 MOV EBP,ESP */
    s3_instruction(c, 0x10412503u, 1u, 0x51ull, 0x0ull);
    {   /* 10412503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412507u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412507 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041250au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1041250a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1041250cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041250c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041250fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 1041250f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10412511u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10412511 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10412513u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412513 MOV ESP,EBP */
    s3_instruction(c, 0x10412515u, 1u, 0x5dull, 0x0ull);
    {   /* 10412515 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412516u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412516 RET */
}
void fn_10412520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412520u, 1u, 0x55ull, 0x0ull);
    {   /* 10412520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412521 MOV EBP,ESP */
    s3_instruction(c, 0x10412523u, 1u, 0x51ull, 0x0ull);
    {   /* 10412523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412524u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412524 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412527u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412527 MOV ESP,EBP */
    s3_instruction(c, 0x10412529u, 1u, 0x5dull, 0x0ull);
    {   /* 10412529 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041252au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041252a RET */
}
void fn_10412530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412530u, 1u, 0x55ull, 0x0ull);
    {   /* 10412530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412531 MOV EBP,ESP */
    s3_instruction(c, 0x10412533u, 1u, 0x51ull, 0x0ull);
    {   /* 10412533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412534u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412534 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412537u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412537 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041253au, 4u, 0x1840b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x18u)));  /* 1041253a MOVZX EAX,byte ptr [EAX + 0x18] */
    s3_instruction(c, 0x1041253eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041253e MOV ESP,EBP */
    s3_instruction(c, 0x10412540u, 1u, 0x5dull, 0x0ull);
    {   /* 10412540 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412541u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412541 RET */
}
void fn_10412550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412550u, 1u, 0x55ull, 0x0ull);
    {   /* 10412550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412551 MOV EBP,ESP */
    s3_instruction(c, 0x10412553u, 1u, 0x51ull, 0x0ull);
    {   /* 10412553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412557u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412557 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041255au, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 1041255a MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x1041255du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041255d MOV ESP,EBP */
    s3_instruction(c, 0x1041255fu, 1u, 0x5dull, 0x0ull);
    {   /* 1041255f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412560u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412560 RET */
}
void fn_10412570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412570u, 1u, 0x55ull, 0x0ull);
    {   /* 10412570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412571 MOV EBP,ESP */
    s3_instruction(c, 0x10412573u, 1u, 0x51ull, 0x0ull);
    {   /* 10412573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412574u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412574 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412577u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412577 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041257au, 6u, 0x105425c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105425c4u));  /* 1041257a MOV dword ptr [EAX],0x105425c4 */
    s3_instruction(c, 0x10412580u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412580 MOV ESP,EBP */
    s3_instruction(c, 0x10412582u, 1u, 0x5dull, 0x0ull);
    {   /* 10412582 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412583u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412583 RET */
}
void fn_104125c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104125c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104125c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104125c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104125c1 MOV EBP,ESP */
    s3_instruction(c, 0x104125c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104125c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104125c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104125c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104125c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104125c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104125cau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 104125ca MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x104125ccu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104125cc MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104125cfu, 2u, 0x20b1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x20u) & 0xffu);  /* 104125cf MOV CL,0x20 */
    s3_instruction(c, 0x104125d1u, 5u, 0x1058fae8ull, 0x0ull);
    {   /* 104125d1 CALL 0x10517ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104125d6u);
        CALL_FN(10517ed0);
    }
    s3_verify_return(c, 0x104125d6u);
    s3_instruction(c, 0x104125d6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104125d6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104125d9u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 104125d9 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x104125dbu, 2u, 0xc133ull, 0x0ull);
    {   /* 104125db XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104125ddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104125dd MOV ESP,EBP */
    s3_instruction(c, 0x104125dfu, 1u, 0x5dull, 0x0ull);
    {   /* 104125df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104125e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104125e0 RET 0x4 */
}
void fn_104125f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104125f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104125f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104125f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104125f1 MOV EBP,ESP */
    s3_instruction(c, 0x104125f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104125f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104125f6u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104125f6 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104125f9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104125f9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104125fcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104125fc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104125ffu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104125ff MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x10412602u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10412602 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10412605u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10412605 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412608u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10412608 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041260bu, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 1041260b MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x1041260du, 2u, 0x83bull, 0x0ull);
    {   /* 1041260d CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041260fu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412628; }  /* 1041260f JNE 0x10412628 */
    s3_instruction(c, 0x10412611u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10412611 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412614u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10412614 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10412617u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 10412617 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1041261au, 3u, 0x4483bull, 0x0ull);
    {   /* 1041261a CMP ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041261du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412628; }  /* 1041261d JNE 0x10412628 */
    s3_instruction(c, 0x1041261fu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 1041261f MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x10412626u, 2u, 0x7ebull, 0x0ull);
    goto L_1041262f;  /* 10412626 JMP 0x1041262f */
L_10412628: ;
    s3_instruction(c, 0x10412628u, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 10412628 MOV dword ptr [EBP + -0x10],0x0 */
L_1041262f: ;
    s3_instruction(c, 0x1041262fu, 3u, 0xf0458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff0u))) & 0xffu);  /* 1041262f MOV AL,byte ptr [EBP + -0x10] */
    s3_instruction(c, 0x10412632u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412632 MOV ESP,EBP */
    s3_instruction(c, 0x10412634u, 1u, 0x5dull, 0x0ull);
    {   /* 10412634 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412635u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10412635 RET 0x8 */
}
void fn_10412920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412920u, 1u, 0x55ull, 0x0ull);
    {   /* 10412920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412921 MOV EBP,ESP */
    s3_instruction(c, 0x10412923u, 1u, 0x51ull, 0x0ull);
    {   /* 10412923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412924u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412924 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412927u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10412927 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041292au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1041292a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1041292cu, 2u, 0x113bull, 0x0ull);
    {   /* 1041292c CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041292eu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412947; }  /* 1041292e JNE 0x10412947 */
    s3_instruction(c, 0x10412930u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412930 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412933u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10412933 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412936u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 10412936 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10412939u, 3u, 0x4513bull, 0x0ull);
    {   /* 10412939 CMP EDX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041293cu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412947; }  /* 1041293c JNE 0x10412947 */
    s3_instruction(c, 0x1041293eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1041293e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10412945u, 2u, 0x7ebull, 0x0ull);
    goto L_1041294e;  /* 10412945 JMP 0x1041294e */
L_10412947: ;
    s3_instruction(c, 0x10412947u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10412947 MOV dword ptr [EBP + -0x4],0x0 */
L_1041294e: ;
    s3_instruction(c, 0x1041294eu, 3u, 0xfc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffffcu))) & 0xffu);  /* 1041294e MOV AL,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412951u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412951 MOV ESP,EBP */
    s3_instruction(c, 0x10412953u, 1u, 0x5dull, 0x0ull);
    {   /* 10412953 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412954u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412954 RET */
}
void fn_10412960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412960u, 1u, 0x55ull, 0x0ull);
    {   /* 10412960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412961 MOV EBP,ESP */
    s3_instruction(c, 0x10412963u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10412963 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10412966u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412966 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412969u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10412969 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041296cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1041296c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1041296fu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1041296f MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10412972u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10412972 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412975u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10412975 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412978u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 10412978 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x1041297au, 2u, 0x83bull, 0x0ull);
    {   /* 1041297a CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041297cu, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104129cf; }  /* 1041297c JNE 0x104129cf */
    s3_instruction(c, 0x1041297eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041297e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412981u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10412981 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412984u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 10412984 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10412987u, 3u, 0x4483bull, 0x0ull);
    {   /* 10412987 CMP ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041298au, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104129cf; }  /* 1041298a JNE 0x104129cf */
    s3_instruction(c, 0x1041298cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1041298c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041298fu, 3u, 0x8c283ull, 0x0ull);
    {   /* 1041298f ADD EDX,0x8 */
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
    s3_instruction(c, 0x10412992u, 1u, 0x52ull, 0x0ull);
    {   /* 10412992 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412993u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412993 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412996u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10412996 ADD EAX,0x8 */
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
    s3_instruction(c, 0x10412999u, 1u, 0x50ull, 0x0ull);
    {   /* 10412999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041299au, 5u, 0xffffff81e8ull, 0x0ull);
    {   /* 1041299a CALL 0x10412920 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041299fu);
        CALL_FN(10412920);
    }
    s3_verify_return(c, 0x1041299fu);
    s3_instruction(c, 0x1041299fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1041299f ADD ESP,0x8 */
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
    s3_instruction(c, 0x104129a2u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 104129a2 MOVZX ECX,AL */
    s3_instruction(c, 0x104129a5u, 2u, 0xc985ull, 0x0ull);
    {   /* 104129a5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104129a7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_104129cf; }  /* 104129a7 JE 0x104129cf */
    s3_instruction(c, 0x104129a9u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104129a9 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104129acu, 3u, 0x10c283ull, 0x0ull);
    {   /* 104129ac ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x104129afu, 1u, 0x52ull, 0x0ull);
    {   /* 104129af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104129b0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104129b0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104129b3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 104129b3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x104129b6u, 1u, 0x50ull, 0x0ull);
    {   /* 104129b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104129b7u, 5u, 0xffffff64e8ull, 0x0ull);
    {   /* 104129b7 CALL 0x10412920 */
        c->r[4] -= 4; wr32(c->r[4], 0x104129bcu);
        CALL_FN(10412920);
    }
    s3_verify_return(c, 0x104129bcu);
    s3_instruction(c, 0x104129bcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104129bc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104129bfu, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 104129bf MOVZX ECX,AL */
    s3_instruction(c, 0x104129c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 104129c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104129c4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_104129cf; }  /* 104129c4 JE 0x104129cf */
    s3_instruction(c, 0x104129c6u, 7u, 0x1f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1u));  /* 104129c6 MOV dword ptr [EBP + -0xc],0x1 */
    s3_instruction(c, 0x104129cdu, 2u, 0x7ebull, 0x0ull);
    goto L_104129d6;  /* 104129cd JMP 0x104129d6 */
L_104129cf: ;
    s3_instruction(c, 0x104129cfu, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 104129cf MOV dword ptr [EBP + -0xc],0x0 */
L_104129d6: ;
    s3_instruction(c, 0x104129d6u, 3u, 0xf4458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff4u))) & 0xffu);  /* 104129d6 MOV AL,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x104129d9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104129d9 MOV ESP,EBP */
    s3_instruction(c, 0x104129dbu, 1u, 0x5dull, 0x0ull);
    {   /* 104129db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104129dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104129dc RET */
}
void fn_104129e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104129e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104129e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104129e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104129e1 MOV EBP,ESP */
    s3_instruction(c, 0x104129e3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104129e3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x104129e6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104129e6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104129e9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104129e9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104129ecu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104129ec MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104129efu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104129ef MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104129f2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104129f2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104129f5u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104129f5 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104129f8u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 104129f8 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x104129fau, 2u, 0x83bull, 0x0ull);
    {   /* 104129fa CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104129fcu, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412a32; }  /* 104129fc JNE 0x10412a32 */
    s3_instruction(c, 0x104129feu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104129fe MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412a01u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10412a01 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10412a04u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 10412a04 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10412a07u, 3u, 0x4483bull, 0x0ull);
    {   /* 10412a07 CMP ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412a0au, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10412a32; }  /* 10412a0a JNE 0x10412a32 */
    s3_instruction(c, 0x10412a0cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10412a0c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10412a0fu, 3u, 0x8c283ull, 0x0ull);
    {   /* 10412a0f ADD EDX,0x8 */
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
    s3_instruction(c, 0x10412a12u, 1u, 0x52ull, 0x0ull);
    {   /* 10412a12 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a13u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10412a13 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10412a16u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10412a16 ADD EAX,0x8 */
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
    s3_instruction(c, 0x10412a19u, 1u, 0x50ull, 0x0ull);
    {   /* 10412a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a1au, 5u, 0xffffff01e8ull, 0x0ull);
    {   /* 10412a1a CALL 0x10412920 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412a1fu);
        CALL_FN(10412920);
    }
    s3_verify_return(c, 0x10412a1fu);
    s3_instruction(c, 0x10412a1fu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10412a1f ADD ESP,0x8 */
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
    s3_instruction(c, 0x10412a22u, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 10412a22 MOVZX ECX,AL */
    s3_instruction(c, 0x10412a25u, 2u, 0xc985ull, 0x0ull);
    {   /* 10412a25 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412a27u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10412a32; }  /* 10412a27 JE 0x10412a32 */
    s3_instruction(c, 0x10412a29u, 7u, 0x1f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1u));  /* 10412a29 MOV dword ptr [EBP + -0xc],0x1 */
    s3_instruction(c, 0x10412a30u, 2u, 0x7ebull, 0x0ull);
    goto L_10412a39;  /* 10412a30 JMP 0x10412a39 */
L_10412a32: ;
    s3_instruction(c, 0x10412a32u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10412a32 MOV dword ptr [EBP + -0xc],0x0 */
L_10412a39: ;
    s3_instruction(c, 0x10412a39u, 3u, 0xf4458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff4u))) & 0xffu);  /* 10412a39 MOV AL,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x10412a3cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412a3c MOV ESP,EBP */
    s3_instruction(c, 0x10412a3eu, 1u, 0x5dull, 0x0ull);
    {   /* 10412a3e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412a3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412a3f RET */
}
void fn_10412a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412a40u, 1u, 0x55ull, 0x0ull);
    {   /* 10412a40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412a41 MOV EBP,ESP */
    s3_instruction(c, 0x10412a43u, 1u, 0x51ull, 0x0ull);
    {   /* 10412a43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412a44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412a47u, 2u, 0x16aull, 0x0ull);
    {   /* 10412a47 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a49u, 2u, 0x16aull, 0x0ull);
    {   /* 10412a49 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a4bu, 5u, 0x616968ull, 0x0ull);
    {   /* 10412a4b PUSH 0x6169 */
        uint32_t v_ = 0x6169u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412a50u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412a50 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412a53u, 5u, 0x28778e8ull, 0x0ull);
    {   /* 10412a53 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412a58u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10412a58u);
    s3_instruction(c, 0x10412a58u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412a58 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412a5bu, 6u, 0x1054262400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542624u));  /* 10412a5b MOV dword ptr [EAX],0x10542624 */
    s3_instruction(c, 0x10412a61u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412a61 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412a64u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412a64 MOV ESP,EBP */
    s3_instruction(c, 0x10412a66u, 1u, 0x5dull, 0x0ull);
    {   /* 10412a66 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412a67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412a67 RET */
}
void fn_10412c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412c60u, 1u, 0x55ull, 0x0ull);
    {   /* 10412c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412c61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412c61 MOV EBP,ESP */
    s3_instruction(c, 0x10412c63u, 1u, 0x51ull, 0x0ull);
    {   /* 10412c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412c64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412c64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412c67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412c67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412c6au, 5u, 0xfffffdd1e8ull, 0x0ull);
    {   /* 10412c6a CALL 0x10412a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412c6fu);
        CALL_FN(10412a40);
    }
    s3_verify_return(c, 0x10412c6fu);
    s3_instruction(c, 0x10412c6fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412c6f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412c72u, 6u, 0x105426fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105426fcu));  /* 10412c72 MOV dword ptr [EAX],0x105426fc */
    s3_instruction(c, 0x10412c78u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412c78 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412c7bu, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 10412c7b MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x10412c7eu, 3u, 0x1c280ull, 0x0ull);
    {   /* 10412c7e ADD DL,0x1 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412c81u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412c81 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412c84u, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 10412c84 MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x10412c87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412c87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412c8au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412c8a MOV ESP,EBP */
    s3_instruction(c, 0x10412c8cu, 1u, 0x5dull, 0x0ull);
    {   /* 10412c8c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412c8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412c8d RET */
}
void fn_10412cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412cc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10412cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412cc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412cc1 MOV EBP,ESP */
    s3_instruction(c, 0x10412cc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10412cc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412cc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412cc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412cc7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412cc7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412ccau, 5u, 0xffff2f11e8ull, 0x0ull);
    {   /* 10412cca CALL 0x10405be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412ccfu);
        CALL_FN(10405be0);
    }
    s3_verify_return(c, 0x10412ccfu);
    s3_instruction(c, 0x10412ccfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10412ccf MOV ESP,EBP */
    s3_instruction(c, 0x10412cd1u, 1u, 0x5dull, 0x0ull);
    {   /* 10412cd1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10412cd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10412cd2 RET */
}
void fn_10412f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10412f80u, 1u, 0x55ull, 0x0ull);
    {   /* 10412f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10412f81 MOV EBP,ESP */
    s3_instruction(c, 0x10412f83u, 1u, 0x51ull, 0x0ull);
    {   /* 10412f83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f84u, 1u, 0x57ull, 0x0ull);
    {   /* 10412f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f85u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10412f85 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10412f88u, 2u, 0x16aull, 0x0ull);
    {   /* 10412f88 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f8au, 2u, 0x16aull, 0x0ull);
    {   /* 10412f8a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f8cu, 5u, 0x756968ull, 0x0ull);
    {   /* 10412f8c PUSH 0x7569 */
        uint32_t v_ = 0x7569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10412f91u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412f91 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412f94u, 5u, 0x28237e8ull, 0x0ull);
    {   /* 10412f94 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10412f99u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10412f99u);
    s3_instruction(c, 0x10412f99u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412f99 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412f9cu, 6u, 0x1054260400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542604u));  /* 10412f9c MOV dword ptr [EAX],0x10542604 */
    s3_instruction(c, 0x10412fa2u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10412fa2 MOV ECX,0x10 */
    s3_instruction(c, 0x10412fa7u, 2u, 0xc033ull, 0x0ull);
    {   /* 10412fa7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412fa9u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fa9 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412facu, 3u, 0x8c783ull, 0x0ull);
    {   /* 10412fac ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x10412fafu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10412faf STOSD.REP */
    s3_instruction(c, 0x10412fb1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fb1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412fb4u, 7u, 0x4841c7ull, 0x0ull);
    wr32((c->r[1] + 0x48u), (uint32_t)(0x0u));  /* 10412fb4 MOV dword ptr [ECX + 0x48],0x0 */
    s3_instruction(c, 0x10412fbbu, 7u, 0x4c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x4cu), (uint32_t)(0x0u));  /* 10412fbb MOV dword ptr [ECX + 0x4c],0x0 */
    s3_instruction(c, 0x10412fc2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fc2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412fc5u, 7u, 0x5042c7ull, 0x0ull);
    wr32((c->r[2] + 0x50u), (uint32_t)(0x0u));  /* 10412fc5 MOV dword ptr [EDX + 0x50],0x0 */
    s3_instruction(c, 0x10412fccu, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 10412fcc MOV ECX,0x20 */
    s3_instruction(c, 0x10412fd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 10412fd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10412fd3u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fd3 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412fd6u, 3u, 0x54c783ull, 0x0ull);
    {   /* 10412fd6 ADD EDI,0x54 */
        uint32_t a_ = c->r[7], b_ = 0x54u;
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
    s3_instruction(c, 0x10412fd9u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10412fd9 STOSD.REP */
    s3_instruction(c, 0x10412fdbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fdb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412fdeu, 10u, 0xd480c7ull, 0x0ull);
    wr32((c->r[0] + 0xd4u), (uint32_t)(0x0u));  /* 10412fde MOV dword ptr [EAX + 0xd4],0x0 */
    s3_instruction(c, 0x10412fe8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10412fe8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412febu, 10u, 0xd881c7ull, 0x0ull);
    wr32((c->r[1] + 0xd8u), (uint32_t)(0x0u));  /* 10412feb MOV dword ptr [ECX + 0xd8],0x0 */
    s3_instruction(c, 0x10412ff5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10412ff5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10412ff8u, 10u, 0xdc82c7ull, 0x0ull);
    wr32((c->r[2] + 0xdcu), (uint32_t)(0x0u));  /* 10412ff8 MOV dword ptr [EDX + 0xdc],0x0 */
    s3_instruction(c, 0x10413002u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413002 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413005u, 9u, 0xe080c766ull, 0x0ull);
    wr16((c->r[0] + 0xe0u), (uint16_t)(0x0u));  /* 10413005 MOV word ptr [EAX + 0xe0],0x0 */
    s3_instruction(c, 0x1041300eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041300e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413011u, 1u, 0x5full, 0x0ull);
    {   /* 10413011 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10413012u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10413012 MOV ESP,EBP */
    s3_instruction(c, 0x10413014u, 1u, 0x5dull, 0x0ull);
    {   /* 10413014 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10413015u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10413015 RET */
}
void fn_10413320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10413320u, 1u, 0x55ull, 0x0ull);
    {   /* 10413320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10413321 MOV EBP,ESP */
    s3_instruction(c, 0x10413323u, 2u, 0xff6aull, 0x0ull);
    {   /* 10413323 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413325u, 5u, 0x1052b20868ull, 0x0ull);
    {   /* 10413325 PUSH 0x1052b208 */
        uint32_t v_ = 0x1052b208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041332au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041332a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10413330u, 1u, 0x50ull, 0x0ull);
    {   /* 10413330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413331u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10413331 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10413338u, 1u, 0x51ull, 0x0ull);
    {   /* 10413338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413339u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10413339 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041333cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041333c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041333fu, 5u, 0xfffffc3ce8ull, 0x0ull);
    {   /* 1041333f CALL 0x10412f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413344u);
        CALL_FN(10412f80);
    }
    s3_verify_return(c, 0x10413344u);
    s3_instruction(c, 0x10413344u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10413344 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041334bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041334b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041334eu, 6u, 0x105425e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105425e4u));  /* 1041334e MOV dword ptr [EAX],0x105425e4 */
    s3_instruction(c, 0x10413354u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10413354 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10413357u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 10413357 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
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
    s3_instruction(c, 0x1041335du, 5u, 0xfffff6dee8ull, 0x0ull);
    {   /* 1041335d CALL 0x10412a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413362u);
        CALL_FN(10412a40);
    }
    s3_verify_return(c, 0x10413362u);
    s3_instruction(c, 0x10413362u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10413362 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10413365u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 10413365 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x10413368u, 3u, 0x1c280ull, 0x0ull);
    {   /* 10413368 ADD DL,0x1 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041336bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041336b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041336eu, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 1041336e MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x10413371u, 2u, 0xc933ull, 0x0ull);
    {   /* 10413371 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413373u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10413373 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10413376u, 6u, 0xf0c281ull, 0x0ull);
    {   /* 10413376 ADD EDX,0xf0 */
        uint32_t a_ = c->r[2], b_ = 0xf0u;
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
    s3_instruction(c, 0x1041337cu, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1041337c MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1041337eu, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 1041337e MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x10413381u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 10413381 MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x10413384u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10413384 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x10413387u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10413387 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041338au, 7u, 0x10080c6ull, 0x0ull);
    wr8((c->r[0] + 0x100u), (uint8_t)(0x0u));  /* 1041338a MOV byte ptr [EAX + 0x100],0x0 */
    s3_instruction(c, 0x10413391u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10413391 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10413398u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10413398 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041339bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041339b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041339eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041339e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104133a5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104133a5 MOV ESP,EBP */
    s3_instruction(c, 0x104133a7u, 1u, 0x5dull, 0x0ull);
    {   /* 104133a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104133a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104133a8 RET */
}
void fn_10413b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10413b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10413b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10413b01 MOV EBP,ESP */
    s3_instruction(c, 0x10413b03u, 1u, 0x51ull, 0x0ull);
    {   /* 10413b03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413b04u, 1u, 0x57ull, 0x0ull);
    {   /* 10413b04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413b05u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10413b05 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10413b08u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b08 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b0bu, 5u, 0xfffff810e8ull, 0x0ull);
    {   /* 10413b0b CALL 0x10413320 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413b10u);
        CALL_FN(10413320);
    }
    s3_verify_return(c, 0x10413b10u);
    s3_instruction(c, 0x10413b10u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b10 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b13u, 6u, 0x1054264400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542644u));  /* 10413b13 MOV dword ptr [EAX],0x10542644 */
    s3_instruction(c, 0x10413b19u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b19 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b1cu, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 10413b1c MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x10413b1fu, 3u, 0x1c280ull, 0x0ull);
    {   /* 10413b1f ADD DL,0x1 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413b22u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b22 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b25u, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 10413b25 MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x10413b28u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b28 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b2bu, 10u, 0x11081c7ull, 0x0ull);
    wr32((c->r[1] + 0x110u), (uint32_t)(0x0u));  /* 10413b2b MOV dword ptr [ECX + 0x110],0x0 */
    s3_instruction(c, 0x10413b35u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b35 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b38u, 10u, 0x11482c7ull, 0x0ull);
    wr32((c->r[2] + 0x114u), (uint32_t)(0x0u));  /* 10413b38 MOV dword ptr [EDX + 0x114],0x0 */
    s3_instruction(c, 0x10413b42u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b42 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b45u, 10u, 0x11880c7ull, 0x0ull);
    wr32((c->r[0] + 0x118u), (uint32_t)(0x0u));  /* 10413b45 MOV dword ptr [EAX + 0x118],0x0 */
    s3_instruction(c, 0x10413b4fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b4f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b52u, 10u, 0x11c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x11cu), (uint32_t)(0x0u));  /* 10413b52 MOV dword ptr [ECX + 0x11c],0x0 */
    s3_instruction(c, 0x10413b5cu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10413b5c MOV ECX,0x10 */
    s3_instruction(c, 0x10413b61u, 2u, 0xc033ull, 0x0ull);
    {   /* 10413b61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413b63u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b63 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b66u, 6u, 0x120c781ull, 0x0ull);
    {   /* 10413b66 ADD EDI,0x120 */
        uint32_t a_ = c->r[7], b_ = 0x120u;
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
    s3_instruction(c, 0x10413b6cu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10413b6c STOSD.REP */
    s3_instruction(c, 0x10413b6eu, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10413b6e MOV ECX,0x80 */
    s3_instruction(c, 0x10413b73u, 2u, 0xc033ull, 0x0ull);
    {   /* 10413b73 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413b75u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b75 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b78u, 6u, 0x160c781ull, 0x0ull);
    {   /* 10413b78 ADD EDI,0x160 */
        uint32_t a_ = c->r[7], b_ = 0x160u;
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
    s3_instruction(c, 0x10413b7eu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10413b7e STOSD.REP */
    s3_instruction(c, 0x10413b80u, 5u, 0x1f4b9ull, 0x0ull);
    c->r[1] = 0x1f4u;  /* 10413b80 MOV ECX,0x1f4 */
    s3_instruction(c, 0x10413b85u, 2u, 0xc033ull, 0x0ull);
    {   /* 10413b85 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413b87u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b87 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b8au, 6u, 0x360c781ull, 0x0ull);
    {   /* 10413b8a ADD EDI,0x360 */
        uint32_t a_ = c->r[7], b_ = 0x360u;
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
    s3_instruction(c, 0x10413b90u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10413b90 STOSD.REP */
    s3_instruction(c, 0x10413b92u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10413b92 MOV ECX,0x10 */
    s3_instruction(c, 0x10413b97u, 2u, 0xc033ull, 0x0ull);
    {   /* 10413b97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10413b99u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10413b99 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413b9cu, 6u, 0xb30c781ull, 0x0ull);
    {   /* 10413b9c ADD EDI,0xb30 */
        uint32_t a_ = c->r[7], b_ = 0xb30u;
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
    s3_instruction(c, 0x10413ba2u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10413ba2 STOSD.REP */
    s3_instruction(c, 0x10413ba4u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10413ba4 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413ba7u, 10u, 0xb7082c7ull, 0x0ull);
    wr32((c->r[2] + 0xb70u), (uint32_t)(0x0u));  /* 10413ba7 MOV dword ptr [EDX + 0xb70],0x0 */
    s3_instruction(c, 0x10413bb1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413bb1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413bb4u, 10u, 0xb7480c7ull, 0x0ull);
    wr32((c->r[0] + 0xb74u), (uint32_t)(0x0u));  /* 10413bb4 MOV dword ptr [EAX + 0xb74],0x0 */
    s3_instruction(c, 0x10413bbeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413bbe MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413bc1u, 1u, 0x5full, 0x0ull);
    {   /* 10413bc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10413bc2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10413bc2 MOV ESP,EBP */
    s3_instruction(c, 0x10413bc4u, 1u, 0x5dull, 0x0ull);
    {   /* 10413bc4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10413bc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10413bc5 RET */
}
void fn_10414070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414070u, 1u, 0x55ull, 0x0ull);
    {   /* 10414070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414071 MOV EBP,ESP */
    s3_instruction(c, 0x10414073u, 2u, 0xff6aull, 0x0ull);
    {   /* 10414073 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414075u, 5u, 0x1052b2e868ull, 0x0ull);
    {   /* 10414075 PUSH 0x1052b2e8 */
        uint32_t v_ = 0x1052b2e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041407au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041407a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10414080u, 1u, 0x50ull, 0x0ull);
    {   /* 10414080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414081u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10414081 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10414088u, 1u, 0x51ull, 0x0ull);
    {   /* 10414088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414089u, 1u, 0x57ull, 0x0ull);
    {   /* 10414089 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041408au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041408a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041408du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041408d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414090u, 5u, 0xffffeeebe8ull, 0x0ull);
    {   /* 10414090 CALL 0x10412f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414095u);
        CALL_FN(10412f80);
    }
    s3_verify_return(c, 0x10414095u);
    s3_instruction(c, 0x10414095u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10414095 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041409cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041409c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041409fu, 6u, 0x1054272000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542720u));  /* 1041409f MOV dword ptr [EAX],0x10542720 */
    s3_instruction(c, 0x104140a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104140a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140a8u, 6u, 0x2ccc181ull, 0x0ull);
    {   /* 104140a8 ADD ECX,0x2cc */
        uint32_t a_ = c->r[1], b_ = 0x2ccu;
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
    s3_instruction(c, 0x104140aeu, 5u, 0xffffebade8ull, 0x0ull);
    {   /* 104140ae CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104140b3u);
        CALL_FN(10412c60);
    }
    s3_verify_return(c, 0x104140b3u);
    s3_instruction(c, 0x104140b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104140b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140b6u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 104140b6 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x104140b9u, 3u, 0x1c280ull, 0x0ull);
    {   /* 104140b9 ADD DL,0x1 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104140bcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104140bc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140bfu, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 104140bf MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x104140c2u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 104140c2 MOV ECX,0x10 */
    s3_instruction(c, 0x104140c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 104140c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104140c9u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 104140c9 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140ccu, 6u, 0xe8c781ull, 0x0ull);
    {   /* 104140cc ADD EDI,0xe8 */
        uint32_t a_ = c->r[7], b_ = 0xe8u;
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
    s3_instruction(c, 0x104140d2u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 104140d2 STOSD.REP */
    s3_instruction(c, 0x104140d4u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 104140d4 MOV ECX,0x10 */
    s3_instruction(c, 0x104140d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 104140d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104140dbu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 104140db MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140deu, 6u, 0x128c781ull, 0x0ull);
    {   /* 104140de ADD EDI,0x128 */
        uint32_t a_ = c->r[7], b_ = 0x128u;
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
    s3_instruction(c, 0x104140e4u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 104140e4 STOSD.REP */
    s3_instruction(c, 0x104140e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104140e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140e9u, 10u, 0x16881c7ull, 0x0ull);
    wr32((c->r[1] + 0x168u), (uint32_t)(0x0u));  /* 104140e9 MOV dword ptr [ECX + 0x168],0x0 */
    s3_instruction(c, 0x104140f3u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104140f3 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104140f6u, 10u, 0x16c82c7ull, 0x0ull);
    wr32((c->r[2] + 0x16cu), (uint32_t)(0x0u));  /* 104140f6 MOV dword ptr [EDX + 0x16c],0x0 */
    s3_instruction(c, 0x10414100u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10414100 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414103u, 10u, 0x17080c7ull, 0x0ull);
    wr32((c->r[0] + 0x170u), (uint32_t)(0x0u));  /* 10414103 MOV dword ptr [EAX + 0x170],0x0 */
    s3_instruction(c, 0x1041410du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041410d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414110u, 10u, 0x17481c7ull, 0x0ull);
    wr32((c->r[1] + 0x174u), (uint32_t)(0x0u));  /* 10414110 MOV dword ptr [ECX + 0x174],0x0 */
    s3_instruction(c, 0x1041411au, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041411a MOV ECX,0x10 */
    s3_instruction(c, 0x1041411fu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041411f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10414121u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10414121 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414124u, 6u, 0x178c781ull, 0x0ull);
    {   /* 10414124 ADD EDI,0x178 */
        uint32_t a_ = c->r[7], b_ = 0x178u;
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
    s3_instruction(c, 0x1041412au, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041412a STOSD.REP */
    s3_instruction(c, 0x1041412cu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041412c MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041412fu, 10u, 0x1b882c7ull, 0x0ull);
    wr32((c->r[2] + 0x1b8u), (uint32_t)(0x0u));  /* 1041412f MOV dword ptr [EDX + 0x1b8],0x0 */
    s3_instruction(c, 0x10414139u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10414139 MOV ECX,0x40 */
    s3_instruction(c, 0x1041413eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041413e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10414140u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10414140 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414143u, 6u, 0x1bcc781ull, 0x0ull);
    {   /* 10414143 ADD EDI,0x1bc */
        uint32_t a_ = c->r[7], b_ = 0x1bcu;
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
    s3_instruction(c, 0x10414149u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10414149 STOSD.REP */
    s3_instruction(c, 0x1041414bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041414b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041414du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041414d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414150u, 6u, 0x2bcc181ull, 0x0ull);
    {   /* 10414150 ADD ECX,0x2bc */
        uint32_t a_ = c->r[1], b_ = 0x2bcu;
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
    s3_instruction(c, 0x10414156u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 10414156 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x10414158u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 10414158 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x1041415bu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1041415b MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x1041415eu, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 1041415e MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10414161u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10414161 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414164u, 7u, 0x2e482c6ull, 0x0ull);
    wr8((c->r[2] + 0x2e4u), (uint8_t)(0x0u));  /* 10414164 MOV byte ptr [EDX + 0x2e4],0x0 */
    s3_instruction(c, 0x1041416bu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041416b MOV ECX,0x10 */
    s3_instruction(c, 0x10414170u, 2u, 0xc033ull, 0x0ull);
    {   /* 10414170 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10414172u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10414172 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414175u, 6u, 0x2e6c781ull, 0x0ull);
    {   /* 10414175 ADD EDI,0x2e6 */
        uint32_t a_ = c->r[7], b_ = 0x2e6u;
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
    s3_instruction(c, 0x1041417bu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041417b STOSD.REP */
    s3_instruction(c, 0x1041417du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041417d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414180u, 10u, 0x2d480c7ull, 0x0ull);
    wr32((c->r[0] + 0x2d4u), (uint32_t)(0x0u));  /* 10414180 MOV dword ptr [EAX + 0x2d4],0x0 */
    s3_instruction(c, 0x1041418au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041418a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041418du, 10u, 0x2d881c7ull, 0x0ull);
    wr32((c->r[1] + 0x2d8u), (uint32_t)(0x0u));  /* 1041418d MOV dword ptr [ECX + 0x2d8],0x0 */
    s3_instruction(c, 0x10414197u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10414197 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041419au, 10u, 0x2dc82c7ull, 0x0ull);
    wr32((c->r[2] + 0x2dcu), (uint32_t)(0x0u));  /* 1041419a MOV dword ptr [EDX + 0x2dc],0x0 */
    s3_instruction(c, 0x104141a4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104141a4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104141a7u, 10u, 0x2e080c7ull, 0x0ull);
    wr32((c->r[0] + 0x2e0u), (uint32_t)(0x0u));  /* 104141a7 MOV dword ptr [EAX + 0x2e0],0x0 */
    s3_instruction(c, 0x104141b1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104141b1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104141b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104141b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104141bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104141bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104141beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104141be MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104141c5u, 1u, 0x5full, 0x0ull);
    {   /* 104141c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104141c6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104141c6 MOV ESP,EBP */
    s3_instruction(c, 0x104141c8u, 1u, 0x5dull, 0x0ull);
    {   /* 104141c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104141c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104141c9 RET */
}
void fn_10414200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414200u, 1u, 0x55ull, 0x0ull);
    {   /* 10414200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414201 MOV EBP,ESP */
    s3_instruction(c, 0x10414203u, 2u, 0xff6aull, 0x0ull);
    {   /* 10414203 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414205u, 5u, 0x1052b30868ull, 0x0ull);
    {   /* 10414205 PUSH 0x1052b308 */
        uint32_t v_ = 0x1052b308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041420au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041420a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10414210u, 1u, 0x50ull, 0x0ull);
    {   /* 10414210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414211u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10414211 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10414218u, 1u, 0x51ull, 0x0ull);
    {   /* 10414218 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414219u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10414219 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041421cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041421c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10414223u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10414223 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10414226u, 6u, 0x2ccc181ull, 0x0ull);
    {   /* 10414226 ADD ECX,0x2cc */
        uint32_t a_ = c->r[1], b_ = 0x2ccu;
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
    s3_instruction(c, 0x1041422cu, 5u, 0xffffea8fe8ull, 0x0ull);
    {   /* 1041422c CALL 0x10412cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414231u);
        CALL_FN(10412cc0);
    }
    s3_verify_return(c, 0x10414231u);
    s3_instruction(c, 0x10414231u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10414231 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10414238u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10414238 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041423bu, 5u, 0xffff1980e8ull, 0x0ull);
    {   /* 1041423b CALL 0x10405bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414240u);
        CALL_FN(10405bc0);
    }
    s3_verify_return(c, 0x10414240u);
    s3_instruction(c, 0x10414240u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10414240 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10414243u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10414243 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041424au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041424a MOV ESP,EBP */
    s3_instruction(c, 0x1041424cu, 1u, 0x5dull, 0x0ull);
    {   /* 1041424c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041424du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041424d RET */
}
void fn_10414760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414760u, 1u, 0x55ull, 0x0ull);
    {   /* 10414760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414761 MOV EBP,ESP */
    s3_instruction(c, 0x10414763u, 1u, 0x51ull, 0x0ull);
    {   /* 10414763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414764u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10414764 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10414767u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414767 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041476au, 5u, 0xfffff901e8ull, 0x0ull);
    {   /* 1041476a CALL 0x10414070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041476fu);
        CALL_FN(10414070);
    }
    s3_verify_return(c, 0x1041476fu);
    s3_instruction(c, 0x1041476fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041476f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414772u, 6u, 0x1054274000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542740u));  /* 10414772 MOV dword ptr [EAX],0x10542740 */
    s3_instruction(c, 0x10414778u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414778 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041477bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041477b MOV ESP,EBP */
    s3_instruction(c, 0x1041477du, 1u, 0x5dull, 0x0ull);
    {   /* 1041477d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041477eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041477e RET */
}
void fn_104147d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104147d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104147d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104147d1 MOV EBP,ESP */
    s3_instruction(c, 0x104147d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104147d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147d4u, 1u, 0x57ull, 0x0ull);
    {   /* 104147d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147d5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104147d5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104147d8u, 2u, 0x16aull, 0x0ull);
    {   /* 104147d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147dau, 2u, 0x16aull, 0x0ull);
    {   /* 104147da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147dcu, 5u, 0x757668ull, 0x0ull);
    {   /* 104147dc PUSH 0x7576 */
        uint32_t v_ = 0x7576u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104147e1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104147e1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104147e4u, 5u, 0x269e7e8ull, 0x0ull);
    {   /* 104147e4 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104147e9u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x104147e9u);
    s3_instruction(c, 0x104147e9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104147e9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104147ecu, 6u, 0x1054279800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542798u));  /* 104147ec MOV dword ptr [EAX],0x10542798 */
    s3_instruction(c, 0x104147f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104147f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104147f5u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 104147f5 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x104147fcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104147fc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104147ffu, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 104147ff MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10414806u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10414806 MOV ECX,0x10 */
    s3_instruction(c, 0x1041480bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041480b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041480du, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041480d MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414810u, 3u, 0x10c783ull, 0x0ull);
    {   /* 10414810 ADD EDI,0x10 */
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
    s3_instruction(c, 0x10414813u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10414813 STOSD.REP */
    s3_instruction(c, 0x10414815u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10414815 MOV ECX,0x80 */
    s3_instruction(c, 0x1041481au, 2u, 0xc033ull, 0x0ull);
    {   /* 1041481a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041481cu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041481c MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041481fu, 3u, 0x50c783ull, 0x0ull);
    {   /* 1041481f ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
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
    s3_instruction(c, 0x10414822u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10414822 STOSD.REP */
    s3_instruction(c, 0x10414824u, 5u, 0x1f4b9ull, 0x0ull);
    c->r[1] = 0x1f4u;  /* 10414824 MOV ECX,0x1f4 */
    s3_instruction(c, 0x10414829u, 2u, 0xc033ull, 0x0ull);
    {   /* 10414829 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041482bu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041482b MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041482eu, 6u, 0x250c781ull, 0x0ull);
    {   /* 1041482e ADD EDI,0x250 */
        uint32_t a_ = c->r[7], b_ = 0x250u;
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
    s3_instruction(c, 0x10414834u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10414834 STOSD.REP */
    s3_instruction(c, 0x10414836u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414836 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414839u, 10u, 0xa2080c7ull, 0x0ull);
    wr32((c->r[0] + 0xa20u), (uint32_t)(0x0u));  /* 10414839 MOV dword ptr [EAX + 0xa20],0x0 */
    s3_instruction(c, 0x10414843u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414843 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414846u, 10u, 0xa2481c7ull, 0x0ull);
    wr32((c->r[1] + 0xa24u), (uint32_t)(0x0u));  /* 10414846 MOV dword ptr [ECX + 0xa24],0x0 */
    s3_instruction(c, 0x10414850u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10414850 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414853u, 10u, 0xa2882c7ull, 0x0ull);
    wr32((c->r[2] + 0xa28u), (uint32_t)(0x0u));  /* 10414853 MOV dword ptr [EDX + 0xa28],0x0 */
    s3_instruction(c, 0x1041485du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041485d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414860u, 10u, 0xa2c80c7ull, 0x0ull);
    wr32((c->r[0] + 0xa2cu), (uint32_t)(0x0u));  /* 10414860 MOV dword ptr [EAX + 0xa2c],0x0 */
    s3_instruction(c, 0x1041486au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041486a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041486du, 1u, 0x5full, 0x0ull);
    {   /* 1041486d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041486eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041486e MOV ESP,EBP */
    s3_instruction(c, 0x10414870u, 1u, 0x5dull, 0x0ull);
    {   /* 10414870 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10414871u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10414871 RET */
}
void fn_104148b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104148b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104148b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104148b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104148b1 MOV EBP,ESP */
    s3_instruction(c, 0x104148b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104148b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104148b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104148b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104148b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104148b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104148bau, 5u, 0xffffdcb1e8ull, 0x0ull);
    {   /* 104148ba CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104148bfu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x104148bfu);
    s3_instruction(c, 0x104148bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104148bf MOV ESP,EBP */
    s3_instruction(c, 0x104148c1u, 1u, 0x5dull, 0x0ull);
    {   /* 104148c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104148c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104148c2 RET */
}
void fn_10414fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414fe0u, 1u, 0x55ull, 0x0ull);
    {   /* 10414fe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414fe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414fe1 MOV EBP,ESP */
    s3_instruction(c, 0x10414fe3u, 1u, 0x51ull, 0x0ull);
    {   /* 10414fe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414fe4u, 1u, 0x57ull, 0x0ull);
    {   /* 10414fe4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414fe5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10414fe5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10414fe8u, 2u, 0x16aull, 0x0ull);
    {   /* 10414fe8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414feau, 2u, 0x16aull, 0x0ull);
    {   /* 10414fea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414fecu, 5u, 0x636968ull, 0x0ull);
    {   /* 10414fec PUSH 0x6369 */
        uint32_t v_ = 0x6369u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414ff1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414ff1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414ff4u, 5u, 0x261d7e8ull, 0x0ull);
    {   /* 10414ff4 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414ff9u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10414ff9u);
    s3_instruction(c, 0x10414ff9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414ff9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414ffcu, 6u, 0x1054268400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542684u));  /* 10414ffc MOV dword ptr [EAX],0x10542684 */
    s3_instruction(c, 0x10415002u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10415002 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415005u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10415005 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041500cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041500c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041500fu, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 1041500f MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10415016u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10415016 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415019u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 10415019 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x10415020u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10415020 MOV ECX,0x10 */
    s3_instruction(c, 0x10415025u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415025 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415027u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10415027 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041502au, 3u, 0x14c783ull, 0x0ull);
    {   /* 1041502a ADD EDI,0x14 */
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
    s3_instruction(c, 0x1041502du, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041502d STOSD.REP */
    s3_instruction(c, 0x1041502fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041502f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415032u, 4u, 0x5441c6ull, 0x0ull);
    wr8((c->r[1] + 0x54u), (uint8_t)(0x0u));  /* 10415032 MOV byte ptr [ECX + 0x54],0x0 */
    s3_instruction(c, 0x10415036u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10415036 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415039u, 4u, 0x5542c6ull, 0x0ull);
    wr8((c->r[2] + 0x55u), (uint8_t)(0x0u));  /* 10415039 MOV byte ptr [EDX + 0x55],0x0 */
    s3_instruction(c, 0x1041503du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041503d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415040u, 1u, 0x5full, 0x0ull);
    {   /* 10415040 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10415041u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415041 MOV ESP,EBP */
    s3_instruction(c, 0x10415043u, 1u, 0x5dull, 0x0ull);
    {   /* 10415043 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10415044u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10415044 RET */
}
void fn_104152f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104152f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104152f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104152f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104152f1 MOV EBP,ESP */
    s3_instruction(c, 0x104152f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104152f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104152f5u, 5u, 0x1052b49068ull, 0x0ull);
    {   /* 104152f5 PUSH 0x1052b490 */
        uint32_t v_ = 0x1052b490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104152fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104152fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10415300u, 1u, 0x50ull, 0x0ull);
    {   /* 10415300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415301u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10415301 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10415308u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10415308 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1041530bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1041530b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1041530eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041530e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415311u, 5u, 0xfffffccae8ull, 0x0ull);
    {   /* 10415311 CALL 0x10414fe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415316u);
        CALL_FN(10414fe0);
    }
    s3_verify_return(c, 0x10415316u);
    s3_instruction(c, 0x10415316u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10415316 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041531du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041531d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415320u, 6u, 0x1054266400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542664u));  /* 10415320 MOV dword ptr [EAX],0x10542664 */
    s3_instruction(c, 0x10415326u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10415326 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10415329u, 5u, 0xcf52e8ull, 0x0ull);
    {   /* 10415329 CALL 0x10422280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041532eu);
        CALL_FN(10422280);
    }
    s3_verify_return(c, 0x1041532eu);
    s3_instruction(c, 0x1041532eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041532e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10415331u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415331 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415334u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10415334 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10415337u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10415337 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041533bu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1041533b MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1041533eu, 1u, 0x52ull, 0x0ull);
    {   /* 1041533e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041533fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041533f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415342u, 3u, 0x58c183ull, 0x0ull);
    {   /* 10415342 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    s3_instruction(c, 0x10415345u, 5u, 0xcf16e8ull, 0x0ull);
    {   /* 10415345 CALL 0x10422260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041534au);
        CALL_FN(10422260);
    }
    s3_verify_return(c, 0x1041534au);
    s3_instruction(c, 0x1041534au, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1041534a MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041534eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1041534e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10415351u, 5u, 0xffff611ae8ull, 0x0ull);
    {   /* 10415351 CALL 0x1040b470 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415356u);
        CALL_FN(1040b470);
    }
    s3_verify_return(c, 0x10415356u);
    s3_instruction(c, 0x10415356u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10415356 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415359u, 3u, 0x6488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x6u))) & 0xffu);  /* 10415359 MOV CL,byte ptr [EAX + 0x6] */
    s3_instruction(c, 0x1041535cu, 3u, 0x1c180ull, 0x0ull);
    {   /* 1041535c ADD CL,0x1 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x1041535fu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1041535f MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415362u, 3u, 0x64a88ull, 0x0ull);
    wr8((c->r[2] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 10415362 MOV byte ptr [EDX + 0x6],CL */
    s3_instruction(c, 0x10415365u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10415365 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041536cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041536c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041536fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041536f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10415372u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10415372 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10415379u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415379 MOV ESP,EBP */
    s3_instruction(c, 0x1041537bu, 1u, 0x5dull, 0x0ull);
    {   /* 1041537b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041537cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041537c RET */
}
void fn_104156d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104156d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104156d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104156d1 MOV EBP,ESP */
    s3_instruction(c, 0x104156d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104156d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156d5u, 5u, 0x1052b50868ull, 0x0ull);
    {   /* 104156d5 PUSH 0x1052b508 */
        uint32_t v_ = 0x1052b508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104156da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104156e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104156e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104156e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104156e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104156e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104156e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104156ecu, 2u, 0x16aull, 0x0ull);
    {   /* 104156ec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156eeu, 2u, 0x16aull, 0x0ull);
    {   /* 104156ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156f0u, 5u, 0x727568ull, 0x0ull);
    {   /* 104156f0 PUSH 0x7275 */
        uint32_t v_ = 0x7275u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104156f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104156f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104156f8u, 5u, 0x25ad3e8ull, 0x0ull);
    {   /* 104156f8 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104156fdu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x104156fdu);
    s3_instruction(c, 0x104156fdu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104156fd MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10415704u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10415704 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415707u, 6u, 0x105427d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105427d8u));  /* 10415707 MOV dword ptr [EAX],0x105427d8 */
    s3_instruction(c, 0x1041570du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041570d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415710u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10415710 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10415713u, 5u, 0xe68e8ull, 0x0ull);
    {   /* 10415713 CALL 0x10416580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415718u);
        CALL_FN(10416580);
    }
    s3_verify_return(c, 0x10415718u);
    s3_instruction(c, 0x10415718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041571bu, 9u, 0x9881c766ull, 0x0ull);
    wr16((c->r[1] + 0x98u), (uint16_t)(0x0u));  /* 1041571b MOV word ptr [ECX + 0x98],0x0 */
    s3_instruction(c, 0x10415724u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10415724 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041572bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041572b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041572eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041572e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10415731u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10415731 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10415738u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415738 MOV ESP,EBP */
    s3_instruction(c, 0x1041573au, 1u, 0x5dull, 0x0ull);
    {   /* 1041573a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041573bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041573b RET */
}
void fn_10415770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10415770u, 1u, 0x55ull, 0x0ull);
    {   /* 10415770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415771u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10415771 MOV EBP,ESP */
    s3_instruction(c, 0x10415773u, 2u, 0xff6aull, 0x0ull);
    {   /* 10415773 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415775u, 5u, 0x1052b52868ull, 0x0ull);
    {   /* 10415775 PUSH 0x1052b528 */
        uint32_t v_ = 0x1052b528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041577au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041577a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10415780u, 1u, 0x50ull, 0x0ull);
    {   /* 10415780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415781u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10415781 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10415788u, 1u, 0x51ull, 0x0ull);
    {   /* 10415788 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415789u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10415789 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041578cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041578c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10415793u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415793 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415796u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10415796 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10415799u, 5u, 0x22e8ull, 0x0ull);
    {   /* 10415799 CALL 0x104157c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041579eu);
        CALL_FN(104157c0);
    }
    s3_verify_return(c, 0x1041579eu);
    s3_instruction(c, 0x1041579eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041579e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104157a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104157a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104157a8u, 5u, 0xffffcdc3e8ull, 0x0ull);
    {   /* 104157a8 CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104157adu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x104157adu);
    s3_instruction(c, 0x104157adu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104157ad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104157b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104157b0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104157b7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104157b7 MOV ESP,EBP */
    s3_instruction(c, 0x104157b9u, 1u, 0x5dull, 0x0ull);
    {   /* 104157b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104157bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104157ba RET */
}
void fn_104157c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104157c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104157c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104157c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104157c1 MOV EBP,ESP */
    s3_instruction(c, 0x104157c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104157c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104157c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104157c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104157c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104157c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104157cau, 5u, 0xffffcda1e8ull, 0x0ull);
    {   /* 104157ca CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x104157cfu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x104157cfu);
    s3_instruction(c, 0x104157cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104157cf MOV ESP,EBP */
    s3_instruction(c, 0x104157d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104157d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104157d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104157d2 RET */
}
void fn_10415860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10415860u, 1u, 0x55ull, 0x0ull);
    {   /* 10415860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10415861 MOV EBP,ESP */
    s3_instruction(c, 0x10415863u, 1u, 0x51ull, 0x0ull);
    {   /* 10415863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415864u, 1u, 0x56ull, 0x0ull);
    {   /* 10415864 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415865u, 1u, 0x57ull, 0x0ull);
    {   /* 10415865 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415866u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10415866 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10415869u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10415869 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041586cu, 1u, 0x50ull, 0x0ull);
    {   /* 1041586c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041586du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041586d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415870u, 5u, 0xffff414be8ull, 0x0ull);
    {   /* 10415870 CALL 0x104099c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415875u);
        CALL_FN(104099c0);
    }
    s3_verify_return(c, 0x10415875u);
    s3_instruction(c, 0x10415875u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10415875 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415878u, 6u, 0x105427f801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x105427f8u));  /* 10415878 MOV dword ptr [ECX],0x105427f8 */
    s3_instruction(c, 0x1041587eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1041587e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415881u, 3u, 0x8c683ull, 0x0ull);
    {   /* 10415881 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x10415884u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10415884 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10415887u, 3u, 0x8c783ull, 0x0ull);
    {   /* 10415887 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x1041588au, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041588a MOV ECX,0x10 */
    s3_instruction(c, 0x1041588fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1041588f MOVSD.REP */
    s3_instruction(c, 0x10415891u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415891 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415894u, 3u, 0x48428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x48u));  /* 10415894 MOV EAX,dword ptr [EDX + 0x48] */
    s3_instruction(c, 0x10415897u, 3u, 0x4c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4cu));  /* 10415897 MOV ECX,dword ptr [EDX + 0x4c] */
    s3_instruction(c, 0x1041589au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041589a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041589du, 3u, 0x484289ull, 0x0ull);
    wr32((c->r[2] + 0x48u), (uint32_t)(c->r[0]));  /* 1041589d MOV dword ptr [EDX + 0x48],EAX */
    s3_instruction(c, 0x104158a0u, 3u, 0x4c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x4cu), (uint32_t)(c->r[1]));  /* 104158a0 MOV dword ptr [EDX + 0x4c],ECX */
    s3_instruction(c, 0x104158a3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104158a3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104158a6u, 3u, 0x50c683ull, 0x0ull);
    {   /* 104158a6 ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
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
    s3_instruction(c, 0x104158a9u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 104158a9 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104158acu, 3u, 0x50c783ull, 0x0ull);
    {   /* 104158ac ADD EDI,0x50 */
        uint32_t a_ = c->r[7], b_ = 0x50u;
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
    s3_instruction(c, 0x104158afu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 104158af MOV ECX,0x10 */
    s3_instruction(c, 0x104158b4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 104158b4 MOVSD.REP */
    s3_instruction(c, 0x104158b6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104158b6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104158b9u, 1u, 0x5full, 0x0ull);
    {   /* 104158b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104158bau, 1u, 0x5eull, 0x0ull);
    {   /* 104158ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104158bbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104158bb MOV ESP,EBP */
    s3_instruction(c, 0x104158bdu, 1u, 0x5dull, 0x0ull);
    {   /* 104158bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104158beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104158be RET 0x4 */
}
void fn_10415b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10415b10u, 1u, 0x55ull, 0x0ull);
    {   /* 10415b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10415b11 MOV EBP,ESP */
    s3_instruction(c, 0x10415b13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10415b13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b15u, 5u, 0x1052b5a868ull, 0x0ull);
    {   /* 10415b15 PUSH 0x1052b5a8 */
        uint32_t v_ = 0x1052b5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10415b1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10415b20u, 1u, 0x50ull, 0x0ull);
    {   /* 10415b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10415b21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10415b28u, 1u, 0x51ull, 0x0ull);
    {   /* 10415b28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b29u, 1u, 0x57ull, 0x0ull);
    {   /* 10415b29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b2au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10415b2a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10415b2du, 2u, 0x16aull, 0x0ull);
    {   /* 10415b2d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b2fu, 2u, 0x16aull, 0x0ull);
    {   /* 10415b2f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b31u, 5u, 0x6e6968ull, 0x0ull);
    {   /* 10415b31 PUSH 0x6e69 */
        uint32_t v_ = 0x6e69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415b36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b39u, 5u, 0x25692e8ull, 0x0ull);
    {   /* 10415b39 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415b3eu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10415b3eu);
    s3_instruction(c, 0x10415b3eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10415b3e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10415b45u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b45 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b48u, 6u, 0x1054281800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542818u));  /* 10415b48 MOV dword ptr [EAX],0x10542818 */
    s3_instruction(c, 0x10415b4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b51u, 6u, 0x14b0c181ull, 0x0ull);
    {   /* 10415b51 ADD ECX,0x14b0 */
        uint32_t a_ = c->r[1], b_ = 0x14b0u;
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
    s3_instruction(c, 0x10415b57u, 5u, 0xffffd104e8ull, 0x0ull);
    {   /* 10415b57 CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415b5cu);
        CALL_FN(10412c60);
    }
    s3_verify_return(c, 0x10415b5cu);
    s3_instruction(c, 0x10415b5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b5fu, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10415b5f MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x10415b66u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b66 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b69u, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 10415b69 MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10415b70u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b70 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b73u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 10415b73 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x10415b7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b7du, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 10415b7d MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x10415b84u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b84 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b87u, 7u, 0x1842c7ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(0x0u));  /* 10415b87 MOV dword ptr [EDX + 0x18],0x0 */
    s3_instruction(c, 0x10415b8eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b8e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b91u, 7u, 0x1c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x0u));  /* 10415b91 MOV dword ptr [EAX + 0x1c],0x0 */
    s3_instruction(c, 0x10415b98u, 2u, 0xc933ull, 0x0ull);
    {   /* 10415b98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415b9au, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10415b9a MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415b9du, 3u, 0x20c283ull, 0x0ull);
    {   /* 10415b9d ADD EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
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
    s3_instruction(c, 0x10415ba0u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10415ba0 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x10415ba2u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 10415ba2 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x10415ba5u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 10415ba5 MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x10415ba8u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10415ba8 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x10415babu, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 10415bab MOV ECX,0x200 */
    s3_instruction(c, 0x10415bb0u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415bb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415bb2u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415bb2 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415bb5u, 3u, 0x30c783ull, 0x0ull);
    {   /* 10415bb5 ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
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
    s3_instruction(c, 0x10415bb8u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415bb8 STOSD.REP */
    s3_instruction(c, 0x10415bbau, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10415bba MOV ECX,0x10 */
    s3_instruction(c, 0x10415bbfu, 2u, 0xc033ull, 0x0ull);
    {   /* 10415bbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415bc1u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415bc1 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415bc4u, 6u, 0x830c781ull, 0x0ull);
    {   /* 10415bc4 ADD EDI,0x830 */
        uint32_t a_ = c->r[7], b_ = 0x830u;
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
    s3_instruction(c, 0x10415bcau, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415bca STOSD.REP */
    s3_instruction(c, 0x10415bccu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10415bcc MOV ECX,0x10 */
    s3_instruction(c, 0x10415bd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415bd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415bd3u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415bd3 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415bd6u, 6u, 0x870c781ull, 0x0ull);
    {   /* 10415bd6 ADD EDI,0x870 */
        uint32_t a_ = c->r[7], b_ = 0x870u;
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
    s3_instruction(c, 0x10415bdcu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415bdc STOSD.REP */
    s3_instruction(c, 0x10415bdeu, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 10415bde MOV ECX,0x200 */
    s3_instruction(c, 0x10415be3u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415be3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415be5u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415be5 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415be8u, 6u, 0x8b0c781ull, 0x0ull);
    {   /* 10415be8 ADD EDI,0x8b0 */
        uint32_t a_ = c->r[7], b_ = 0x8b0u;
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
    s3_instruction(c, 0x10415beeu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415bee STOSD.REP */
    s3_instruction(c, 0x10415bf0u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10415bf0 MOV ECX,0x80 */
    s3_instruction(c, 0x10415bf5u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415bf5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415bf7u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415bf7 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415bfau, 6u, 0x10b0c781ull, 0x0ull);
    {   /* 10415bfa ADD EDI,0x10b0 */
        uint32_t a_ = c->r[7], b_ = 0x10b0u;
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
    s3_instruction(c, 0x10415c00u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415c00 STOSD.REP */
    s3_instruction(c, 0x10415c02u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10415c02 MOV ECX,0x80 */
    s3_instruction(c, 0x10415c07u, 2u, 0xc033ull, 0x0ull);
    {   /* 10415c07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10415c09u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10415c09 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415c0cu, 6u, 0x12b0c781ull, 0x0ull);
    {   /* 10415c0c ADD EDI,0x12b0 */
        uint32_t a_ = c->r[7], b_ = 0x12b0u;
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
    s3_instruction(c, 0x10415c12u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10415c12 STOSD.REP */
    s3_instruction(c, 0x10415c14u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10415c14 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10415c1bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10415c1b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415c1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10415c1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10415c21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10415c21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10415c28u, 1u, 0x5full, 0x0ull);
    {   /* 10415c28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10415c29u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415c29 MOV ESP,EBP */
    s3_instruction(c, 0x10415c2bu, 1u, 0x5dull, 0x0ull);
    {   /* 10415c2b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10415c2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10415c2c RET */
}
void fn_10415c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10415c60u, 1u, 0x55ull, 0x0ull);
    {   /* 10415c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415c61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10415c61 MOV EBP,ESP */
    s3_instruction(c, 0x10415c63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10415c63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415c65u, 5u, 0x1052b5c868ull, 0x0ull);
    {   /* 10415c65 PUSH 0x1052b5c8 */
        uint32_t v_ = 0x1052b5c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415c6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10415c6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10415c70u, 1u, 0x50ull, 0x0ull);
    {   /* 10415c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415c71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10415c71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10415c78u, 1u, 0x51ull, 0x0ull);
    {   /* 10415c78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415c79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10415c79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10415c7cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10415c7c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10415c83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415c83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415c86u, 6u, 0x14b0c181ull, 0x0ull);
    {   /* 10415c86 ADD ECX,0x14b0 */
        uint32_t a_ = c->r[1], b_ = 0x14b0u;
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
    s3_instruction(c, 0x10415c8cu, 5u, 0xffffd02fe8ull, 0x0ull);
    {   /* 10415c8c CALL 0x10412cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415c91u);
        CALL_FN(10412cc0);
    }
    s3_verify_return(c, 0x10415c91u);
    s3_instruction(c, 0x10415c91u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10415c91 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10415c98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10415c98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10415c9bu, 5u, 0xffffc8d0e8ull, 0x0ull);
    {   /* 10415c9b CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415ca0u);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x10415ca0u);
    s3_instruction(c, 0x10415ca0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10415ca0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10415ca3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10415ca3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10415caau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415caa MOV ESP,EBP */
    s3_instruction(c, 0x10415cacu, 1u, 0x5dull, 0x0ull);
    {   /* 10415cac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10415cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10415cad RET */
}
void fn_10415cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10415cb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10415cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10415cb1 MOV EBP,ESP */
    s3_instruction(c, 0x10415cb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10415cb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cb5u, 5u, 0x1052b5f668ull, 0x0ull);
    {   /* 10415cb5 PUSH 0x1052b5f6 */
        uint32_t v_ = 0x1052b5f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10415cba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10415cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 10415cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10415cc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10415cc8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10415cc8 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x10415ccbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10415ccb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10415cceu, 2u, 0x16aull, 0x0ull);
    {   /* 10415cce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cd0u, 2u, 0x16aull, 0x0ull);
    {   /* 10415cd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cd2u, 5u, 0x6e6968ull, 0x0ull);
    {   /* 10415cd2 PUSH 0x6e69 */
        uint32_t v_ = 0x6e69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415cd7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415cd7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415cdau, 5u, 0x254f1e8ull, 0x0ull);
    {   /* 10415cda CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415cdfu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10415cdfu);
    s3_instruction(c, 0x10415cdfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10415cdf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10415ce6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415ce6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415ce9u, 6u, 0x1054281800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542818u));  /* 10415ce9 MOV dword ptr [EAX],0x10542818 */
    s3_instruction(c, 0x10415cefu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415cef MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415cf2u, 6u, 0x14b0c181ull, 0x0ull);
    {   /* 10415cf2 ADD ECX,0x14b0 */
        uint32_t a_ = c->r[1], b_ = 0x14b0u;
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
    s3_instruction(c, 0x10415cf8u, 5u, 0xffffcf63e8ull, 0x0ull);
    {   /* 10415cf8 CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415cfdu);
        CALL_FN(10412c60);
    }
    s3_verify_return(c, 0x10415cfdu);
    s3_instruction(c, 0x10415cfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10415cfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10415d01u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d01 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d04u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415d04 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d07u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10415d07 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10415d0au, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 10415d0a MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10415d0du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d0d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d10u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415d10 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d13u, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 10415d13 MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x10415d16u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 10415d16 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10415d19u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d19 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d1cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415d1c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d1fu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10415d1f MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10415d22u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 10415d22 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x10415d25u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10415d25 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10415d28u, 1u, 0x51ull, 0x0ull);
    {   /* 10415d28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415d29u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10415d29 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d2cu, 5u, 0x137bfe8ull, 0x0ull);
    {   /* 10415d2c CALL 0x104294f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415d31u);
        CALL_FN(104294f0);
    }
    s3_verify_return(c, 0x10415d31u);
    s3_instruction(c, 0x10415d31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10415d31 MOV ECX,EAX */
    s3_instruction(c, 0x10415d33u, 5u, 0x136a8e8ull, 0x0ull);
    {   /* 10415d33 CALL 0x104293e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415d38u);
        CALL_FN(104293e0);
    }
    s3_verify_return(c, 0x10415d38u);
    s3_instruction(c, 0x10415d38u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10415d38 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10415d3au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 10415d3a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10415d3du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d3d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d40u, 3u, 0x145189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 10415d40 MOV dword ptr [ECX + 0x14],EDX */
    s3_instruction(c, 0x10415d43u, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 10415d43 MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x10415d46u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d46 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d49u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10415d49 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d4cu, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 10415d4c MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x10415d4fu, 3u, 0x1c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 10415d4f MOV dword ptr [EDX + 0x1c],ECX */
    s3_instruction(c, 0x10415d52u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415d52 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d55u, 3u, 0x14c283ull, 0x0ull);
    {   /* 10415d55 ADD EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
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
    s3_instruction(c, 0x10415d58u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d58 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d5bu, 3u, 0x20c083ull, 0x0ull);
    {   /* 10415d5b ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x10415d5eu, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 10415d5e MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x10415d60u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10415d60 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10415d62u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 10415d62 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10415d65u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 10415d65 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x10415d68u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 10415d68 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10415d6bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10415d6b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10415d6eu, 3u, 0xc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 10415d6e MOV EDX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x10415d71u, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 10415d71 MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x10415d74u, 5u, 0x40068ull, 0x0ull);
    {   /* 10415d74 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415d79u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415d79 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415d7cu, 3u, 0x30c083ull, 0x0ull);
    {   /* 10415d7c ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x10415d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 10415d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415d80u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10415d80 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d83u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 10415d83 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10415d89u, 1u, 0x51ull, 0x0ull);
    {   /* 10415d89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415d8au, 5u, 0x1641e8ull, 0x0ull);
    {   /* 10415d8a CALL 0x104173d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415d8fu);
        CALL_FN(104173d0);
    }
    s3_verify_return(c, 0x10415d8fu);
    s3_instruction(c, 0x10415d8fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10415d8f ADD ESP,0xc */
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
    s3_instruction(c, 0x10415d92u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10415d92 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415d95u, 5u, 0x13756e8ull, 0x0ull);
    {   /* 10415d95 CALL 0x104294f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415d9au);
        CALL_FN(104294f0);
    }
    s3_verify_return(c, 0x10415d9au);
    s3_instruction(c, 0x10415d9au, 3u, 0x8c083ull, 0x0ull);
    {   /* 10415d9a ADD EAX,0x8 */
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
    s3_instruction(c, 0x10415d9du, 1u, 0x50ull, 0x0ull);
    {   /* 10415d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415d9eu, 2u, 0x406aull, 0x0ull);
    {   /* 10415d9e PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415da0u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10415da0 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415da3u, 6u, 0x830c281ull, 0x0ull);
    {   /* 10415da3 ADD EDX,0x830 */
        uint32_t a_ = c->r[2], b_ = 0x830u;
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
    s3_instruction(c, 0x10415da9u, 1u, 0x52ull, 0x0ull);
    {   /* 10415da9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415daau, 5u, 0x12e91e8ull, 0x0ull);
    {   /* 10415daa CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415dafu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x10415dafu);
    s3_instruction(c, 0x10415dafu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10415daf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415db2u, 5u, 0x13739e8ull, 0x0ull);
    {   /* 10415db2 CALL 0x104294f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415db7u);
        CALL_FN(104294f0);
    }
    s3_verify_return(c, 0x10415db7u);
    s3_instruction(c, 0x10415db7u, 3u, 0x50c083ull, 0x0ull);
    {   /* 10415db7 ADD EAX,0x50 */
        uint32_t a_ = c->r[0], b_ = 0x50u;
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
    s3_instruction(c, 0x10415dbau, 1u, 0x50ull, 0x0ull);
    {   /* 10415dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dbbu, 2u, 0x406aull, 0x0ull);
    {   /* 10415dbb PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dbdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415dbd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415dc0u, 5u, 0x87005ull, 0x0ull);
    {   /* 10415dc0 ADD EAX,0x870 */
        uint32_t a_ = c->r[0], b_ = 0x870u;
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
    s3_instruction(c, 0x10415dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 10415dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dc6u, 5u, 0x12e75e8ull, 0x0ull);
    {   /* 10415dc6 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415dcbu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x10415dcbu);
    s3_instruction(c, 0x10415dcbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10415dcb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415dceu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10415dce ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10415dd1u, 1u, 0x51ull, 0x0ull);
    {   /* 10415dd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dd2u, 5u, 0x80068ull, 0x0ull);
    {   /* 10415dd2 PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dd7u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10415dd7 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415ddau, 6u, 0x8b0c281ull, 0x0ull);
    {   /* 10415dda ADD EDX,0x8b0 */
        uint32_t a_ = c->r[2], b_ = 0x8b0u;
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
    s3_instruction(c, 0x10415de0u, 1u, 0x52ull, 0x0ull);
    {   /* 10415de0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415de1u, 5u, 0x12e5ae8ull, 0x0ull);
    {   /* 10415de1 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415de6u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x10415de6u);
    s3_instruction(c, 0x10415de6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10415de6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415de9u, 5u, 0x82c05ull, 0x0ull);
    {   /* 10415de9 ADD EAX,0x82c */
        uint32_t a_ = c->r[0], b_ = 0x82cu;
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
    s3_instruction(c, 0x10415deeu, 1u, 0x50ull, 0x0ull);
    {   /* 10415dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415defu, 5u, 0x20068ull, 0x0ull);
    {   /* 10415def PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415df4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10415df4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415df7u, 6u, 0x10b0c181ull, 0x0ull);
    {   /* 10415df7 ADD ECX,0x10b0 */
        uint32_t a_ = c->r[1], b_ = 0x10b0u;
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
    s3_instruction(c, 0x10415dfdu, 1u, 0x51ull, 0x0ull);
    {   /* 10415dfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415dfeu, 5u, 0x12e3de8ull, 0x0ull);
    {   /* 10415dfe CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415e03u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x10415e03u);
    s3_instruction(c, 0x10415e03u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10415e03 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10415e06u, 6u, 0xa2cc281ull, 0x0ull);
    {   /* 10415e06 ADD EDX,0xa2c */
        uint32_t a_ = c->r[2], b_ = 0xa2cu;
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
    s3_instruction(c, 0x10415e0cu, 1u, 0x52ull, 0x0ull);
    {   /* 10415e0c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415e0du, 5u, 0x20068ull, 0x0ull);
    {   /* 10415e0d PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415e12u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415e12 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415e15u, 5u, 0x12b005ull, 0x0ull);
    {   /* 10415e15 ADD EAX,0x12b0 */
        uint32_t a_ = c->r[0], b_ = 0x12b0u;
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
    s3_instruction(c, 0x10415e1au, 1u, 0x50ull, 0x0ull);
    {   /* 10415e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10415e1bu, 5u, 0x12e20e8ull, 0x0ull);
    {   /* 10415e1b CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10415e20u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x10415e20u);
    s3_instruction(c, 0x10415e20u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10415e20 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10415e27u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10415e27 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10415e2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10415e2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10415e2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10415e2d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10415e34u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10415e34 MOV ESP,EBP */
    s3_instruction(c, 0x10415e36u, 1u, 0x5dull, 0x0ull);
    {   /* 10415e36 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10415e37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10415e37 RET 0x4 */
}
void fn_104162d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104162d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104162d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104162d1 MOV EBP,ESP */
    s3_instruction(c, 0x104162d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104162d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162d4u, 1u, 0x57ull, 0x0ull);
    {   /* 104162d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162d5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104162d5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104162d8u, 2u, 0x16aull, 0x0ull);
    {   /* 104162d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162dau, 2u, 0x16aull, 0x0ull);
    {   /* 104162da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162dcu, 5u, 0x6e6568ull, 0x0ull);
    {   /* 104162dc PUSH 0x6e65 */
        uint32_t v_ = 0x6e65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104162e1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104162e1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104162e4u, 5u, 0x24ee7e8ull, 0x0ull);
    {   /* 104162e4 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104162e9u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x104162e9u);
    s3_instruction(c, 0x104162e9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104162e9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104162ecu, 6u, 0x1054283800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542838u));  /* 104162ec MOV dword ptr [EAX],0x10542838 */
    s3_instruction(c, 0x104162f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104162f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104162f5u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 104162f5 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x104162fcu, 5u, 0x4000b9ull, 0x0ull);
    c->r[1] = 0x4000u;  /* 104162fc MOV ECX,0x4000 */
    s3_instruction(c, 0x10416301u, 2u, 0xc033ull, 0x0ull);
    {   /* 10416301 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10416303u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416303 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416306u, 3u, 0xcc783ull, 0x0ull);
    {   /* 10416306 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x10416309u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10416309 STOSD.REP */
    s3_instruction(c, 0x1041630bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041630b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041630eu, 1u, 0x5full, 0x0ull);
    {   /* 1041630e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041630fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041630f MOV ESP,EBP */
    s3_instruction(c, 0x10416311u, 1u, 0x5dull, 0x0ull);
    {   /* 10416311 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10416312u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10416312 RET */
}
void fn_10416580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10416580u, 1u, 0x55ull, 0x0ull);
    {   /* 10416580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10416581 MOV EBP,ESP */
    s3_instruction(c, 0x10416583u, 1u, 0x51ull, 0x0ull);
    {   /* 10416583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416584u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10416584 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10416587u, 2u, 0x16aull, 0x0ull);
    {   /* 10416587 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416589u, 2u, 0x16aull, 0x0ull);
    {   /* 10416589 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041658bu, 5u, 0x637268ull, 0x0ull);
    {   /* 1041658b PUSH 0x6372 */
        uint32_t v_ = 0x6372u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416590u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10416590 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416593u, 5u, 0x24c38e8ull, 0x0ull);
    {   /* 10416593 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416598u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10416598u);
    s3_instruction(c, 0x10416598u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416598 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041659bu, 6u, 0x105427f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105427f8u));  /* 1041659b MOV dword ptr [EAX],0x105427f8 */
    s3_instruction(c, 0x104165a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104165a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104165a4u, 6u, 0x841c766ull, 0x0ull);
    wr16((c->r[1] + 0x8u), (uint16_t)(0x0u));  /* 104165a4 MOV word ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x104165aau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104165aa MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104165adu, 7u, 0x4842c7ull, 0x0ull);
    wr32((c->r[2] + 0x48u), (uint32_t)(0x0u));  /* 104165ad MOV dword ptr [EDX + 0x48],0x0 */
    s3_instruction(c, 0x104165b4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104165b4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104165b7u, 7u, 0x4c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x4cu), (uint32_t)(0x0u));  /* 104165b7 MOV dword ptr [EAX + 0x4c],0x0 */
    s3_instruction(c, 0x104165beu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104165be MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104165c1u, 6u, 0x5041c766ull, 0x0ull);
    wr16((c->r[1] + 0x50u), (uint16_t)(0x0u));  /* 104165c1 MOV word ptr [ECX + 0x50],0x0 */
    s3_instruction(c, 0x104165c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104165c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104165cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104165ca MOV ESP,EBP */
    s3_instruction(c, 0x104165ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104165cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104165cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104165cd RET */
}
void fn_10416940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10416940u, 1u, 0x55ull, 0x0ull);
    {   /* 10416940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416941u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10416941 MOV EBP,ESP */
    s3_instruction(c, 0x10416943u, 2u, 0xff6aull, 0x0ull);
    {   /* 10416943 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416945u, 5u, 0x1052b71e68ull, 0x0ull);
    {   /* 10416945 PUSH 0x1052b71e */
        uint32_t v_ = 0x1052b71eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041694au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041694a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10416950u, 1u, 0x50ull, 0x0ull);
    {   /* 10416950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416951u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10416951 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10416958u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10416958 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1041695bu, 1u, 0x57ull, 0x0ull);
    {   /* 1041695b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041695cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1041695c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1041695fu, 2u, 0x16aull, 0x0ull);
    {   /* 1041695f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416961u, 2u, 0x16aull, 0x0ull);
    {   /* 10416961 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416963u, 5u, 0x6e3268ull, 0x0ull);
    {   /* 10416963 PUSH 0x6e32 */
        uint32_t v_ = 0x6e32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416968u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416968 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041696bu, 5u, 0x24860e8ull, 0x0ull);
    {   /* 1041696b CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416970u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10416970u);
    s3_instruction(c, 0x10416970u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10416970 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10416977u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416977 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041697au, 6u, 0x1054285800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542858u));  /* 1041697a MOV dword ptr [EAX],0x10542858 */
    s3_instruction(c, 0x10416980u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416980 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416983u, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 10416983 ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x10416989u, 5u, 0xfffffbf2e8ull, 0x0ull);
    {   /* 10416989 CALL 0x10416580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041698eu);
        CALL_FN(10416580);
    }
    s3_verify_return(c, 0x1041698eu);
    s3_instruction(c, 0x1041698eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1041698e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10416992u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10416992 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10416995u, 5u, 0xba86e8ull, 0x0ull);
    {   /* 10416995 CALL 0x10422420 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041699au);
        CALL_FN(10422420);
    }
    s3_verify_return(c, 0x1041699au);
    s3_instruction(c, 0x1041699au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041699a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1041699du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1041699d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104169a0u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104169a0 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x104169a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 104169a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104169a7u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104169a7 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104169aau, 1u, 0x52ull, 0x0ull);
    {   /* 104169aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104169abu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104169ab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169aeu, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 104169ae ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x104169b4u, 5u, 0xb937e8ull, 0x0ull);
    {   /* 104169b4 CALL 0x104222f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104169b9u);
        CALL_FN(104222f0);
    }
    s3_verify_return(c, 0x104169b9u);
    s3_instruction(c, 0x104169b9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104169b9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104169bdu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104169bd LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104169c0u, 5u, 0xba6be8ull, 0x0ull);
    {   /* 104169c0 CALL 0x10422430 */
        c->r[4] -= 4; wr32(c->r[4], 0x104169c5u);
        CALL_FN(10422430);
    }
    s3_verify_return(c, 0x104169c5u);
    s3_instruction(c, 0x104169c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104169c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169c8u, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 104169c8 MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x104169cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104169cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169d2u, 7u, 0xc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0x0u));  /* 104169d2 MOV dword ptr [ECX + 0xc],0x0 */
    s3_instruction(c, 0x104169d9u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104169d9 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169dcu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 104169dc MOV dword ptr [EDX + 0x10],0x0 */
    s3_instruction(c, 0x104169e3u, 2u, 0xc033ull, 0x0ull);
    {   /* 104169e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104169e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104169e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169e8u, 3u, 0x14c183ull, 0x0ull);
    {   /* 104169e8 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x104169ebu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 104169eb MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x104169edu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 104169ed MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x104169f0u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 104169f0 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x104169f3u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 104169f3 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x104169f6u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104169f6 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104169f9u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 104169f9 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10416a00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416a00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416a03u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 10416a03 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x10416a0au, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 10416a0a MOV ECX,0x200 */
    s3_instruction(c, 0x10416a0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 10416a0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10416a11u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416a11 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416a14u, 3u, 0x2cc783ull, 0x0ull);
    {   /* 10416a14 ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x10416a17u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10416a17 STOSD.REP */
    s3_instruction(c, 0x10416a19u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10416a19 MOV ECX,0x80 */
    s3_instruction(c, 0x10416a1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 10416a1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10416a20u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416a20 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416a23u, 6u, 0x82cc781ull, 0x0ull);
    {   /* 10416a23 ADD EDI,0x82c */
        uint32_t a_ = c->r[7], b_ = 0x82cu;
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
    s3_instruction(c, 0x10416a29u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10416a29 STOSD.REP */
    s3_instruction(c, 0x10416a2bu, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10416a2b MOV ECX,0x80 */
    s3_instruction(c, 0x10416a30u, 2u, 0xc033ull, 0x0ull);
    {   /* 10416a30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10416a32u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416a32 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416a35u, 6u, 0xa2cc781ull, 0x0ull);
    {   /* 10416a35 ADD EDI,0xa2c */
        uint32_t a_ = c->r[7], b_ = 0xa2cu;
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
    s3_instruction(c, 0x10416a3bu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10416a3b STOSD.REP */
    s3_instruction(c, 0x10416a3du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10416a3d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10416a44u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416a44 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416a47u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10416a47 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10416a4au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10416a4a MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10416a51u, 1u, 0x5full, 0x0ull);
    {   /* 10416a51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10416a52u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10416a52 MOV ESP,EBP */
    s3_instruction(c, 0x10416a54u, 1u, 0x5dull, 0x0ull);
    {   /* 10416a54 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10416a55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10416a55 RET */
}
void fn_10416a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10416a90u, 1u, 0x55ull, 0x0ull);
    {   /* 10416a90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416a91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10416a91 MOV EBP,ESP */
    s3_instruction(c, 0x10416a93u, 2u, 0xff6aull, 0x0ull);
    {   /* 10416a93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416a95u, 5u, 0x1052b74668ull, 0x0ull);
    {   /* 10416a95 PUSH 0x1052b746 */
        uint32_t v_ = 0x1052b746u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416a9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10416a9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10416aa0u, 1u, 0x50ull, 0x0ull);
    {   /* 10416aa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416aa1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10416aa1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10416aa8u, 1u, 0x51ull, 0x0ull);
    {   /* 10416aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416aa9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10416aa9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10416aacu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 10416aac MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10416ab3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10416ab3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10416ab6u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 10416ab6 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10416abcu, 5u, 0xb84fe8ull, 0x0ull);
    {   /* 10416abc CALL 0x10422310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416ac1u);
        CALL_FN(10422310);
    }
    s3_verify_return(c, 0x10416ac1u);
    s3_instruction(c, 0x10416ac1u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10416ac1 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10416ac5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10416ac5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10416ac8u, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 10416ac8 ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x10416aceu, 5u, 0xffffecede8ull, 0x0ull);
    {   /* 10416ace CALL 0x104157c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416ad3u);
        CALL_FN(104157c0);
    }
    s3_verify_return(c, 0x10416ad3u);
    s3_instruction(c, 0x10416ad3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10416ad3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10416adau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10416ada MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10416addu, 5u, 0xffffba8ee8ull, 0x0ull);
    {   /* 10416add CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416ae2u);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x10416ae2u);
    s3_instruction(c, 0x10416ae2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10416ae2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10416ae5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10416ae5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10416aecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10416aec MOV ESP,EBP */
    s3_instruction(c, 0x10416aeeu, 1u, 0x5dull, 0x0ull);
    {   /* 10416aee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10416aefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10416aef RET */
}
void fn_10416af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10416af0u, 1u, 0x55ull, 0x0ull);
    {   /* 10416af0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416af1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10416af1 MOV EBP,ESP */
    s3_instruction(c, 0x10416af3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10416af3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416af5u, 5u, 0x1052b77c68ull, 0x0ull);
    {   /* 10416af5 PUSH 0x1052b77c */
        uint32_t v_ = 0x1052b77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416afau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10416afa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10416b00u, 1u, 0x50ull, 0x0ull);
    {   /* 10416b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10416b01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10416b08u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10416b08 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10416b0bu, 1u, 0x56ull, 0x0ull);
    {   /* 10416b0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b0cu, 1u, 0x57ull, 0x0ull);
    {   /* 10416b0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b0du, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10416b0d MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10416b10u, 2u, 0x16aull, 0x0ull);
    {   /* 10416b10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b12u, 2u, 0x16aull, 0x0ull);
    {   /* 10416b12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b14u, 5u, 0x6e3268ull, 0x0ull);
    {   /* 10416b14 PUSH 0x6e32 */
        uint32_t v_ = 0x6e32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b19u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416b19 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b1cu, 5u, 0x246afe8ull, 0x0ull);
    {   /* 10416b1c CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416b21u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10416b21u);
    s3_instruction(c, 0x10416b21u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10416b21 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10416b28u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416b28 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b2bu, 6u, 0x1054285800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542858u));  /* 10416b2b MOV dword ptr [EAX],0x10542858 */
    s3_instruction(c, 0x10416b31u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416b31 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b34u, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 10416b34 ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x10416b3au, 5u, 0xfffffa41e8ull, 0x0ull);
    {   /* 10416b3a CALL 0x10416580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416b3fu);
        CALL_FN(10416580);
    }
    s3_verify_return(c, 0x10416b3fu);
    s3_instruction(c, 0x10416b3fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10416b3f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10416b43u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10416b43 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10416b46u, 5u, 0xb8d5e8ull, 0x0ull);
    {   /* 10416b46 CALL 0x10422420 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416b4bu);
        CALL_FN(10422420);
    }
    s3_verify_return(c, 0x10416b4bu);
    s3_instruction(c, 0x10416b4bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10416b4b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10416b4eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10416b4e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10416b51u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10416b51 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10416b54u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10416b54 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10416b58u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10416b58 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10416b5bu, 1u, 0x52ull, 0x0ull);
    {   /* 10416b5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416b5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416b5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b5fu, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 10416b5f ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10416b65u, 5u, 0xb786e8ull, 0x0ull);
    {   /* 10416b65 CALL 0x104222f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416b6au);
        CALL_FN(104222f0);
    }
    s3_verify_return(c, 0x10416b6au);
    s3_instruction(c, 0x10416b6au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10416b6a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10416b6eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10416b6e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10416b71u, 5u, 0xb8bae8ull, 0x0ull);
    {   /* 10416b71 CALL 0x10422430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416b76u);
        CALL_FN(10422430);
    }
    s3_verify_return(c, 0x10416b76u);
    s3_instruction(c, 0x10416b76u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416b76 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b79u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416b79 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416b7cu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10416b7c MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10416b7fu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 10416b7f MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x10416b82u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416b82 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b85u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416b85 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416b88u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 10416b88 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10416b8bu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 10416b8b MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x10416b8eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416b8e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416b91u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416b91 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416b94u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10416b94 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10416b97u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 10416b97 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x10416b9au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10416b9a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416b9du, 3u, 0x20c083ull, 0x0ull);
    {   /* 10416b9d ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x10416ba0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416ba0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416ba3u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10416ba3 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10416ba6u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10416ba6 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10416ba8u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10416ba8 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10416baau, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 10416baa MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10416badu, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10416bad MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x10416bb0u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 10416bb0 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10416bb3u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10416bb3 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10416bb6u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 10416bb6 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x10416bb9u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 10416bb9 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10416bbcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10416bbc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416bbfu, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 10416bbf MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x10416bc6u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10416bc6 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416bc9u, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10416bc9 MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x10416bd0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416bd0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416bd3u, 6u, 0x8b0c681ull, 0x0ull);
    {   /* 10416bd3 ADD ESI,0x8b0 */
        uint32_t a_ = c->r[6], b_ = 0x8b0u;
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
    s3_instruction(c, 0x10416bd9u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416bd9 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416bdcu, 3u, 0x2cc783ull, 0x0ull);
    {   /* 10416bdc ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x10416bdfu, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 10416bdf MOV ECX,0x100 */
    s3_instruction(c, 0x10416be4u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416be4 MOVSD.REP */
    s3_instruction(c, 0x10416be6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416be6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416be9u, 6u, 0x10b0c681ull, 0x0ull);
    {   /* 10416be9 ADD ESI,0x10b0 */
        uint32_t a_ = c->r[6], b_ = 0x10b0u;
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
    s3_instruction(c, 0x10416befu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416bef MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416bf2u, 6u, 0x82cc781ull, 0x0ull);
    {   /* 10416bf2 ADD EDI,0x82c */
        uint32_t a_ = c->r[7], b_ = 0x82cu;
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
    s3_instruction(c, 0x10416bf8u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10416bf8 MOV ECX,0x40 */
    s3_instruction(c, 0x10416bfdu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416bfd MOVSD.REP */
    s3_instruction(c, 0x10416bffu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416bff MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c02u, 6u, 0x12b0c681ull, 0x0ull);
    {   /* 10416c02 ADD ESI,0x12b0 */
        uint32_t a_ = c->r[6], b_ = 0x12b0u;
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
    s3_instruction(c, 0x10416c08u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416c08 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c0bu, 6u, 0xa2cc781ull, 0x0ull);
    {   /* 10416c0b ADD EDI,0xa2c */
        uint32_t a_ = c->r[7], b_ = 0xa2cu;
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
    s3_instruction(c, 0x10416c11u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10416c11 MOV ECX,0x40 */
    s3_instruction(c, 0x10416c16u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416c16 MOVSD.REP */
    s3_instruction(c, 0x10416c18u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416c18 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c1bu, 6u, 0x830c681ull, 0x0ull);
    {   /* 10416c1b ADD ESI,0x830 */
        uint32_t a_ = c->r[6], b_ = 0x830u;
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
    s3_instruction(c, 0x10416c21u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416c21 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c24u, 6u, 0xc34c781ull, 0x0ull);
    {   /* 10416c24 ADD EDI,0xc34 */
        uint32_t a_ = c->r[7], b_ = 0xc34u;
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
    s3_instruction(c, 0x10416c2au, 5u, 0x8b9ull, 0x0ull);
    c->r[1] = 0x8u;  /* 10416c2a MOV ECX,0x8 */
    s3_instruction(c, 0x10416c2fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416c2f MOVSD.REP */
    s3_instruction(c, 0x10416c31u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10416c31 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c34u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 10416c34 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x10416c37u, 3u, 0x18508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x18u));  /* 10416c37 MOV EDX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x10416c3au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416c3a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c3du, 6u, 0xc748889ull, 0x0ull);
    wr32((c->r[0] + 0xc74u), (uint32_t)(c->r[1]));  /* 10416c3d MOV dword ptr [EAX + 0xc74],ECX */
    s3_instruction(c, 0x10416c43u, 6u, 0xc789089ull, 0x0ull);
    wr32((c->r[0] + 0xc78u), (uint32_t)(c->r[2]));  /* 10416c43 MOV dword ptr [EAX + 0xc78],EDX */
    s3_instruction(c, 0x10416c49u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416c49 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c4cu, 6u, 0x870c681ull, 0x0ull);
    {   /* 10416c4c ADD ESI,0x870 */
        uint32_t a_ = c->r[6], b_ = 0x870u;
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
    s3_instruction(c, 0x10416c52u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 10416c52 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c55u, 6u, 0xc7cc781ull, 0x0ull);
    {   /* 10416c55 ADD EDI,0xc7c */
        uint32_t a_ = c->r[7], b_ = 0xc7cu;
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
    s3_instruction(c, 0x10416c5bu, 5u, 0x8b9ull, 0x0ull);
    c->r[1] = 0x8u;  /* 10416c5b MOV ECX,0x8 */
    s3_instruction(c, 0x10416c60u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416c60 MOVSD.REP */
    s3_instruction(c, 0x10416c62u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416c62 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c65u, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 10416c65 MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x10416c68u, 1u, 0x52ull, 0x0ull);
    {   /* 10416c68 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416c69u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416c69 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c6cu, 5u, 0xcbc05ull, 0x0ull);
    {   /* 10416c6c ADD EAX,0xcbc */
        uint32_t a_ = c->r[0], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10416c71u, 1u, 0x50ull, 0x0ull);
    {   /* 10416c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416c72u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416c72 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416c75u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10416c75 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x10416c78u, 1u, 0x51ull, 0x0ull);
    {   /* 10416c78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416c79u, 5u, 0x9f2e8ull, 0x0ull);
    {   /* 10416c79 CALL 0x10417670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416c7eu);
        CALL_FN(10417670);
    }
    s3_verify_return(c, 0x10416c7eu);
    s3_instruction(c, 0x10416c7eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10416c7e ADD ESP,0xc */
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
    s3_instruction(c, 0x10416c81u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10416c81 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10416c88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10416c88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10416c8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10416c8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10416c8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10416c8e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10416c95u, 1u, 0x5full, 0x0ull);
    {   /* 10416c95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10416c96u, 1u, 0x5eull, 0x0ull);
    {   /* 10416c96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10416c97u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10416c97 MOV ESP,EBP */
    s3_instruction(c, 0x10416c99u, 1u, 0x5dull, 0x0ull);
    {   /* 10416c99 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10416c9au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10416c9a RET 0x4 */
}
void fn_10416ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10416ca0u, 1u, 0x55ull, 0x0ull);
    {   /* 10416ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416ca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10416ca1 MOV EBP,ESP */
    s3_instruction(c, 0x10416ca3u, 1u, 0x51ull, 0x0ull);
    {   /* 10416ca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416ca4u, 1u, 0x56ull, 0x0ull);
    {   /* 10416ca4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416ca5u, 1u, 0x57ull, 0x0ull);
    {   /* 10416ca5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416ca6u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10416ca6 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10416ca9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416ca9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416cac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416cafu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10416caf MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10416cb2u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 10416cb2 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x10416cb5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416cb5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cb8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416cb8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416cbbu, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 10416cbb MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10416cbeu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 10416cbe MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x10416cc1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416cc1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cc4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416cc4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416cc7u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10416cc7 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10416ccau, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 10416cca MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x10416ccdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10416ccd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416cd0u, 3u, 0x20c083ull, 0x0ull);
    {   /* 10416cd0 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x10416cd3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10416cd3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cd6u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10416cd6 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10416cd9u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10416cd9 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10416cdbu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10416cdb MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10416cddu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 10416cdd MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10416ce0u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10416ce0 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x10416ce3u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 10416ce3 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10416ce6u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10416ce6 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10416ce9u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 10416ce9 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x10416cecu, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 10416cec MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10416cefu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10416cef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cf2u, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 10416cf2 MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x10416cf9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10416cf9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416cfcu, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10416cfc MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x10416d03u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416d03 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d06u, 6u, 0x8b0c681ull, 0x0ull);
    {   /* 10416d06 ADD ESI,0x8b0 */
        uint32_t a_ = c->r[6], b_ = 0x8b0u;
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
    s3_instruction(c, 0x10416d0cu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d0c MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d0fu, 3u, 0x2cc783ull, 0x0ull);
    {   /* 10416d0f ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x10416d12u, 5u, 0x100b9ull, 0x0ull);
    c->r[1] = 0x100u;  /* 10416d12 MOV ECX,0x100 */
    s3_instruction(c, 0x10416d17u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416d17 MOVSD.REP */
    s3_instruction(c, 0x10416d19u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416d19 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d1cu, 6u, 0x10b0c681ull, 0x0ull);
    {   /* 10416d1c ADD ESI,0x10b0 */
        uint32_t a_ = c->r[6], b_ = 0x10b0u;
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
    s3_instruction(c, 0x10416d22u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d22 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d25u, 6u, 0x82cc781ull, 0x0ull);
    {   /* 10416d25 ADD EDI,0x82c */
        uint32_t a_ = c->r[7], b_ = 0x82cu;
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
    s3_instruction(c, 0x10416d2bu, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10416d2b MOV ECX,0x40 */
    s3_instruction(c, 0x10416d30u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416d30 MOVSD.REP */
    s3_instruction(c, 0x10416d32u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416d32 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d35u, 6u, 0x12b0c681ull, 0x0ull);
    {   /* 10416d35 ADD ESI,0x12b0 */
        uint32_t a_ = c->r[6], b_ = 0x12b0u;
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
    s3_instruction(c, 0x10416d3bu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d3b MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d3eu, 6u, 0xa2cc781ull, 0x0ull);
    {   /* 10416d3e ADD EDI,0xa2c */
        uint32_t a_ = c->r[7], b_ = 0xa2cu;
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
    s3_instruction(c, 0x10416d44u, 5u, 0x40b9ull, 0x0ull);
    c->r[1] = 0x40u;  /* 10416d44 MOV ECX,0x40 */
    s3_instruction(c, 0x10416d49u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416d49 MOVSD.REP */
    s3_instruction(c, 0x10416d4bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416d4b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d4eu, 6u, 0x830c681ull, 0x0ull);
    {   /* 10416d4e ADD ESI,0x830 */
        uint32_t a_ = c->r[6], b_ = 0x830u;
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
    s3_instruction(c, 0x10416d54u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d54 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d57u, 6u, 0xc34c781ull, 0x0ull);
    {   /* 10416d57 ADD EDI,0xc34 */
        uint32_t a_ = c->r[7], b_ = 0xc34u;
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
    s3_instruction(c, 0x10416d5du, 5u, 0x8b9ull, 0x0ull);
    c->r[1] = 0x8u;  /* 10416d5d MOV ECX,0x8 */
    s3_instruction(c, 0x10416d62u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416d62 MOVSD.REP */
    s3_instruction(c, 0x10416d64u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10416d64 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d67u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 10416d67 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x10416d6au, 3u, 0x18508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x18u));  /* 10416d6a MOV EDX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x10416d6du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d6d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d70u, 6u, 0xc748889ull, 0x0ull);
    wr32((c->r[0] + 0xc74u), (uint32_t)(c->r[1]));  /* 10416d70 MOV dword ptr [EAX + 0xc74],ECX */
    s3_instruction(c, 0x10416d76u, 6u, 0xc789089ull, 0x0ull);
    wr32((c->r[0] + 0xc78u), (uint32_t)(c->r[2]));  /* 10416d76 MOV dword ptr [EAX + 0xc78],EDX */
    s3_instruction(c, 0x10416d7cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10416d7c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416d7fu, 6u, 0x870c681ull, 0x0ull);
    {   /* 10416d7f ADD ESI,0x870 */
        uint32_t a_ = c->r[6], b_ = 0x870u;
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
    s3_instruction(c, 0x10416d85u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d85 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d88u, 6u, 0xc7cc781ull, 0x0ull);
    {   /* 10416d88 ADD EDI,0xc7c */
        uint32_t a_ = c->r[7], b_ = 0xc7cu;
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
    s3_instruction(c, 0x10416d8eu, 5u, 0x8b9ull, 0x0ull);
    c->r[1] = 0x8u;  /* 10416d8e MOV ECX,0x8 */
    s3_instruction(c, 0x10416d93u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10416d93 MOVSD.REP */
    s3_instruction(c, 0x10416d95u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10416d95 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416d98u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 10416d98 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10416d9eu, 5u, 0xb64de8ull, 0x0ull);
    {   /* 10416d9e CALL 0x104223f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416da3u);
        CALL_FN(104223f0);
    }
    s3_verify_return(c, 0x10416da3u);
    s3_instruction(c, 0x10416da3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416da3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416da6u, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 10416da6 MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x10416da9u, 1u, 0x52ull, 0x0ull);
    {   /* 10416da9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416daau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416daa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416dadu, 5u, 0xcbc05ull, 0x0ull);
    {   /* 10416dad ADD EAX,0xcbc */
        uint32_t a_ = c->r[0], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10416db2u, 1u, 0x50ull, 0x0ull);
    {   /* 10416db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416db3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10416db3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10416db6u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10416db6 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x10416db9u, 1u, 0x51ull, 0x0ull);
    {   /* 10416db9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10416dbau, 5u, 0x8b1e8ull, 0x0ull);
    {   /* 10416dba CALL 0x10417670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10416dbfu);
        CALL_FN(10417670);
    }
    s3_verify_return(c, 0x10416dbfu);
    s3_instruction(c, 0x10416dbfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 10416dbf ADD ESP,0xc */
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
    s3_instruction(c, 0x10416dc2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10416dc2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10416dc5u, 1u, 0x5full, 0x0ull);
    {   /* 10416dc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10416dc6u, 1u, 0x5eull, 0x0ull);
    {   /* 10416dc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10416dc7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10416dc7 MOV ESP,EBP */
    s3_instruction(c, 0x10416dc9u, 1u, 0x5dull, 0x0ull);
    {   /* 10416dc9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10416dcau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10416dca RET 0x4 */
}
void fn_10417370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417370u, 1u, 0x55ull, 0x0ull);
    {   /* 10417370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417371 MOV EBP,ESP */
    s3_instruction(c, 0x10417373u, 1u, 0x51ull, 0x0ull);
    {   /* 10417373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417374u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10417374 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10417378u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104173c8; }  /* 10417378 JE 0x104173c8 */
    s3_instruction(c, 0x1041737au, 4u, 0x107d83ull, 0x0ull);
    {   /* 1041737a CMP dword ptr [EBP + 0x10],0x0 */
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
    s3_instruction(c, 0x1041737eu, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_104173c8; }  /* 1041737e JE 0x104173c8 */
    s3_instruction(c, 0x10417380u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10417380 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10417383u, 1u, 0x50ull, 0x0ull);
    {   /* 10417383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417384u, 5u, 0x1000e2e8ull, 0x0ull);
    {   /* 10417384 CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x10417389u);
        CALL_FN(1051746b);
    }
    s3_verify_return(c, 0x10417389u);
    s3_instruction(c, 0x10417389u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10417389 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1041738cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1041738c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1041738fu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 1041738f MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10417392u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10417392 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10417394u, 3u, 0xfc5503ull, 0x0ull);
    {   /* 10417394 ADD EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x10417397u, 3u, 0xc553bull, 0x0ull);
    {   /* 10417397 CMP EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041739au, 2u, 0x2c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_104173c8; }  /* 1041739a JAE 0x104173c8 */
    s3_instruction(c, 0x1041739cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1041739c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1041739fu, 1u, 0x50ull, 0x0ull);
    {   /* 1041739f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104173a0u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 104173a0 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104173a3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104173a3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104173a5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104173a5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104173a8u, 3u, 0x500c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 2u);  /* 104173a8 LEA ECX,dword ptr [EAX + EDX*0x2] */
    s3_instruction(c, 0x104173abu, 1u, 0x51ull, 0x0ull);
    {   /* 104173ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104173acu, 5u, 0x100b68e8ull, 0x0ull);
    {   /* 104173ac CALL 0x10517f19 */
        c->r[4] -= 4; wr32(c->r[4], 0x104173b1u);
        CALL_FN(10517f19);
    }
    s3_verify_return(c, 0x104173b1u);
    s3_instruction(c, 0x104173b1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104173b1 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104173b4u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 104173b4 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104173b7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104173b7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104173b9u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 104173b9 ADD EAX,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x104173bcu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 104173bc MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104173bfu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 104173bf MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x104173c1u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 104173c1 MOV EAX,0x1 */
    s3_instruction(c, 0x104173c6u, 2u, 0x2ebull, 0x0ull);
    goto L_104173ca;  /* 104173c6 JMP 0x104173ca */
L_104173c8: ;
    s3_instruction(c, 0x104173c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 104173c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_104173ca: ;
    s3_instruction(c, 0x104173cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104173ca MOV ESP,EBP */
    s3_instruction(c, 0x104173ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104173cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104173cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104173cd RET */
}
void fn_104173d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104173d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104173d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104173d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104173d1 MOV EBP,ESP */
    s3_instruction(c, 0x104173d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104173d3 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x104173d6u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104173d6 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104173ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104173dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104173e0u, 5u, 0x1642be8ull, 0x0ull);
    {   /* 104173e0 CALL 0x1042d810 */
        c->r[4] -= 4; wr32(c->r[4], 0x104173e5u);
        CALL_FN(1042d810);
    }
    s3_verify_return(c, 0x104173e5u);
    s3_instruction(c, 0x104173e5u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104173e5 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104173e8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104173e8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104173ebu, 5u, 0xaec0e8ull, 0x0ull);
    {   /* 104173eb CALL 0x104222b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104173f0u);
        CALL_FN(104222b0);
    }
    s3_verify_return(c, 0x104173f0u);
    s3_instruction(c, 0x104173f0u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104173f0 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104173f3u, 2u, 0xbebull, 0x0ull);
    goto L_10417400;  /* 104173f3 JMP 0x10417400 */
L_104173f5: ;
    s3_instruction(c, 0x104173f5u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104173f5 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104173f8u, 5u, 0x9005ull, 0x0ull);
    {   /* 104173f8 ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x104173fdu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104173fd MOV dword ptr [EBP + -0x8],EAX */
L_10417400: ;
    s3_instruction(c, 0x10417400u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10417400 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10417403u, 3u, 0xf44d3bull, 0x0ull);
    {   /* 10417403 CMP ECX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417406u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10417456; }  /* 10417406 JE 0x10417456 */
    s3_instruction(c, 0x10417408u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10417408 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1041740cu, 2u, 0x2176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1041742f; }  /* 1041740c JBE 0x1041742f */
    s3_instruction(c, 0x1041740eu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 1041740e LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417411u, 1u, 0x52ull, 0x0ull);
    {   /* 10417411 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417412u, 5u, 0x1054287868ull, 0x0ull);
    {   /* 10417412 PUSH 0x10542878 */
        uint32_t v_ = 0x10542878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417417u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10417417 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1041741au, 1u, 0x50ull, 0x0ull);
    {   /* 1041741a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041741bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041741b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041741eu, 1u, 0x51ull, 0x0ull);
    {   /* 1041741e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041741fu, 5u, 0xffffff4ce8ull, 0x0ull);
    {   /* 1041741f CALL 0x10417370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417424u);
        CALL_FN(10417370);
    }
    s3_verify_return(c, 0x10417424u);
    s3_instruction(c, 0x10417424u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10417424 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10417427u, 2u, 0xc085ull, 0x0ull);
    {   /* 10417427 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417429u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1041742f; }  /* 10417429 JNE 0x1041742f */
    s3_instruction(c, 0x1041742bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041742b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041742du, 2u, 0x30ebull, 0x0ull);
    goto L_1041745f;  /* 1041742d JMP 0x1041745f */
L_1041742f: ;
    s3_instruction(c, 0x1041742fu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 1041742f LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417432u, 1u, 0x52ull, 0x0ull);
    {   /* 10417432 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417433u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10417433 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10417436u, 5u, 0x11ff5e8ull, 0x0ull);
    {   /* 10417436 CALL 0x10429430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041743bu);
        CALL_FN(10429430);
    }
    s3_verify_return(c, 0x1041743bu);
    s3_instruction(c, 0x1041743bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041743b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041743cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1041743c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1041743fu, 1u, 0x50ull, 0x0ull);
    {   /* 1041743f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417440u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10417440 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10417443u, 1u, 0x51ull, 0x0ull);
    {   /* 10417443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417444u, 5u, 0xffffff27e8ull, 0x0ull);
    {   /* 10417444 CALL 0x10417370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417449u);
        CALL_FN(10417370);
    }
    s3_verify_return(c, 0x10417449u);
    s3_instruction(c, 0x10417449u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10417449 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1041744cu, 2u, 0xc085ull, 0x0ull);
    {   /* 1041744c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041744eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10417454; }  /* 1041744e JNE 0x10417454 */
    s3_instruction(c, 0x10417450u, 2u, 0xc033ull, 0x0ull);
    {   /* 10417450 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417452u, 2u, 0xbebull, 0x0ull);
    goto L_1041745f;  /* 10417452 JMP 0x1041745f */
L_10417454: ;
    s3_instruction(c, 0x10417454u, 2u, 0x9febull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104173f5;  /* 10417454 JMP 0x104173f5 */
L_10417456: ;
    s3_instruction(c, 0x10417456u, 2u, 0xd233ull, 0x0ull);
    {   /* 10417456 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417458u, 3u, 0xfc553bull, 0x0ull);
    {   /* 10417458 CMP EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041745bu, 2u, 0xc01bull, 0x0ull);
    {   /* 1041745b SBB EAX,EAX */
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
    s3_instruction(c, 0x1041745du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1041745d NEG EAX */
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
L_1041745f: ;
    s3_instruction(c, 0x1041745fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041745f MOV ESP,EBP */
    s3_instruction(c, 0x10417461u, 1u, 0x5dull, 0x0ull);
    {   /* 10417461 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10417462u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10417462 RET */
}
void fn_10417470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417470u, 1u, 0x55ull, 0x0ull);
    {   /* 10417470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417471 MOV EBP,ESP */
    s3_instruction(c, 0x10417473u, 2u, 0xff6aull, 0x0ull);
    {   /* 10417473 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417475u, 5u, 0x1052b82168ull, 0x0ull);
    {   /* 10417475 PUSH 0x1052b821 */
        uint32_t v_ = 0x1052b821u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041747au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041747a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10417480u, 1u, 0x50ull, 0x0ull);
    {   /* 10417480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417481u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10417481 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10417488u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 10417488 SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x1041748bu, 7u, 0xa845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x0u));  /* 1041748b MOV dword ptr [EBP + -0x58],0x0 */
    s3_instruction(c, 0x10417492u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 10417492 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x10417495u, 5u, 0xc456e8ull, 0x0ull);
    {   /* 10417495 CALL 0x104238f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041749au);
        CALL_FN(104238f0);
    }
    s3_verify_return(c, 0x1041749au);
    s3_instruction(c, 0x1041749au, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 1041749a MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x1041749du, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 1041749d MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x104174a0u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 104174a0 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x104174a3u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104174a3 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104174aau, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 104174aa MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x104174adu, 1u, 0x51ull, 0x0ull);
    {   /* 104174ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104174ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104174b1u, 5u, 0xc28ae8ull, 0x0ull);
    {   /* 104174b1 CALL 0x10423740 */
        c->r[4] -= 4; wr32(c->r[4], 0x104174b6u);
        CALL_FN(10423740);
    }
    s3_verify_return(c, 0x104174b6u);
    s3_instruction(c, 0x104174b6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104174b6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104174bau, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 104174ba LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x104174bdu, 5u, 0xc43ee8ull, 0x0ull);
    {   /* 104174bd CALL 0x10423900 */
        c->r[4] -= 4; wr32(c->r[4], 0x104174c2u);
        CALL_FN(10423900);
    }
    s3_verify_return(c, 0x104174c2u);
    s3_instruction(c, 0x104174c2u, 2u, 0x6aull, 0x0ull);
    {   /* 104174c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174c4u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104174c4 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104174c7u, 1u, 0x52ull, 0x0ull);
    {   /* 104174c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174c8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104174c8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104174cbu, 5u, 0xc160e8ull, 0x0ull);
    {   /* 104174cb CALL 0x10423630 */
        c->r[4] -= 4; wr32(c->r[4], 0x104174d0u);
        CALL_FN(10423630);
    }
    s3_verify_return(c, 0x104174d0u);
    s3_instruction(c, 0x104174d0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104174d0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104174d3u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104174d3 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104174d6u, 1u, 0x50ull, 0x0ull);
    {   /* 104174d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174d7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104174d7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104174dau, 1u, 0x51ull, 0x0ull);
    {   /* 104174da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174dbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104174db MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104174deu, 5u, 0xc11de8ull, 0x0ull);
    {   /* 104174de CALL 0x10423600 */
        c->r[4] -= 4; wr32(c->r[4], 0x104174e3u);
        CALL_FN(10423600);
    }
    s3_verify_return(c, 0x104174e3u);
    s3_instruction(c, 0x104174e3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 104174e3 MOV dword ptr [EBP + -0x20],EAX */
L_104174e6: ;
    s3_instruction(c, 0x104174e6u, 4u, 0xffe07d83ull, 0x0ull);
    {   /* 104174e6 CMP dword ptr [EBP + -0x20],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x104174eau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104174f6; }  /* 104174ea JNE 0x104174f6 */
    s3_instruction(c, 0x104174ecu, 4u, 0xffe47d83ull, 0x0ull);
    {   /* 104174ec CMP dword ptr [EBP + -0x1c],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x104174f0u, 6u, 0x145840full, 0x0ull);
    if (c->eflags_zf) { goto L_1041763b; }  /* 104174f0 JE 0x1041763b */
L_104174f6: ;
    s3_instruction(c, 0x104174f6u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104174f6 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104174f9u, 3u, 0xe4552bull, 0x0ull);
    {   /* 104174f9 SUB EDX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x104174fcu, 1u, 0x52ull, 0x0ull);
    {   /* 104174fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104174fdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104174fd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10417500u, 1u, 0x50ull, 0x0ull);
    {   /* 10417500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417501u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417501 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417504u, 1u, 0x51ull, 0x0ull);
    {   /* 10417504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417505u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10417505 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10417508u, 5u, 0xc153e8ull, 0x0ull);
    {   /* 10417508 CALL 0x10423660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041750du);
        CALL_FN(10423660);
    }
    s3_verify_return(c, 0x1041750du);
    s3_instruction(c, 0x1041750du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 1041750d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10417511u, 6u, 0x20b445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffb4u), (uint16_t)(0x20u));  /* 10417511 MOV word ptr [EBP + -0x4c],0x20 */
    s3_instruction(c, 0x10417517u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417517 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1041751au, 5u, 0xbfb1e8ull, 0x0ull);
    {   /* 1041751a CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041751fu);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x1041751fu);
    s3_instruction(c, 0x1041751fu, 1u, 0x50ull, 0x0ull);
    {   /* 1041751f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417520u, 3u, 0xb4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffb4u);  /* 10417520 LEA EDX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10417523u, 1u, 0x52ull, 0x0ull);
    {   /* 10417523 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417524u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417524 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417527u, 5u, 0xbfa4e8ull, 0x0ull);
    {   /* 10417527 CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041752cu);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x1041752cu);
    s3_instruction(c, 0x1041752cu, 1u, 0x50ull, 0x0ull);
    {   /* 1041752c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041752du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1041752d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417530u, 5u, 0xbf7be8ull, 0x0ull);
    {   /* 10417530 CALL 0x104234b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417535u);
        CALL_FN(104234b0);
    }
    s3_verify_return(c, 0x10417535u);
    s3_instruction(c, 0x10417535u, 1u, 0x50ull, 0x0ull);
    {   /* 10417535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417536u, 5u, 0xf115e8ull, 0x0ull);
    {   /* 10417536 CALL 0x10426650 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041753bu);
        CALL_FN(10426650);
    }
    s3_verify_return(c, 0x1041753bu);
    s3_instruction(c, 0x1041753bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1041753b ADD ESP,0xc */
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
    s3_instruction(c, 0x1041753eu, 1u, 0x50ull, 0x0ull);
    {   /* 1041753e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041753fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1041753f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417542u, 5u, 0xbfd9e8ull, 0x0ull);
    {   /* 10417542 CALL 0x10423520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417547u);
        CALL_FN(10423520);
    }
    s3_verify_return(c, 0x10417547u);
    s3_instruction(c, 0x10417547u, 6u, 0x9b245c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffb2u), (uint16_t)(0x9u));  /* 10417547 MOV word ptr [EBP + -0x4e],0x9 */
    s3_instruction(c, 0x1041754du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1041754d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417550u, 5u, 0xbf7be8ull, 0x0ull);
    {   /* 10417550 CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417555u);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x10417555u);
    s3_instruction(c, 0x10417555u, 1u, 0x50ull, 0x0ull);
    {   /* 10417555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417556u, 3u, 0xb2458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb2u);  /* 10417556 LEA EAX,dword ptr [EBP + -0x4e] */
    s3_instruction(c, 0x10417559u, 1u, 0x50ull, 0x0ull);
    {   /* 10417559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041755au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1041755a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1041755du, 5u, 0xbf6ee8ull, 0x0ull);
    {   /* 1041755d CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417562u);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x10417562u);
    s3_instruction(c, 0x10417562u, 1u, 0x50ull, 0x0ull);
    {   /* 10417562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417563u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417563 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417566u, 5u, 0xbf45e8ull, 0x0ull);
    {   /* 10417566 CALL 0x104234b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041756bu);
        CALL_FN(104234b0);
    }
    s3_verify_return(c, 0x1041756bu);
    s3_instruction(c, 0x1041756bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041756b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041756cu, 5u, 0xf0dfe8ull, 0x0ull);
    {   /* 1041756c CALL 0x10426650 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417571u);
        CALL_FN(10426650);
    }
    s3_verify_return(c, 0x10417571u);
    s3_instruction(c, 0x10417571u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10417571 ADD ESP,0xc */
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
    s3_instruction(c, 0x10417574u, 1u, 0x50ull, 0x0ull);
    {   /* 10417574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417575u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417575 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417578u, 5u, 0xbfa3e8ull, 0x0ull);
    {   /* 10417578 CALL 0x10423520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041757du);
        CALL_FN(10423520);
    }
    s3_verify_return(c, 0x1041757du);
    s3_instruction(c, 0x1041757du, 6u, 0xab045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffb0u), (uint16_t)(0xau));  /* 1041757d MOV word ptr [EBP + -0x50],0xa */
    s3_instruction(c, 0x10417583u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417583 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417586u, 5u, 0xbf45e8ull, 0x0ull);
    {   /* 10417586 CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041758bu);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x1041758bu);
    s3_instruction(c, 0x1041758bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041758b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041758cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1041758c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1041758fu, 1u, 0x51ull, 0x0ull);
    {   /* 1041758f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417590u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417590 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417593u, 5u, 0xbf38e8ull, 0x0ull);
    {   /* 10417593 CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417598u);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x10417598u);
    s3_instruction(c, 0x10417598u, 1u, 0x50ull, 0x0ull);
    {   /* 10417598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417599u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10417599 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1041759cu, 5u, 0xbf0fe8ull, 0x0ull);
    {   /* 1041759c CALL 0x104234b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175a1u);
        CALL_FN(104234b0);
    }
    s3_verify_return(c, 0x104175a1u);
    s3_instruction(c, 0x104175a1u, 1u, 0x50ull, 0x0ull);
    {   /* 104175a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175a2u, 5u, 0xf0a9e8ull, 0x0ull);
    {   /* 104175a2 CALL 0x10426650 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175a7u);
        CALL_FN(10426650);
    }
    s3_verify_return(c, 0x104175a7u);
    s3_instruction(c, 0x104175a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104175a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x104175aau, 1u, 0x50ull, 0x0ull);
    {   /* 104175aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175abu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175ab LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175aeu, 5u, 0xbf6de8ull, 0x0ull);
    {   /* 104175ae CALL 0x10423520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175b3u);
        CALL_FN(10423520);
    }
    s3_verify_return(c, 0x104175b3u);
    s3_instruction(c, 0x104175b3u, 6u, 0xdae45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffaeu), (uint16_t)(0xdu));  /* 104175b3 MOV word ptr [EBP + -0x52],0xd */
    s3_instruction(c, 0x104175b9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175b9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175bcu, 5u, 0xbf0fe8ull, 0x0ull);
    {   /* 104175bc CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175c1u);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x104175c1u);
    s3_instruction(c, 0x104175c1u, 1u, 0x50ull, 0x0ull);
    {   /* 104175c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175c2u, 3u, 0xae558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffaeu);  /* 104175c2 LEA EDX,dword ptr [EBP + -0x52] */
    s3_instruction(c, 0x104175c5u, 1u, 0x52ull, 0x0ull);
    {   /* 104175c5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175c6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175c6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175c9u, 5u, 0xbf02e8ull, 0x0ull);
    {   /* 104175c9 CALL 0x104234d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175ceu);
        CALL_FN(104234d0);
    }
    s3_verify_return(c, 0x104175ceu);
    s3_instruction(c, 0x104175ceu, 1u, 0x50ull, 0x0ull);
    {   /* 104175ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175cfu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175cf LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175d2u, 5u, 0xbed9e8ull, 0x0ull);
    {   /* 104175d2 CALL 0x104234b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175d7u);
        CALL_FN(104234b0);
    }
    s3_verify_return(c, 0x104175d7u);
    s3_instruction(c, 0x104175d7u, 1u, 0x50ull, 0x0ull);
    {   /* 104175d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175d8u, 5u, 0xf073e8ull, 0x0ull);
    {   /* 104175d8 CALL 0x10426650 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175ddu);
        CALL_FN(10426650);
    }
    s3_verify_return(c, 0x104175ddu);
    s3_instruction(c, 0x104175ddu, 3u, 0xcc483ull, 0x0ull);
    {   /* 104175dd ADD ESP,0xc */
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
    s3_instruction(c, 0x104175e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104175e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175e1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175e1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175e4u, 5u, 0xbf37e8ull, 0x0ull);
    {   /* 104175e4 CALL 0x10423520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175e9u);
        CALL_FN(10423520);
    }
    s3_verify_return(c, 0x104175e9u);
    s3_instruction(c, 0x104175e9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175e9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175ecu, 5u, 0xbeffe8ull, 0x0ull);
    {   /* 104175ec CALL 0x104234f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104175f1u);
        CALL_FN(104234f0);
    }
    s3_verify_return(c, 0x104175f1u);
    s3_instruction(c, 0x104175f1u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104175f1 MOVZX EAX,AL */
    s3_instruction(c, 0x104175f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 104175f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104175f6u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10417604; }  /* 104175f6 JNE 0x10417604 */
    s3_instruction(c, 0x104175f8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 104175f8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104175fbu, 1u, 0x51ull, 0x0ull);
    {   /* 104175fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104175fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104175fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104175ffu, 5u, 0xc27ce8ull, 0x0ull);
    {   /* 104175ff CALL 0x10423880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417604u);
        CALL_FN(10423880);
    }
    s3_verify_return(c, 0x10417604u);
L_10417604: ;
    s3_instruction(c, 0x10417604u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 10417604 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10417607u, 1u, 0x52ull, 0x0ull);
    {   /* 10417607 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417608u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10417608 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1041760bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041760b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041760cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041760c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041760fu, 5u, 0xc01ce8ull, 0x0ull);
    {   /* 1041760f CALL 0x10423630 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417614u);
        CALL_FN(10423630);
    }
    s3_verify_return(c, 0x10417614u);
    s3_instruction(c, 0x10417614u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10417614 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10417617u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10417617 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1041761au, 1u, 0x51ull, 0x0ull);
    {   /* 1041761a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041761bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1041761b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1041761eu, 1u, 0x52ull, 0x0ull);
    {   /* 1041761e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041761fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041761f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10417622u, 5u, 0xbfd9e8ull, 0x0ull);
    {   /* 10417622 CALL 0x10423600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417627u);
        CALL_FN(10423600);
    }
    s3_verify_return(c, 0x10417627u);
    s3_instruction(c, 0x10417627u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10417627 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x1041762au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1041762a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1041762eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1041762e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417631u, 5u, 0xbe2ae8ull, 0x0ull);
    {   /* 10417631 CALL 0x10423460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417636u);
        CALL_FN(10423460);
    }
    s3_verify_return(c, 0x10417636u);
    s3_instruction(c, 0x10417636u, 5u, 0xfffffeabe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104174e6;  /* 10417636 JMP 0x104174e6 */
L_1041763b: ;
    s3_instruction(c, 0x1041763bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 1041763b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041763eu, 1u, 0x50ull, 0x0ull);
    {   /* 1041763e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041763fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041763f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10417642u, 5u, 0xc119e8ull, 0x0ull);
    {   /* 10417642 CALL 0x10423760 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417647u);
        CALL_FN(10423760);
    }
    s3_verify_return(c, 0x10417647u);
    s3_instruction(c, 0x10417647u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 10417647 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1041764au, 3u, 0x1c983ull, 0x0ull);
    {   /* 1041764a OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041764du, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 1041764d MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x10417650u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10417650 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10417654u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10417654 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10417657u, 5u, 0xc1b4e8ull, 0x0ull);
    {   /* 10417657 CALL 0x10423810 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041765cu);
        CALL_FN(10423810);
    }
    s3_verify_return(c, 0x1041765cu);
    s3_instruction(c, 0x1041765cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041765c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041765fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041765f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10417662u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10417662 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10417669u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10417669 MOV ESP,EBP */
    s3_instruction(c, 0x1041766bu, 1u, 0x5dull, 0x0ull);
    {   /* 1041766b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041766cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041766c RET */
}
void fn_10417670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417670u, 1u, 0x55ull, 0x0ull);
    {   /* 10417670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417671 MOV EBP,ESP */
    s3_instruction(c, 0x10417673u, 2u, 0xff6aull, 0x0ull);
    {   /* 10417673 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417675u, 5u, 0x1052b86f68ull, 0x0ull);
    {   /* 10417675 PUSH 0x1052b86f */
        uint32_t v_ = 0x1052b86fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041767au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041767a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10417680u, 1u, 0x50ull, 0x0ull);
    {   /* 10417680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417681u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10417681 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10417688u, 6u, 0xe8ec81ull, 0x0ull);
    {   /* 10417688 SUB ESP,0xe8 */
        uint32_t a_ = c->r[4], b_ = 0xe8u;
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
    s3_instruction(c, 0x1041768eu, 5u, 0x1057e0e4a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e0e4u);  /* 1041768e MOV EAX,dword ptr [0x1057e0e4] */
    s3_instruction(c, 0x10417693u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10417693 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417696u, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10417708; }  /* 10417696 JNE 0x10417708 */
    s3_instruction(c, 0x10417698u, 6u, 0x1057e0e40d8bull, 0x0ull);
    c->r[1] = rd32(0x1057e0e4u);  /* 10417698 MOV ECX,dword ptr [0x1057e0e4] */
    s3_instruction(c, 0x1041769eu, 3u, 0x1c983ull, 0x0ull);
    {   /* 1041769e OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104176a1u, 6u, 0x1057e0e40d89ull, 0x0ull);
    wr32(0x1057e0e4u, (uint32_t)(c->r[1]));  /* 104176a1 MOV dword ptr [0x1057e0e4],ECX */
    s3_instruction(c, 0x104176a7u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104176a7 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104176aeu, 6u, 0xffffff238d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff23u);  /* 104176ae LEA ECX,dword ptr [EBP + -0xdd] */
    s3_instruction(c, 0x104176b4u, 5u, 0xc037e8ull, 0x0ull);
    {   /* 104176b4 CALL 0x104236f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104176b9u);
        CALL_FN(104236f0);
    }
    s3_verify_return(c, 0x104176b9u);
    s3_instruction(c, 0x104176b9u, 6u, 0xffffff188589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[0]));  /* 104176b9 MOV dword ptr [EBP + -0xe8],EAX */
    s3_instruction(c, 0x104176bfu, 6u, 0xffffff18958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffff18u));  /* 104176bf MOV EDX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x104176c5u, 6u, 0xffffff149589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(c->r[2]));  /* 104176c5 MOV dword ptr [EBP + -0xec],EDX */
    s3_instruction(c, 0x104176cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104176cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104176cfu, 6u, 0xffffff14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff14u));  /* 104176cf MOV EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x104176d5u, 1u, 0x50ull, 0x0ull);
    {   /* 104176d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104176d6u, 5u, 0x1054287868ull, 0x0ull);
    {   /* 104176d6 PUSH 0x10542878 */
        uint32_t v_ = 0x10542878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104176dbu, 5u, 0x1057e0bcb9ull, 0x0ull);
    c->r[1] = 0x1057e0bcu;  /* 104176db MOV ECX,0x1057e0bc */
    s3_instruction(c, 0x104176e0u, 5u, 0xea1be8ull, 0x0ull);
    {   /* 104176e0 CALL 0x10426100 */
        c->r[4] -= 4; wr32(c->r[4], 0x104176e5u);
        CALL_FN(10426100);
    }
    s3_verify_return(c, 0x104176e5u);
    s3_instruction(c, 0x104176e5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104176e5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104176e9u, 6u, 0xffffff238d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff23u);  /* 104176e9 LEA ECX,dword ptr [EBP + -0xdd] */
    s3_instruction(c, 0x104176efu, 5u, 0xc00ce8ull, 0x0ull);
    {   /* 104176ef CALL 0x10423700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104176f4u);
        CALL_FN(10423700);
    }
    s3_verify_return(c, 0x104176f4u);
    s3_instruction(c, 0x104176f4u, 5u, 0x1054060068ull, 0x0ull);
    {   /* 104176f4 PUSH 0x10540600 */
        uint32_t v_ = 0x10540600u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104176f9u, 5u, 0x100742e8ull, 0x0ull);
    {   /* 104176f9 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104176feu);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x104176feu);
    s3_instruction(c, 0x104176feu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104176fe ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10417701u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10417701 MOV dword ptr [EBP + -0x4],0xffffffff */
L_10417708: ;
    s3_instruction(c, 0x10417708u, 7u, 0xbc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x0u));  /* 10417708 MOV dword ptr [EBP + -0x44],0x0 */
    s3_instruction(c, 0x1041770fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1041770f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10417712u, 5u, 0xacd9e8ull, 0x0ull);
    {   /* 10417712 CALL 0x104223f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417717u);
        CALL_FN(104223f0);
    }
    s3_verify_return(c, 0x10417717u);
    s3_instruction(c, 0x10417717u, 6u, 0xffffff228d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff22u);  /* 10417717 LEA ECX,dword ptr [EBP + -0xde] */
    s3_instruction(c, 0x1041771du, 5u, 0xbfcee8ull, 0x0ull);
    {   /* 1041771d CALL 0x104236f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417722u);
        CALL_FN(104236f0);
    }
    s3_verify_return(c, 0x10417722u);
    s3_instruction(c, 0x10417722u, 6u, 0xffffff108589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 10417722 MOV dword ptr [EBP + -0xf0],EAX */
    s3_instruction(c, 0x10417728u, 6u, 0xffffff108d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff10u));  /* 10417728 MOV ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1041772eu, 6u, 0xffffff0c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[1]));  /* 1041772e MOV dword ptr [EBP + -0xf4],ECX */
    s3_instruction(c, 0x10417734u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 10417734 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1041773bu, 6u, 0xffffff0c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffff0cu));  /* 1041773b MOV EDX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x10417741u, 1u, 0x52ull, 0x0ull);
    {   /* 10417741 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417742u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10417742 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10417745u, 1u, 0x50ull, 0x0ull);
    {   /* 10417745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417746u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10417746 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10417749u, 5u, 0xe9b2e8ull, 0x0ull);
    {   /* 10417749 CALL 0x10426100 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041774eu);
        CALL_FN(10426100);
    }
    s3_verify_return(c, 0x1041774eu);
    s3_instruction(c, 0x1041774eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 1041774e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10417752u, 6u, 0xffffff228d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff22u);  /* 10417752 LEA ECX,dword ptr [EBP + -0xde] */
    s3_instruction(c, 0x10417758u, 5u, 0xbfa3e8ull, 0x0ull);
    {   /* 10417758 CALL 0x10423700 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041775du);
        CALL_FN(10423700);
    }
    s3_verify_return(c, 0x1041775du);
    s3_instruction(c, 0x1041775du, 5u, 0x1057e0bc68ull, 0x0ull);
    {   /* 1041775d PUSH 0x1057e0bc */
        uint32_t v_ = 0x1057e0bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417762u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10417762 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10417765u, 1u, 0x51ull, 0x0ull);
    {   /* 10417765 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417766u, 3u, 0xe8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 10417766 LEA EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10417769u, 1u, 0x52ull, 0x0ull);
    {   /* 10417769 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041776au, 5u, 0xfffffd01e8ull, 0x0ull);
    {   /* 1041776a CALL 0x10417470 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041776fu);
        CALL_FN(10417470);
    }
    s3_verify_return(c, 0x1041776fu);
    s3_instruction(c, 0x1041776fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1041776f ADD ESP,0xc */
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
    s3_instruction(c, 0x10417772u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 10417772 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x10417776u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10417776 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10417779u, 5u, 0xbf92e8ull, 0x0ull);
    {   /* 10417779 CALL 0x10423710 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041777eu);
        CALL_FN(10423710);
    }
    s3_verify_return(c, 0x1041777eu);
    s3_instruction(c, 0x1041777eu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 1041777e MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x10417781u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10417781 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10417784u, 5u, 0xbf97e8ull, 0x0ull);
    {   /* 10417784 CALL 0x10423720 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417789u);
        CALL_FN(10423720);
    }
    s3_verify_return(c, 0x10417789u);
    s3_instruction(c, 0x10417789u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 10417789 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x1041778cu, 2u, 0x9ebull, 0x0ull);
    goto L_10417797;  /* 1041778c JMP 0x10417797 */
L_1041778e: ;
    s3_instruction(c, 0x1041778eu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 1041778e MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10417791u, 3u, 0x28c083ull, 0x0ull);
    {   /* 10417791 ADD EAX,0x28 */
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
    s3_instruction(c, 0x10417794u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 10417794 MOV dword ptr [EBP + -0x48],EAX */
L_10417797: ;
    s3_instruction(c, 0x10417797u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 10417797 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1041779au, 3u, 0xb44d3bull, 0x0ull);
    {   /* 1041779a CMP ECX,dword ptr [EBP + -0x4c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffb4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041779du, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_104177f5; }  /* 1041779d JE 0x104177f5 */
    s3_instruction(c, 0x1041779fu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 1041779f LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x104177a5u, 5u, 0xffffedd6e8ull, 0x0ull);
    {   /* 104177a5 CALL 0x10416580 */
        c->r[4] -= 4; wr32(c->r[4], 0x104177aau);
        CALL_FN(10416580);
    }
    s3_verify_return(c, 0x104177aau);
    s3_instruction(c, 0x104177aau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 104177aa MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x104177aeu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104177ae MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104177b1u, 6u, 0xffffff6c9589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[2]));  /* 104177b1 MOV dword ptr [EBP + -0x94],EDX */
    s3_instruction(c, 0x104177b7u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 104177b7 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104177bau, 5u, 0xbe21e8ull, 0x0ull);
    {   /* 104177ba CALL 0x104235e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104177bfu);
        CALL_FN(104235e0);
    }
    s3_verify_return(c, 0x104177bfu);
    s3_instruction(c, 0x104177bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104177bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104177c0u, 2u, 0x406aull, 0x0ull);
    {   /* 104177c0 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104177c2u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 104177c2 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x104177c8u, 1u, 0x50ull, 0x0ull);
    {   /* 104177c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104177c9u, 5u, 0x11472e8ull, 0x0ull);
    {   /* 104177c9 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104177ceu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x104177ceu);
    s3_instruction(c, 0x104177ceu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 104177ce LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x104177d4u, 1u, 0x51ull, 0x0ull);
    {   /* 104177d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104177d5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104177d5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104177d8u, 5u, 0xaba3e8ull, 0x0ull);
    {   /* 104177d8 CALL 0x10422380 */
        c->r[4] -= 4; wr32(c->r[4], 0x104177ddu);
        CALL_FN(10422380);
    }
    s3_verify_return(c, 0x104177ddu);
    s3_instruction(c, 0x104177ddu, 7u, 0x1bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x1u));  /* 104177dd MOV dword ptr [EBP + -0x44],0x1 */
    s3_instruction(c, 0x104177e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 104177e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x104177e8u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 104177e8 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x104177eeu, 5u, 0xffffdfcde8ull, 0x0ull);
    {   /* 104177ee CALL 0x104157c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104177f3u);
        CALL_FN(104157c0);
    }
    s3_verify_return(c, 0x104177f3u);
    s3_instruction(c, 0x104177f3u, 2u, 0x99ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1041778e;  /* 104177f3 JMP 0x1041778e */
L_104177f5: ;
    s3_instruction(c, 0x104177f5u, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 104177f5 MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x104177f8u, 6u, 0xffffff1c9589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[2]));  /* 104177f8 MOV dword ptr [EBP + -0xe4],EDX */
    s3_instruction(c, 0x104177feu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104177fe MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10417802u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10417802 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10417805u, 5u, 0xc006e8ull, 0x0ull);
    {   /* 10417805 CALL 0x10423810 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041780au);
        CALL_FN(10423810);
    }
    s3_verify_return(c, 0x1041780au);
    s3_instruction(c, 0x1041780au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041780a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10417811u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10417811 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10417814u, 5u, 0xbc47e8ull, 0x0ull);
    {   /* 10417814 CALL 0x10423460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417819u);
        CALL_FN(10423460);
    }
    s3_verify_return(c, 0x10417819u);
    s3_instruction(c, 0x10417819u, 6u, 0xffffff1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff1cu));  /* 10417819 MOV EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x1041781fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041781f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10417822u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10417822 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10417829u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10417829 MOV ESP,EBP */
    s3_instruction(c, 0x1041782bu, 1u, 0x5dull, 0x0ull);
    {   /* 1041782b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041782cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041782c RET */
}
void fn_10417830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417830u, 1u, 0x55ull, 0x0ull);
    {   /* 10417830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417831u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417831 MOV EBP,ESP */
    s3_instruction(c, 0x10417833u, 1u, 0x51ull, 0x0ull);
    {   /* 10417833 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417834u, 1u, 0x57ull, 0x0ull);
    {   /* 10417834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417835u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10417835 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10417838u, 2u, 0x16aull, 0x0ull);
    {   /* 10417838 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041783au, 2u, 0x16aull, 0x0ull);
    {   /* 1041783a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041783cu, 5u, 0x726968ull, 0x0ull);
    {   /* 1041783c PUSH 0x7269 */
        uint32_t v_ = 0x7269u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417841u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10417841 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417844u, 5u, 0x23987e8ull, 0x0ull);
    {   /* 10417844 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417849u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10417849u);
    s3_instruction(c, 0x10417849u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10417849 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041784cu, 6u, 0x1054287c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054287cu));  /* 1041784c MOV dword ptr [EAX],0x1054287c */
    s3_instruction(c, 0x10417852u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10417852 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417855u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10417855 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041785cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041785c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041785fu, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 1041785f MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10417866u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10417866 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417869u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 10417869 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x10417870u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10417870 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417873u, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 10417873 MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x1041787au, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041787a MOV ECX,0x10 */
    s3_instruction(c, 0x1041787fu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041787f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417881u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10417881 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417884u, 3u, 0x18c783ull, 0x0ull);
    {   /* 10417884 ADD EDI,0x18 */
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
    s3_instruction(c, 0x10417887u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417887 STOSD.REP */
    s3_instruction(c, 0x10417889u, 5u, 0x7d0b9ull, 0x0ull);
    c->r[1] = 0x7d0u;  /* 10417889 MOV ECX,0x7d0 */
    s3_instruction(c, 0x1041788eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041788e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417890u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 10417890 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10417893u, 3u, 0x58c783ull, 0x0ull);
    {   /* 10417893 ADD EDI,0x58 */
        uint32_t a_ = c->r[7], b_ = 0x58u;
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
    s3_instruction(c, 0x10417896u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417896 STOSD.REP */
    s3_instruction(c, 0x10417898u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 10417898 MOV ECX,0x2710 */
    s3_instruction(c, 0x1041789du, 2u, 0xc033ull, 0x0ull);
    {   /* 1041789d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041789fu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041789f MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104178a2u, 6u, 0x1f98c781ull, 0x0ull);
    {   /* 104178a2 ADD EDI,0x1f98 */
        uint32_t a_ = c->r[7], b_ = 0x1f98u;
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
    s3_instruction(c, 0x104178a8u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 104178a8 STOSD.REP */
    s3_instruction(c, 0x104178aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104178aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104178adu, 1u, 0x5full, 0x0ull);
    {   /* 104178ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104178aeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104178ae MOV ESP,EBP */
    s3_instruction(c, 0x104178b0u, 1u, 0x5dull, 0x0ull);
    {   /* 104178b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104178b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104178b1 RET */
}
void fn_10417be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417be0u, 1u, 0x55ull, 0x0ull);
    {   /* 10417be0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417be1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417be1 MOV EBP,ESP */
    s3_instruction(c, 0x10417be3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10417be3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417be5u, 5u, 0x1052b8c868ull, 0x0ull);
    {   /* 10417be5 PUSH 0x1052b8c8 */
        uint32_t v_ = 0x1052b8c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417beau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10417bea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10417bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 10417bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417bf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10417bf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10417bf8u, 1u, 0x51ull, 0x0ull);
    {   /* 10417bf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417bf9u, 1u, 0x57ull, 0x0ull);
    {   /* 10417bf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417bfau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10417bfa MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10417bfdu, 2u, 0x16aull, 0x0ull);
    {   /* 10417bfd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417bffu, 2u, 0x16aull, 0x0ull);
    {   /* 10417bff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417c01u, 5u, 0x636d68ull, 0x0ull);
    {   /* 10417c01 PUSH 0x636d */
        uint32_t v_ = 0x636du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417c06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c09u, 5u, 0x235c2e8ull, 0x0ull);
    {   /* 10417c09 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417c0eu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10417c0eu);
    s3_instruction(c, 0x10417c0eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10417c0e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10417c15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c18u, 6u, 0x1054289c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054289cu));  /* 10417c18 MOV dword ptr [EAX],0x1054289c */
    s3_instruction(c, 0x10417c1eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c1e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c21u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10417c21 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x10417c24u, 5u, 0xffffae17e8ull, 0x0ull);
    {   /* 10417c24 CALL 0x10412a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417c29u);
        CALL_FN(10412a40);
    }
    s3_verify_return(c, 0x10417c29u);
    s3_instruction(c, 0x10417c29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c2cu, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10417c2c MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x10417c33u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c33 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c36u, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 10417c36 MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10417c3du, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 10417c3d MOV ECX,0x20 */
    s3_instruction(c, 0x10417c42u, 2u, 0xc033ull, 0x0ull);
    {   /* 10417c42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417c44u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c44 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c47u, 3u, 0x18c783ull, 0x0ull);
    {   /* 10417c47 ADD EDI,0x18 */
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
    s3_instruction(c, 0x10417c4au, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417c4a STOSD.REP */
    s3_instruction(c, 0x10417c4cu, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10417c4c MOV ECX,0x80 */
    s3_instruction(c, 0x10417c51u, 2u, 0xc033ull, 0x0ull);
    {   /* 10417c51 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417c53u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c53 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c56u, 6u, 0x98c781ull, 0x0ull);
    {   /* 10417c56 ADD EDI,0x98 */
        uint32_t a_ = c->r[7], b_ = 0x98u;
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
    s3_instruction(c, 0x10417c5cu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417c5c STOSD.REP */
    s3_instruction(c, 0x10417c5eu, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 10417c5e MOV ECX,0x80 */
    s3_instruction(c, 0x10417c63u, 2u, 0xc033ull, 0x0ull);
    {   /* 10417c63 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417c65u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c65 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c68u, 6u, 0x298c781ull, 0x0ull);
    {   /* 10417c68 ADD EDI,0x298 */
        uint32_t a_ = c->r[7], b_ = 0x298u;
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
    s3_instruction(c, 0x10417c6eu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417c6e STOSD.REP */
    s3_instruction(c, 0x10417c70u, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 10417c70 MOV ECX,0x200 */
    s3_instruction(c, 0x10417c75u, 2u, 0xc033ull, 0x0ull);
    {   /* 10417c75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10417c77u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c77 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c7au, 6u, 0x498c781ull, 0x0ull);
    {   /* 10417c7a ADD EDI,0x498 */
        uint32_t a_ = c->r[7], b_ = 0x498u;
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
    s3_instruction(c, 0x10417c80u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10417c80 STOSD.REP */
    s3_instruction(c, 0x10417c82u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c82 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c85u, 10u, 0xc9880c7ull, 0x0ull);
    wr32((c->r[0] + 0xc98u), (uint32_t)(0x0u));  /* 10417c85 MOV dword ptr [EAX + 0xc98],0x0 */
    s3_instruction(c, 0x10417c8fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10417c8f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10417c96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10417c96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417c99u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10417c99 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10417c9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10417c9c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10417ca3u, 1u, 0x5full, 0x0ull);
    {   /* 10417ca3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10417ca4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10417ca4 MOV ESP,EBP */
    s3_instruction(c, 0x10417ca6u, 1u, 0x5dull, 0x0ull);
    {   /* 10417ca6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10417ca7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10417ca7 RET */
}
void fn_10417ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10417ce0u, 1u, 0x55ull, 0x0ull);
    {   /* 10417ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417ce1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10417ce1 MOV EBP,ESP */
    s3_instruction(c, 0x10417ce3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10417ce3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417ce5u, 5u, 0x1052b8e868ull, 0x0ull);
    {   /* 10417ce5 PUSH 0x1052b8e8 */
        uint32_t v_ = 0x1052b8e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417ceau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10417cea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10417cf0u, 1u, 0x50ull, 0x0ull);
    {   /* 10417cf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417cf1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10417cf1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10417cf8u, 1u, 0x51ull, 0x0ull);
    {   /* 10417cf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10417cf9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10417cf9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10417cfcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10417cfc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10417d03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10417d03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417d06u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10417d06 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x10417d09u, 5u, 0xfffeded2e8ull, 0x0ull);
    {   /* 10417d09 CALL 0x10405be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417d0eu);
        CALL_FN(10405be0);
    }
    s3_verify_return(c, 0x10417d0eu);
    s3_instruction(c, 0x10417d0eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10417d0e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10417d15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10417d15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10417d18u, 5u, 0xffffa853e8ull, 0x0ull);
    {   /* 10417d18 CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x10417d1du);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x10417d1du);
    s3_instruction(c, 0x10417d1du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10417d1d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10417d20u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10417d20 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10417d27u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10417d27 MOV ESP,EBP */
    s3_instruction(c, 0x10417d29u, 1u, 0x5dull, 0x0ull);
    {   /* 10417d29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10417d2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10417d2a RET */
}
void fn_10418750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10418750u, 1u, 0x55ull, 0x0ull);
    {   /* 10418750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10418751 MOV EBP,ESP */
    s3_instruction(c, 0x10418753u, 1u, 0x51ull, 0x0ull);
    {   /* 10418753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10418754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10418757u, 2u, 0x16aull, 0x0ull);
    {   /* 10418757 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418759u, 2u, 0x16aull, 0x0ull);
    {   /* 10418759 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041875bu, 5u, 0x6d6768ull, 0x0ull);
    {   /* 1041875b PUSH 0x6d67 */
        uint32_t v_ = 0x6d67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418760u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10418760 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10418763u, 5u, 0x22a68e8ull, 0x0ull);
    {   /* 10418763 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10418768u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10418768u);
    s3_instruction(c, 0x10418768u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10418768 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041876bu, 6u, 0x105428fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105428fcu));  /* 1041876b MOV dword ptr [EAX],0x105428fc */
    s3_instruction(c, 0x10418771u, 2u, 0xc933ull, 0x0ull);
    {   /* 10418771 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10418773u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10418773 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10418776u, 3u, 0x8c283ull, 0x0ull);
    {   /* 10418776 ADD EDX,0x8 */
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
    s3_instruction(c, 0x10418779u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10418779 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1041877bu, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 1041877b MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x1041877eu, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 1041877e MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x10418781u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10418781 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x10418784u, 3u, 0x104a89ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 10418784 MOV dword ptr [EDX + 0x10],ECX */
    s3_instruction(c, 0x10418787u, 3u, 0x144a89ull, 0x0ull);
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 10418787 MOV dword ptr [EDX + 0x14],ECX */
    s3_instruction(c, 0x1041878au, 3u, 0x184a89ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 1041878a MOV dword ptr [EDX + 0x18],ECX */
    s3_instruction(c, 0x1041878du, 3u, 0x1c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 1041878d MOV dword ptr [EDX + 0x1c],ECX */
    s3_instruction(c, 0x10418790u, 3u, 0x204a89ull, 0x0ull);
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[1]));  /* 10418790 MOV dword ptr [EDX + 0x20],ECX */
    s3_instruction(c, 0x10418793u, 3u, 0x244a89ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[1]));  /* 10418793 MOV dword ptr [EDX + 0x24],ECX */
    s3_instruction(c, 0x10418796u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10418796 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10418799u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10418799 MOV ESP,EBP */
    s3_instruction(c, 0x1041879bu, 1u, 0x5dull, 0x0ull);
    {   /* 1041879b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041879cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041879c RET */
}
void fn_10418e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10418e80u, 1u, 0x55ull, 0x0ull);
    {   /* 10418e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418e81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10418e81 MOV EBP,ESP */
    s3_instruction(c, 0x10418e83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10418e83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418e85u, 5u, 0x1052ba7068ull, 0x0ull);
    {   /* 10418e85 PUSH 0x1052ba70 */
        uint32_t v_ = 0x1052ba70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418e8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10418e8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10418e90u, 1u, 0x50ull, 0x0ull);
    {   /* 10418e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418e91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10418e91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10418e98u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10418e98 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10418e9bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10418e9b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10418e9eu, 2u, 0x16aull, 0x0ull);
    {   /* 10418e9e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418ea0u, 2u, 0x16aull, 0x0ull);
    {   /* 10418ea0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418ea2u, 5u, 0x656c68ull, 0x0ull);
    {   /* 10418ea2 PUSH 0x656c */
        uint32_t v_ = 0x656cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418ea7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10418ea7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10418eaau, 5u, 0x22321e8ull, 0x0ull);
    {   /* 10418eaa CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10418eafu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10418eafu);
    s3_instruction(c, 0x10418eafu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10418eaf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10418eb6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10418eb6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10418eb9u, 6u, 0x1054293c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054293cu));  /* 10418eb9 MOV dword ptr [EAX],0x1054293c */
    s3_instruction(c, 0x10418ebfu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10418ebf LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10418ec2u, 5u, 0x96f9e8ull, 0x0ull);
    {   /* 10418ec2 CALL 0x104225c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10418ec7u);
        CALL_FN(104225c0);
    }
    s3_verify_return(c, 0x10418ec7u);
    s3_instruction(c, 0x10418ec7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10418ec7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10418ecau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10418eca MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10418ecdu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10418ecd MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10418ed0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10418ed0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10418ed4u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10418ed4 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10418ed7u, 1u, 0x52ull, 0x0ull);
    {   /* 10418ed7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10418ed8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10418ed8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10418edbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10418edb ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10418edeu, 5u, 0x95ade8ull, 0x0ull);
    {   /* 10418ede CALL 0x10422490 */
        c->r[4] -= 4; wr32(c->r[4], 0x10418ee3u);
        CALL_FN(10422490);
    }
    s3_verify_return(c, 0x10418ee3u);
    s3_instruction(c, 0x10418ee3u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10418ee3 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10418ee7u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10418ee7 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10418eeau, 5u, 0x96e1e8ull, 0x0ull);
    {   /* 10418eea CALL 0x104225d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10418eefu);
        CALL_FN(104225d0);
    }
    s3_verify_return(c, 0x10418eefu);
    s3_instruction(c, 0x10418eefu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10418eef MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10418ef6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10418ef6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10418ef9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10418ef9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10418efcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10418efc MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10418f03u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10418f03 MOV ESP,EBP */
    s3_instruction(c, 0x10418f05u, 1u, 0x5dull, 0x0ull);
    {   /* 10418f05 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10418f06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10418f06 RET */
}
void fn_10419270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10419270u, 1u, 0x55ull, 0x0ull);
    {   /* 10419270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10419271 MOV EBP,ESP */
    s3_instruction(c, 0x10419273u, 1u, 0x51ull, 0x0ull);
    {   /* 10419273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419274u, 1u, 0x57ull, 0x0ull);
    {   /* 10419274 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419275u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10419275 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10419278u, 2u, 0x16aull, 0x0ull);
    {   /* 10419278 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041927au, 2u, 0x16aull, 0x0ull);
    {   /* 1041927a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041927cu, 5u, 0x667268ull, 0x0ull);
    {   /* 1041927c PUSH 0x6672 */
        uint32_t v_ = 0x6672u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10419281u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10419281 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10419284u, 5u, 0x21f47e8ull, 0x0ull);
    {   /* 10419284 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10419289u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x10419289u);
    s3_instruction(c, 0x10419289u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10419289 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041928cu, 6u, 0x1054295c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054295cu));  /* 1041928c MOV dword ptr [EAX],0x1054295c */
    s3_instruction(c, 0x10419292u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10419292 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10419295u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 10419295 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041929cu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041929c MOV ECX,0x10 */
    s3_instruction(c, 0x104192a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 104192a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104192a3u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 104192a3 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192a6u, 3u, 0xcc783ull, 0x0ull);
    {   /* 104192a6 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x104192a9u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 104192a9 STOSD.REP */
    s3_instruction(c, 0x104192abu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104192ab MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192aeu, 7u, 0x4c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x4cu), (uint32_t)(0x0u));  /* 104192ae MOV dword ptr [EDX + 0x4c],0x0 */
    s3_instruction(c, 0x104192b5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104192b5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192b8u, 7u, 0x5040c7ull, 0x0ull);
    wr32((c->r[0] + 0x50u), (uint32_t)(0x0u));  /* 104192b8 MOV dword ptr [EAX + 0x50],0x0 */
    s3_instruction(c, 0x104192bfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104192bf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192c2u, 7u, 0x5441c7ull, 0x0ull);
    wr32((c->r[1] + 0x54u), (uint32_t)(0x0u));  /* 104192c2 MOV dword ptr [ECX + 0x54],0x0 */
    s3_instruction(c, 0x104192c9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104192c9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192ccu, 7u, 0x5842c7ull, 0x0ull);
    wr32((c->r[2] + 0x58u), (uint32_t)(0x0u));  /* 104192cc MOV dword ptr [EDX + 0x58],0x0 */
    s3_instruction(c, 0x104192d3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104192d3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192d6u, 7u, 0x5c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x5cu), (uint32_t)(0x0u));  /* 104192d6 MOV dword ptr [EAX + 0x5c],0x0 */
    s3_instruction(c, 0x104192ddu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104192dd MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192e0u, 7u, 0x6041c7ull, 0x0ull);
    wr32((c->r[1] + 0x60u), (uint32_t)(0x0u));  /* 104192e0 MOV dword ptr [ECX + 0x60],0x0 */
    s3_instruction(c, 0x104192e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104192e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104192eau, 1u, 0x5full, 0x0ull);
    {   /* 104192ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104192ebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104192eb MOV ESP,EBP */
    s3_instruction(c, 0x104192edu, 1u, 0x5dull, 0x0ull);
    {   /* 104192ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104192eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104192ee RET */
}
void fn_1041a100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041a100u, 1u, 0x55ull, 0x0ull);
    {   /* 1041a100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a101u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041a101 MOV EBP,ESP */
    s3_instruction(c, 0x1041a103u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041a103 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a105u, 5u, 0x1052bc8868ull, 0x0ull);
    {   /* 1041a105 PUSH 0x1052bc88 */
        uint32_t v_ = 0x1052bc88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a10au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041a10a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041a110u, 1u, 0x50ull, 0x0ull);
    {   /* 1041a110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a111u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041a111 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041a118u, 1u, 0x51ull, 0x0ull);
    {   /* 1041a118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041a119u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041a119 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041a11cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041a11c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041a123u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041a123 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041a126u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 1041a126 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x1041a129u, 5u, 0x85d2e8ull, 0x0ull);
    {   /* 1041a129 CALL 0x10422700 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041a12eu);
        CALL_FN(10422700);
    }
    s3_verify_return(c, 0x1041a12eu);
    s3_instruction(c, 0x1041a12eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041a12e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041a135u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041a135 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041a138u, 5u, 0xffff8433e8ull, 0x0ull);
    {   /* 1041a138 CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041a13du);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041a13du);
    s3_instruction(c, 0x1041a13du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041a13d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041a140u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041a140 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041a147u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041a147 MOV ESP,EBP */
    s3_instruction(c, 0x1041a149u, 1u, 0x5dull, 0x0ull);
    {   /* 1041a149 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041a14au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041a14a RET */
}
void fn_1041ad10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ad10u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ad10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ad11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ad11 MOV EBP,ESP */
    s3_instruction(c, 0x1041ad13u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ad13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ad14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041ad14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041ad17u, 2u, 0x16aull, 0x0ull);
    {   /* 1041ad17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ad19u, 2u, 0x16aull, 0x0ull);
    {   /* 1041ad19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ad1bu, 5u, 0x736968ull, 0x0ull);
    {   /* 1041ad1b PUSH 0x7369 */
        uint32_t v_ = 0x7369u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ad20u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad20 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad23u, 5u, 0x204a8e8ull, 0x0ull);
    {   /* 1041ad23 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ad28u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041ad28u);
    s3_instruction(c, 0x1041ad28u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad28 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad2bu, 6u, 0x105429fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105429fcu));  /* 1041ad2b MOV dword ptr [EAX],0x105429fc */
    s3_instruction(c, 0x1041ad31u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad31 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad34u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041ad34 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041ad3bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad3b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad3eu, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 1041ad3e MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x1041ad45u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad45 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad48u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 1041ad48 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x1041ad4fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad4f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad52u, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 1041ad52 MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x1041ad59u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad59 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad5cu, 7u, 0x1842c7ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(0x0u));  /* 1041ad5c MOV dword ptr [EDX + 0x18],0x0 */
    s3_instruction(c, 0x1041ad63u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad63 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad66u, 7u, 0x1c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x0u));  /* 1041ad66 MOV dword ptr [EAX + 0x1c],0x0 */
    s3_instruction(c, 0x1041ad6du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad6d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad70u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1041ad70 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1041ad77u, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 1041ad77 MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x1041ad7eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad7e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad81u, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 1041ad81 MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x1041ad88u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1041ad88 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1041ad8fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad8f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad92u, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1041ad92 MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1041ad99u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ad99 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ad9cu, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1041ad9c MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x1041ada3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ada3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ada6u, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 1041ada6 MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x1041adadu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041adad MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041adb0u, 7u, 0x3c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(0x0u));  /* 1041adb0 MOV dword ptr [EAX + 0x3c],0x0 */
    s3_instruction(c, 0x1041adb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041adb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041adbau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041adba MOV ESP,EBP */
    s3_instruction(c, 0x1041adbcu, 1u, 0x5dull, 0x0ull);
    {   /* 1041adbc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041adbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041adbd RET */
}
void fn_1041adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041adf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041adf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041adf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041adf1 MOV EBP,ESP */
    s3_instruction(c, 0x1041adf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1041adf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041adf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041adf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041adf7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041adf7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041adfau, 5u, 0xffff7771e8ull, 0x0ull);
    {   /* 1041adfa CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041adffu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041adffu);
    s3_instruction(c, 0x1041adffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041adff MOV ESP,EBP */
    s3_instruction(c, 0x1041ae01u, 1u, 0x5dull, 0x0ull);
    {   /* 1041ae01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041ae02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041ae02 RET */
}
void fn_1041b9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041b9b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041b9b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b9b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041b9b1 MOV EBP,ESP */
    s3_instruction(c, 0x1041b9b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1041b9b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041b9b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041b9b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041b9b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9bau, 5u, 0xffff86b1e8ull, 0x0ull);
    {   /* 1041b9ba CALL 0x10414070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041b9bfu);
        CALL_FN(10414070);
    }
    s3_verify_return(c, 0x1041b9bfu);
    s3_instruction(c, 0x1041b9bfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9bf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9c2u, 6u, 0x10542a5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542a5cu));  /* 1041b9c2 MOV dword ptr [EAX],0x10542a5c */
    s3_instruction(c, 0x1041b9c8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9c8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9cbu, 10u, 0x37081c7ull, 0x0ull);
    wr32((c->r[1] + 0x370u), (uint32_t)(0x0u));  /* 1041b9cb MOV dword ptr [ECX + 0x370],0x0 */
    s3_instruction(c, 0x1041b9d5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9d5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9d8u, 10u, 0x3f482c7ull, 0x0ull);
    wr32((c->r[2] + 0x3f4u), (uint32_t)(0x0u));  /* 1041b9d8 MOV dword ptr [EDX + 0x3f4],0x0 */
    s3_instruction(c, 0x1041b9e2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9e2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9e5u, 10u, 0x3f880c7ull, 0x0ull);
    wr32((c->r[0] + 0x3f8u), (uint32_t)(0x0u));  /* 1041b9e5 MOV dword ptr [EAX + 0x3f8],0x0 */
    s3_instruction(c, 0x1041b9efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9f2u, 3u, 0x6518aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x6u))) & 0xffu);  /* 1041b9f2 MOV DL,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x1041b9f5u, 3u, 0x1c280ull, 0x0ull);
    {   /* 1041b9f5 ADD DL,0x1 */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041b9f8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9f8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041b9fbu, 3u, 0x65088ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[2]));  /* 1041b9fb MOV byte ptr [EAX + 0x6],DL */
    s3_instruction(c, 0x1041b9feu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041b9fe MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba01u, 9u, 0x32881c766ull, 0x0ull);
    wr16((c->r[1] + 0x328u), (uint16_t)(0x0u));  /* 1041ba01 MOV word ptr [ECX + 0x328],0x0 */
    s3_instruction(c, 0x1041ba0au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ba0a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba0du, 10u, 0x36882c7ull, 0x0ull);
    wr32((c->r[2] + 0x368u), (uint32_t)(0x0u));  /* 1041ba0d MOV dword ptr [EDX + 0x368],0x0 */
    s3_instruction(c, 0x1041ba17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ba17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba1au, 10u, 0x36c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x36cu), (uint32_t)(0x0u));  /* 1041ba1a MOV dword ptr [EAX + 0x36c],0x0 */
    s3_instruction(c, 0x1041ba24u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ba24 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba27u, 9u, 0x37481c766ull, 0x0ull);
    wr16((c->r[1] + 0x374u), (uint16_t)(0x0u));  /* 1041ba27 MOV word ptr [ECX + 0x374],0x0 */
    s3_instruction(c, 0x1041ba30u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ba30 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041ba33 MOV ESP,EBP */
    s3_instruction(c, 0x1041ba35u, 1u, 0x5dull, 0x0ull);
    {   /* 1041ba35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041ba36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041ba36 RET */
}
void fn_1041ba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ba70u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ba70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ba71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ba71 MOV EBP,ESP */
    s3_instruction(c, 0x1041ba73u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ba73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ba74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041ba74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041ba77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ba77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ba7au, 5u, 0xffff8781e8ull, 0x0ull);
    {   /* 1041ba7a CALL 0x10414200 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ba7fu);
        CALL_FN(10414200);
    }
    s3_verify_return(c, 0x1041ba7fu);
    s3_instruction(c, 0x1041ba7fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041ba7f MOV ESP,EBP */
    s3_instruction(c, 0x1041ba81u, 1u, 0x5dull, 0x0ull);
    {   /* 1041ba81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041ba82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041ba82 RET */
}
void fn_1041c250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041c250u, 1u, 0x55ull, 0x0ull);
    {   /* 1041c250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041c251 MOV EBP,ESP */
    s3_instruction(c, 0x1041c253u, 1u, 0x51ull, 0x0ull);
    {   /* 1041c253 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c254u, 1u, 0x57ull, 0x0ull);
    {   /* 1041c254 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c255u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041c255 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041c258u, 2u, 0x16aull, 0x0ull);
    {   /* 1041c258 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c25au, 2u, 0x16aull, 0x0ull);
    {   /* 1041c25a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c25cu, 5u, 0x6d6568ull, 0x0ull);
    {   /* 1041c25c PUSH 0x6d65 */
        uint32_t v_ = 0x6d65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c261u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c261 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c264u, 5u, 0x1ef67e8ull, 0x0ull);
    {   /* 1041c264 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c269u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041c269u);
    s3_instruction(c, 0x1041c269u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c269 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c26cu, 6u, 0x10542a9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542a9cu));  /* 1041c26c MOV dword ptr [EAX],0x10542a9c */
    s3_instruction(c, 0x1041c272u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c272 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c275u, 4u, 0x841c6ull, 0x0ull);
    wr8((c->r[1] + 0x8u), (uint8_t)(0x0u));  /* 1041c275 MOV byte ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041c279u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041c279 MOV ECX,0x20 */
    s3_instruction(c, 0x1041c27eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041c27e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041c280u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c280 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c283u, 3u, 0xac783ull, 0x0ull);
    {   /* 1041c283 ADD EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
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
    s3_instruction(c, 0x1041c286u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041c286 STOSD.REP */
    s3_instruction(c, 0x1041c288u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c288 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c28bu, 1u, 0x5full, 0x0ull);
    {   /* 1041c28b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041c28cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041c28c MOV ESP,EBP */
    s3_instruction(c, 0x1041c28eu, 1u, 0x5dull, 0x0ull);
    {   /* 1041c28e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041c28fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041c28f RET */
}
void fn_1041c2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041c2c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041c2c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c2c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041c2c1 MOV EBP,ESP */
    s3_instruction(c, 0x1041c2c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1041c2c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c2c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041c2c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041c2c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041c2c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041c2cau, 5u, 0xffff62a1e8ull, 0x0ull);
    {   /* 1041c2ca CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c2cfu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041c2cfu);
    s3_instruction(c, 0x1041c2cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041c2cf MOV ESP,EBP */
    s3_instruction(c, 0x1041c2d1u, 1u, 0x5dull, 0x0ull);
    {   /* 1041c2d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041c2d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041c2d2 RET */
}
void fn_1041c4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041c4f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041c4f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c4f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041c4f1 MOV EBP,ESP */
    s3_instruction(c, 0x1041c4f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041c4f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c4f5u, 5u, 0x1052c0d068ull, 0x0ull);
    {   /* 1041c4f5 PUSH 0x1052c0d0 */
        uint32_t v_ = 0x1052c0d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c4fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041c4fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041c500u, 1u, 0x50ull, 0x0ull);
    {   /* 1041c500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c501u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041c501 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041c508u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1041c508 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1041c50bu, 1u, 0x57ull, 0x0ull);
    {   /* 1041c50b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c50cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1041c50c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1041c50fu, 2u, 0x16aull, 0x0ull);
    {   /* 1041c50f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c511u, 2u, 0x16aull, 0x0ull);
    {   /* 1041c511 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c513u, 5u, 0x726568ull, 0x0ull);
    {   /* 1041c513 PUSH 0x7265 */
        uint32_t v_ = 0x7265u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c518u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041c518 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c51bu, 5u, 0x1ecb0e8ull, 0x0ull);
    {   /* 1041c51b CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c520u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041c520u);
    s3_instruction(c, 0x1041c520u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041c520 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041c527u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c527 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c52au, 6u, 0x10542abc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542abcu));  /* 1041c52a MOV dword ptr [EAX],0x10542abc */
    s3_instruction(c, 0x1041c530u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1041c530 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1041c533u, 5u, 0x6858e8ull, 0x0ull);
    {   /* 1041c533 CALL 0x10422d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c538u);
        CALL_FN(10422d90);
    }
    s3_verify_return(c, 0x1041c538u);
    s3_instruction(c, 0x1041c538u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041c538 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1041c53bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1041c53b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041c53eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1041c53e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1041c541u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1041c541 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041c545u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1041c545 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1041c548u, 1u, 0x52ull, 0x0ull);
    {   /* 1041c548 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c549u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041c549 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c54cu, 6u, 0x938c181ull, 0x0ull);
    {   /* 1041c54c ADD ECX,0x938 */
        uint32_t a_ = c->r[1], b_ = 0x938u;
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
    s3_instruction(c, 0x1041c552u, 5u, 0x6659e8ull, 0x0ull);
    {   /* 1041c552 CALL 0x10422bb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c557u);
        CALL_FN(10422bb0);
    }
    s3_verify_return(c, 0x1041c557u);
    s3_instruction(c, 0x1041c557u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1041c557 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041c55bu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1041c55b LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1041c55eu, 5u, 0x683de8ull, 0x0ull);
    {   /* 1041c55e CALL 0x10422da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c563u);
        CALL_FN(10422da0);
    }
    s3_verify_return(c, 0x1041c563u);
    s3_instruction(c, 0x1041c563u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c563 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c566u, 7u, 0x840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 1041c566 MOV dword ptr [EAX + 0x8],0x0 */
    s3_instruction(c, 0x1041c56du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041c56d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c570u, 7u, 0x1041c7ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(0x0u));  /* 1041c570 MOV dword ptr [ECX + 0x10],0x0 */
    s3_instruction(c, 0x1041c577u, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 1041c577 MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x1041c57eu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1041c57e MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c581u, 7u, 0x1842c7ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(0x0u));  /* 1041c581 MOV dword ptr [EDX + 0x18],0x0 */
    s3_instruction(c, 0x1041c588u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c588 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c58bu, 7u, 0x1c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x0u));  /* 1041c58b MOV dword ptr [EAX + 0x1c],0x0 */
    s3_instruction(c, 0x1041c592u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041c592 MOV ECX,0x20 */
    s3_instruction(c, 0x1041c597u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041c597 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041c599u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 1041c599 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c59cu, 3u, 0x20c783ull, 0x0ull);
    {   /* 1041c59c ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x1041c59fu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041c59f STOSD.REP */
    s3_instruction(c, 0x1041c5a1u, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 1041c5a1 MOV ECX,0x200 */
    s3_instruction(c, 0x1041c5a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041c5a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041c5a8u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5a8 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5abu, 6u, 0xa0c781ull, 0x0ull);
    {   /* 1041c5ab ADD EDI,0xa0 */
        uint32_t a_ = c->r[7], b_ = 0xa0u;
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
    s3_instruction(c, 0x1041c5b1u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041c5b1 STOSD.REP */
    s3_instruction(c, 0x1041c5b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5b6u, 10u, 0x8a081c7ull, 0x0ull);
    wr32((c->r[1] + 0x8a0u), (uint32_t)(0x0u));  /* 1041c5b6 MOV dword ptr [ECX + 0x8a0],0x0 */
    s3_instruction(c, 0x1041c5c0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5c0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5c3u, 10u, 0x8a482c7ull, 0x0ull);
    wr32((c->r[2] + 0x8a4u), (uint32_t)(0x0u));  /* 1041c5c3 MOV dword ptr [EDX + 0x8a4],0x0 */
    s3_instruction(c, 0x1041c5cdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5cd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5d0u, 10u, 0x8a880c7ull, 0x0ull);
    wr32((c->r[0] + 0x8a8u), (uint32_t)(0x0u));  /* 1041c5d0 MOV dword ptr [EAX + 0x8a8],0x0 */
    s3_instruction(c, 0x1041c5dau, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041c5da MOV ECX,0x20 */
    s3_instruction(c, 0x1041c5dfu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041c5df XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041c5e1u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5e1 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5e4u, 6u, 0x8acc781ull, 0x0ull);
    {   /* 1041c5e4 ADD EDI,0x8ac */
        uint32_t a_ = c->r[7], b_ = 0x8acu;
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
    s3_instruction(c, 0x1041c5eau, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041c5ea STOSD.REP */
    s3_instruction(c, 0x1041c5ecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041c5ec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c5efu, 10u, 0x93081c7ull, 0x0ull);
    wr32((c->r[1] + 0x930u), (uint32_t)(0x0u));  /* 1041c5ef MOV dword ptr [ECX + 0x930],0x0 */
    s3_instruction(c, 0x1041c5f9u, 10u, 0x93481c7ull, 0x0ull);
    wr32((c->r[1] + 0x934u), (uint32_t)(0x0u));  /* 1041c5f9 MOV dword ptr [ECX + 0x934],0x0 */
    s3_instruction(c, 0x1041c603u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1041c603 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c606u, 10u, 0x94482c7ull, 0x0ull);
    wr32((c->r[2] + 0x944u), (uint32_t)(0x0u));  /* 1041c606 MOV dword ptr [EDX + 0x944],0x0 */
    s3_instruction(c, 0x1041c610u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c610 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c613u, 10u, 0x94880c7ull, 0x0ull);
    wr32((c->r[0] + 0x948u), (uint32_t)(0x0u));  /* 1041c613 MOV dword ptr [EAX + 0x948],0x0 */
    s3_instruction(c, 0x1041c61du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041c61d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041c624u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041c624 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041c627u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041c627 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041c62au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041c62a MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041c631u, 1u, 0x5full, 0x0ull);
    {   /* 1041c631 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041c632u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041c632 MOV ESP,EBP */
    s3_instruction(c, 0x1041c634u, 1u, 0x5dull, 0x0ull);
    {   /* 1041c634 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041c635u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041c635 RET */
}
void fn_1041c670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041c670u, 1u, 0x55ull, 0x0ull);
    {   /* 1041c670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041c671 MOV EBP,ESP */
    s3_instruction(c, 0x1041c673u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041c673 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c675u, 5u, 0x1052c0e868ull, 0x0ull);
    {   /* 1041c675 PUSH 0x1052c0e8 */
        uint32_t v_ = 0x1052c0e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c67au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041c67a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041c680u, 1u, 0x50ull, 0x0ull);
    {   /* 1041c680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c681u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041c681 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041c688u, 1u, 0x51ull, 0x0ull);
    {   /* 1041c688 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041c689u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041c689 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041c68cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041c68c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041c693u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041c693 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041c696u, 6u, 0x938c181ull, 0x0ull);
    {   /* 1041c696 ADD ECX,0x938 */
        uint32_t a_ = c->r[1], b_ = 0x938u;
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
    s3_instruction(c, 0x1041c69cu, 5u, 0x65dfe8ull, 0x0ull);
    {   /* 1041c69c CALL 0x10422c80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c6a1u);
        CALL_FN(10422c80);
    }
    s3_verify_return(c, 0x1041c6a1u);
    s3_instruction(c, 0x1041c6a1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041c6a1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041c6a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041c6a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041c6abu, 5u, 0xffff5ec0e8ull, 0x0ull);
    {   /* 1041c6ab CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041c6b0u);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041c6b0u);
    s3_instruction(c, 0x1041c6b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041c6b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041c6b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041c6b3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041c6bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041c6ba MOV ESP,EBP */
    s3_instruction(c, 0x1041c6bcu, 1u, 0x5dull, 0x0ull);
    {   /* 1041c6bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041c6bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041c6bd RET */
}
void fn_1041ce30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ce30u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ce30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ce31 MOV EBP,ESP */
    s3_instruction(c, 0x1041ce33u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ce33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce34u, 1u, 0x57ull, 0x0ull);
    {   /* 1041ce34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce35u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041ce35 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041ce38u, 2u, 0x16aull, 0x0ull);
    {   /* 1041ce38 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce3au, 2u, 0x16aull, 0x0ull);
    {   /* 1041ce3a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce3cu, 5u, 0x726968ull, 0x0ull);
    {   /* 1041ce3c PUSH 0x7269 */
        uint32_t v_ = 0x7269u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ce41u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce41 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce44u, 5u, 0x1e387e8ull, 0x0ull);
    {   /* 1041ce44 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ce49u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041ce49u);
    s3_instruction(c, 0x1041ce49u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce49 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce4cu, 6u, 0x10542adc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542adcu));  /* 1041ce4c MOV dword ptr [EAX],0x10542adc */
    s3_instruction(c, 0x1041ce52u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce52 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce55u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041ce55 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041ce5cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce5c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce5fu, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 1041ce5f MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x1041ce66u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce66 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce69u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 1041ce69 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x1041ce70u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041ce70 MOV ECX,0x20 */
    s3_instruction(c, 0x1041ce75u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ce75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ce77u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce77 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce7au, 3u, 0x18c783ull, 0x0ull);
    {   /* 1041ce7a ADD EDI,0x18 */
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
    s3_instruction(c, 0x1041ce7du, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041ce7d STOSD.REP */
    s3_instruction(c, 0x1041ce7fu, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 1041ce7f MOV ECX,0x200 */
    s3_instruction(c, 0x1041ce84u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ce84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ce86u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce86 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce89u, 6u, 0x98c781ull, 0x0ull);
    {   /* 1041ce89 ADD EDI,0x98 */
        uint32_t a_ = c->r[7], b_ = 0x98u;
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
    s3_instruction(c, 0x1041ce8fu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041ce8f STOSD.REP */
    s3_instruction(c, 0x1041ce91u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce91 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ce94u, 10u, 0x89881c7ull, 0x0ull);
    wr32((c->r[1] + 0x898u), (uint32_t)(0x0u));  /* 1041ce94 MOV dword ptr [ECX + 0x898],0x0 */
    s3_instruction(c, 0x1041ce9eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ce9e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cea1u, 10u, 0x89c82c7ull, 0x0ull);
    wr32((c->r[2] + 0x89cu), (uint32_t)(0x0u));  /* 1041cea1 MOV dword ptr [EDX + 0x89c],0x0 */
    s3_instruction(c, 0x1041ceabu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ceab MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ceaeu, 10u, 0x8a080c7ull, 0x0ull);
    wr32((c->r[0] + 0x8a0u), (uint32_t)(0x0u));  /* 1041ceae MOV dword ptr [EAX + 0x8a0],0x0 */
    s3_instruction(c, 0x1041ceb8u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041ceb8 MOV ECX,0x20 */
    s3_instruction(c, 0x1041cebdu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cebd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cebfu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cebf MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cec2u, 6u, 0x8a4c781ull, 0x0ull);
    {   /* 1041cec2 ADD EDI,0x8a4 */
        uint32_t a_ = c->r[7], b_ = 0x8a4u;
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
    s3_instruction(c, 0x1041cec8u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cec8 STOSD.REP */
    s3_instruction(c, 0x1041cecau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ceca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cecdu, 10u, 0x92881c7ull, 0x0ull);
    wr32((c->r[1] + 0x928u), (uint32_t)(0x0u));  /* 1041cecd MOV dword ptr [ECX + 0x928],0x0 */
    s3_instruction(c, 0x1041ced7u, 10u, 0x92c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x92cu), (uint32_t)(0x0u));  /* 1041ced7 MOV dword ptr [ECX + 0x92c],0x0 */
    s3_instruction(c, 0x1041cee1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cee1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cee4u, 10u, 0xbb082c7ull, 0x0ull);
    wr32((c->r[2] + 0xbb0u), (uint32_t)(0x0u));  /* 1041cee4 MOV dword ptr [EDX + 0xbb0],0x0 */
    s3_instruction(c, 0x1041ceeeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ceee MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cef1u, 10u, 0xbb480c7ull, 0x0ull);
    wr32((c->r[0] + 0xbb4u), (uint32_t)(0x0u));  /* 1041cef1 MOV dword ptr [EAX + 0xbb4],0x0 */
    s3_instruction(c, 0x1041cefbu, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041cefb MOV ECX,0x20 */
    s3_instruction(c, 0x1041cf00u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cf00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cf02u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf02 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf05u, 6u, 0x930c781ull, 0x0ull);
    {   /* 1041cf05 ADD EDI,0x930 */
        uint32_t a_ = c->r[7], b_ = 0x930u;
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
    s3_instruction(c, 0x1041cf0bu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cf0b STOSD.REP */
    s3_instruction(c, 0x1041cf0du, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041cf0d MOV ECX,0x20 */
    s3_instruction(c, 0x1041cf12u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cf12 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cf14u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf14 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf17u, 6u, 0x9b0c781ull, 0x0ull);
    {   /* 1041cf17 ADD EDI,0x9b0 */
        uint32_t a_ = c->r[7], b_ = 0x9b0u;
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
    s3_instruction(c, 0x1041cf1du, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cf1d STOSD.REP */
    s3_instruction(c, 0x1041cf1fu, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041cf1f MOV ECX,0x20 */
    s3_instruction(c, 0x1041cf24u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cf24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cf26u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf26 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf29u, 6u, 0xa30c781ull, 0x0ull);
    {   /* 1041cf29 ADD EDI,0xa30 */
        uint32_t a_ = c->r[7], b_ = 0xa30u;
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
    s3_instruction(c, 0x1041cf2fu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cf2f STOSD.REP */
    s3_instruction(c, 0x1041cf31u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041cf31 MOV ECX,0x20 */
    s3_instruction(c, 0x1041cf36u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cf36 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cf38u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf38 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf3bu, 6u, 0xab0c781ull, 0x0ull);
    {   /* 1041cf3b ADD EDI,0xab0 */
        uint32_t a_ = c->r[7], b_ = 0xab0u;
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
    s3_instruction(c, 0x1041cf41u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cf41 STOSD.REP */
    s3_instruction(c, 0x1041cf43u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041cf43 MOV ECX,0x20 */
    s3_instruction(c, 0x1041cf48u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041cf48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041cf4au, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf4a MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf4du, 6u, 0xb30c781ull, 0x0ull);
    {   /* 1041cf4d ADD EDI,0xb30 */
        uint32_t a_ = c->r[7], b_ = 0xb30u;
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
    s3_instruction(c, 0x1041cf53u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041cf53 STOSD.REP */
    s3_instruction(c, 0x1041cf55u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041cf55 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041cf58u, 1u, 0x5full, 0x0ull);
    {   /* 1041cf58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041cf59u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041cf59 MOV ESP,EBP */
    s3_instruction(c, 0x1041cf5bu, 1u, 0x5dull, 0x0ull);
    {   /* 1041cf5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041cf5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041cf5c RET */
}
void fn_1041d630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041d630u, 1u, 0x55ull, 0x0ull);
    {   /* 1041d630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041d631 MOV EBP,ESP */
    s3_instruction(c, 0x1041d633u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041d633 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d635u, 5u, 0x1052c20568ull, 0x0ull);
    {   /* 1041d635 PUSH 0x1052c205 */
        uint32_t v_ = 0x1052c205u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d63au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041d63a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041d640u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d641u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041d641 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041d648u, 6u, 0x9e8ec81ull, 0x0ull);
    {   /* 1041d648 SUB ESP,0x9e8 */
        uint32_t a_ = c->r[4], b_ = 0x9e8u;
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
    s3_instruction(c, 0x1041d64eu, 6u, 0xfffff60c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff60cu), (uint32_t)(c->r[1]));  /* 1041d64e MOV dword ptr [EBP + -0x9f4],ECX */
    s3_instruction(c, 0x1041d654u, 10u, 0xfffff61085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffff610u), (uint32_t)(0x0u));  /* 1041d654 MOV dword ptr [EBP + -0x9f0],0x0 */
    s3_instruction(c, 0x1041d65eu, 6u, 0xfffff6148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff614u);  /* 1041d65e LEA ECX,dword ptr [EBP + -0x9ec] */
    s3_instruction(c, 0x1041d664u, 5u, 0xffffee87e8ull, 0x0ull);
    {   /* 1041d664 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d669u);
        CALL_FN(1041c4f0);
    }
    s3_verify_return(c, 0x1041d669u);
    s3_instruction(c, 0x1041d669u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 1041d669 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041d670u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 1041d670 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d676u, 5u, 0xffffebd5e8ull, 0x0ull);
    {   /* 1041d676 CALL 0x1041c250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d67bu);
        CALL_FN(1041c250);
    }
    s3_verify_return(c, 0x1041d67bu);
    s3_instruction(c, 0x1041d67bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1041d67b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1041d67fu, 6u, 0xfffff60c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d67f MOV EAX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d685u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 1041d685 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1041d688u, 6u, 0xfffff61c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff61cu), (uint32_t)(c->r[1]));  /* 1041d688 MOV dword ptr [EBP + -0x9e4],ECX */
    s3_instruction(c, 0x1041d68eu, 6u, 0xfffff60c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d68e MOV EDX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d694u, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 1041d694 MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x1041d697u, 2u, 0xc933ull, 0x0ull);
    {   /* 1041d697 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041d699u, 6u, 0xfffff6248589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff624u), (uint32_t)(c->r[0]));  /* 1041d699 MOV dword ptr [EBP + -0x9dc],EAX */
    s3_instruction(c, 0x1041d69fu, 6u, 0xfffff6288d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff628u), (uint32_t)(c->r[1]));  /* 1041d69f MOV dword ptr [EBP + -0x9d8],ECX */
    s3_instruction(c, 0x1041d6a5u, 6u, 0xfffff60c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d6a5 MOV EDX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d6abu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 1041d6ab MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1041d6aeu, 6u, 0xfffff62c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff62cu), (uint32_t)(c->r[0]));  /* 1041d6ae MOV dword ptr [EBP + -0x9d4],EAX */
    s3_instruction(c, 0x1041d6b4u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d6b4 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d6bau, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 1041d6ba MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x1041d6bdu, 6u, 0xfffff6309589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff630u), (uint32_t)(c->r[2]));  /* 1041d6bd MOV dword ptr [EBP + -0x9d0],EDX */
    s3_instruction(c, 0x1041d6c3u, 6u, 0xfffff60c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d6c3 MOV EAX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d6c9u, 3u, 0x18c083ull, 0x0ull);
    {   /* 1041d6c9 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x1041d6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 1041d6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6cdu, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d6cd PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6d2u, 6u, 0xfffff6348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff634u);  /* 1041d6d2 LEA ECX,dword ptr [EBP + -0x9cc] */
    s3_instruction(c, 0x1041d6d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1041d6d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6d9u, 5u, 0xb562e8ull, 0x0ull);
    {   /* 1041d6d9 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d6deu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d6deu);
    s3_instruction(c, 0x1041d6deu, 6u, 0xfffff60c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d6de MOV EDX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d6e4u, 6u, 0x98c281ull, 0x0ull);
    {   /* 1041d6e4 ADD EDX,0x98 */
        uint32_t a_ = c->r[2], b_ = 0x98u;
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
    s3_instruction(c, 0x1041d6eau, 1u, 0x52ull, 0x0ull);
    {   /* 1041d6ea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6ebu, 5u, 0x80068ull, 0x0ull);
    {   /* 1041d6eb PUSH 0x800 */
        uint32_t v_ = 0x800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6f0u, 6u, 0xfffff6b4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff6b4u);  /* 1041d6f0 LEA EAX,dword ptr [EBP + -0x94c] */
    s3_instruction(c, 0x1041d6f6u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d6f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d6f7u, 5u, 0xb544e8ull, 0x0ull);
    {   /* 1041d6f7 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d6fcu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d6fcu);
    s3_instruction(c, 0x1041d6fcu, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d6fc MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d702u, 6u, 0x898918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x898u));  /* 1041d702 MOV EDX,dword ptr [ECX + 0x898] */
    s3_instruction(c, 0x1041d708u, 6u, 0xfffffeb49589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb4u), (uint32_t)(c->r[2]));  /* 1041d708 MOV dword ptr [EBP + -0x14c],EDX */
    s3_instruction(c, 0x1041d70eu, 6u, 0xfffff60c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d70e MOV EAX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d714u, 6u, 0x89c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x89cu));  /* 1041d714 MOV ECX,dword ptr [EAX + 0x89c] */
    s3_instruction(c, 0x1041d71au, 6u, 0xfffffeb88d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb8u), (uint32_t)(c->r[1]));  /* 1041d71a MOV dword ptr [EBP + -0x148],ECX */
    s3_instruction(c, 0x1041d720u, 6u, 0xfffff60c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d720 MOV EDX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d726u, 6u, 0x8a0828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8a0u));  /* 1041d726 MOV EAX,dword ptr [EDX + 0x8a0] */
    s3_instruction(c, 0x1041d72cu, 6u, 0xfffffebc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[0]));  /* 1041d72c MOV dword ptr [EBP + -0x144],EAX */
    s3_instruction(c, 0x1041d732u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d732 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d738u, 6u, 0x8a4c181ull, 0x0ull);
    {   /* 1041d738 ADD ECX,0x8a4 */
        uint32_t a_ = c->r[1], b_ = 0x8a4u;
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
    s3_instruction(c, 0x1041d73eu, 1u, 0x51ull, 0x0ull);
    {   /* 1041d73e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d73fu, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d73f PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d744u, 6u, 0xfffffec0958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffec0u);  /* 1041d744 LEA EDX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x1041d74au, 1u, 0x52ull, 0x0ull);
    {   /* 1041d74a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d74bu, 5u, 0xb4f0e8ull, 0x0ull);
    {   /* 1041d74b CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d750u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d750u);
    s3_instruction(c, 0x1041d750u, 6u, 0xfffff60c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d750 MOV EAX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d756u, 6u, 0x928888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x928u));  /* 1041d756 MOV ECX,dword ptr [EAX + 0x928] */
    s3_instruction(c, 0x1041d75cu, 6u, 0xffffff448d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[1]));  /* 1041d75c MOV dword ptr [EBP + -0xbc],ECX */
    s3_instruction(c, 0x1041d762u, 6u, 0x92c908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x92cu));  /* 1041d762 MOV EDX,dword ptr [EAX + 0x92c] */
    s3_instruction(c, 0x1041d768u, 6u, 0xffffff489589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[2]));  /* 1041d768 MOV dword ptr [EBP + -0xb8],EDX */
    s3_instruction(c, 0x1041d76eu, 6u, 0xfffff60c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d76e MOV EAX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d774u, 6u, 0xbb0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xbb0u));  /* 1041d774 MOV ECX,dword ptr [EAX + 0xbb0] */
    s3_instruction(c, 0x1041d77au, 6u, 0xffffff588d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[1]));  /* 1041d77a MOV dword ptr [EBP + -0xa8],ECX */
    s3_instruction(c, 0x1041d780u, 6u, 0xfffff60c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d780 MOV EDX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d786u, 6u, 0xbb4828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xbb4u));  /* 1041d786 MOV EAX,dword ptr [EDX + 0xbb4] */
    s3_instruction(c, 0x1041d78cu, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 1041d78c MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x1041d792u, 7u, 0x1ffffff6c85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff6cu), (uint8_t)(0x1u));  /* 1041d792 MOV byte ptr [EBP + -0x94],0x1 */
    s3_instruction(c, 0x1041d799u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d799 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d79fu, 6u, 0x930c181ull, 0x0ull);
    {   /* 1041d79f ADD ECX,0x930 */
        uint32_t a_ = c->r[1], b_ = 0x930u;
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
    s3_instruction(c, 0x1041d7a5u, 1u, 0x51ull, 0x0ull);
    {   /* 1041d7a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7a6u, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d7a6 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7abu, 6u, 0xffffff6e958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff6eu);  /* 1041d7ab LEA EDX,dword ptr [EBP + -0x92] */
    s3_instruction(c, 0x1041d7b1u, 1u, 0x52ull, 0x0ull);
    {   /* 1041d7b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7b2u, 5u, 0xb489e8ull, 0x0ull);
    {   /* 1041d7b2 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d7b7u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d7b7u);
    s3_instruction(c, 0x1041d7b7u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 1041d7b7 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d7bdu, 1u, 0x50ull, 0x0ull);
    {   /* 1041d7bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7beu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1041d7be LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1041d7c4u, 5u, 0x5527e8ull, 0x0ull);
    {   /* 1041d7c4 CALL 0x10422cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d7c9u);
        CALL_FN(10422cf0);
    }
    s3_verify_return(c, 0x1041d7c9u);
    s3_instruction(c, 0x1041d7c9u, 7u, 0x2ffffff6c85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff6cu), (uint8_t)(0x2u));  /* 1041d7c9 MOV byte ptr [EBP + -0x94],0x2 */
    s3_instruction(c, 0x1041d7d0u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d7d0 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d7d6u, 6u, 0x9b0c181ull, 0x0ull);
    {   /* 1041d7d6 ADD ECX,0x9b0 */
        uint32_t a_ = c->r[1], b_ = 0x9b0u;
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
    s3_instruction(c, 0x1041d7dcu, 1u, 0x51ull, 0x0ull);
    {   /* 1041d7dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7ddu, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d7dd PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7e2u, 6u, 0xffffff6e958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff6eu);  /* 1041d7e2 LEA EDX,dword ptr [EBP + -0x92] */
    s3_instruction(c, 0x1041d7e8u, 1u, 0x52ull, 0x0ull);
    {   /* 1041d7e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7e9u, 5u, 0xb452e8ull, 0x0ull);
    {   /* 1041d7e9 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d7eeu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d7eeu);
    s3_instruction(c, 0x1041d7eeu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 1041d7ee LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d7f5u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1041d7f5 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1041d7fbu, 5u, 0x54f0e8ull, 0x0ull);
    {   /* 1041d7fb CALL 0x10422cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d800u);
        CALL_FN(10422cf0);
    }
    s3_verify_return(c, 0x1041d800u);
    s3_instruction(c, 0x1041d800u, 7u, 0x3ffffff6c85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff6cu), (uint8_t)(0x3u));  /* 1041d800 MOV byte ptr [EBP + -0x94],0x3 */
    s3_instruction(c, 0x1041d807u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d807 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d80du, 6u, 0xa30c181ull, 0x0ull);
    {   /* 1041d80d ADD ECX,0xa30 */
        uint32_t a_ = c->r[1], b_ = 0xa30u;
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
    s3_instruction(c, 0x1041d813u, 1u, 0x51ull, 0x0ull);
    {   /* 1041d813 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d814u, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d814 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d819u, 6u, 0xffffff6e958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff6eu);  /* 1041d819 LEA EDX,dword ptr [EBP + -0x92] */
    s3_instruction(c, 0x1041d81fu, 1u, 0x52ull, 0x0ull);
    {   /* 1041d81f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d820u, 5u, 0xb41be8ull, 0x0ull);
    {   /* 1041d820 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d825u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d825u);
    s3_instruction(c, 0x1041d825u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 1041d825 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d82bu, 1u, 0x50ull, 0x0ull);
    {   /* 1041d82b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d82cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1041d82c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1041d832u, 5u, 0x54b9e8ull, 0x0ull);
    {   /* 1041d832 CALL 0x10422cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d837u);
        CALL_FN(10422cf0);
    }
    s3_verify_return(c, 0x1041d837u);
    s3_instruction(c, 0x1041d837u, 7u, 0x4ffffff6c85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff6cu), (uint8_t)(0x4u));  /* 1041d837 MOV byte ptr [EBP + -0x94],0x4 */
    s3_instruction(c, 0x1041d83eu, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d83e MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d844u, 6u, 0xab0c181ull, 0x0ull);
    {   /* 1041d844 ADD ECX,0xab0 */
        uint32_t a_ = c->r[1], b_ = 0xab0u;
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
    s3_instruction(c, 0x1041d84au, 1u, 0x51ull, 0x0ull);
    {   /* 1041d84a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d84bu, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d84b PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d850u, 6u, 0xffffff6e958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff6eu);  /* 1041d850 LEA EDX,dword ptr [EBP + -0x92] */
    s3_instruction(c, 0x1041d856u, 1u, 0x52ull, 0x0ull);
    {   /* 1041d856 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d857u, 5u, 0xb3e4e8ull, 0x0ull);
    {   /* 1041d857 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d85cu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d85cu);
    s3_instruction(c, 0x1041d85cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 1041d85c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d862u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d862 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d863u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1041d863 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1041d869u, 5u, 0x5482e8ull, 0x0ull);
    {   /* 1041d869 CALL 0x10422cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d86eu);
        CALL_FN(10422cf0);
    }
    s3_verify_return(c, 0x1041d86eu);
    s3_instruction(c, 0x1041d86eu, 7u, 0x5ffffff6c85c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff6cu), (uint8_t)(0x5u));  /* 1041d86e MOV byte ptr [EBP + -0x94],0x5 */
    s3_instruction(c, 0x1041d875u, 6u, 0xfffff60c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff60cu));  /* 1041d875 MOV ECX,dword ptr [EBP + -0x9f4] */
    s3_instruction(c, 0x1041d87bu, 6u, 0xb30c181ull, 0x0ull);
    {   /* 1041d87b ADD ECX,0xb30 */
        uint32_t a_ = c->r[1], b_ = 0xb30u;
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
    s3_instruction(c, 0x1041d881u, 1u, 0x51ull, 0x0ull);
    {   /* 1041d881 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d882u, 5u, 0x8068ull, 0x0ull);
    {   /* 1041d882 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d887u, 6u, 0xffffff6e958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff6eu);  /* 1041d887 LEA EDX,dword ptr [EBP + -0x92] */
    s3_instruction(c, 0x1041d88du, 1u, 0x52ull, 0x0ull);
    {   /* 1041d88d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d88eu, 5u, 0xb3ade8ull, 0x0ull);
    {   /* 1041d88e CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d893u);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041d893u);
    s3_instruction(c, 0x1041d893u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 1041d893 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d899u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d89au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1041d89a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1041d8a0u, 5u, 0x544be8ull, 0x0ull);
    {   /* 1041d8a0 CALL 0x10422cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d8a5u);
        CALL_FN(10422cf0);
    }
    s3_verify_return(c, 0x1041d8a5u);
    s3_instruction(c, 0x1041d8a5u, 6u, 0xfffff6148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff614u);  /* 1041d8a5 LEA ECX,dword ptr [EBP + -0x9ec] */
    s3_instruction(c, 0x1041d8abu, 1u, 0x51ull, 0x0ull);
    {   /* 1041d8ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d8acu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041d8ac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d8afu, 5u, 0x4ce8ull, 0x0ull);
    {   /* 1041d8af CALL 0x1041d900 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d8b4u);
        CALL_FN(1041d900);
    }
    s3_verify_return(c, 0x1041d8b4u);
    s3_instruction(c, 0x1041d8b4u, 6u, 0xfffff610958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffff610u));  /* 1041d8b4 MOV EDX,dword ptr [EBP + -0x9f0] */
    s3_instruction(c, 0x1041d8bau, 3u, 0x1ca83ull, 0x0ull);
    {   /* 1041d8ba OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041d8bdu, 6u, 0xfffff6109589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff610u), (uint32_t)(c->r[2]));  /* 1041d8bd MOV dword ptr [EBP + -0x9f0],EDX */
    s3_instruction(c, 0x1041d8c3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1041d8c3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041d8c7u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 1041d8c7 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1041d8cdu, 5u, 0xffffe9eee8ull, 0x0ull);
    {   /* 1041d8cd CALL 0x1041c2c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d8d2u);
        CALL_FN(1041c2c0);
    }
    s3_verify_return(c, 0x1041d8d2u);
    s3_instruction(c, 0x1041d8d2u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1041d8d2 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041d8d6u, 6u, 0xfffff6148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff614u);  /* 1041d8d6 LEA ECX,dword ptr [EBP + -0x9ec] */
    s3_instruction(c, 0x1041d8dcu, 5u, 0xffffed8fe8ull, 0x0ull);
    {   /* 1041d8dc CALL 0x1041c670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d8e1u);
        CALL_FN(1041c670);
    }
    s3_verify_return(c, 0x1041d8e1u);
    s3_instruction(c, 0x1041d8e1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041d8e1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d8e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041d8e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041d8e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041d8e7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041d8eeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041d8ee MOV ESP,EBP */
    s3_instruction(c, 0x1041d8f0u, 1u, 0x5dull, 0x0ull);
    {   /* 1041d8f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041d8f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1041d8f1 RET 0x4 */
}
void fn_1041d900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041d900u, 1u, 0x55ull, 0x0ull);
    {   /* 1041d900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d901u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041d901 MOV EBP,ESP */
    s3_instruction(c, 0x1041d903u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041d903 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d905u, 5u, 0x1052c21868ull, 0x0ull);
    {   /* 1041d905 PUSH 0x1052c218 */
        uint32_t v_ = 0x1052c218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d90au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041d90a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041d910u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d911u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041d911 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041d918u, 1u, 0x51ull, 0x0ull);
    {   /* 1041d918 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d919u, 1u, 0x56ull, 0x0ull);
    {   /* 1041d919 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d91au, 1u, 0x57ull, 0x0ull);
    {   /* 1041d91a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d91bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041d91b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041d91eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041d91e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d921u, 1u, 0x50ull, 0x0ull);
    {   /* 1041d921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041d922u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d922 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d925u, 5u, 0xfffec096e8ull, 0x0ull);
    {   /* 1041d925 CALL 0x104099c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041d92au);
        CALL_FN(104099c0);
    }
    s3_verify_return(c, 0x1041d92au);
    s3_instruction(c, 0x1041d92au, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041d92a MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041d931u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d931 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d934u, 6u, 0x10542abc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10542abcu));  /* 1041d934 MOV dword ptr [ECX],0x10542abc */
    s3_instruction(c, 0x1041d93au, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d93a MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d93du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041d93d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d940u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 1041d940 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1041d943u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 1041d943 MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x1041d946u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d946 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d949u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041d949 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d94cu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 1041d94c MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1041d94fu, 3u, 0x104a89ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 1041d94f MOV dword ptr [EDX + 0x10],ECX */
    s3_instruction(c, 0x1041d952u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 1041d952 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x1041d955u, 3u, 0x144289ull, 0x0ull);
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[0]));  /* 1041d955 MOV dword ptr [EDX + 0x14],EAX */
    s3_instruction(c, 0x1041d958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d95bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d95b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d95eu, 3u, 0x18428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 1041d95e MOV EAX,dword ptr [EDX + 0x18] */
    s3_instruction(c, 0x1041d961u, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 1041d961 MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x1041d964u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d964 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d967u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d967 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d96au, 3u, 0x1c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x1cu));  /* 1041d96a MOV EAX,dword ptr [EDX + 0x1c] */
    s3_instruction(c, 0x1041d96du, 3u, 0x1c4189ull, 0x0ull);
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[0]));  /* 1041d96d MOV dword ptr [ECX + 0x1c],EAX */
    s3_instruction(c, 0x1041d970u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1041d970 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d973u, 3u, 0x20c683ull, 0x0ull);
    {   /* 1041d973 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x1041d976u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d976 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d979u, 3u, 0x20c783ull, 0x0ull);
    {   /* 1041d979 ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x1041d97cu, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041d97c MOV ECX,0x20 */
    s3_instruction(c, 0x1041d981u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1041d981 MOVSD.REP */
    s3_instruction(c, 0x1041d983u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1041d983 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d986u, 6u, 0xa0c681ull, 0x0ull);
    {   /* 1041d986 ADD ESI,0xa0 */
        uint32_t a_ = c->r[6], b_ = 0xa0u;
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
    s3_instruction(c, 0x1041d98cu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d98c MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d98fu, 6u, 0xa0c781ull, 0x0ull);
    {   /* 1041d98f ADD EDI,0xa0 */
        uint32_t a_ = c->r[7], b_ = 0xa0u;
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
    s3_instruction(c, 0x1041d995u, 5u, 0x200b9ull, 0x0ull);
    c->r[1] = 0x200u;  /* 1041d995 MOV ECX,0x200 */
    s3_instruction(c, 0x1041d99au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1041d99a MOVSD.REP */
    s3_instruction(c, 0x1041d99cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d99c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d99fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d99f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d9a2u, 6u, 0x8a0828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8a0u));  /* 1041d9a2 MOV EAX,dword ptr [EDX + 0x8a0] */
    s3_instruction(c, 0x1041d9a8u, 6u, 0x8a08189ull, 0x0ull);
    wr32((c->r[1] + 0x8a0u), (uint32_t)(c->r[0]));  /* 1041d9a8 MOV dword ptr [ECX + 0x8a0],EAX */
    s3_instruction(c, 0x1041d9aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d9ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d9b1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d9b1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d9b4u, 6u, 0x8a4828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8a4u));  /* 1041d9b4 MOV EAX,dword ptr [EDX + 0x8a4] */
    s3_instruction(c, 0x1041d9bau, 6u, 0x8a48189ull, 0x0ull);
    wr32((c->r[1] + 0x8a4u), (uint32_t)(c->r[0]));  /* 1041d9ba MOV dword ptr [ECX + 0x8a4],EAX */
    s3_instruction(c, 0x1041d9c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d9c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d9c3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d9c3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d9c6u, 6u, 0x8a8828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8a8u));  /* 1041d9c6 MOV EAX,dword ptr [EDX + 0x8a8] */
    s3_instruction(c, 0x1041d9ccu, 6u, 0x8a88189ull, 0x0ull);
    wr32((c->r[1] + 0x8a8u), (uint32_t)(c->r[0]));  /* 1041d9cc MOV dword ptr [ECX + 0x8a8],EAX */
    s3_instruction(c, 0x1041d9d2u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1041d9d2 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d9d5u, 6u, 0x8acc681ull, 0x0ull);
    {   /* 1041d9d5 ADD ESI,0x8ac */
        uint32_t a_ = c->r[6], b_ = 0x8acu;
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
    s3_instruction(c, 0x1041d9dbu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d9db MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d9deu, 6u, 0x8acc781ull, 0x0ull);
    {   /* 1041d9de ADD EDI,0x8ac */
        uint32_t a_ = c->r[7], b_ = 0x8acu;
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
    s3_instruction(c, 0x1041d9e4u, 5u, 0x20b9ull, 0x0ull);
    c->r[1] = 0x20u;  /* 1041d9e4 MOV ECX,0x20 */
    s3_instruction(c, 0x1041d9e9u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 1041d9e9 MOVSD.REP */
    s3_instruction(c, 0x1041d9ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041d9eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041d9eeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041d9ee MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041d9f1u, 6u, 0x930828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x930u));  /* 1041d9f1 MOV EAX,dword ptr [EDX + 0x930] */
    s3_instruction(c, 0x1041d9f7u, 6u, 0x9308189ull, 0x0ull);
    wr32((c->r[1] + 0x930u), (uint32_t)(c->r[0]));  /* 1041d9f7 MOV dword ptr [ECX + 0x930],EAX */
    s3_instruction(c, 0x1041d9fdu, 6u, 0x934928bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x934u));  /* 1041d9fd MOV EDX,dword ptr [EDX + 0x934] */
    s3_instruction(c, 0x1041da03u, 6u, 0x9349189ull, 0x0ull);
    wr32((c->r[1] + 0x934u), (uint32_t)(c->r[2]));  /* 1041da03 MOV dword ptr [ECX + 0x934],EDX */
    s3_instruction(c, 0x1041da09u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1041da09 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041da0cu, 5u, 0x93805ull, 0x0ull);
    {   /* 1041da0c ADD EAX,0x938 */
        uint32_t a_ = c->r[0], b_ = 0x938u;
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
    s3_instruction(c, 0x1041da11u, 1u, 0x50ull, 0x0ull);
    {   /* 1041da11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041da12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041da15u, 6u, 0x938c181ull, 0x0ull);
    {   /* 1041da15 ADD ECX,0x938 */
        uint32_t a_ = c->r[1], b_ = 0x938u;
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
    s3_instruction(c, 0x1041da1bu, 5u, 0x51b0e8ull, 0x0ull);
    {   /* 1041da1b CALL 0x10422bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041da20u);
        CALL_FN(10422bd0);
    }
    s3_verify_return(c, 0x1041da20u);
    s3_instruction(c, 0x1041da20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041da20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041da23u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041da23 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041da26u, 6u, 0x944828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x944u));  /* 1041da26 MOV EAX,dword ptr [EDX + 0x944] */
    s3_instruction(c, 0x1041da2cu, 6u, 0x9448189ull, 0x0ull);
    wr32((c->r[1] + 0x944u), (uint32_t)(c->r[0]));  /* 1041da2c MOV dword ptr [ECX + 0x944],EAX */
    s3_instruction(c, 0x1041da32u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041da32 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041da35u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041da35 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041da38u, 6u, 0x948828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x948u));  /* 1041da38 MOV EAX,dword ptr [EDX + 0x948] */
    s3_instruction(c, 0x1041da3eu, 6u, 0x9488189ull, 0x0ull);
    wr32((c->r[1] + 0x948u), (uint32_t)(c->r[0]));  /* 1041da3e MOV dword ptr [ECX + 0x948],EAX */
    s3_instruction(c, 0x1041da44u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041da44 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041da4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041da4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041da4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041da4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041da51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041da51 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041da58u, 1u, 0x5full, 0x0ull);
    {   /* 1041da58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041da59u, 1u, 0x5eull, 0x0ull);
    {   /* 1041da59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1041da5au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041da5a MOV ESP,EBP */
    s3_instruction(c, 0x1041da5cu, 1u, 0x5dull, 0x0ull);
    {   /* 1041da5c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041da5du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1041da5d RET 0x4 */
}
void fn_1041da60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041da60u, 1u, 0x55ull, 0x0ull);
    {   /* 1041da60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041da61 MOV EBP,ESP */
    s3_instruction(c, 0x1041da63u, 1u, 0x51ull, 0x0ull);
    {   /* 1041da63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041da64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041da67u, 2u, 0x16aull, 0x0ull);
    {   /* 1041da67 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da69u, 2u, 0x16aull, 0x0ull);
    {   /* 1041da69 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da6bu, 5u, 0x6d6468ull, 0x0ull);
    {   /* 1041da6b PUSH 0x6d64 */
        uint32_t v_ = 0x6d64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041da70u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041da70 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041da73u, 5u, 0x1d758e8ull, 0x0ull);
    {   /* 1041da73 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041da78u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041da78u);
    s3_instruction(c, 0x1041da78u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041da78 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041da7bu, 6u, 0x10542afc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542afcu));  /* 1041da7b MOV dword ptr [EAX],0x10542afc */
    s3_instruction(c, 0x1041da81u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041da81 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041da84u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041da84 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041da8bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041da8b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041da8eu, 6u, 0xc42c766ull, 0x0ull);
    wr16((c->r[2] + 0xcu), (uint16_t)(0x0u));  /* 1041da8e MOV word ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x1041da94u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041da94 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041da97u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041da97 MOV ESP,EBP */
    s3_instruction(c, 0x1041da99u, 1u, 0x5dull, 0x0ull);
    {   /* 1041da99 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041da9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041da9a RET */
}
void fn_1041dad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041dad0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041dad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041dad1 MOV EBP,ESP */
    s3_instruction(c, 0x1041dad3u, 1u, 0x51ull, 0x0ull);
    {   /* 1041dad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dad4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041dad4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041dad7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041dad7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dadau, 5u, 0xffff4a91e8ull, 0x0ull);
    {   /* 1041dada CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041dadfu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041dadfu);
    s3_instruction(c, 0x1041dadfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041dadf MOV ESP,EBP */
    s3_instruction(c, 0x1041dae1u, 1u, 0x5dull, 0x0ull);
    {   /* 1041dae1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041dae2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041dae2 RET */
}
void fn_1041daf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041daf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041daf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041daf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041daf1 MOV EBP,ESP */
    s3_instruction(c, 0x1041daf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041daf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041daf5u, 5u, 0x1052c23868ull, 0x0ull);
    {   /* 1041daf5 PUSH 0x1052c238 */
        uint32_t v_ = 0x1052c238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dafau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041dafa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041db00u, 1u, 0x50ull, 0x0ull);
    {   /* 1041db00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041db01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041db08u, 1u, 0x51ull, 0x0ull);
    {   /* 1041db08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db09u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041db09 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041db0cu, 2u, 0x16aull, 0x0ull);
    {   /* 1041db0c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db0eu, 2u, 0x16aull, 0x0ull);
    {   /* 1041db0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db10u, 5u, 0x6d6468ull, 0x0ull);
    {   /* 1041db10 PUSH 0x6d64 */
        uint32_t v_ = 0x6d64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041db15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041db18u, 5u, 0x1d6b3e8ull, 0x0ull);
    {   /* 1041db18 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041db1du);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041db1du);
    s3_instruction(c, 0x1041db1du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041db1d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041db24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041db24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041db27u, 6u, 0x10542afc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542afcu));  /* 1041db27 MOV dword ptr [EAX],0x10542afc */
    s3_instruction(c, 0x1041db2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041db2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041db30u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041db30 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041db33u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1041db33 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1041db36u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1041db36 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041db39u, 1u, 0x50ull, 0x0ull);
    {   /* 1041db39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db3au, 5u, 0x200068ull, 0x0ull);
    {   /* 1041db3a PUSH 0x2000 */
        uint32_t v_ = 0x2000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db3fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041db3f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041db42u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1041db42 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x1041db45u, 1u, 0x51ull, 0x0ull);
    {   /* 1041db45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041db46u, 5u, 0xb0f5e8ull, 0x0ull);
    {   /* 1041db46 CALL 0x10428c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041db4bu);
        CALL_FN(10428c40);
    }
    s3_verify_return(c, 0x1041db4bu);
    s3_instruction(c, 0x1041db4bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041db4b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041db52u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041db52 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041db55u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041db55 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041db58u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041db58 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041db5fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041db5f MOV ESP,EBP */
    s3_instruction(c, 0x1041db61u, 1u, 0x5dull, 0x0ull);
    {   /* 1041db61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041db62u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1041db62 RET 0x8 */
}
void fn_1041dd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041dd80u, 1u, 0x55ull, 0x0ull);
    {   /* 1041dd80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041dd81 MOV EBP,ESP */
    s3_instruction(c, 0x1041dd83u, 1u, 0x51ull, 0x0ull);
    {   /* 1041dd83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd84u, 1u, 0x57ull, 0x0ull);
    {   /* 1041dd84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd85u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041dd85 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041dd88u, 2u, 0x16aull, 0x0ull);
    {   /* 1041dd88 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd8au, 2u, 0x16aull, 0x0ull);
    {   /* 1041dd8a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd8cu, 5u, 0x726668ull, 0x0ull);
    {   /* 1041dd8c PUSH 0x7266 */
        uint32_t v_ = 0x7266u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041dd91u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041dd91 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dd94u, 5u, 0x1d437e8ull, 0x0ull);
    {   /* 1041dd94 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041dd99u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041dd99u);
    s3_instruction(c, 0x1041dd99u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041dd99 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dd9cu, 6u, 0x10542b1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542b1cu));  /* 1041dd9c MOV dword ptr [EAX],0x10542b1c */
    s3_instruction(c, 0x1041dda2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041dda2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dda5u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041dda5 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041ddacu, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041ddac MOV ECX,0x10 */
    s3_instruction(c, 0x1041ddb1u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ddb1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ddb3u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddb3 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ddb6u, 3u, 0xcc783ull, 0x0ull);
    {   /* 1041ddb6 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x1041ddb9u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041ddb9 STOSD.REP */
    s3_instruction(c, 0x1041ddbbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddbb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ddbeu, 7u, 0x4c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x4cu), (uint32_t)(0x0u));  /* 1041ddbe MOV dword ptr [EDX + 0x4c],0x0 */
    s3_instruction(c, 0x1041ddc5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddc5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ddc8u, 7u, 0x5040c7ull, 0x0ull);
    wr32((c->r[0] + 0x50u), (uint32_t)(0x0u));  /* 1041ddc8 MOV dword ptr [EAX + 0x50],0x0 */
    s3_instruction(c, 0x1041ddcfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddcf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ddd2u, 7u, 0x5441c7ull, 0x0ull);
    wr32((c->r[1] + 0x54u), (uint32_t)(0x0u));  /* 1041ddd2 MOV dword ptr [ECX + 0x54],0x0 */
    s3_instruction(c, 0x1041ddd9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddd9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dddcu, 10u, 0x9882c7ull, 0x0ull);
    wr32((c->r[2] + 0x98u), (uint32_t)(0x0u));  /* 1041dddc MOV dword ptr [EDX + 0x98],0x0 */
    s3_instruction(c, 0x1041dde6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041dde6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041dde9u, 10u, 0x9c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x9cu), (uint32_t)(0x0u));  /* 1041dde9 MOV dword ptr [EAX + 0x9c],0x0 */
    s3_instruction(c, 0x1041ddf3u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041ddf3 MOV ECX,0x10 */
    s3_instruction(c, 0x1041ddf8u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ddf8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ddfau, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ddfa MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ddfdu, 3u, 0x58c783ull, 0x0ull);
    {   /* 1041ddfd ADD EDI,0x58 */
        uint32_t a_ = c->r[7], b_ = 0x58u;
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
    s3_instruction(c, 0x1041de00u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041de00 STOSD.REP */
    s3_instruction(c, 0x1041de02u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041de02 MOV ECX,0x10 */
    s3_instruction(c, 0x1041de07u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041de07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041de09u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de09 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de0cu, 6u, 0xa0c781ull, 0x0ull);
    {   /* 1041de0c ADD EDI,0xa0 */
        uint32_t a_ = c->r[7], b_ = 0xa0u;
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
    s3_instruction(c, 0x1041de12u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041de12 STOSD.REP */
    s3_instruction(c, 0x1041de14u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de14 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de17u, 10u, 0xe081c7ull, 0x0ull);
    wr32((c->r[1] + 0xe0u), (uint32_t)(0x0u));  /* 1041de17 MOV dword ptr [ECX + 0xe0],0x0 */
    s3_instruction(c, 0x1041de21u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 1041de21 MOV ECX,0x80 */
    s3_instruction(c, 0x1041de26u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041de26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041de28u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de28 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de2bu, 6u, 0xe4c781ull, 0x0ull);
    {   /* 1041de2b ADD EDI,0xe4 */
        uint32_t a_ = c->r[7], b_ = 0xe4u;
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
    s3_instruction(c, 0x1041de31u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041de31 STOSD.REP */
    s3_instruction(c, 0x1041de33u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de33 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de36u, 10u, 0x2e482c7ull, 0x0ull);
    wr32((c->r[2] + 0x2e4u), (uint32_t)(0x0u));  /* 1041de36 MOV dword ptr [EDX + 0x2e4],0x0 */
    s3_instruction(c, 0x1041de40u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041de40 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041de43u, 1u, 0x5full, 0x0ull);
    {   /* 1041de43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041de44u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041de44 MOV ESP,EBP */
    s3_instruction(c, 0x1041de46u, 1u, 0x5dull, 0x0ull);
    {   /* 1041de46 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041de47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041de47 RET */
}
void fn_1041ea20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ea20u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ea20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ea21 MOV EBP,ESP */
    s3_instruction(c, 0x1041ea23u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041ea23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea25u, 5u, 0x1052c36068ull, 0x0ull);
    {   /* 1041ea25 PUSH 0x1052c360 */
        uint32_t v_ = 0x1052c360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041ea2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041ea30u, 1u, 0x50ull, 0x0ull);
    {   /* 1041ea30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041ea31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041ea38u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1041ea38 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1041ea3bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1041ea3b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1041ea3eu, 2u, 0x16aull, 0x0ull);
    {   /* 1041ea3e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea40u, 2u, 0x16aull, 0x0ull);
    {   /* 1041ea40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea42u, 5u, 0x676468ull, 0x0ull);
    {   /* 1041ea42 PUSH 0x6764 */
        uint32_t v_ = 0x6764u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea47u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041ea47 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041ea4au, 5u, 0x1c781e8ull, 0x0ull);
    {   /* 1041ea4a CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ea4fu);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041ea4fu);
    s3_instruction(c, 0x1041ea4fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041ea4f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041ea56u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041ea56 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041ea59u, 6u, 0x10542b7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542b7cu));  /* 1041ea59 MOV dword ptr [EAX],0x10542b7c */
    s3_instruction(c, 0x1041ea5fu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1041ea5f LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1041ea62u, 5u, 0x44c9e8ull, 0x0ull);
    {   /* 1041ea62 CALL 0x10422f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ea67u);
        CALL_FN(10422f30);
    }
    s3_verify_return(c, 0x1041ea67u);
    s3_instruction(c, 0x1041ea67u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1041ea67 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1041ea6au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1041ea6a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041ea6du, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1041ea6d MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1041ea70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1041ea70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041ea74u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1041ea74 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1041ea77u, 1u, 0x52ull, 0x0ull);
    {   /* 1041ea77 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ea78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1041ea78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041ea7bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1041ea7b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1041ea7eu, 5u, 0x437de8ull, 0x0ull);
    {   /* 1041ea7e CALL 0x10422e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ea83u);
        CALL_FN(10422e00);
    }
    s3_verify_return(c, 0x1041ea83u);
    s3_instruction(c, 0x1041ea83u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1041ea83 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041ea87u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1041ea87 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1041ea8au, 5u, 0x44b1e8ull, 0x0ull);
    {   /* 1041ea8a CALL 0x10422f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ea8fu);
        CALL_FN(10422f40);
    }
    s3_verify_return(c, 0x1041ea8fu);
    s3_instruction(c, 0x1041ea8fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041ea8f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041ea96u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1041ea96 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1041ea99u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041ea99 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041ea9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041ea9c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041eaa3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041eaa3 MOV ESP,EBP */
    s3_instruction(c, 0x1041eaa5u, 1u, 0x5dull, 0x0ull);
    {   /* 1041eaa5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041eaa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041eaa6 RET */
}
void fn_1041ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041ee10u, 1u, 0x55ull, 0x0ull);
    {   /* 1041ee10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041ee11 MOV EBP,ESP */
    s3_instruction(c, 0x1041ee13u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ee13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee14u, 1u, 0x57ull, 0x0ull);
    {   /* 1041ee14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee15u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041ee15 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041ee18u, 2u, 0x16aull, 0x0ull);
    {   /* 1041ee18 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee1au, 2u, 0x16aull, 0x0ull);
    {   /* 1041ee1a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee1cu, 5u, 0x636e68ull, 0x0ull);
    {   /* 1041ee1c PUSH 0x636e */
        uint32_t v_ = 0x636eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ee21u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee21 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee24u, 5u, 0x1c3a7e8ull, 0x0ull);
    {   /* 1041ee24 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ee29u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041ee29u);
    s3_instruction(c, 0x1041ee29u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee29 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee2cu, 6u, 0x10542b9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542b9cu));  /* 1041ee2c MOV dword ptr [EAX],0x10542b9c */
    s3_instruction(c, 0x1041ee32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee35u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041ee35 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041ee3cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee3c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee3fu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 1041ee3f MOV dword ptr [EDX + 0x10],0x0 */
    s3_instruction(c, 0x1041ee46u, 7u, 0x1442c7ull, 0x0ull);
    wr32((c->r[2] + 0x14u), (uint32_t)(0x0u));  /* 1041ee46 MOV dword ptr [EDX + 0x14],0x0 */
    s3_instruction(c, 0x1041ee4du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee4d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee50u, 7u, 0x1840c7ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(0x0u));  /* 1041ee50 MOV dword ptr [EAX + 0x18],0x0 */
    s3_instruction(c, 0x1041ee57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee5au, 7u, 0x1c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x1cu), (uint32_t)(0x0u));  /* 1041ee5a MOV dword ptr [ECX + 0x1c],0x0 */
    s3_instruction(c, 0x1041ee61u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee61 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee64u, 7u, 0x2042c7ull, 0x0ull);
    wr32((c->r[2] + 0x20u), (uint32_t)(0x0u));  /* 1041ee64 MOV dword ptr [EDX + 0x20],0x0 */
    s3_instruction(c, 0x1041ee6bu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1041ee6b MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1041ee72u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee72 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee75u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 1041ee75 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1041ee7cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee7c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee7fu, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1041ee7f MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1041ee86u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041ee86 MOV ECX,0x10 */
    s3_instruction(c, 0x1041ee8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ee8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ee8du, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee8d MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee90u, 3u, 0x30c783ull, 0x0ull);
    {   /* 1041ee90 ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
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
    s3_instruction(c, 0x1041ee93u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041ee93 STOSD.REP */
    s3_instruction(c, 0x1041ee95u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 1041ee95 MOV ECX,0x10 */
    s3_instruction(c, 0x1041ee9au, 2u, 0xc033ull, 0x0ull);
    {   /* 1041ee9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041ee9cu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041ee9c MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041ee9fu, 3u, 0x70c783ull, 0x0ull);
    {   /* 1041ee9f ADD EDI,0x70 */
        uint32_t a_ = c->r[7], b_ = 0x70u;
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
    s3_instruction(c, 0x1041eea2u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041eea2 STOSD.REP */
    s3_instruction(c, 0x1041eea4u, 5u, 0x80b9ull, 0x0ull);
    c->r[1] = 0x80u;  /* 1041eea4 MOV ECX,0x80 */
    s3_instruction(c, 0x1041eea9u, 2u, 0xc033ull, 0x0ull);
    {   /* 1041eea9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041eeabu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 1041eeab MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041eeaeu, 6u, 0xb0c781ull, 0x0ull);
    {   /* 1041eeae ADD EDI,0xb0 */
        uint32_t a_ = c->r[7], b_ = 0xb0u;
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
    s3_instruction(c, 0x1041eeb4u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 1041eeb4 STOSD.REP */
    s3_instruction(c, 0x1041eeb6u, 2u, 0xd233ull, 0x0ull);
    {   /* 1041eeb6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1041eeb8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041eeb8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041eebbu, 5u, 0x2b005ull, 0x0ull);
    {   /* 1041eebb ADD EAX,0x2b0 */
        uint32_t a_ = c->r[0], b_ = 0x2b0u;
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
    s3_instruction(c, 0x1041eec0u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1041eec0 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1041eec2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 1041eec2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x1041eec5u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 1041eec5 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x1041eec8u, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 1041eec8 MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x1041eecbu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041eecb MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041eeceu, 10u, 0x2c081c7ull, 0x0ull);
    wr32((c->r[1] + 0x2c0u), (uint32_t)(0x0u));  /* 1041eece MOV dword ptr [ECX + 0x2c0],0x0 */
    s3_instruction(c, 0x1041eed8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041eed8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041eedbu, 1u, 0x5full, 0x0ull);
    {   /* 1041eedb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1041eedcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041eedc MOV ESP,EBP */
    s3_instruction(c, 0x1041eedeu, 1u, 0x5dull, 0x0ull);
    {   /* 1041eede POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041eedfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041eedf RET */
}
void fn_1041f360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041f360u, 1u, 0x55ull, 0x0ull);
    {   /* 1041f360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f361u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041f361 MOV EBP,ESP */
    s3_instruction(c, 0x1041f363u, 1u, 0x51ull, 0x0ull);
    {   /* 1041f363 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f364u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041f364 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041f367u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f367 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f36au, 5u, 0xffff3201e8ull, 0x0ull);
    {   /* 1041f36a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f36fu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041f36fu);
    s3_instruction(c, 0x1041f36fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041f36f MOV ESP,EBP */
    s3_instruction(c, 0x1041f371u, 1u, 0x5dull, 0x0ull);
    {   /* 1041f371 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041f372u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041f372 RET */
}
void fn_1041f380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041f380u, 1u, 0x55ull, 0x0ull);
    {   /* 1041f380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f381u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041f381 MOV EBP,ESP */
    s3_instruction(c, 0x1041f383u, 1u, 0x51ull, 0x0ull);
    {   /* 1041f383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f384u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041f384 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041f387u, 2u, 0x16aull, 0x0ull);
    {   /* 1041f387 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f389u, 2u, 0x16aull, 0x0ull);
    {   /* 1041f389 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f38bu, 5u, 0x676368ull, 0x0ull);
    {   /* 1041f38b PUSH 0x6763 */
        uint32_t v_ = 0x6763u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f390u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f390 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f393u, 5u, 0x1be38e8ull, 0x0ull);
    {   /* 1041f393 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f398u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041f398u);
    s3_instruction(c, 0x1041f398u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f398 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f39bu, 6u, 0x10542bbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542bbcu));  /* 1041f39b MOV dword ptr [EAX],0x10542bbc */
    s3_instruction(c, 0x1041f3a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f3a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f3a4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041f3a4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041f3a7u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1041f3a7 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1041f3aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f3aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f3adu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041f3ad MOV ESP,EBP */
    s3_instruction(c, 0x1041f3afu, 1u, 0x5dull, 0x0ull);
    {   /* 1041f3af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041f3b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1041f3b0 RET 0x4 */
}
void fn_1041f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041f620u, 1u, 0x55ull, 0x0ull);
    {   /* 1041f620 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f621u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041f621 MOV EBP,ESP */
    s3_instruction(c, 0x1041f623u, 1u, 0x51ull, 0x0ull);
    {   /* 1041f623 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f624u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041f624 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041f627u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f627 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f62au, 5u, 0xffff2f41e8ull, 0x0ull);
    {   /* 1041f62a CALL 0x10412570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f62fu);
        CALL_FN(10412570);
    }
    s3_verify_return(c, 0x1041f62fu);
    s3_instruction(c, 0x1041f62fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041f62f MOV ESP,EBP */
    s3_instruction(c, 0x1041f631u, 1u, 0x5dull, 0x0ull);
    {   /* 1041f631 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041f632u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041f632 RET */
}
void fn_1041f640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041f640u, 1u, 0x55ull, 0x0ull);
    {   /* 1041f640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041f641 MOV EBP,ESP */
    s3_instruction(c, 0x1041f643u, 1u, 0x51ull, 0x0ull);
    {   /* 1041f643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f644u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1041f644 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1041f647u, 2u, 0x16aull, 0x0ull);
    {   /* 1041f647 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f649u, 2u, 0x16aull, 0x0ull);
    {   /* 1041f649 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f64bu, 5u, 0x677368ull, 0x0ull);
    {   /* 1041f64b PUSH 0x6773 */
        uint32_t v_ = 0x6773u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f650u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f650 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f653u, 5u, 0x1bb78e8ull, 0x0ull);
    {   /* 1041f653 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f658u);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041f658u);
    s3_instruction(c, 0x1041f658u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f658 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f65bu, 6u, 0x10542bdc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542bdcu));  /* 1041f65b MOV dword ptr [EAX],0x10542bdc */
    s3_instruction(c, 0x1041f661u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f661 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f664u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1041f664 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041f667u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1041f667 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1041f66au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041f66a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041f66du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041f66d MOV ESP,EBP */
    s3_instruction(c, 0x1041f66fu, 1u, 0x5dull, 0x0ull);
    {   /* 1041f66f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041f670u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1041f670 RET 0x4 */
}
void fn_1041f870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041f870u, 1u, 0x55ull, 0x0ull);
    {   /* 1041f870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f871u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041f871 MOV EBP,ESP */
    s3_instruction(c, 0x1041f873u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041f873 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f875u, 5u, 0x1052c4b868ull, 0x0ull);
    {   /* 1041f875 PUSH 0x1052c4b8 */
        uint32_t v_ = 0x1052c4b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f87au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041f87a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041f880u, 1u, 0x50ull, 0x0ull);
    {   /* 1041f880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f881u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041f881 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041f888u, 1u, 0x51ull, 0x0ull);
    {   /* 1041f888 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f889u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041f889 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041f88cu, 2u, 0x16aull, 0x0ull);
    {   /* 1041f88c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f88eu, 2u, 0x16aull, 0x0ull);
    {   /* 1041f88e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f890u, 5u, 0x636368ull, 0x0ull);
    {   /* 1041f890 PUSH 0x6363 */
        uint32_t v_ = 0x6363u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041f895u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f895 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f898u, 5u, 0x1b933e8ull, 0x0ull);
    {   /* 1041f898 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f89du);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041f89du);
    s3_instruction(c, 0x1041f89du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041f89d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041f8a4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8a4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8a7u, 6u, 0x10542bfc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542bfcu));  /* 1041f8a7 MOV dword ptr [EAX],0x10542bfc */
    s3_instruction(c, 0x1041f8adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8b0u, 6u, 0x4841c766ull, 0x0ull);
    wr16((c->r[1] + 0x48u), (uint16_t)(0x0u));  /* 1041f8b0 MOV word ptr [ECX + 0x48],0x0 */
    s3_instruction(c, 0x1041f8b6u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8b6 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8b9u, 9u, 0x8a82c766ull, 0x0ull);
    wr16((c->r[2] + 0x8au), (uint16_t)(0x0u));  /* 1041f8b9 MOV word ptr [EDX + 0x8a],0x0 */
    s3_instruction(c, 0x1041f8c2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8c2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8c5u, 10u, 0x10000008c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x8cu), (uint32_t)(0x1u));  /* 1041f8c5 MOV dword ptr [EAX + 0x8c],0x1 */
    s3_instruction(c, 0x1041f8cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8d2u, 6u, 0x90c181ull, 0x0ull);
    {   /* 1041f8d2 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x1041f8d8u, 5u, 0xd5f3e8ull, 0x0ull);
    {   /* 1041f8d8 CALL 0x1042ced0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041f8ddu);
        CALL_FN(1042ced0);
    }
    s3_verify_return(c, 0x1041f8ddu);
    s3_instruction(c, 0x1041f8ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8e0u, 9u, 0x9481c766ull, 0x0ull);
    wr16((c->r[1] + 0x94u), (uint16_t)(0x0u));  /* 1041f8e0 MOV word ptr [ECX + 0x94],0x0 */
    s3_instruction(c, 0x1041f8e9u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8e9 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8ecu, 6u, 0x842c766ull, 0x0ull);
    wr16((c->r[2] + 0x8u), (uint16_t)(0x0u));  /* 1041f8ec MOV word ptr [EDX + 0x8],0x0 */
    s3_instruction(c, 0x1041f8f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f8f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f8f5u, 6u, 0x4a40c766ull, 0x0ull);
    wr16((c->r[0] + 0x4au), (uint16_t)(0x0u));  /* 1041f8f5 MOV word ptr [EAX + 0x4a],0x0 */
    s3_instruction(c, 0x1041f8fbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041f8fb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041f902u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041f902 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041f905u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041f905 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041f908u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041f908 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041f90fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041f90f MOV ESP,EBP */
    s3_instruction(c, 0x1041f911u, 1u, 0x5dull, 0x0ull);
    {   /* 1041f911 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041f912u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041f912 RET */
}
void fn_1041fef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1041fef0u, 1u, 0x55ull, 0x0ull);
    {   /* 1041fef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041fef1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1041fef1 MOV EBP,ESP */
    s3_instruction(c, 0x1041fef3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1041fef3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041fef5u, 5u, 0x1052c58e68ull, 0x0ull);
    {   /* 1041fef5 PUSH 0x1052c58e */
        uint32_t v_ = 0x1052c58eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041fefau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041fefa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1041ff00u, 1u, 0x50ull, 0x0ull);
    {   /* 1041ff00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ff01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1041ff01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1041ff08u, 1u, 0x51ull, 0x0ull);
    {   /* 1041ff08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ff09u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1041ff09 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1041ff0cu, 2u, 0x16aull, 0x0ull);
    {   /* 1041ff0c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ff0eu, 2u, 0x16aull, 0x0ull);
    {   /* 1041ff0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ff10u, 5u, 0x686968ull, 0x0ull);
    {   /* 1041ff10 PUSH 0x6869 */
        uint32_t v_ = 0x6869u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041ff15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff18u, 5u, 0x1b2b3e8ull, 0x0ull);
    {   /* 1041ff18 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ff1du);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x1041ff1du);
    s3_instruction(c, 0x1041ff1du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041ff1d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1041ff24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff27u, 6u, 0x10542c1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542c1cu));  /* 1041ff27 MOV dword ptr [EAX],0x10542c1c */
    s3_instruction(c, 0x1041ff2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff30u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 1041ff30 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x1041ff37u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff37 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff3au, 7u, 0xc42c7ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 1041ff3a MOV dword ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x1041ff41u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff41 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff44u, 7u, 0x1040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x0u));  /* 1041ff44 MOV dword ptr [EAX + 0x10],0x0 */
    s3_instruction(c, 0x1041ff4bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff4b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff4eu, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 1041ff4e MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x1041ff55u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff55 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff58u, 7u, 0x1842c7ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(0x0u));  /* 1041ff58 MOV dword ptr [EDX + 0x18],0x0 */
    s3_instruction(c, 0x1041ff5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff62u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1041ff62 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x1041ff65u, 5u, 0x2fe6e8ull, 0x0ull);
    {   /* 1041ff65 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ff6au);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x1041ff6au);
    s3_instruction(c, 0x1041ff6au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1041ff6a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1041ff6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff71u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1041ff71 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x1041ff74u, 5u, 0x30e7e8ull, 0x0ull);
    {   /* 1041ff74 CALL 0x10423060 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ff79u);
        CALL_FN(10423060);
    }
    s3_verify_return(c, 0x1041ff79u);
    s3_instruction(c, 0x1041ff79u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1041ff79 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1041ff7du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff7d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff80u, 7u, 0x2440c7ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(0x0u));  /* 1041ff80 MOV dword ptr [EAX + 0x24],0x0 */
    s3_instruction(c, 0x1041ff87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff8au, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1041ff8a MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1041ff91u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff91 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff94u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1041ff94 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1041ff9bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ff9b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ff9eu, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1041ff9e MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1041ffa5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ffa5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ffa8u, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 1041ffa8 MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x1041ffafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ffaf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ffb2u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1041ffb2 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x1041ffb5u, 5u, 0x30a6e8ull, 0x0ull);
    {   /* 1041ffb5 CALL 0x10423060 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041ffbau);
        CALL_FN(10423060);
    }
    s3_verify_return(c, 0x1041ffbau);
    s3_instruction(c, 0x1041ffbau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1041ffba MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041ffc1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1041ffc1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1041ffc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041ffc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041ffc7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041ffc7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1041ffceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041ffce MOV ESP,EBP */
    s3_instruction(c, 0x1041ffd0u, 1u, 0x5dull, 0x0ull);
    {   /* 1041ffd0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041ffd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1041ffd1 RET */
}
