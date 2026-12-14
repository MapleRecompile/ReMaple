#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10460190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10460190u, 1u, 0x55ull, 0x0ull);
    {   /* 10460190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10460191 MOV EBP,ESP */
    s3_instruction(c, 0x10460193u, 2u, 0xff6aull, 0x0ull);
    {   /* 10460193 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460195u, 5u, 0x1053242868ull, 0x0ull);
    {   /* 10460195 PUSH 0x10532428 */
        uint32_t v_ = 0x10532428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046019au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046019a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104601a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104601a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104601a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104601a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104601a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104601a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104601acu, 2u, 0x6aull, 0x0ull);
    {   /* 104601ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601aeu, 2u, 0x6aull, 0x0ull);
    {   /* 104601ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601b0u, 2u, 0x16aull, 0x0ull);
    {   /* 104601b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601b2u, 5u, 0xe00368ull, 0x0ull);
    {   /* 104601b2 PUSH 0xe003 */
        uint32_t v_ = 0xe003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104601b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104601b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104601bau, 5u, 0xffff00f1e8ull, 0x0ull);
    {   /* 104601ba CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104601bfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104601bfu);
    s3_instruction(c, 0x104601bfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104601bf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104601c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104601c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104601c9u, 6u, 0x10548c1800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548c18u));  /* 104601c9 MOV dword ptr [EAX],0x10548c18 */
    s3_instruction(c, 0x104601cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104601cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104601d2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104601d2 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104601d5u, 5u, 0xfffc1af6e8ull, 0x0ull);
    {   /* 104601d5 CALL 0x10421cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104601dau);
        recomp_call(c, 0x10421cd0u);
    }
    s3_verify_return(c, 0x104601dau);
    s3_instruction(c, 0x104601dau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104601da MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104601e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104601e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104601e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104601e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104601e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104601e7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104601eeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104601ee MOV ESP,EBP */
    s3_instruction(c, 0x104601f0u, 1u, 0x5dull, 0x0ull);
    {   /* 104601f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104601f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104601f1 RET */
}
void fn_10460580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10460580u, 1u, 0x55ull, 0x0ull);
    {   /* 10460580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10460581 MOV EBP,ESP */
    s3_instruction(c, 0x10460583u, 1u, 0x51ull, 0x0ull);
    {   /* 10460583 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460584u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10460584 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10460587u, 2u, 0x6aull, 0x0ull);
    {   /* 10460587 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460589u, 2u, 0x6aull, 0x0ull);
    {   /* 10460589 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046058bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046058b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046058du, 5u, 0xe00468ull, 0x0ull);
    {   /* 1046058d PUSH 0xe004 */
        uint32_t v_ = 0xe004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460592u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10460592 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10460595u, 5u, 0xfffefd16e8ull, 0x0ull);
    {   /* 10460595 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046059au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1046059au);
    s3_instruction(c, 0x1046059au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046059a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046059du, 6u, 0x10548c4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548c48u));  /* 1046059d MOV dword ptr [EAX],0x10548c48 */
    s3_instruction(c, 0x104605a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104605a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104605a6u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104605a6 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104605adu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104605ad MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104605b0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104605b0 MOV ESP,EBP */
    s3_instruction(c, 0x104605b2u, 1u, 0x5dull, 0x0ull);
    {   /* 104605b2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104605b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104605b3 RET */
}
void fn_10460860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10460860u, 1u, 0x55ull, 0x0ull);
    {   /* 10460860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10460861 MOV EBP,ESP */
    s3_instruction(c, 0x10460863u, 2u, 0xff6aull, 0x0ull);
    {   /* 10460863 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460865u, 5u, 0x1053284c68ull, 0x0ull);
    {   /* 10460865 PUSH 0x1053284c */
        uint32_t v_ = 0x1053284cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046086au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046086a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10460870u, 1u, 0x50ull, 0x0ull);
    {   /* 10460870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460871u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10460871 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10460878u, 6u, 0x2e0ec81ull, 0x0ull);
    {   /* 10460878 SUB ESP,0x2e0 */
        uint32_t a_ = c->r[4], b_ = 0x2e0u;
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
    s3_instruction(c, 0x1046087eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1046087e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10460881u, 6u, 0xfffffe088589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[0]));  /* 10460881 MOV dword ptr [EBP + -0x1f8],EAX */
    s3_instruction(c, 0x10460887u, 10u, 0x9001fffffe08bd81ull, 0x0ull);
    {   /* 10460887 CMP dword ptr [EBP + -0x1f8],0x9001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0x9001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460891u, 2u, 0x3c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_104608cf; }  /* 10460891 JA 0x104608cf */
    s3_instruction(c, 0x10460893u, 10u, 0x9001fffffe08bd81ull, 0x0ull);
    {   /* 10460893 CMP dword ptr [EBP + -0x1f8],0x9001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0x9001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046089du, 6u, 0x940840full, 0x0ull);
    if (c->eflags_zf) { goto L_104611e3; }  /* 1046089d JE 0x104611e3 */
    s3_instruction(c, 0x104608a3u, 6u, 0xfffffe088d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe08u));  /* 104608a3 MOV ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x104608a9u, 6u, 0x1001e981ull, 0x0ull);
    {   /* 104608a9 SUB ECX,0x1001 */
        uint32_t a_ = c->r[1], b_ = 0x1001u;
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
    s3_instruction(c, 0x104608afu, 6u, 0xfffffe088d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[1]));  /* 104608af MOV dword ptr [EBP + -0x1f8],ECX */
    s3_instruction(c, 0x104608b5u, 7u, 0x16fffffe08bd83ull, 0x0ull);
    {   /* 104608b5 CMP dword ptr [EBP + -0x1f8],0x16 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104608bcu, 6u, 0x1731870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10461ff3; }  /* 104608bc JA 0x10461ff3 */
    s3_instruction(c, 0x104608c2u, 6u, 0xfffffe08958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffe08u));  /* 104608c2 MOV EDX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x104608c8u, 7u, 0x104620049524ffull, 0x0ull);
    {   /* 104608c8 JMP dword ptr [EDX*0x4 + 0x10462004] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x10462004u));
        switch (t_) {
        case 0x10460ab9u: goto L_10460ab9;
        case 0x10460b05u: goto L_10460b05;
        case 0x10460b51u: goto L_10460b51;
        case 0x10460b9du: goto L_10460b9d;
        case 0x10460be9u: goto L_10460be9;
        case 0x10460c38u: goto L_10460c38;
        case 0x10460c87u: goto L_10460c87;
        case 0x10460cd6u: goto L_10460cd6;
        case 0x10460d25u: goto L_10460d25;
        case 0x10460d74u: goto L_10460d74;
        case 0x10460dc3u: goto L_10460dc3;
        case 0x10460e0fu: goto L_10460e0f;
        case 0x10460e5bu: goto L_10460e5b;
        case 0x10460eaau: goto L_10460eaa;
        case 0x10460ef9u: goto L_10460ef9;
        case 0x10460f51u: goto L_10460f51;
        case 0x10460fafu: goto L_10460faf;
        case 0x1046100du: goto L_1046100d;
        case 0x1046106bu: goto L_1046106b;
        case 0x104610c9u: goto L_104610c9;
        case 0x10461127u: goto L_10461127;
        case 0x10461185u: goto L_10461185;
        case 0x10461ff3u: goto L_10461ff3;
        default: c->eip = 0x104608c8u; recomp_jump(c, t_); return;
        }
    }
L_104608cf: ;
    s3_instruction(c, 0x104608cfu, 10u, 0xa001fffffe08bd81ull, 0x0ull);
    {   /* 104608cf CMP dword ptr [EBP + -0x1f8],0xa001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104608d9u, 2u, 0x3b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10460916; }  /* 104608d9 JA 0x10460916 */
    s3_instruction(c, 0x104608dbu, 10u, 0xa001fffffe08bd81ull, 0x0ull);
    {   /* 104608db CMP dword ptr [EBP + -0x1f8],0xa001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104608e5u, 6u, 0xc43840full, 0x0ull);
    if (c->eflags_zf) { goto L_1046152e; }  /* 104608e5 JE 0x1046152e */
    s3_instruction(c, 0x104608ebu, 6u, 0xfffffe08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe08u));  /* 104608eb MOV EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x104608f1u, 5u, 0x90022dull, 0x0ull);
    {   /* 104608f1 SUB EAX,0x9002 */
        uint32_t a_ = c->r[0], b_ = 0x9002u;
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
    s3_instruction(c, 0x104608f6u, 6u, 0xfffffe088589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[0]));  /* 104608f6 MOV dword ptr [EBP + -0x1f8],EAX */
    s3_instruction(c, 0x104608fcu, 7u, 0x7fffffe08bd83ull, 0x0ull);
    {   /* 104608fc CMP dword ptr [EBP + -0x1f8],0x7 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460903u, 6u, 0x16ea870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10461ff3; }  /* 10460903 JA 0x10461ff3 */
    s3_instruction(c, 0x10460909u, 6u, 0xfffffe088d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe08u));  /* 10460909 MOV ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x1046090fu, 7u, 0x104620608d24ffull, 0x0ull);
    {   /* 1046090f JMP dword ptr [ECX*0x4 + 0x10462060] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x10462060u));
        switch (t_) {
        case 0x10461241u: goto L_10461241;
        case 0x1046129fu: goto L_1046129f;
        case 0x104612fau: goto L_104612fa;
        case 0x10461358u: goto L_10461358;
        case 0x104613b6u: goto L_104613b6;
        case 0x10461414u: goto L_10461414;
        case 0x10461472u: goto L_10461472;
        case 0x104614d0u: goto L_104614d0;
        default: c->eip = 0x1046090fu; recomp_jump(c, t_); return;
        }
    }
L_10460916: ;
    s3_instruction(c, 0x10460916u, 10u, 0xa101fffffe08bd81ull, 0x0ull);
    {   /* 10460916 CMP dword ptr [EBP + -0x1f8],0xa101 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460920u, 2u, 0x3c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1046095e; }  /* 10460920 JA 0x1046095e */
    s3_instruction(c, 0x10460922u, 10u, 0xa101fffffe08bd81ull, 0x0ull);
    {   /* 10460922 CMP dword ptr [EBP + -0x1f8],0xa101 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046092cu, 6u, 0xf99840full, 0x0ull);
    if (c->eflags_zf) { goto L_104618cb; }  /* 1046092c JE 0x104618cb */
    s3_instruction(c, 0x10460932u, 6u, 0xfffffe08958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffe08u));  /* 10460932 MOV EDX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460938u, 6u, 0xa002ea81ull, 0x0ull);
    {   /* 10460938 SUB EDX,0xa002 */
        uint32_t a_ = c->r[2], b_ = 0xa002u;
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
    s3_instruction(c, 0x1046093eu, 6u, 0xfffffe089589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[2]));  /* 1046093e MOV dword ptr [EBP + -0x1f8],EDX */
    s3_instruction(c, 0x10460944u, 7u, 0x8fffffe08bd83ull, 0x0ull);
    {   /* 10460944 CMP dword ptr [EBP + -0x1f8],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046094bu, 6u, 0x16a2870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10461ff3; }  /* 1046094b JA 0x10461ff3 */
    s3_instruction(c, 0x10460951u, 6u, 0xfffffe08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe08u));  /* 10460951 MOV EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460957u, 7u, 0x104620808524ffull, 0x0ull);
    {   /* 10460957 JMP dword ptr [EAX*0x4 + 0x10462080] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x10462080u));
        switch (t_) {
        case 0x1046158cu: goto L_1046158c;
        case 0x104615e7u: goto L_104615e7;
        case 0x10461642u: goto L_10461642;
        case 0x1046169du: goto L_1046169d;
        case 0x104616f8u: goto L_104616f8;
        case 0x10461756u: goto L_10461756;
        case 0x104617b4u: goto L_104617b4;
        case 0x10461812u: goto L_10461812;
        case 0x1046186du: goto L_1046186d;
        default: c->eip = 0x10460957u; recomp_jump(c, t_); return;
        }
    }
L_1046095e: ;
    s3_instruction(c, 0x1046095eu, 10u, 0xc003fffffe08bd81ull, 0x0ull);
    {   /* 1046095e CMP dword ptr [EBP + -0x1f8],0xc003 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xc003u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460968u, 6u, 0xd8870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10460a46; }  /* 10460968 JA 0x10460a46 */
    s3_instruction(c, 0x1046096eu, 10u, 0xc003fffffe08bd81ull, 0x0ull);
    {   /* 1046096e CMP dword ptr [EBP + -0x1f8],0xc003 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xc003u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460978u, 6u, 0x12e4840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461c62; }  /* 10460978 JE 0x10461c62 */
    s3_instruction(c, 0x1046097eu, 10u, 0xa402fffffe08bd81ull, 0x0ull);
    {   /* 1046097e CMP dword ptr [EBP + -0x1f8],0xa402 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa402u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460988u, 2u, 0x6677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_104609f0; }  /* 10460988 JA 0x104609f0 */
    s3_instruction(c, 0x1046098au, 10u, 0xa402fffffe08bd81ull, 0x0ull);
    {   /* 1046098a CMP dword ptr [EBP + -0x1f8],0xa402 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa402u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460994u, 6u, 0x10fe840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461a98; }  /* 10460994 JE 0x10461a98 */
    s3_instruction(c, 0x1046099au, 10u, 0xa301fffffe08bd81ull, 0x0ull);
    {   /* 1046099a CMP dword ptr [EBP + -0x1f8],0xa301 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa301u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609a4u, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_104609db; }  /* 104609a4 JA 0x104609db */
    s3_instruction(c, 0x104609a6u, 10u, 0xa301fffffe08bd81ull, 0x0ull);
    {   /* 104609a6 CMP dword ptr [EBP + -0x1f8],0xa301 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa301u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609b0u, 6u, 0x1029840full, 0x0ull);
    if (c->eflags_zf) { goto L_104619df; }  /* 104609b0 JE 0x104619df */
    s3_instruction(c, 0x104609b6u, 10u, 0xa102fffffe08bd81ull, 0x0ull);
    {   /* 104609b6 CMP dword ptr [EBP + -0x1f8],0xa102 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa102u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609c0u, 6u, 0xf63840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461929; }  /* 104609c0 JE 0x10461929 */
    s3_instruction(c, 0x104609c6u, 10u, 0xa201fffffe08bd81ull, 0x0ull);
    {   /* 104609c6 CMP dword ptr [EBP + -0x1f8],0xa201 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609d0u, 6u, 0xfae840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461984; }  /* 104609d0 JE 0x10461984 */
    s3_instruction(c, 0x104609d6u, 5u, 0x1618e9ull, 0x0ull);
    goto L_10461ff3;  /* 104609d6 JMP 0x10461ff3 */
L_104609db: ;
    s3_instruction(c, 0x104609dbu, 10u, 0xa401fffffe08bd81ull, 0x0ull);
    {   /* 104609db CMP dword ptr [EBP + -0x1f8],0xa401 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa401u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609e5u, 6u, 0x104f840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461a3a; }  /* 104609e5 JE 0x10461a3a */
    s3_instruction(c, 0x104609ebu, 5u, 0x1603e9ull, 0x0ull);
    goto L_10461ff3;  /* 104609eb JMP 0x10461ff3 */
L_104609f0: ;
    s3_instruction(c, 0x104609f0u, 10u, 0xc001fffffe08bd81ull, 0x0ull);
    {   /* 104609f0 CMP dword ptr [EBP + -0x1f8],0xc001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xc001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104609fau, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10460a31; }  /* 104609fa JA 0x10460a31 */
    s3_instruction(c, 0x104609fcu, 10u, 0xc001fffffe08bd81ull, 0x0ull);
    {   /* 104609fc CMP dword ptr [EBP + -0x1f8],0xc001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xc001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a06u, 6u, 0x119d840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461ba9; }  /* 10460a06 JE 0x10461ba9 */
    s3_instruction(c, 0x10460a0cu, 10u, 0xa403fffffe08bd81ull, 0x0ull);
    {   /* 10460a0c CMP dword ptr [EBP + -0x1f8],0xa403 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xa403u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a16u, 6u, 0x10d7840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461af3; }  /* 10460a16 JE 0x10461af3 */
    s3_instruction(c, 0x10460a1cu, 10u, 0xb001fffffe08bd81ull, 0x0ull);
    {   /* 10460a1c CMP dword ptr [EBP + -0x1f8],0xb001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xb001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a26u, 6u, 0x1122840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461b4e; }  /* 10460a26 JE 0x10461b4e */
    s3_instruction(c, 0x10460a2cu, 5u, 0x15c2e9ull, 0x0ull);
    goto L_10461ff3;  /* 10460a2c JMP 0x10461ff3 */
L_10460a31: ;
    s3_instruction(c, 0x10460a31u, 10u, 0xc002fffffe08bd81ull, 0x0ull);
    {   /* 10460a31 CMP dword ptr [EBP + -0x1f8],0xc002 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xc002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a3bu, 6u, 0x11c3840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461c04; }  /* 10460a3b JE 0x10461c04 */
    s3_instruction(c, 0x10460a41u, 5u, 0x15ade9ull, 0x0ull);
    goto L_10461ff3;  /* 10460a41 JMP 0x10461ff3 */
L_10460a46: ;
    s3_instruction(c, 0x10460a46u, 10u, 0xd001fffffe08bd81ull, 0x0ull);
    {   /* 10460a46 CMP dword ptr [EBP + -0x1f8],0xd001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xd001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a50u, 2u, 0x3c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10460a8e; }  /* 10460a50 JA 0x10460a8e */
    s3_instruction(c, 0x10460a52u, 10u, 0xd001fffffe08bd81ull, 0x0ull);
    {   /* 10460a52 CMP dword ptr [EBP + -0x1f8],0xd001 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
        uint32_t a_ = rd32(ad_), b_ = 0xd001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10460a5cu, 6u, 0x13cd840full, 0x0ull);
    if (c->eflags_zf) { goto L_10461e2f; }  /* 10460a5c JE 0x10461e2f */
    s3_instruction(c, 0x10460a62u, 6u, 0xfffffe088d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe08u));  /* 10460a62 MOV ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460a68u, 6u, 0xc004e981ull, 0x0ull);
    {   /* 10460a68 SUB ECX,0xc004 */
        uint32_t a_ = c->r[1], b_ = 0xc004u;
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
    s3_instruction(c, 0x10460a6eu, 6u, 0xfffffe088d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[1]));  /* 10460a6e MOV dword ptr [EBP + -0x1f8],ECX */
    s3_instruction(c, 0x10460a74u, 7u, 0x3fffffe08bd83ull, 0x0ull);
    {   /* 10460a74 CMP dword ptr [EBP + -0x1f8],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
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
    s3_instruction(c, 0x10460a7bu, 6u, 0x1572870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10461ff3; }  /* 10460a7b JA 0x10461ff3 */
    s3_instruction(c, 0x10460a81u, 6u, 0xfffffe08958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffe08u));  /* 10460a81 MOV EDX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460a87u, 7u, 0x104620a49524ffull, 0x0ull);
    {   /* 10460a87 JMP dword ptr [EDX*0x4 + 0x104620a4] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0x104620a4u));
        switch (t_) {
        case 0x10461cc0u: goto L_10461cc0;
        case 0x10461d1eu: goto L_10461d1e;
        case 0x10461d79u: goto L_10461d79;
        case 0x10461dd4u: goto L_10461dd4;
        default: c->eip = 0x10460a87u; recomp_jump(c, t_); return;
        }
    }
L_10460a8e: ;
    s3_instruction(c, 0x10460a8eu, 6u, 0xfffffe08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe08u));  /* 10460a8e MOV EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460a94u, 5u, 0xe0012dull, 0x0ull);
    {   /* 10460a94 SUB EAX,0xe001 */
        uint32_t a_ = c->r[0], b_ = 0xe001u;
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
    s3_instruction(c, 0x10460a99u, 6u, 0xfffffe088589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe08u), (uint32_t)(c->r[0]));  /* 10460a99 MOV dword ptr [EBP + -0x1f8],EAX */
    s3_instruction(c, 0x10460a9fu, 7u, 0x3fffffe08bd83ull, 0x0ull);
    {   /* 10460a9f CMP dword ptr [EBP + -0x1f8],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffe08u);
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
    s3_instruction(c, 0x10460aa6u, 6u, 0x1547870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10461ff3; }  /* 10460aa6 JA 0x10461ff3 */
    s3_instruction(c, 0x10460aacu, 6u, 0xfffffe088d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe08u));  /* 10460aac MOV ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x10460ab2u, 7u, 0x104620b48d24ffull, 0x0ull);
    {   /* 10460ab2 JMP dword ptr [ECX*0x4 + 0x104620b4] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0x104620b4u));
        switch (t_) {
        case 0x10461e8au: goto L_10461e8a;
        case 0x10461ee5u: goto L_10461ee5;
        case 0x10461f40u: goto L_10461f40;
        case 0x10461f9bu: goto L_10461f9b;
        default: c->eip = 0x10460ab2u; recomp_jump(c, t_); return;
        }
    }
L_10460ab9: ;
    s3_instruction(c, 0x10460ab9u, 2u, 0x246aull, 0x0ull);
    {   /* 10460ab9 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460abbu, 5u, 0xb6378e8ull, 0x0ull);
    {   /* 10460abb CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460ac0u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460ac0u);
    s3_instruction(c, 0x10460ac0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460ac0 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460ac3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10460ac3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10460ac6u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10460ac6 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10460acdu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10460acd CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x10460ad1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460ae3; }  /* 10460ad1 JE 0x10460ae3 */
    s3_instruction(c, 0x10460ad3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10460ad3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10460ad6u, 5u, 0xfffefa65e8ull, 0x0ull);
    {   /* 10460ad6 CALL 0x10450540 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460adbu);
        CALL_FN(10450540);
    }
    s3_verify_return(c, 0x10460adbu);
    s3_instruction(c, 0x10460adbu, 6u, 0xfffffe048589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe04u), (uint32_t)(c->r[0]));  /* 10460adb MOV dword ptr [EBP + -0x1fc],EAX */
    s3_instruction(c, 0x10460ae1u, 2u, 0xaebull, 0x0ull);
    goto L_10460aed;  /* 10460ae1 JMP 0x10460aed */
L_10460ae3: ;
    s3_instruction(c, 0x10460ae3u, 10u, 0xfffffe0485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe04u), (uint32_t)(0x0u));  /* 10460ae3 MOV dword ptr [EBP + -0x1fc],0x0 */
L_10460aed: ;
    s3_instruction(c, 0x10460aedu, 6u, 0xfffffe04958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffe04u));  /* 10460aed MOV EDX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x10460af3u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10460af3 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10460af6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460af6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460afdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10460afd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10460b00u, 5u, 0x14f0e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460b00 JMP 0x10461ff5 */
L_10460b05: ;
    s3_instruction(c, 0x10460b05u, 2u, 0x246aull, 0x0ull);
    {   /* 10460b05 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460b07u, 5u, 0xb632ce8ull, 0x0ull);
    {   /* 10460b07 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460b0cu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460b0cu);
    s3_instruction(c, 0x10460b0cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460b0c ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460b0fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10460b0f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10460b12u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 10460b12 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10460b19u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 10460b19 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x10460b1du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460b2f; }  /* 10460b1d JE 0x10460b2f */
    s3_instruction(c, 0x10460b1fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10460b1f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10460b22u, 5u, 0xffff4169e8ull, 0x0ull);
    {   /* 10460b22 CALL 0x10454c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460b27u);
        CALL_FN(10454c90);
    }
    s3_verify_return(c, 0x10460b27u);
    s3_instruction(c, 0x10460b27u, 6u, 0xfffffe008589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe00u), (uint32_t)(c->r[0]));  /* 10460b27 MOV dword ptr [EBP + -0x200],EAX */
    s3_instruction(c, 0x10460b2du, 2u, 0xaebull, 0x0ull);
    goto L_10460b39;  /* 10460b2d JMP 0x10460b39 */
L_10460b2f: ;
    s3_instruction(c, 0x10460b2fu, 10u, 0xfffffe0085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe00u), (uint32_t)(0x0u));  /* 10460b2f MOV dword ptr [EBP + -0x200],0x0 */
L_10460b39: ;
    s3_instruction(c, 0x10460b39u, 6u, 0xfffffe00858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe00u));  /* 10460b39 MOV EAX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x10460b3fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10460b3f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10460b42u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460b42 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460b49u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10460b49 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10460b4cu, 5u, 0x14a4e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460b4c JMP 0x10461ff5 */
L_10460b51: ;
    s3_instruction(c, 0x10460b51u, 2u, 0x246aull, 0x0ull);
    {   /* 10460b51 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460b53u, 5u, 0xb62e0e8ull, 0x0ull);
    {   /* 10460b53 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460b58u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460b58u);
    s3_instruction(c, 0x10460b58u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460b58 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460b5bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 10460b5b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x10460b5eu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 10460b5e MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10460b65u, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 10460b65 CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x10460b69u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460b7b; }  /* 10460b69 JE 0x10460b7b */
    s3_instruction(c, 0x10460b6bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 10460b6b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10460b6eu, 5u, 0xfffefcade8ull, 0x0ull);
    {   /* 10460b6e CALL 0x10450820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460b73u);
        CALL_FN(10450820);
    }
    s3_verify_return(c, 0x10460b73u);
    s3_instruction(c, 0x10460b73u, 6u, 0xfffffdfc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdfcu), (uint32_t)(c->r[0]));  /* 10460b73 MOV dword ptr [EBP + -0x204],EAX */
    s3_instruction(c, 0x10460b79u, 2u, 0xaebull, 0x0ull);
    goto L_10460b85;  /* 10460b79 JMP 0x10460b85 */
L_10460b7b: ;
    s3_instruction(c, 0x10460b7bu, 10u, 0xfffffdfc85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdfcu), (uint32_t)(0x0u));  /* 10460b7b MOV dword ptr [EBP + -0x204],0x0 */
L_10460b85: ;
    s3_instruction(c, 0x10460b85u, 6u, 0xfffffdfc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdfcu));  /* 10460b85 MOV ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x10460b8bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10460b8b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10460b8eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460b8e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460b95u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10460b95 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10460b98u, 5u, 0x1458e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460b98 JMP 0x10461ff5 */
L_10460b9d: ;
    s3_instruction(c, 0x10460b9du, 2u, 0x246aull, 0x0ull);
    {   /* 10460b9d PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460b9fu, 5u, 0xb6294e8ull, 0x0ull);
    {   /* 10460b9f CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460ba4u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460ba4u);
    s3_instruction(c, 0x10460ba4u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460ba4 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460ba7u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10460ba7 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10460baau, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 10460baa MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10460bb1u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 10460bb1 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x10460bb5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460bc7; }  /* 10460bb5 JE 0x10460bc7 */
    s3_instruction(c, 0x10460bb7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 10460bb7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10460bbau, 5u, 0xfffeff41e8ull, 0x0ull);
    {   /* 10460bba CALL 0x10450b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460bbfu);
        CALL_FN(10450b00);
    }
    s3_verify_return(c, 0x10460bbfu);
    s3_instruction(c, 0x10460bbfu, 6u, 0xfffffdf88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf8u), (uint32_t)(c->r[0]));  /* 10460bbf MOV dword ptr [EBP + -0x208],EAX */
    s3_instruction(c, 0x10460bc5u, 2u, 0xaebull, 0x0ull);
    goto L_10460bd1;  /* 10460bc5 JMP 0x10460bd1 */
L_10460bc7: ;
    s3_instruction(c, 0x10460bc7u, 10u, 0xfffffdf885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf8u), (uint32_t)(0x0u));  /* 10460bc7 MOV dword ptr [EBP + -0x208],0x0 */
L_10460bd1: ;
    s3_instruction(c, 0x10460bd1u, 6u, 0xfffffdf8958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdf8u));  /* 10460bd1 MOV EDX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x10460bd7u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 10460bd7 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x10460bdau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460bda MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460be1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10460be1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10460be4u, 5u, 0x140ce9ull, 0x0ull);
    goto L_10461ff5;  /* 10460be4 JMP 0x10461ff5 */
L_10460be9: ;
    s3_instruction(c, 0x10460be9u, 5u, 0x22468ull, 0x0ull);
    {   /* 10460be9 PUSH 0x224 */
        uint32_t v_ = 0x224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460beeu, 5u, 0xb6245e8ull, 0x0ull);
    {   /* 10460bee CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460bf3u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460bf3u);
    s3_instruction(c, 0x10460bf3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460bf3 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460bf6u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 10460bf6 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x10460bf9u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 10460bf9 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10460c00u, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 10460c00 CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x10460c04u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460c16; }  /* 10460c04 JE 0x10460c16 */
    s3_instruction(c, 0x10460c06u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 10460c06 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10460c09u, 5u, 0xffff01d2e8ull, 0x0ull);
    {   /* 10460c09 CALL 0x10450de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460c0eu);
        CALL_FN(10450de0);
    }
    s3_verify_return(c, 0x10460c0eu);
    s3_instruction(c, 0x10460c0eu, 6u, 0xfffffdf48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf4u), (uint32_t)(c->r[0]));  /* 10460c0e MOV dword ptr [EBP + -0x20c],EAX */
    s3_instruction(c, 0x10460c14u, 2u, 0xaebull, 0x0ull);
    goto L_10460c20;  /* 10460c14 JMP 0x10460c20 */
L_10460c16: ;
    s3_instruction(c, 0x10460c16u, 10u, 0xfffffdf485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf4u), (uint32_t)(0x0u));  /* 10460c16 MOV dword ptr [EBP + -0x20c],0x0 */
L_10460c20: ;
    s3_instruction(c, 0x10460c20u, 6u, 0xfffffdf4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdf4u));  /* 10460c20 MOV EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x10460c26u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10460c26 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10460c29u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460c29 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460c30u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10460c30 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10460c33u, 5u, 0x13bde9ull, 0x0ull);
    goto L_10461ff5;  /* 10460c33 JMP 0x10461ff5 */
L_10460c38: ;
    s3_instruction(c, 0x10460c38u, 5u, 0x30868ull, 0x0ull);
    {   /* 10460c38 PUSH 0x308 */
        uint32_t v_ = 0x308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460c3du, 5u, 0xb61f6e8ull, 0x0ull);
    {   /* 10460c3d CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460c42u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460c42u);
    s3_instruction(c, 0x10460c42u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460c42 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460c45u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 10460c45 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x10460c48u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 10460c48 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x10460c4fu, 4u, 0xc47d83ull, 0x0ull);
    {   /* 10460c4f CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x10460c53u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460c65; }  /* 10460c53 JE 0x10460c65 */
    s3_instruction(c, 0x10460c55u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 10460c55 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10460c58u, 5u, 0xffff04b3e8ull, 0x0ull);
    {   /* 10460c58 CALL 0x10451110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460c5du);
        CALL_FN(10451110);
    }
    s3_verify_return(c, 0x10460c5du);
    s3_instruction(c, 0x10460c5du, 6u, 0xfffffdf08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf0u), (uint32_t)(c->r[0]));  /* 10460c5d MOV dword ptr [EBP + -0x210],EAX */
    s3_instruction(c, 0x10460c63u, 2u, 0xaebull, 0x0ull);
    goto L_10460c6f;  /* 10460c63 JMP 0x10460c6f */
L_10460c65: ;
    s3_instruction(c, 0x10460c65u, 10u, 0xfffffdf085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdf0u), (uint32_t)(0x0u));  /* 10460c65 MOV dword ptr [EBP + -0x210],0x0 */
L_10460c6f: ;
    s3_instruction(c, 0x10460c6fu, 6u, 0xfffffdf08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdf0u));  /* 10460c6f MOV ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x10460c75u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 10460c75 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x10460c78u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460c78 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460c7fu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 10460c7f MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10460c82u, 5u, 0x136ee9ull, 0x0ull);
    goto L_10461ff5;  /* 10460c82 JMP 0x10461ff5 */
L_10460c87: ;
    s3_instruction(c, 0x10460c87u, 5u, 0x202c68ull, 0x0ull);
    {   /* 10460c87 PUSH 0x202c */
        uint32_t v_ = 0x202cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460c8cu, 5u, 0xb61a7e8ull, 0x0ull);
    {   /* 10460c8c CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460c91u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460c91u);
    s3_instruction(c, 0x10460c91u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460c91 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460c94u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 10460c94 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x10460c97u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 10460c97 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x10460c9eu, 4u, 0xbc7d83ull, 0x0ull);
    {   /* 10460c9e CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x10460ca2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460cb4; }  /* 10460ca2 JE 0x10460cb4 */
    s3_instruction(c, 0x10460ca4u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 10460ca4 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x10460ca7u, 5u, 0xffff0944e8ull, 0x0ull);
    {   /* 10460ca7 CALL 0x104515f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460cacu);
        recomp_call(c, 0x104515f0u);
    }
    s3_verify_return(c, 0x10460cacu);
    s3_instruction(c, 0x10460cacu, 6u, 0xfffffdec8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdecu), (uint32_t)(c->r[0]));  /* 10460cac MOV dword ptr [EBP + -0x214],EAX */
    s3_instruction(c, 0x10460cb2u, 2u, 0xaebull, 0x0ull);
    goto L_10460cbe;  /* 10460cb2 JMP 0x10460cbe */
L_10460cb4: ;
    s3_instruction(c, 0x10460cb4u, 10u, 0xfffffdec85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdecu), (uint32_t)(0x0u));  /* 10460cb4 MOV dword ptr [EBP + -0x214],0x0 */
L_10460cbe: ;
    s3_instruction(c, 0x10460cbeu, 6u, 0xfffffdec958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdecu));  /* 10460cbe MOV EDX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x10460cc4u, 3u, 0xc05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 10460cc4 MOV dword ptr [EBP + -0x40],EDX */
    s3_instruction(c, 0x10460cc7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460cc7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460cceu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 10460cce MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10460cd1u, 5u, 0x131fe9ull, 0x0ull);
    goto L_10461ff5;  /* 10460cd1 JMP 0x10461ff5 */
L_10460cd6: ;
    s3_instruction(c, 0x10460cd6u, 5u, 0x202c68ull, 0x0ull);
    {   /* 10460cd6 PUSH 0x202c */
        uint32_t v_ = 0x202cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460cdbu, 5u, 0xb6158e8ull, 0x0ull);
    {   /* 10460cdb CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460ce0u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460ce0u);
    s3_instruction(c, 0x10460ce0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460ce0 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460ce3u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 10460ce3 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x10460ce6u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 10460ce6 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x10460cedu, 4u, 0xb47d83ull, 0x0ull);
    {   /* 10460ced CMP dword ptr [EBP + -0x4c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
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
    s3_instruction(c, 0x10460cf1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460d03; }  /* 10460cf1 JE 0x10460d03 */
    s3_instruction(c, 0x10460cf3u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 10460cf3 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10460cf6u, 5u, 0xffff0cd5e8ull, 0x0ull);
    {   /* 10460cf6 CALL 0x104519d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460cfbu);
        recomp_call(c, 0x104519d0u);
    }
    s3_verify_return(c, 0x10460cfbu);
    s3_instruction(c, 0x10460cfbu, 6u, 0xfffffde88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde8u), (uint32_t)(c->r[0]));  /* 10460cfb MOV dword ptr [EBP + -0x218],EAX */
    s3_instruction(c, 0x10460d01u, 2u, 0xaebull, 0x0ull);
    goto L_10460d0d;  /* 10460d01 JMP 0x10460d0d */
L_10460d03: ;
    s3_instruction(c, 0x10460d03u, 10u, 0xfffffde885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde8u), (uint32_t)(0x0u));  /* 10460d03 MOV dword ptr [EBP + -0x218],0x0 */
L_10460d0d: ;
    s3_instruction(c, 0x10460d0du, 6u, 0xfffffde8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffde8u));  /* 10460d0d MOV EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x10460d13u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 10460d13 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x10460d16u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460d16 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460d1du, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 10460d1d MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10460d20u, 5u, 0x12d0e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460d20 JMP 0x10461ff5 */
L_10460d25: ;
    s3_instruction(c, 0x10460d25u, 5u, 0x14d868ull, 0x0ull);
    {   /* 10460d25 PUSH 0x14d8 */
        uint32_t v_ = 0x14d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460d2au, 5u, 0xb6109e8ull, 0x0ull);
    {   /* 10460d2a CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460d2fu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460d2fu);
    s3_instruction(c, 0x10460d2fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460d2f ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460d32u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 10460d32 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x10460d35u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 10460d35 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x10460d3cu, 4u, 0xac7d83ull, 0x0ull);
    {   /* 10460d3c CMP dword ptr [EBP + -0x54],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x10460d40u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460d52; }  /* 10460d40 JE 0x10460d52 */
    s3_instruction(c, 0x10460d42u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 10460d42 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x10460d45u, 5u, 0xffff1006e8ull, 0x0ull);
    {   /* 10460d45 CALL 0x10451d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460d4au);
        CALL_FN(10451d50);
    }
    s3_verify_return(c, 0x10460d4au);
    s3_instruction(c, 0x10460d4au, 6u, 0xfffffde48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde4u), (uint32_t)(c->r[0]));  /* 10460d4a MOV dword ptr [EBP + -0x21c],EAX */
    s3_instruction(c, 0x10460d50u, 2u, 0xaebull, 0x0ull);
    goto L_10460d5c;  /* 10460d50 JMP 0x10460d5c */
L_10460d52: ;
    s3_instruction(c, 0x10460d52u, 10u, 0xfffffde485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde4u), (uint32_t)(0x0u));  /* 10460d52 MOV dword ptr [EBP + -0x21c],0x0 */
L_10460d5c: ;
    s3_instruction(c, 0x10460d5cu, 6u, 0xfffffde48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffde4u));  /* 10460d5c MOV ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x10460d62u, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 10460d62 MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x10460d65u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460d65 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460d6cu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 10460d6c MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x10460d6fu, 5u, 0x1281e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460d6f JMP 0x10461ff5 */
L_10460d74: ;
    s3_instruction(c, 0x10460d74u, 5u, 0xce868ull, 0x0ull);
    {   /* 10460d74 PUSH 0xce8 */
        uint32_t v_ = 0xce8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460d79u, 5u, 0xb60bae8ull, 0x0ull);
    {   /* 10460d79 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460d7eu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460d7eu);
    s3_instruction(c, 0x10460d7eu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460d7e ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460d81u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 10460d81 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x10460d84u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 10460d84 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x10460d8bu, 4u, 0xa47d83ull, 0x0ull);
    {   /* 10460d8b CMP dword ptr [EBP + -0x5c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x10460d8fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460da1; }  /* 10460d8f JE 0x10460da1 */
    s3_instruction(c, 0x10460d91u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 10460d91 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x10460d94u, 5u, 0xffff3a17e8ull, 0x0ull);
    {   /* 10460d94 CALL 0x104547b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460d99u);
        CALL_FN(104547b0);
    }
    s3_verify_return(c, 0x10460d99u);
    s3_instruction(c, 0x10460d99u, 6u, 0xfffffde08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde0u), (uint32_t)(c->r[0]));  /* 10460d99 MOV dword ptr [EBP + -0x220],EAX */
    s3_instruction(c, 0x10460d9fu, 2u, 0xaebull, 0x0ull);
    goto L_10460dab;  /* 10460d9f JMP 0x10460dab */
L_10460da1: ;
    s3_instruction(c, 0x10460da1u, 10u, 0xfffffde085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffde0u), (uint32_t)(0x0u));  /* 10460da1 MOV dword ptr [EBP + -0x220],0x0 */
L_10460dab: ;
    s3_instruction(c, 0x10460dabu, 6u, 0xfffffde0958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffde0u));  /* 10460dab MOV EDX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x10460db1u, 3u, 0xa85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[2]));  /* 10460db1 MOV dword ptr [EBP + -0x58],EDX */
    s3_instruction(c, 0x10460db4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460db4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460dbbu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 10460dbb MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x10460dbeu, 5u, 0x1232e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460dbe JMP 0x10461ff5 */
L_10460dc3: ;
    s3_instruction(c, 0x10460dc3u, 2u, 0x246aull, 0x0ull);
    {   /* 10460dc3 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460dc5u, 5u, 0xb606ee8ull, 0x0ull);
    {   /* 10460dc5 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460dcau);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460dcau);
    s3_instruction(c, 0x10460dcau, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460dca ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460dcdu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 10460dcd MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x10460dd0u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 10460dd0 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x10460dd7u, 4u, 0x9c7d83ull, 0x0ull);
    {   /* 10460dd7 CMP dword ptr [EBP + -0x64],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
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
    s3_instruction(c, 0x10460ddbu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460ded; }  /* 10460ddb JE 0x10460ded */
    s3_instruction(c, 0x10460dddu, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 10460ddd MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x10460de0u, 5u, 0xffff15abe8ull, 0x0ull);
    {   /* 10460de0 CALL 0x10452390 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460de5u);
        CALL_FN(10452390);
    }
    s3_verify_return(c, 0x10460de5u);
    s3_instruction(c, 0x10460de5u, 6u, 0xfffffddc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffddcu), (uint32_t)(c->r[0]));  /* 10460de5 MOV dword ptr [EBP + -0x224],EAX */
    s3_instruction(c, 0x10460debu, 2u, 0xaebull, 0x0ull);
    goto L_10460df7;  /* 10460deb JMP 0x10460df7 */
L_10460ded: ;
    s3_instruction(c, 0x10460dedu, 10u, 0xfffffddc85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffddcu), (uint32_t)(0x0u));  /* 10460ded MOV dword ptr [EBP + -0x224],0x0 */
L_10460df7: ;
    s3_instruction(c, 0x10460df7u, 6u, 0xfffffddc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffddcu));  /* 10460df7 MOV EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x10460dfdu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 10460dfd MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x10460e00u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460e00 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460e07u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 10460e07 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x10460e0au, 5u, 0x11e6e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460e0a JMP 0x10461ff5 */
L_10460e0f: ;
    s3_instruction(c, 0x10460e0fu, 2u, 0x246aull, 0x0ull);
    {   /* 10460e0f PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460e11u, 5u, 0xb6022e8ull, 0x0ull);
    {   /* 10460e11 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460e16u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460e16u);
    s3_instruction(c, 0x10460e16u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460e16 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460e19u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 10460e19 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x10460e1cu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 10460e1c MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x10460e23u, 4u, 0x947d83ull, 0x0ull);
    {   /* 10460e23 CMP dword ptr [EBP + -0x6c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x10460e27u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460e39; }  /* 10460e27 JE 0x10460e39 */
    s3_instruction(c, 0x10460e29u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 10460e29 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x10460e2cu, 5u, 0xffff183fe8ull, 0x0ull);
    {   /* 10460e2c CALL 0x10452670 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460e31u);
        CALL_FN(10452670);
    }
    s3_verify_return(c, 0x10460e31u);
    s3_instruction(c, 0x10460e31u, 6u, 0xfffffdd88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd8u), (uint32_t)(c->r[0]));  /* 10460e31 MOV dword ptr [EBP + -0x228],EAX */
    s3_instruction(c, 0x10460e37u, 2u, 0xaebull, 0x0ull);
    goto L_10460e43;  /* 10460e37 JMP 0x10460e43 */
L_10460e39: ;
    s3_instruction(c, 0x10460e39u, 10u, 0xfffffdd885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd8u), (uint32_t)(0x0u));  /* 10460e39 MOV dword ptr [EBP + -0x228],0x0 */
L_10460e43: ;
    s3_instruction(c, 0x10460e43u, 6u, 0xfffffdd88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdd8u));  /* 10460e43 MOV ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x10460e49u, 3u, 0x984d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 10460e49 MOV dword ptr [EBP + -0x68],ECX */
    s3_instruction(c, 0x10460e4cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460e4c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460e53u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 10460e53 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x10460e56u, 5u, 0x119ae9ull, 0x0ull);
    goto L_10461ff5;  /* 10460e56 JMP 0x10461ff5 */
L_10460e5b: ;
    s3_instruction(c, 0x10460e5bu, 5u, 0x2c868ull, 0x0ull);
    {   /* 10460e5b PUSH 0x2c8 */
        uint32_t v_ = 0x2c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460e60u, 5u, 0xb5fd3e8ull, 0x0ull);
    {   /* 10460e60 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460e65u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460e65u);
    s3_instruction(c, 0x10460e65u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460e65 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460e68u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 10460e68 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x10460e6bu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 10460e6b MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x10460e72u, 4u, 0x8c7d83ull, 0x0ull);
    {   /* 10460e72 CMP dword ptr [EBP + -0x74],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    s3_instruction(c, 0x10460e76u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460e88; }  /* 10460e76 JE 0x10460e88 */
    s3_instruction(c, 0x10460e78u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 10460e78 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x10460e7bu, 5u, 0xffff1ad0e8ull, 0x0ull);
    {   /* 10460e7b CALL 0x10452950 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460e80u);
        CALL_FN(10452950);
    }
    s3_verify_return(c, 0x10460e80u);
    s3_instruction(c, 0x10460e80u, 6u, 0xfffffdd48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd4u), (uint32_t)(c->r[0]));  /* 10460e80 MOV dword ptr [EBP + -0x22c],EAX */
    s3_instruction(c, 0x10460e86u, 2u, 0xaebull, 0x0ull);
    goto L_10460e92;  /* 10460e86 JMP 0x10460e92 */
L_10460e88: ;
    s3_instruction(c, 0x10460e88u, 10u, 0xfffffdd485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd4u), (uint32_t)(0x0u));  /* 10460e88 MOV dword ptr [EBP + -0x22c],0x0 */
L_10460e92: ;
    s3_instruction(c, 0x10460e92u, 6u, 0xfffffdd4958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdd4u));  /* 10460e92 MOV EDX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x10460e98u, 3u, 0x905589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[2]));  /* 10460e98 MOV dword ptr [EBP + -0x70],EDX */
    s3_instruction(c, 0x10460e9bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460e9b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460ea2u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 10460ea2 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x10460ea5u, 5u, 0x114be9ull, 0x0ull);
    goto L_10461ff5;  /* 10460ea5 JMP 0x10461ff5 */
L_10460eaa: ;
    s3_instruction(c, 0x10460eaau, 5u, 0x34868ull, 0x0ull);
    {   /* 10460eaa PUSH 0x348 */
        uint32_t v_ = 0x348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460eafu, 5u, 0xb5f84e8ull, 0x0ull);
    {   /* 10460eaf CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460eb4u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460eb4u);
    s3_instruction(c, 0x10460eb4u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460eb4 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460eb7u, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 10460eb7 MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x10460ebau, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 10460eba MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x10460ec1u, 4u, 0x847d83ull, 0x0ull);
    {   /* 10460ec1 CMP dword ptr [EBP + -0x7c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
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
    s3_instruction(c, 0x10460ec5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460ed7; }  /* 10460ec5 JE 0x10460ed7 */
    s3_instruction(c, 0x10460ec7u, 3u, 0x844d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 10460ec7 MOV ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x10460ecau, 5u, 0xffff1fc1e8ull, 0x0ull);
    {   /* 10460eca CALL 0x10452e90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460ecfu);
        CALL_FN(10452e90);
    }
    s3_verify_return(c, 0x10460ecfu);
    s3_instruction(c, 0x10460ecfu, 6u, 0xfffffdd08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd0u), (uint32_t)(c->r[0]));  /* 10460ecf MOV dword ptr [EBP + -0x230],EAX */
    s3_instruction(c, 0x10460ed5u, 2u, 0xaebull, 0x0ull);
    goto L_10460ee1;  /* 10460ed5 JMP 0x10460ee1 */
L_10460ed7: ;
    s3_instruction(c, 0x10460ed7u, 10u, 0xfffffdd085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdd0u), (uint32_t)(0x0u));  /* 10460ed7 MOV dword ptr [EBP + -0x230],0x0 */
L_10460ee1: ;
    s3_instruction(c, 0x10460ee1u, 6u, 0xfffffdd0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdd0u));  /* 10460ee1 MOV EAX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x10460ee7u, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 10460ee7 MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x10460eeau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460eea MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460ef1u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 10460ef1 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x10460ef4u, 5u, 0x10fce9ull, 0x0ull);
    goto L_10461ff5;  /* 10460ef4 JMP 0x10461ff5 */
L_10460ef9: ;
    s3_instruction(c, 0x10460ef9u, 5u, 0x8468ull, 0x0ull);
    {   /* 10460ef9 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460efeu, 5u, 0xb5f35e8ull, 0x0ull);
    {   /* 10460efe CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460f03u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460f03u);
    s3_instruction(c, 0x10460f03u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460f03 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460f06u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 10460f06 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x10460f0cu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 10460f0c MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x10460f13u, 7u, 0xffffff7cbd83ull, 0x0ull);
    {   /* 10460f13 CMP dword ptr [EBP + -0x84],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff7cu);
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
    s3_instruction(c, 0x10460f1au, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460f2f; }  /* 10460f1a JE 0x10460f2f */
    s3_instruction(c, 0x10460f1cu, 6u, 0xffffff7c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff7cu));  /* 10460f1c MOV ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x10460f22u, 5u, 0xffff22e9e8ull, 0x0ull);
    {   /* 10460f22 CALL 0x10453210 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460f27u);
        CALL_FN(10453210);
    }
    s3_verify_return(c, 0x10460f27u);
    s3_instruction(c, 0x10460f27u, 6u, 0xfffffdcc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdccu), (uint32_t)(c->r[0]));  /* 10460f27 MOV dword ptr [EBP + -0x234],EAX */
    s3_instruction(c, 0x10460f2du, 2u, 0xaebull, 0x0ull);
    goto L_10460f39;  /* 10460f2d JMP 0x10460f39 */
L_10460f2f: ;
    s3_instruction(c, 0x10460f2fu, 10u, 0xfffffdcc85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdccu), (uint32_t)(0x0u));  /* 10460f2f MOV dword ptr [EBP + -0x234],0x0 */
L_10460f39: ;
    s3_instruction(c, 0x10460f39u, 6u, 0xfffffdcc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdccu));  /* 10460f39 MOV ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x10460f3fu, 3u, 0x804d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[1]));  /* 10460f3f MOV dword ptr [EBP + -0x80],ECX */
    s3_instruction(c, 0x10460f42u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460f42 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460f49u, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 10460f49 MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x10460f4cu, 5u, 0x10a4e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460f4c JMP 0x10461ff5 */
L_10460f51: ;
    s3_instruction(c, 0x10460f51u, 5u, 0x9068ull, 0x0ull);
    {   /* 10460f51 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460f56u, 5u, 0xb5edde8ull, 0x0ull);
    {   /* 10460f56 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460f5bu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460f5bu);
    s3_instruction(c, 0x10460f5bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460f5b ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460f5eu, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 10460f5e MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x10460f64u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 10460f64 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x10460f6bu, 7u, 0xffffff74bd83ull, 0x0ull);
    {   /* 10460f6b CMP dword ptr [EBP + -0x8c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff74u);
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
    s3_instruction(c, 0x10460f72u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460f87; }  /* 10460f72 JE 0x10460f87 */
    s3_instruction(c, 0x10460f74u, 6u, 0xffffff748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff74u));  /* 10460f74 MOV ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x10460f7au, 5u, 0xffff2731e8ull, 0x0ull);
    {   /* 10460f7a CALL 0x104536b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460f7fu);
        CALL_FN(104536b0);
    }
    s3_verify_return(c, 0x10460f7fu);
    s3_instruction(c, 0x10460f7fu, 6u, 0xfffffdc88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc8u), (uint32_t)(c->r[0]));  /* 10460f7f MOV dword ptr [EBP + -0x238],EAX */
    s3_instruction(c, 0x10460f85u, 2u, 0xaebull, 0x0ull);
    goto L_10460f91;  /* 10460f85 JMP 0x10460f91 */
L_10460f87: ;
    s3_instruction(c, 0x10460f87u, 10u, 0xfffffdc885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc8u), (uint32_t)(0x0u));  /* 10460f87 MOV dword ptr [EBP + -0x238],0x0 */
L_10460f91: ;
    s3_instruction(c, 0x10460f91u, 6u, 0xfffffdc8958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdc8u));  /* 10460f91 MOV EDX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x10460f97u, 6u, 0xffffff789589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[2]));  /* 10460f97 MOV dword ptr [EBP + -0x88],EDX */
    s3_instruction(c, 0x10460f9du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460f9d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10460fa4u, 6u, 0xffffff78858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff78u));  /* 10460fa4 MOV EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x10460faau, 5u, 0x1046e9ull, 0x0ull);
    goto L_10461ff5;  /* 10460faa JMP 0x10461ff5 */
L_10460faf: ;
    s3_instruction(c, 0x10460fafu, 5u, 0xcd068ull, 0x0ull);
    {   /* 10460faf PUSH 0xcd0 */
        uint32_t v_ = 0xcd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10460fb4u, 5u, 0xb5e7fe8ull, 0x0ull);
    {   /* 10460fb4 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460fb9u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10460fb9u);
    s3_instruction(c, 0x10460fb9u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10460fb9 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10460fbcu, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 10460fbc MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x10460fc2u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 10460fc2 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x10460fc9u, 7u, 0xffffff6cbd83ull, 0x0ull);
    {   /* 10460fc9 CMP dword ptr [EBP + -0x94],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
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
    s3_instruction(c, 0x10460fd0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10460fe5; }  /* 10460fd0 JE 0x10460fe5 */
    s3_instruction(c, 0x10460fd2u, 6u, 0xffffff6c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff6cu));  /* 10460fd2 MOV ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x10460fd8u, 5u, 0xffff2b03e8ull, 0x0ull);
    {   /* 10460fd8 CALL 0x10453ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10460fddu);
        CALL_FN(10453ae0);
    }
    s3_verify_return(c, 0x10460fddu);
    s3_instruction(c, 0x10460fddu, 6u, 0xfffffdc48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc4u), (uint32_t)(c->r[0]));  /* 10460fdd MOV dword ptr [EBP + -0x23c],EAX */
    s3_instruction(c, 0x10460fe3u, 2u, 0xaebull, 0x0ull);
    goto L_10460fef;  /* 10460fe3 JMP 0x10460fef */
L_10460fe5: ;
    s3_instruction(c, 0x10460fe5u, 10u, 0xfffffdc485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc4u), (uint32_t)(0x0u));  /* 10460fe5 MOV dword ptr [EBP + -0x23c],0x0 */
L_10460fef: ;
    s3_instruction(c, 0x10460fefu, 6u, 0xfffffdc4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdc4u));  /* 10460fef MOV EAX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x10460ff5u, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 10460ff5 MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x10460ffbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10460ffb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461002u, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 10461002 MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x10461008u, 5u, 0xfe8e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461008 JMP 0x10461ff5 */
L_1046100d: ;
    s3_instruction(c, 0x1046100du, 5u, 0x14068ull, 0x0ull);
    {   /* 1046100d PUSH 0x140 */
        uint32_t v_ = 0x140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461012u, 5u, 0xb5e21e8ull, 0x0ull);
    {   /* 10461012 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461017u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461017u);
    s3_instruction(c, 0x10461017u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461017 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046101au, 6u, 0xffffff648589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 1046101a MOV dword ptr [EBP + -0x9c],EAX */
    s3_instruction(c, 0x10461020u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 10461020 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x10461027u, 7u, 0xffffff64bd83ull, 0x0ull);
    {   /* 10461027 CMP dword ptr [EBP + -0x9c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff64u);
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
    s3_instruction(c, 0x1046102eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461043; }  /* 1046102e JE 0x10461043 */
    s3_instruction(c, 0x10461030u, 6u, 0xffffff648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff64u));  /* 10461030 MOV ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x10461036u, 5u, 0xffff4215e8ull, 0x0ull);
    {   /* 10461036 CALL 0x10455250 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046103bu);
        CALL_FN(10455250);
    }
    s3_verify_return(c, 0x1046103bu);
    s3_instruction(c, 0x1046103bu, 6u, 0xfffffdc08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc0u), (uint32_t)(c->r[0]));  /* 1046103b MOV dword ptr [EBP + -0x240],EAX */
    s3_instruction(c, 0x10461041u, 2u, 0xaebull, 0x0ull);
    goto L_1046104d;  /* 10461041 JMP 0x1046104d */
L_10461043: ;
    s3_instruction(c, 0x10461043u, 10u, 0xfffffdc085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdc0u), (uint32_t)(0x0u));  /* 10461043 MOV dword ptr [EBP + -0x240],0x0 */
L_1046104d: ;
    s3_instruction(c, 0x1046104du, 6u, 0xfffffdc08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdc0u));  /* 1046104d MOV ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x10461053u, 6u, 0xffffff688d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[1]));  /* 10461053 MOV dword ptr [EBP + -0x98],ECX */
    s3_instruction(c, 0x10461059u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461059 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461060u, 6u, 0xffffff68858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff68u));  /* 10461060 MOV EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x10461066u, 5u, 0xf8ae9ull, 0x0ull);
    goto L_10461ff5;  /* 10461066 JMP 0x10461ff5 */
L_1046106b: ;
    s3_instruction(c, 0x1046106bu, 5u, 0xaa068ull, 0x0ull);
    {   /* 1046106b PUSH 0xaa0 */
        uint32_t v_ = 0xaa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461070u, 5u, 0xb5dc3e8ull, 0x0ull);
    {   /* 10461070 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461075u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461075u);
    s3_instruction(c, 0x10461075u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461075 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461078u, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 10461078 MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x1046107eu, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 1046107e MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x10461085u, 7u, 0xffffff5cbd83ull, 0x0ull);
    {   /* 10461085 CMP dword ptr [EBP + -0xa4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff5cu);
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
    s3_instruction(c, 0x1046108cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104610a1; }  /* 1046108c JE 0x104610a1 */
    s3_instruction(c, 0x1046108eu, 6u, 0xffffff5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff5cu));  /* 1046108e MOV ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x10461094u, 5u, 0xffff4627e8ull, 0x0ull);
    {   /* 10461094 CALL 0x104556c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461099u);
        CALL_FN(104556c0);
    }
    s3_verify_return(c, 0x10461099u);
    s3_instruction(c, 0x10461099u, 6u, 0xfffffdbc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdbcu), (uint32_t)(c->r[0]));  /* 10461099 MOV dword ptr [EBP + -0x244],EAX */
    s3_instruction(c, 0x1046109fu, 2u, 0xaebull, 0x0ull);
    goto L_104610ab;  /* 1046109f JMP 0x104610ab */
L_104610a1: ;
    s3_instruction(c, 0x104610a1u, 10u, 0xfffffdbc85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdbcu), (uint32_t)(0x0u));  /* 104610a1 MOV dword ptr [EBP + -0x244],0x0 */
L_104610ab: ;
    s3_instruction(c, 0x104610abu, 6u, 0xfffffdbc958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdbcu));  /* 104610ab MOV EDX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x104610b1u, 6u, 0xffffff609589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[2]));  /* 104610b1 MOV dword ptr [EBP + -0xa0],EDX */
    s3_instruction(c, 0x104610b7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104610b7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104610beu, 6u, 0xffffff60858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 104610be MOV EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x104610c4u, 5u, 0xf2ce9ull, 0x0ull);
    goto L_10461ff5;  /* 104610c4 JMP 0x10461ff5 */
L_104610c9: ;
    s3_instruction(c, 0x104610c9u, 5u, 0xba868ull, 0x0ull);
    {   /* 104610c9 PUSH 0xba8 */
        uint32_t v_ = 0xba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104610ceu, 5u, 0xb5d65e8ull, 0x0ull);
    {   /* 104610ce CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104610d3u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104610d3u);
    s3_instruction(c, 0x104610d3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104610d3 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104610d6u, 6u, 0xffffff548589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 104610d6 MOV dword ptr [EBP + -0xac],EAX */
    s3_instruction(c, 0x104610dcu, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 104610dc MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x104610e3u, 7u, 0xffffff54bd83ull, 0x0ull);
    {   /* 104610e3 CMP dword ptr [EBP + -0xac],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff54u);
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
    s3_instruction(c, 0x104610eau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104610ff; }  /* 104610ea JE 0x104610ff */
    s3_instruction(c, 0x104610ecu, 6u, 0xffffff548d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff54u));  /* 104610ec MOV ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x104610f2u, 5u, 0xffff4969e8ull, 0x0ull);
    {   /* 104610f2 CALL 0x10455a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104610f7u);
        CALL_FN(10455a60);
    }
    s3_verify_return(c, 0x104610f7u);
    s3_instruction(c, 0x104610f7u, 6u, 0xfffffdb88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb8u), (uint32_t)(c->r[0]));  /* 104610f7 MOV dword ptr [EBP + -0x248],EAX */
    s3_instruction(c, 0x104610fdu, 2u, 0xaebull, 0x0ull);
    goto L_10461109;  /* 104610fd JMP 0x10461109 */
L_104610ff: ;
    s3_instruction(c, 0x104610ffu, 10u, 0xfffffdb885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb8u), (uint32_t)(0x0u));  /* 104610ff MOV dword ptr [EBP + -0x248],0x0 */
L_10461109: ;
    s3_instruction(c, 0x10461109u, 6u, 0xfffffdb8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdb8u));  /* 10461109 MOV EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x1046110fu, 6u, 0xffffff588589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[0]));  /* 1046110f MOV dword ptr [EBP + -0xa8],EAX */
    s3_instruction(c, 0x10461115u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461115 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046111cu, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 1046111c MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x10461122u, 5u, 0xecee9ull, 0x0ull);
    goto L_10461ff5;  /* 10461122 JMP 0x10461ff5 */
L_10461127: ;
    s3_instruction(c, 0x10461127u, 5u, 0x104068ull, 0x0ull);
    {   /* 10461127 PUSH 0x1040 */
        uint32_t v_ = 0x1040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046112cu, 5u, 0xb5d07e8ull, 0x0ull);
    {   /* 1046112c CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461131u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461131u);
    s3_instruction(c, 0x10461131u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461131 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461134u, 6u, 0xffffff4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 10461134 MOV dword ptr [EBP + -0xb4],EAX */
    s3_instruction(c, 0x1046113au, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 1046113a MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x10461141u, 7u, 0xffffff4cbd83ull, 0x0ull);
    {   /* 10461141 CMP dword ptr [EBP + -0xb4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff4cu);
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
    s3_instruction(c, 0x10461148u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046115d; }  /* 10461148 JE 0x1046115d */
    s3_instruction(c, 0x1046114au, 6u, 0xffffff4c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff4cu));  /* 1046114a MOV ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x10461150u, 5u, 0xffff4d7be8ull, 0x0ull);
    {   /* 10461150 CALL 0x10455ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461155u);
        CALL_FN(10455ed0);
    }
    s3_verify_return(c, 0x10461155u);
    s3_instruction(c, 0x10461155u, 6u, 0xfffffdb48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb4u), (uint32_t)(c->r[0]));  /* 10461155 MOV dword ptr [EBP + -0x24c],EAX */
    s3_instruction(c, 0x1046115bu, 2u, 0xaebull, 0x0ull);
    goto L_10461167;  /* 1046115b JMP 0x10461167 */
L_1046115d: ;
    s3_instruction(c, 0x1046115du, 10u, 0xfffffdb485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb4u), (uint32_t)(0x0u));  /* 1046115d MOV dword ptr [EBP + -0x24c],0x0 */
L_10461167: ;
    s3_instruction(c, 0x10461167u, 6u, 0xfffffdb48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdb4u));  /* 10461167 MOV ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x1046116du, 6u, 0xffffff508d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[1]));  /* 1046116d MOV dword ptr [EBP + -0xb0],ECX */
    s3_instruction(c, 0x10461173u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461173 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046117au, 6u, 0xffffff50858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff50u));  /* 1046117a MOV EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x10461180u, 5u, 0xe70e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461180 JMP 0x10461ff5 */
L_10461185: ;
    s3_instruction(c, 0x10461185u, 5u, 0x2e868ull, 0x0ull);
    {   /* 10461185 PUSH 0x2e8 */
        uint32_t v_ = 0x2e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046118au, 5u, 0xb5ca9e8ull, 0x0ull);
    {   /* 1046118a CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046118fu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1046118fu);
    s3_instruction(c, 0x1046118fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046118f ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461192u, 6u, 0xffffff448589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[0]));  /* 10461192 MOV dword ptr [EBP + -0xbc],EAX */
    s3_instruction(c, 0x10461198u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 10461198 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x1046119fu, 7u, 0xffffff44bd83ull, 0x0ull);
    {   /* 1046119f CMP dword ptr [EBP + -0xbc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff44u);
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
    s3_instruction(c, 0x104611a6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104611bb; }  /* 104611a6 JE 0x104611bb */
    s3_instruction(c, 0x104611a8u, 6u, 0xffffff448d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff44u));  /* 104611a8 MOV ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x104611aeu, 5u, 0xffff2ebde8ull, 0x0ull);
    {   /* 104611ae CALL 0x10454070 */
        c->r[4] -= 4; wr32(c->r[4], 0x104611b3u);
        CALL_FN(10454070);
    }
    s3_verify_return(c, 0x104611b3u);
    s3_instruction(c, 0x104611b3u, 6u, 0xfffffdb08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb0u), (uint32_t)(c->r[0]));  /* 104611b3 MOV dword ptr [EBP + -0x250],EAX */
    s3_instruction(c, 0x104611b9u, 2u, 0xaebull, 0x0ull);
    goto L_104611c5;  /* 104611b9 JMP 0x104611c5 */
L_104611bb: ;
    s3_instruction(c, 0x104611bbu, 10u, 0xfffffdb085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdb0u), (uint32_t)(0x0u));  /* 104611bb MOV dword ptr [EBP + -0x250],0x0 */
L_104611c5: ;
    s3_instruction(c, 0x104611c5u, 6u, 0xfffffdb0958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffdb0u));  /* 104611c5 MOV EDX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x104611cbu, 6u, 0xffffff489589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[2]));  /* 104611cb MOV dword ptr [EBP + -0xb8],EDX */
    s3_instruction(c, 0x104611d1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104611d1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104611d8u, 6u, 0xffffff48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 104611d8 MOV EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x104611deu, 5u, 0xe12e9ull, 0x0ull);
    goto L_10461ff5;  /* 104611de JMP 0x10461ff5 */
L_104611e3: ;
    s3_instruction(c, 0x104611e3u, 5u, 0xfe068ull, 0x0ull);
    {   /* 104611e3 PUSH 0xfe0 */
        uint32_t v_ = 0xfe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104611e8u, 5u, 0xb5c4be8ull, 0x0ull);
    {   /* 104611e8 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104611edu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104611edu);
    s3_instruction(c, 0x104611edu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104611ed ADD ESP,0x4 */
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
    s3_instruction(c, 0x104611f0u, 6u, 0xffffff3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[0]));  /* 104611f0 MOV dword ptr [EBP + -0xc4],EAX */
    s3_instruction(c, 0x104611f6u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 104611f6 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x104611fdu, 7u, 0xffffff3cbd83ull, 0x0ull);
    {   /* 104611fd CMP dword ptr [EBP + -0xc4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff3cu);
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
    s3_instruction(c, 0x10461204u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461219; }  /* 10461204 JE 0x10461219 */
    s3_instruction(c, 0x10461206u, 6u, 0xffffff3c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff3cu));  /* 10461206 MOV ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x1046120cu, 5u, 0xffff506fe8ull, 0x0ull);
    {   /* 1046120c CALL 0x10456280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461211u);
        CALL_FN(10456280);
    }
    s3_verify_return(c, 0x10461211u);
    s3_instruction(c, 0x10461211u, 6u, 0xfffffdac8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdacu), (uint32_t)(c->r[0]));  /* 10461211 MOV dword ptr [EBP + -0x254],EAX */
    s3_instruction(c, 0x10461217u, 2u, 0xaebull, 0x0ull);
    goto L_10461223;  /* 10461217 JMP 0x10461223 */
L_10461219: ;
    s3_instruction(c, 0x10461219u, 10u, 0xfffffdac85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdacu), (uint32_t)(0x0u));  /* 10461219 MOV dword ptr [EBP + -0x254],0x0 */
L_10461223: ;
    s3_instruction(c, 0x10461223u, 6u, 0xfffffdac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdacu));  /* 10461223 MOV EAX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x10461229u, 6u, 0xffffff408589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[0]));  /* 10461229 MOV dword ptr [EBP + -0xc0],EAX */
    s3_instruction(c, 0x1046122fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046122f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461236u, 6u, 0xffffff40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff40u));  /* 10461236 MOV EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1046123cu, 5u, 0xdb4e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046123c JMP 0x10461ff5 */
L_10461241: ;
    s3_instruction(c, 0x10461241u, 5u, 0xfe068ull, 0x0ull);
    {   /* 10461241 PUSH 0xfe0 */
        uint32_t v_ = 0xfe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461246u, 5u, 0xb5bede8ull, 0x0ull);
    {   /* 10461246 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046124bu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1046124bu);
    s3_instruction(c, 0x1046124bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046124b ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046124eu, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 1046124e MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x10461254u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 10461254 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x1046125bu, 7u, 0xffffff34bd83ull, 0x0ull);
    {   /* 1046125b CMP dword ptr [EBP + -0xcc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff34u);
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
    s3_instruction(c, 0x10461262u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461277; }  /* 10461262 JE 0x10461277 */
    s3_instruction(c, 0x10461264u, 6u, 0xffffff348d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff34u));  /* 10461264 MOV ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x1046126au, 5u, 0xffff5d81e8ull, 0x0ull);
    {   /* 1046126a CALL 0x10456ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046126fu);
        CALL_FN(10456ff0);
    }
    s3_verify_return(c, 0x1046126fu);
    s3_instruction(c, 0x1046126fu, 6u, 0xfffffda88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda8u), (uint32_t)(c->r[0]));  /* 1046126f MOV dword ptr [EBP + -0x258],EAX */
    s3_instruction(c, 0x10461275u, 2u, 0xaebull, 0x0ull);
    goto L_10461281;  /* 10461275 JMP 0x10461281 */
L_10461277: ;
    s3_instruction(c, 0x10461277u, 10u, 0xfffffda885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda8u), (uint32_t)(0x0u));  /* 10461277 MOV dword ptr [EBP + -0x258],0x0 */
L_10461281: ;
    s3_instruction(c, 0x10461281u, 6u, 0xfffffda88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffda8u));  /* 10461281 MOV ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x10461287u, 6u, 0xffffff388d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[1]));  /* 10461287 MOV dword ptr [EBP + -0xc8],ECX */
    s3_instruction(c, 0x1046128du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046128d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461294u, 6u, 0xffffff38858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff38u));  /* 10461294 MOV EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1046129au, 5u, 0xd56e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046129a JMP 0x10461ff5 */
L_1046129f: ;
    s3_instruction(c, 0x1046129fu, 2u, 0x286aull, 0x0ull);
    {   /* 1046129f PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104612a1u, 5u, 0xb5b92e8ull, 0x0ull);
    {   /* 104612a1 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104612a6u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104612a6u);
    s3_instruction(c, 0x104612a6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104612a6 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104612a9u, 6u, 0xffffff2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[0]));  /* 104612a9 MOV dword ptr [EBP + -0xd4],EAX */
    s3_instruction(c, 0x104612afu, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 104612af MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x104612b6u, 7u, 0xffffff2cbd83ull, 0x0ull);
    {   /* 104612b6 CMP dword ptr [EBP + -0xd4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff2cu);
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
    s3_instruction(c, 0x104612bdu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104612d2; }  /* 104612bd JE 0x104612d2 */
    s3_instruction(c, 0x104612bfu, 6u, 0xffffff2c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff2cu));  /* 104612bf MOV ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x104612c5u, 5u, 0xffff6686e8ull, 0x0ull);
    {   /* 104612c5 CALL 0x10457950 */
        c->r[4] -= 4; wr32(c->r[4], 0x104612cau);
        CALL_FN(10457950);
    }
    s3_verify_return(c, 0x104612cau);
    s3_instruction(c, 0x104612cau, 6u, 0xfffffda48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda4u), (uint32_t)(c->r[0]));  /* 104612ca MOV dword ptr [EBP + -0x25c],EAX */
    s3_instruction(c, 0x104612d0u, 2u, 0xaebull, 0x0ull);
    goto L_104612dc;  /* 104612d0 JMP 0x104612dc */
L_104612d2: ;
    s3_instruction(c, 0x104612d2u, 10u, 0xfffffda485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda4u), (uint32_t)(0x0u));  /* 104612d2 MOV dword ptr [EBP + -0x25c],0x0 */
L_104612dc: ;
    s3_instruction(c, 0x104612dcu, 6u, 0xfffffda4958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffda4u));  /* 104612dc MOV EDX,dword ptr [EBP + -0x25c] */
    s3_instruction(c, 0x104612e2u, 6u, 0xffffff309589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[2]));  /* 104612e2 MOV dword ptr [EBP + -0xd0],EDX */
    s3_instruction(c, 0x104612e8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104612e8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104612efu, 6u, 0xffffff30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff30u));  /* 104612ef MOV EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x104612f5u, 5u, 0xcfbe9ull, 0x0ull);
    goto L_10461ff5;  /* 104612f5 JMP 0x10461ff5 */
L_104612fa: ;
    s3_instruction(c, 0x104612fau, 5u, 0x83868ull, 0x0ull);
    {   /* 104612fa PUSH 0x838 */
        uint32_t v_ = 0x838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104612ffu, 5u, 0xb5b34e8ull, 0x0ull);
    {   /* 104612ff CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461304u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461304u);
    s3_instruction(c, 0x10461304u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461304 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461307u, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 10461307 MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x1046130du, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 1046130d MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x10461314u, 7u, 0xffffff24bd83ull, 0x0ull);
    {   /* 10461314 CMP dword ptr [EBP + -0xdc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff24u);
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
    s3_instruction(c, 0x1046131bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461330; }  /* 1046131b JE 0x10461330 */
    s3_instruction(c, 0x1046131du, 6u, 0xffffff248d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff24u));  /* 1046131d MOV ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x10461323u, 5u, 0xffff6928e8ull, 0x0ull);
    {   /* 10461323 CALL 0x10457c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461328u);
        CALL_FN(10457c50);
    }
    s3_verify_return(c, 0x10461328u);
    s3_instruction(c, 0x10461328u, 6u, 0xfffffda08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda0u), (uint32_t)(c->r[0]));  /* 10461328 MOV dword ptr [EBP + -0x260],EAX */
    s3_instruction(c, 0x1046132eu, 2u, 0xaebull, 0x0ull);
    goto L_1046133a;  /* 1046132e JMP 0x1046133a */
L_10461330: ;
    s3_instruction(c, 0x10461330u, 10u, 0xfffffda085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffda0u), (uint32_t)(0x0u));  /* 10461330 MOV dword ptr [EBP + -0x260],0x0 */
L_1046133a: ;
    s3_instruction(c, 0x1046133au, 6u, 0xfffffda0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffda0u));  /* 1046133a MOV EAX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x10461340u, 6u, 0xffffff288589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[0]));  /* 10461340 MOV dword ptr [EBP + -0xd8],EAX */
    s3_instruction(c, 0x10461346u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461346 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046134du, 6u, 0xffffff28858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff28u));  /* 1046134d MOV EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x10461353u, 5u, 0xc9de9ull, 0x0ull);
    goto L_10461ff5;  /* 10461353 JMP 0x10461ff5 */
L_10461358: ;
    s3_instruction(c, 0x10461358u, 5u, 0xfe068ull, 0x0ull);
    {   /* 10461358 PUSH 0xfe0 */
        uint32_t v_ = 0xfe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046135du, 5u, 0xb5ad6e8ull, 0x0ull);
    {   /* 1046135d CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461362u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461362u);
    s3_instruction(c, 0x10461362u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461362 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461365u, 6u, 0xffffff1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 10461365 MOV dword ptr [EBP + -0xe4],EAX */
    s3_instruction(c, 0x1046136bu, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 1046136b MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x10461372u, 7u, 0xffffff1cbd83ull, 0x0ull);
    {   /* 10461372 CMP dword ptr [EBP + -0xe4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff1cu);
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
    s3_instruction(c, 0x10461379u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046138e; }  /* 10461379 JE 0x1046138e */
    s3_instruction(c, 0x1046137bu, 6u, 0xffffff1c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff1cu));  /* 1046137b MOV ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x10461381u, 5u, 0xffff710ae8ull, 0x0ull);
    {   /* 10461381 CALL 0x10458490 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461386u);
        CALL_FN(10458490);
    }
    s3_verify_return(c, 0x10461386u);
    s3_instruction(c, 0x10461386u, 6u, 0xfffffd9c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd9cu), (uint32_t)(c->r[0]));  /* 10461386 MOV dword ptr [EBP + -0x264],EAX */
    s3_instruction(c, 0x1046138cu, 2u, 0xaebull, 0x0ull);
    goto L_10461398;  /* 1046138c JMP 0x10461398 */
L_1046138e: ;
    s3_instruction(c, 0x1046138eu, 10u, 0xfffffd9c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd9cu), (uint32_t)(0x0u));  /* 1046138e MOV dword ptr [EBP + -0x264],0x0 */
L_10461398: ;
    s3_instruction(c, 0x10461398u, 6u, 0xfffffd9c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd9cu));  /* 10461398 MOV ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x1046139eu, 6u, 0xffffff208d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[1]));  /* 1046139e MOV dword ptr [EBP + -0xe0],ECX */
    s3_instruction(c, 0x104613a4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104613a4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104613abu, 6u, 0xffffff20858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff20u));  /* 104613ab MOV EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x104613b1u, 5u, 0xc3fe9ull, 0x0ull);
    goto L_10461ff5;  /* 104613b1 JMP 0x10461ff5 */
L_104613b6: ;
    s3_instruction(c, 0x104613b6u, 5u, 0xcc868ull, 0x0ull);
    {   /* 104613b6 PUSH 0xcc8 */
        uint32_t v_ = 0xcc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104613bbu, 5u, 0xb5a78e8ull, 0x0ull);
    {   /* 104613bb CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104613c0u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104613c0u);
    s3_instruction(c, 0x104613c0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104613c0 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104613c3u, 6u, 0xffffff148589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(c->r[0]));  /* 104613c3 MOV dword ptr [EBP + -0xec],EAX */
    s3_instruction(c, 0x104613c9u, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 104613c9 MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x104613d0u, 7u, 0xffffff14bd83ull, 0x0ull);
    {   /* 104613d0 CMP dword ptr [EBP + -0xec],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff14u);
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
    s3_instruction(c, 0x104613d7u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104613ec; }  /* 104613d7 JE 0x104613ec */
    s3_instruction(c, 0x104613d9u, 6u, 0xffffff148d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff14u));  /* 104613d9 MOV ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x104613dfu, 5u, 0xffff7abce8ull, 0x0ull);
    {   /* 104613df CALL 0x10458ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104613e4u);
        CALL_FN(10458ea0);
    }
    s3_verify_return(c, 0x104613e4u);
    s3_instruction(c, 0x104613e4u, 6u, 0xfffffd988589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd98u), (uint32_t)(c->r[0]));  /* 104613e4 MOV dword ptr [EBP + -0x268],EAX */
    s3_instruction(c, 0x104613eau, 2u, 0xaebull, 0x0ull);
    goto L_104613f6;  /* 104613ea JMP 0x104613f6 */
L_104613ec: ;
    s3_instruction(c, 0x104613ecu, 10u, 0xfffffd9885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd98u), (uint32_t)(0x0u));  /* 104613ec MOV dword ptr [EBP + -0x268],0x0 */
L_104613f6: ;
    s3_instruction(c, 0x104613f6u, 6u, 0xfffffd98958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd98u));  /* 104613f6 MOV EDX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x104613fcu, 6u, 0xffffff189589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[2]));  /* 104613fc MOV dword ptr [EBP + -0xe8],EDX */
    s3_instruction(c, 0x10461402u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461402 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461409u, 6u, 0xffffff18858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff18u));  /* 10461409 MOV EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x1046140fu, 5u, 0xbe1e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046140f JMP 0x10461ff5 */
L_10461414: ;
    s3_instruction(c, 0x10461414u, 5u, 0xd7868ull, 0x0ull);
    {   /* 10461414 PUSH 0xd78 */
        uint32_t v_ = 0xd78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461419u, 5u, 0xb5a1ae8ull, 0x0ull);
    {   /* 10461419 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046141eu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1046141eu);
    s3_instruction(c, 0x1046141eu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046141e ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461421u, 6u, 0xffffff0c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[0]));  /* 10461421 MOV dword ptr [EBP + -0xf4],EAX */
    s3_instruction(c, 0x10461427u, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 10461427 MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x1046142eu, 7u, 0xffffff0cbd83ull, 0x0ull);
    {   /* 1046142e CMP dword ptr [EBP + -0xf4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff0cu);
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
    s3_instruction(c, 0x10461435u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046144a; }  /* 10461435 JE 0x1046144a */
    s3_instruction(c, 0x10461437u, 6u, 0xffffff0c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff0cu));  /* 10461437 MOV ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x1046143du, 5u, 0xffff556ee8ull, 0x0ull);
    {   /* 1046143d CALL 0x104569b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461442u);
        CALL_FN(104569b0);
    }
    s3_verify_return(c, 0x10461442u);
    s3_instruction(c, 0x10461442u, 6u, 0xfffffd948589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd94u), (uint32_t)(c->r[0]));  /* 10461442 MOV dword ptr [EBP + -0x26c],EAX */
    s3_instruction(c, 0x10461448u, 2u, 0xaebull, 0x0ull);
    goto L_10461454;  /* 10461448 JMP 0x10461454 */
L_1046144a: ;
    s3_instruction(c, 0x1046144au, 10u, 0xfffffd9485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd94u), (uint32_t)(0x0u));  /* 1046144a MOV dword ptr [EBP + -0x26c],0x0 */
L_10461454: ;
    s3_instruction(c, 0x10461454u, 6u, 0xfffffd94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd94u));  /* 10461454 MOV EAX,dword ptr [EBP + -0x26c] */
    s3_instruction(c, 0x1046145au, 6u, 0xffffff108589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 1046145a MOV dword ptr [EBP + -0xf0],EAX */
    s3_instruction(c, 0x10461460u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461460 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461467u, 6u, 0xffffff10858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff10u));  /* 10461467 MOV EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1046146du, 5u, 0xb83e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046146d JMP 0x10461ff5 */
L_10461472: ;
    s3_instruction(c, 0x10461472u, 5u, 0xd7868ull, 0x0ull);
    {   /* 10461472 PUSH 0xd78 */
        uint32_t v_ = 0xd78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461477u, 5u, 0xb59bce8ull, 0x0ull);
    {   /* 10461477 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046147cu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1046147cu);
    s3_instruction(c, 0x1046147cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046147c ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046147fu, 6u, 0xffffff048589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[0]));  /* 1046147f MOV dword ptr [EBP + -0xfc],EAX */
    s3_instruction(c, 0x10461485u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 10461485 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x1046148cu, 7u, 0xffffff04bd83ull, 0x0ull);
    {   /* 1046148c CMP dword ptr [EBP + -0xfc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff04u);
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
    s3_instruction(c, 0x10461493u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104614a8; }  /* 10461493 JE 0x104614a8 */
    s3_instruction(c, 0x10461495u, 6u, 0xffffff048d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff04u));  /* 10461495 MOV ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x1046149bu, 5u, 0xffff6000e8ull, 0x0ull);
    {   /* 1046149b CALL 0x104574a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104614a0u);
        CALL_FN(104574a0);
    }
    s3_verify_return(c, 0x104614a0u);
    s3_instruction(c, 0x104614a0u, 6u, 0xfffffd908589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd90u), (uint32_t)(c->r[0]));  /* 104614a0 MOV dword ptr [EBP + -0x270],EAX */
    s3_instruction(c, 0x104614a6u, 2u, 0xaebull, 0x0ull);
    goto L_104614b2;  /* 104614a6 JMP 0x104614b2 */
L_104614a8: ;
    s3_instruction(c, 0x104614a8u, 10u, 0xfffffd9085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd90u), (uint32_t)(0x0u));  /* 104614a8 MOV dword ptr [EBP + -0x270],0x0 */
L_104614b2: ;
    s3_instruction(c, 0x104614b2u, 6u, 0xfffffd908d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd90u));  /* 104614b2 MOV ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x104614b8u, 6u, 0xffffff088d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(c->r[1]));  /* 104614b8 MOV dword ptr [EBP + -0xf8],ECX */
    s3_instruction(c, 0x104614beu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104614be MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104614c5u, 6u, 0xffffff08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff08u));  /* 104614c5 MOV EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x104614cbu, 5u, 0xb25e9ull, 0x0ull);
    goto L_10461ff5;  /* 104614cb JMP 0x10461ff5 */
L_104614d0: ;
    s3_instruction(c, 0x104614d0u, 5u, 0xd7868ull, 0x0ull);
    {   /* 104614d0 PUSH 0xd78 */
        uint32_t v_ = 0xd78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104614d5u, 5u, 0xb595ee8ull, 0x0ull);
    {   /* 104614d5 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104614dau);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104614dau);
    s3_instruction(c, 0x104614dau, 3u, 0x4c483ull, 0x0ull);
    {   /* 104614da ADD ESP,0x4 */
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
    s3_instruction(c, 0x104614ddu, 6u, 0xfffffefc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[0]));  /* 104614dd MOV dword ptr [EBP + -0x104],EAX */
    s3_instruction(c, 0x104614e3u, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 104614e3 MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x104614eau, 7u, 0xfffffefcbd83ull, 0x0ull);
    {   /* 104614ea CMP dword ptr [EBP + -0x104],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffefcu);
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
    s3_instruction(c, 0x104614f1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461506; }  /* 104614f1 JE 0x10461506 */
    s3_instruction(c, 0x104614f3u, 6u, 0xfffffefc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffefcu));  /* 104614f3 MOV ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x104614f9u, 5u, 0xffff74f2e8ull, 0x0ull);
    {   /* 104614f9 CALL 0x104589f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104614feu);
        CALL_FN(104589f0);
    }
    s3_verify_return(c, 0x104614feu);
    s3_instruction(c, 0x104614feu, 6u, 0xfffffd8c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd8cu), (uint32_t)(c->r[0]));  /* 104614fe MOV dword ptr [EBP + -0x274],EAX */
    s3_instruction(c, 0x10461504u, 2u, 0xaebull, 0x0ull);
    goto L_10461510;  /* 10461504 JMP 0x10461510 */
L_10461506: ;
    s3_instruction(c, 0x10461506u, 10u, 0xfffffd8c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd8cu), (uint32_t)(0x0u));  /* 10461506 MOV dword ptr [EBP + -0x274],0x0 */
L_10461510: ;
    s3_instruction(c, 0x10461510u, 6u, 0xfffffd8c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd8cu));  /* 10461510 MOV EDX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x10461516u, 6u, 0xffffff009589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff00u), (uint32_t)(c->r[2]));  /* 10461516 MOV dword ptr [EBP + -0x100],EDX */
    s3_instruction(c, 0x1046151cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046151c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461523u, 6u, 0xffffff00858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff00u));  /* 10461523 MOV EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x10461529u, 5u, 0xac7e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461529 JMP 0x10461ff5 */
L_1046152e: ;
    s3_instruction(c, 0x1046152eu, 5u, 0x8068ull, 0x0ull);
    {   /* 1046152e PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461533u, 5u, 0xb5900e8ull, 0x0ull);
    {   /* 10461533 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461538u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461538u);
    s3_instruction(c, 0x10461538u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461538 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046153bu, 6u, 0xfffffef48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[0]));  /* 1046153b MOV dword ptr [EBP + -0x10c],EAX */
    s3_instruction(c, 0x10461541u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 10461541 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x10461548u, 7u, 0xfffffef4bd83ull, 0x0ull);
    {   /* 10461548 CMP dword ptr [EBP + -0x10c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffef4u);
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
    s3_instruction(c, 0x1046154fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461564; }  /* 1046154f JE 0x10461564 */
    s3_instruction(c, 0x10461551u, 6u, 0xfffffef48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffef4u));  /* 10461551 MOV ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x10461557u, 5u, 0xffff7d74e8ull, 0x0ull);
    {   /* 10461557 CALL 0x104592d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046155cu);
        CALL_FN(104592d0);
    }
    s3_verify_return(c, 0x1046155cu);
    s3_instruction(c, 0x1046155cu, 6u, 0xfffffd888589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd88u), (uint32_t)(c->r[0]));  /* 1046155c MOV dword ptr [EBP + -0x278],EAX */
    s3_instruction(c, 0x10461562u, 2u, 0xaebull, 0x0ull);
    goto L_1046156e;  /* 10461562 JMP 0x1046156e */
L_10461564: ;
    s3_instruction(c, 0x10461564u, 10u, 0xfffffd8885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd88u), (uint32_t)(0x0u));  /* 10461564 MOV dword ptr [EBP + -0x278],0x0 */
L_1046156e: ;
    s3_instruction(c, 0x1046156eu, 6u, 0xfffffd88858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd88u));  /* 1046156e MOV EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x10461574u, 6u, 0xfffffef88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[0]));  /* 10461574 MOV dword ptr [EBP + -0x108],EAX */
    s3_instruction(c, 0x1046157au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046157a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461581u, 6u, 0xfffffef8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffef8u));  /* 10461581 MOV EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x10461587u, 5u, 0xa69e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461587 JMP 0x10461ff5 */
L_1046158c: ;
    s3_instruction(c, 0x1046158cu, 2u, 0x786aull, 0x0ull);
    {   /* 1046158c PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046158eu, 5u, 0xb58a5e8ull, 0x0ull);
    {   /* 1046158e CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461593u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461593u);
    s3_instruction(c, 0x10461593u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461593 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461596u, 6u, 0xfffffeec8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(c->r[0]));  /* 10461596 MOV dword ptr [EBP + -0x114],EAX */
    s3_instruction(c, 0x1046159cu, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 1046159c MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x104615a3u, 7u, 0xfffffeecbd83ull, 0x0ull);
    {   /* 104615a3 CMP dword ptr [EBP + -0x114],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffeecu);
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
    s3_instruction(c, 0x104615aau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104615bf; }  /* 104615aa JE 0x104615bf */
    s3_instruction(c, 0x104615acu, 6u, 0xfffffeec8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffeecu));  /* 104615ac MOV ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x104615b2u, 5u, 0xffff8479e8ull, 0x0ull);
    {   /* 104615b2 CALL 0x10459a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104615b7u);
        CALL_FN(10459a30);
    }
    s3_verify_return(c, 0x104615b7u);
    s3_instruction(c, 0x104615b7u, 6u, 0xfffffd848589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd84u), (uint32_t)(c->r[0]));  /* 104615b7 MOV dword ptr [EBP + -0x27c],EAX */
    s3_instruction(c, 0x104615bdu, 2u, 0xaebull, 0x0ull);
    goto L_104615c9;  /* 104615bd JMP 0x104615c9 */
L_104615bf: ;
    s3_instruction(c, 0x104615bfu, 10u, 0xfffffd8485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd84u), (uint32_t)(0x0u));  /* 104615bf MOV dword ptr [EBP + -0x27c],0x0 */
L_104615c9: ;
    s3_instruction(c, 0x104615c9u, 6u, 0xfffffd848d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd84u));  /* 104615c9 MOV ECX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x104615cfu, 6u, 0xfffffef08d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[1]));  /* 104615cf MOV dword ptr [EBP + -0x110],ECX */
    s3_instruction(c, 0x104615d5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104615d5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104615dcu, 6u, 0xfffffef0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffef0u));  /* 104615dc MOV EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x104615e2u, 5u, 0xa0ee9ull, 0x0ull);
    goto L_10461ff5;  /* 104615e2 JMP 0x10461ff5 */
L_104615e7: ;
    s3_instruction(c, 0x104615e7u, 2u, 0x686aull, 0x0ull);
    {   /* 104615e7 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104615e9u, 5u, 0xb584ae8ull, 0x0ull);
    {   /* 104615e9 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104615eeu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104615eeu);
    s3_instruction(c, 0x104615eeu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104615ee ADD ESP,0x4 */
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
    s3_instruction(c, 0x104615f1u, 6u, 0xfffffee48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[0]));  /* 104615f1 MOV dword ptr [EBP + -0x11c],EAX */
    s3_instruction(c, 0x104615f7u, 7u, 0x21fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x21u));  /* 104615f7 MOV dword ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x104615feu, 7u, 0xfffffee4bd83ull, 0x0ull);
    {   /* 104615fe CMP dword ptr [EBP + -0x11c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffee4u);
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
    s3_instruction(c, 0x10461605u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046161a; }  /* 10461605 JE 0x1046161a */
    s3_instruction(c, 0x10461607u, 6u, 0xfffffee48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffee4u));  /* 10461607 MOV ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1046160du, 5u, 0xffff899ee8ull, 0x0ull);
    {   /* 1046160d CALL 0x10459fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461612u);
        CALL_FN(10459fb0);
    }
    s3_verify_return(c, 0x10461612u);
    s3_instruction(c, 0x10461612u, 6u, 0xfffffd808589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd80u), (uint32_t)(c->r[0]));  /* 10461612 MOV dword ptr [EBP + -0x280],EAX */
    s3_instruction(c, 0x10461618u, 2u, 0xaebull, 0x0ull);
    goto L_10461624;  /* 10461618 JMP 0x10461624 */
L_1046161a: ;
    s3_instruction(c, 0x1046161au, 10u, 0xfffffd8085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd80u), (uint32_t)(0x0u));  /* 1046161a MOV dword ptr [EBP + -0x280],0x0 */
L_10461624: ;
    s3_instruction(c, 0x10461624u, 6u, 0xfffffd80958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd80u));  /* 10461624 MOV EDX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x1046162au, 6u, 0xfffffee89589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee8u), (uint32_t)(c->r[2]));  /* 1046162a MOV dword ptr [EBP + -0x118],EDX */
    s3_instruction(c, 0x10461630u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461630 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461637u, 6u, 0xfffffee8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffee8u));  /* 10461637 MOV EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1046163du, 5u, 0x9b3e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046163d JMP 0x10461ff5 */
L_10461642: ;
    s3_instruction(c, 0x10461642u, 2u, 0x686aull, 0x0ull);
    {   /* 10461642 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461644u, 5u, 0xb57efe8ull, 0x0ull);
    {   /* 10461644 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461649u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461649u);
    s3_instruction(c, 0x10461649u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461649 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046164cu, 6u, 0xfffffedc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffedcu), (uint32_t)(c->r[0]));  /* 1046164c MOV dword ptr [EBP + -0x124],EAX */
    s3_instruction(c, 0x10461652u, 7u, 0x22fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x22u));  /* 10461652 MOV dword ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x10461659u, 7u, 0xfffffedcbd83ull, 0x0ull);
    {   /* 10461659 CMP dword ptr [EBP + -0x124],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffedcu);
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
    s3_instruction(c, 0x10461660u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461675; }  /* 10461660 JE 0x10461675 */
    s3_instruction(c, 0x10461662u, 6u, 0xfffffedc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffedcu));  /* 10461662 MOV ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x10461668u, 5u, 0xffff8ce3e8ull, 0x0ull);
    {   /* 10461668 CALL 0x1045a350 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046166du);
        recomp_call(c, 0x1045a350u);
    }
    s3_verify_return(c, 0x1046166du);
    s3_instruction(c, 0x1046166du, 6u, 0xfffffd7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd7cu), (uint32_t)(c->r[0]));  /* 1046166d MOV dword ptr [EBP + -0x284],EAX */
    s3_instruction(c, 0x10461673u, 2u, 0xaebull, 0x0ull);
    goto L_1046167f;  /* 10461673 JMP 0x1046167f */
L_10461675: ;
    s3_instruction(c, 0x10461675u, 10u, 0xfffffd7c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd7cu), (uint32_t)(0x0u));  /* 10461675 MOV dword ptr [EBP + -0x284],0x0 */
L_1046167f: ;
    s3_instruction(c, 0x1046167fu, 6u, 0xfffffd7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd7cu));  /* 1046167f MOV EAX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x10461685u, 6u, 0xfffffee08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[0]));  /* 10461685 MOV dword ptr [EBP + -0x120],EAX */
    s3_instruction(c, 0x1046168bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046168b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461692u, 6u, 0xfffffee0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffee0u));  /* 10461692 MOV EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x10461698u, 5u, 0x958e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461698 JMP 0x10461ff5 */
L_1046169d: ;
    s3_instruction(c, 0x1046169du, 2u, 0x686aull, 0x0ull);
    {   /* 1046169d PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046169fu, 5u, 0xb5794e8ull, 0x0ull);
    {   /* 1046169f CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104616a4u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104616a4u);
    s3_instruction(c, 0x104616a4u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104616a4 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104616a7u, 6u, 0xfffffed48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed4u), (uint32_t)(c->r[0]));  /* 104616a7 MOV dword ptr [EBP + -0x12c],EAX */
    s3_instruction(c, 0x104616adu, 7u, 0x23fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x23u));  /* 104616ad MOV dword ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x104616b4u, 7u, 0xfffffed4bd83ull, 0x0ull);
    {   /* 104616b4 CMP dword ptr [EBP + -0x12c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffed4u);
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
    s3_instruction(c, 0x104616bbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104616d0; }  /* 104616bb JE 0x104616d0 */
    s3_instruction(c, 0x104616bdu, 6u, 0xfffffed48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffed4u));  /* 104616bd MOV ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x104616c3u, 5u, 0xffff9028e8ull, 0x0ull);
    {   /* 104616c3 CALL 0x1045a6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104616c8u);
        CALL_FN(1045a6f0);
    }
    s3_verify_return(c, 0x104616c8u);
    s3_instruction(c, 0x104616c8u, 6u, 0xfffffd788589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd78u), (uint32_t)(c->r[0]));  /* 104616c8 MOV dword ptr [EBP + -0x288],EAX */
    s3_instruction(c, 0x104616ceu, 2u, 0xaebull, 0x0ull);
    goto L_104616da;  /* 104616ce JMP 0x104616da */
L_104616d0: ;
    s3_instruction(c, 0x104616d0u, 10u, 0xfffffd7885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd78u), (uint32_t)(0x0u));  /* 104616d0 MOV dword ptr [EBP + -0x288],0x0 */
L_104616da: ;
    s3_instruction(c, 0x104616dau, 6u, 0xfffffd788d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd78u));  /* 104616da MOV ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x104616e0u, 6u, 0xfffffed88d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[1]));  /* 104616e0 MOV dword ptr [EBP + -0x128],ECX */
    s3_instruction(c, 0x104616e6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104616e6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104616edu, 6u, 0xfffffed8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffed8u));  /* 104616ed MOV EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x104616f3u, 5u, 0x8fde9ull, 0x0ull);
    goto L_10461ff5;  /* 104616f3 JMP 0x10461ff5 */
L_104616f8: ;
    s3_instruction(c, 0x104616f8u, 5u, 0x15068ull, 0x0ull);
    {   /* 104616f8 PUSH 0x150 */
        uint32_t v_ = 0x150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104616fdu, 5u, 0xb5736e8ull, 0x0ull);
    {   /* 104616fd CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461702u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461702u);
    s3_instruction(c, 0x10461702u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461702 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461705u, 6u, 0xfffffecc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeccu), (uint32_t)(c->r[0]));  /* 10461705 MOV dword ptr [EBP + -0x134],EAX */
    s3_instruction(c, 0x1046170bu, 7u, 0x24fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x24u));  /* 1046170b MOV dword ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x10461712u, 7u, 0xfffffeccbd83ull, 0x0ull);
    {   /* 10461712 CMP dword ptr [EBP + -0x134],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffeccu);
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
    s3_instruction(c, 0x10461719u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046172e; }  /* 10461719 JE 0x1046172e */
    s3_instruction(c, 0x1046171bu, 6u, 0xfffffecc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffeccu));  /* 1046171b MOV ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x10461721u, 5u, 0xffff936ae8ull, 0x0ull);
    {   /* 10461721 CALL 0x1045aa90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461726u);
        CALL_FN(1045aa90);
    }
    s3_verify_return(c, 0x10461726u);
    s3_instruction(c, 0x10461726u, 6u, 0xfffffd748589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd74u), (uint32_t)(c->r[0]));  /* 10461726 MOV dword ptr [EBP + -0x28c],EAX */
    s3_instruction(c, 0x1046172cu, 2u, 0xaebull, 0x0ull);
    goto L_10461738;  /* 1046172c JMP 0x10461738 */
L_1046172e: ;
    s3_instruction(c, 0x1046172eu, 10u, 0xfffffd7485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd74u), (uint32_t)(0x0u));  /* 1046172e MOV dword ptr [EBP + -0x28c],0x0 */
L_10461738: ;
    s3_instruction(c, 0x10461738u, 6u, 0xfffffd74958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd74u));  /* 10461738 MOV EDX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x1046173eu, 6u, 0xfffffed09589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[2]));  /* 1046173e MOV dword ptr [EBP + -0x130],EDX */
    s3_instruction(c, 0x10461744u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461744 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046174bu, 6u, 0xfffffed0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffed0u));  /* 1046174b MOV EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10461751u, 5u, 0x89fe9ull, 0x0ull);
    goto L_10461ff5;  /* 10461751 JMP 0x10461ff5 */
L_10461756: ;
    s3_instruction(c, 0x10461756u, 5u, 0x15068ull, 0x0ull);
    {   /* 10461756 PUSH 0x150 */
        uint32_t v_ = 0x150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046175bu, 5u, 0xb56d8e8ull, 0x0ull);
    {   /* 1046175b CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461760u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461760u);
    s3_instruction(c, 0x10461760u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461760 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461763u, 6u, 0xfffffec48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec4u), (uint32_t)(c->r[0]));  /* 10461763 MOV dword ptr [EBP + -0x13c],EAX */
    s3_instruction(c, 0x10461769u, 7u, 0x25fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x25u));  /* 10461769 MOV dword ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x10461770u, 7u, 0xfffffec4bd83ull, 0x0ull);
    {   /* 10461770 CMP dword ptr [EBP + -0x13c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffec4u);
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
    s3_instruction(c, 0x10461777u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046178c; }  /* 10461777 JE 0x1046178c */
    s3_instruction(c, 0x10461779u, 6u, 0xfffffec48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffec4u));  /* 10461779 MOV ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x1046177fu, 5u, 0xffff96ace8ull, 0x0ull);
    {   /* 1046177f CALL 0x1045ae30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461784u);
        CALL_FN(1045ae30);
    }
    s3_verify_return(c, 0x10461784u);
    s3_instruction(c, 0x10461784u, 6u, 0xfffffd708589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd70u), (uint32_t)(c->r[0]));  /* 10461784 MOV dword ptr [EBP + -0x290],EAX */
    s3_instruction(c, 0x1046178au, 2u, 0xaebull, 0x0ull);
    goto L_10461796;  /* 1046178a JMP 0x10461796 */
L_1046178c: ;
    s3_instruction(c, 0x1046178cu, 10u, 0xfffffd7085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd70u), (uint32_t)(0x0u));  /* 1046178c MOV dword ptr [EBP + -0x290],0x0 */
L_10461796: ;
    s3_instruction(c, 0x10461796u, 6u, 0xfffffd70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd70u));  /* 10461796 MOV EAX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x1046179cu, 6u, 0xfffffec88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec8u), (uint32_t)(c->r[0]));  /* 1046179c MOV dword ptr [EBP + -0x138],EAX */
    s3_instruction(c, 0x104617a2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104617a2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104617a9u, 6u, 0xfffffec8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffec8u));  /* 104617a9 MOV EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x104617afu, 5u, 0x841e9ull, 0x0ull);
    goto L_10461ff5;  /* 104617af JMP 0x10461ff5 */
L_104617b4: ;
    s3_instruction(c, 0x104617b4u, 5u, 0x27868ull, 0x0ull);
    {   /* 104617b4 PUSH 0x278 */
        uint32_t v_ = 0x278u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104617b9u, 5u, 0xb567ae8ull, 0x0ull);
    {   /* 104617b9 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104617beu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104617beu);
    s3_instruction(c, 0x104617beu, 3u, 0x4c483ull, 0x0ull);
    {   /* 104617be ADD ESP,0x4 */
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
    s3_instruction(c, 0x104617c1u, 6u, 0xfffffebc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[0]));  /* 104617c1 MOV dword ptr [EBP + -0x144],EAX */
    s3_instruction(c, 0x104617c7u, 7u, 0x26fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x26u));  /* 104617c7 MOV dword ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x104617ceu, 7u, 0xfffffebcbd83ull, 0x0ull);
    {   /* 104617ce CMP dword ptr [EBP + -0x144],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffebcu);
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
    s3_instruction(c, 0x104617d5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104617ea; }  /* 104617d5 JE 0x104617ea */
    s3_instruction(c, 0x104617d7u, 6u, 0xfffffebc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffebcu));  /* 104617d7 MOV ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x104617ddu, 5u, 0xffff99eee8ull, 0x0ull);
    {   /* 104617dd CALL 0x1045b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104617e2u);
        CALL_FN(1045b1d0);
    }
    s3_verify_return(c, 0x104617e2u);
    s3_instruction(c, 0x104617e2u, 6u, 0xfffffd6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd6cu), (uint32_t)(c->r[0]));  /* 104617e2 MOV dword ptr [EBP + -0x294],EAX */
    s3_instruction(c, 0x104617e8u, 2u, 0xaebull, 0x0ull);
    goto L_104617f4;  /* 104617e8 JMP 0x104617f4 */
L_104617ea: ;
    s3_instruction(c, 0x104617eau, 10u, 0xfffffd6c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd6cu), (uint32_t)(0x0u));  /* 104617ea MOV dword ptr [EBP + -0x294],0x0 */
L_104617f4: ;
    s3_instruction(c, 0x104617f4u, 6u, 0xfffffd6c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd6cu));  /* 104617f4 MOV ECX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x104617fau, 6u, 0xfffffec08d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec0u), (uint32_t)(c->r[1]));  /* 104617fa MOV dword ptr [EBP + -0x140],ECX */
    s3_instruction(c, 0x10461800u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461800 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461807u, 6u, 0xfffffec0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffec0u));  /* 10461807 MOV EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x1046180du, 5u, 0x7e3e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046180d JMP 0x10461ff5 */
L_10461812: ;
    s3_instruction(c, 0x10461812u, 2u, 0x786aull, 0x0ull);
    {   /* 10461812 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461814u, 5u, 0xb561fe8ull, 0x0ull);
    {   /* 10461814 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461819u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461819u);
    s3_instruction(c, 0x10461819u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461819 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046181cu, 6u, 0xfffffeb48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb4u), (uint32_t)(c->r[0]));  /* 1046181c MOV dword ptr [EBP + -0x14c],EAX */
    s3_instruction(c, 0x10461822u, 7u, 0x27fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x27u));  /* 10461822 MOV dword ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x10461829u, 7u, 0xfffffeb4bd83ull, 0x0ull);
    {   /* 10461829 CMP dword ptr [EBP + -0x14c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffeb4u);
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
    s3_instruction(c, 0x10461830u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461845; }  /* 10461830 JE 0x10461845 */
    s3_instruction(c, 0x10461832u, 6u, 0xfffffeb48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffeb4u));  /* 10461832 MOV ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x10461838u, 5u, 0xffff9dc3e8ull, 0x0ull);
    {   /* 10461838 CALL 0x1045b600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046183du);
        CALL_FN(1045b600);
    }
    s3_verify_return(c, 0x1046183du);
    s3_instruction(c, 0x1046183du, 6u, 0xfffffd688589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd68u), (uint32_t)(c->r[0]));  /* 1046183d MOV dword ptr [EBP + -0x298],EAX */
    s3_instruction(c, 0x10461843u, 2u, 0xaebull, 0x0ull);
    goto L_1046184f;  /* 10461843 JMP 0x1046184f */
L_10461845: ;
    s3_instruction(c, 0x10461845u, 10u, 0xfffffd6885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd68u), (uint32_t)(0x0u));  /* 10461845 MOV dword ptr [EBP + -0x298],0x0 */
L_1046184f: ;
    s3_instruction(c, 0x1046184fu, 6u, 0xfffffd68958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd68u));  /* 1046184f MOV EDX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x10461855u, 6u, 0xfffffeb89589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb8u), (uint32_t)(c->r[2]));  /* 10461855 MOV dword ptr [EBP + -0x148],EDX */
    s3_instruction(c, 0x1046185bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1046185b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461862u, 6u, 0xfffffeb8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb8u));  /* 10461862 MOV EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x10461868u, 5u, 0x788e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461868 JMP 0x10461ff5 */
L_1046186d: ;
    s3_instruction(c, 0x1046186du, 5u, 0xf068ull, 0x0ull);
    {   /* 1046186d PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461872u, 5u, 0xb55c1e8ull, 0x0ull);
    {   /* 10461872 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461877u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461877u);
    s3_instruction(c, 0x10461877u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461877 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046187au, 6u, 0xfffffeac8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeacu), (uint32_t)(c->r[0]));  /* 1046187a MOV dword ptr [EBP + -0x154],EAX */
    s3_instruction(c, 0x10461880u, 7u, 0x28fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28u));  /* 10461880 MOV dword ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x10461887u, 7u, 0xfffffeacbd83ull, 0x0ull);
    {   /* 10461887 CMP dword ptr [EBP + -0x154],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffeacu);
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
    s3_instruction(c, 0x1046188eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104618a3; }  /* 1046188e JE 0x104618a3 */
    s3_instruction(c, 0x10461890u, 6u, 0xfffffeac8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffeacu));  /* 10461890 MOV ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x10461896u, 5u, 0xffffa2e5e8ull, 0x0ull);
    {   /* 10461896 CALL 0x1045bb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046189bu);
        CALL_FN(1045bb80);
    }
    s3_verify_return(c, 0x1046189bu);
    s3_instruction(c, 0x1046189bu, 6u, 0xfffffd648589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd64u), (uint32_t)(c->r[0]));  /* 1046189b MOV dword ptr [EBP + -0x29c],EAX */
    s3_instruction(c, 0x104618a1u, 2u, 0xaebull, 0x0ull);
    goto L_104618ad;  /* 104618a1 JMP 0x104618ad */
L_104618a3: ;
    s3_instruction(c, 0x104618a3u, 10u, 0xfffffd6485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd64u), (uint32_t)(0x0u));  /* 104618a3 MOV dword ptr [EBP + -0x29c],0x0 */
L_104618ad: ;
    s3_instruction(c, 0x104618adu, 6u, 0xfffffd64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd64u));  /* 104618ad MOV EAX,dword ptr [EBP + -0x29c] */
    s3_instruction(c, 0x104618b3u, 6u, 0xfffffeb08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb0u), (uint32_t)(c->r[0]));  /* 104618b3 MOV dword ptr [EBP + -0x150],EAX */
    s3_instruction(c, 0x104618b9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104618b9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104618c0u, 6u, 0xfffffeb0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb0u));  /* 104618c0 MOV EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x104618c6u, 5u, 0x72ae9ull, 0x0ull);
    goto L_10461ff5;  /* 104618c6 JMP 0x10461ff5 */
L_104618cb: ;
    s3_instruction(c, 0x104618cbu, 5u, 0xcc468ull, 0x0ull);
    {   /* 104618cb PUSH 0xcc4 */
        uint32_t v_ = 0xcc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104618d0u, 5u, 0xb5563e8ull, 0x0ull);
    {   /* 104618d0 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104618d5u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104618d5u);
    s3_instruction(c, 0x104618d5u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104618d5 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104618d8u, 6u, 0xfffffea48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea4u), (uint32_t)(c->r[0]));  /* 104618d8 MOV dword ptr [EBP + -0x15c],EAX */
    s3_instruction(c, 0x104618deu, 7u, 0x29fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x29u));  /* 104618de MOV dword ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x104618e5u, 7u, 0xfffffea4bd83ull, 0x0ull);
    {   /* 104618e5 CMP dword ptr [EBP + -0x15c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffea4u);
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
    s3_instruction(c, 0x104618ecu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461901; }  /* 104618ec JE 0x10461901 */
    s3_instruction(c, 0x104618eeu, 6u, 0xfffffea48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffea4u));  /* 104618ee MOV ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x104618f4u, 5u, 0xffffa6f7e8ull, 0x0ull);
    {   /* 104618f4 CALL 0x1045bff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104618f9u);
        CALL_FN(1045bff0);
    }
    s3_verify_return(c, 0x104618f9u);
    s3_instruction(c, 0x104618f9u, 6u, 0xfffffd608589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd60u), (uint32_t)(c->r[0]));  /* 104618f9 MOV dword ptr [EBP + -0x2a0],EAX */
    s3_instruction(c, 0x104618ffu, 2u, 0xaebull, 0x0ull);
    goto L_1046190b;  /* 104618ff JMP 0x1046190b */
L_10461901: ;
    s3_instruction(c, 0x10461901u, 10u, 0xfffffd6085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd60u), (uint32_t)(0x0u));  /* 10461901 MOV dword ptr [EBP + -0x2a0],0x0 */
L_1046190b: ;
    s3_instruction(c, 0x1046190bu, 6u, 0xfffffd608d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd60u));  /* 1046190b MOV ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x10461911u, 6u, 0xfffffea88d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[1]));  /* 10461911 MOV dword ptr [EBP + -0x158],ECX */
    s3_instruction(c, 0x10461917u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461917 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1046191eu, 6u, 0xfffffea8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffea8u));  /* 1046191e MOV EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x10461924u, 5u, 0x6cce9ull, 0x0ull);
    goto L_10461ff5;  /* 10461924 JMP 0x10461ff5 */
L_10461929: ;
    s3_instruction(c, 0x10461929u, 2u, 0x286aull, 0x0ull);
    {   /* 10461929 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046192bu, 5u, 0xb5508e8ull, 0x0ull);
    {   /* 1046192b CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461930u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461930u);
    s3_instruction(c, 0x10461930u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461930 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461933u, 6u, 0xfffffe9c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe9cu), (uint32_t)(c->r[0]));  /* 10461933 MOV dword ptr [EBP + -0x164],EAX */
    s3_instruction(c, 0x10461939u, 7u, 0x2afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2au));  /* 10461939 MOV dword ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x10461940u, 7u, 0xfffffe9cbd83ull, 0x0ull);
    {   /* 10461940 CMP dword ptr [EBP + -0x164],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe9cu);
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
    s3_instruction(c, 0x10461947u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1046195c; }  /* 10461947 JE 0x1046195c */
    s3_instruction(c, 0x10461949u, 6u, 0xfffffe9c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe9cu));  /* 10461949 MOV ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x1046194fu, 5u, 0xffffaa7ce8ull, 0x0ull);
    {   /* 1046194f CALL 0x1045c3d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461954u);
        CALL_FN(1045c3d0);
    }
    s3_verify_return(c, 0x10461954u);
    s3_instruction(c, 0x10461954u, 6u, 0xfffffd5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd5cu), (uint32_t)(c->r[0]));  /* 10461954 MOV dword ptr [EBP + -0x2a4],EAX */
    s3_instruction(c, 0x1046195au, 2u, 0xaebull, 0x0ull);
    goto L_10461966;  /* 1046195a JMP 0x10461966 */
L_1046195c: ;
    s3_instruction(c, 0x1046195cu, 10u, 0xfffffd5c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd5cu), (uint32_t)(0x0u));  /* 1046195c MOV dword ptr [EBP + -0x2a4],0x0 */
L_10461966: ;
    s3_instruction(c, 0x10461966u, 6u, 0xfffffd5c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd5cu));  /* 10461966 MOV EDX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x1046196cu, 6u, 0xfffffea09589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea0u), (uint32_t)(c->r[2]));  /* 1046196c MOV dword ptr [EBP + -0x160],EDX */
    s3_instruction(c, 0x10461972u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461972 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461979u, 6u, 0xfffffea0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffea0u));  /* 10461979 MOV EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x1046197fu, 5u, 0x671e9ull, 0x0ull);
    goto L_10461ff5;  /* 1046197f JMP 0x10461ff5 */
L_10461984: ;
    s3_instruction(c, 0x10461984u, 2u, 0x306aull, 0x0ull);
    {   /* 10461984 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461986u, 5u, 0xb54ade8ull, 0x0ull);
    {   /* 10461986 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046198bu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x1046198bu);
    s3_instruction(c, 0x1046198bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1046198b ADD ESP,0x4 */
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
    s3_instruction(c, 0x1046198eu, 6u, 0xfffffe948589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe94u), (uint32_t)(c->r[0]));  /* 1046198e MOV dword ptr [EBP + -0x16c],EAX */
    s3_instruction(c, 0x10461994u, 7u, 0x2bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2bu));  /* 10461994 MOV dword ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x1046199bu, 7u, 0xfffffe94bd83ull, 0x0ull);
    {   /* 1046199b CMP dword ptr [EBP + -0x16c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe94u);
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
    s3_instruction(c, 0x104619a2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104619b7; }  /* 104619a2 JE 0x104619b7 */
    s3_instruction(c, 0x104619a4u, 6u, 0xfffffe948d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe94u));  /* 104619a4 MOV ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x104619aau, 5u, 0xffffad21e8ull, 0x0ull);
    {   /* 104619aa CALL 0x1045c6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104619afu);
        CALL_FN(1045c6d0);
    }
    s3_verify_return(c, 0x104619afu);
    s3_instruction(c, 0x104619afu, 6u, 0xfffffd588589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd58u), (uint32_t)(c->r[0]));  /* 104619af MOV dword ptr [EBP + -0x2a8],EAX */
    s3_instruction(c, 0x104619b5u, 2u, 0xaebull, 0x0ull);
    goto L_104619c1;  /* 104619b5 JMP 0x104619c1 */
L_104619b7: ;
    s3_instruction(c, 0x104619b7u, 10u, 0xfffffd5885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd58u), (uint32_t)(0x0u));  /* 104619b7 MOV dword ptr [EBP + -0x2a8],0x0 */
L_104619c1: ;
    s3_instruction(c, 0x104619c1u, 6u, 0xfffffd58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd58u));  /* 104619c1 MOV EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x104619c7u, 6u, 0xfffffe988589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe98u), (uint32_t)(c->r[0]));  /* 104619c7 MOV dword ptr [EBP + -0x168],EAX */
    s3_instruction(c, 0x104619cdu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104619cd MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104619d4u, 6u, 0xfffffe98858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe98u));  /* 104619d4 MOV EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x104619dau, 5u, 0x616e9ull, 0x0ull);
    goto L_10461ff5;  /* 104619da JMP 0x10461ff5 */
L_104619df: ;
    s3_instruction(c, 0x104619dfu, 2u, 0x306aull, 0x0ull);
    {   /* 104619df PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104619e1u, 5u, 0xb5452e8ull, 0x0ull);
    {   /* 104619e1 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x104619e6u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x104619e6u);
    s3_instruction(c, 0x104619e6u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104619e6 ADD ESP,0x4 */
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
    s3_instruction(c, 0x104619e9u, 6u, 0xfffffe8c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe8cu), (uint32_t)(c->r[0]));  /* 104619e9 MOV dword ptr [EBP + -0x174],EAX */
    s3_instruction(c, 0x104619efu, 7u, 0x2cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2cu));  /* 104619ef MOV dword ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x104619f6u, 7u, 0xfffffe8cbd83ull, 0x0ull);
    {   /* 104619f6 CMP dword ptr [EBP + -0x174],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe8cu);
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
    s3_instruction(c, 0x104619fdu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461a12; }  /* 104619fd JE 0x10461a12 */
    s3_instruction(c, 0x104619ffu, 6u, 0xfffffe8c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe8cu));  /* 104619ff MOV ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x10461a05u, 5u, 0xffffb1b6e8ull, 0x0ull);
    {   /* 10461a05 CALL 0x1045cbc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461a0au);
        CALL_FN(1045cbc0);
    }
    s3_verify_return(c, 0x10461a0au);
    s3_instruction(c, 0x10461a0au, 6u, 0xfffffd548589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd54u), (uint32_t)(c->r[0]));  /* 10461a0a MOV dword ptr [EBP + -0x2ac],EAX */
    s3_instruction(c, 0x10461a10u, 2u, 0xaebull, 0x0ull);
    goto L_10461a1c;  /* 10461a10 JMP 0x10461a1c */
L_10461a12: ;
    s3_instruction(c, 0x10461a12u, 10u, 0xfffffd5485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd54u), (uint32_t)(0x0u));  /* 10461a12 MOV dword ptr [EBP + -0x2ac],0x0 */
L_10461a1c: ;
    s3_instruction(c, 0x10461a1cu, 6u, 0xfffffd548d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd54u));  /* 10461a1c MOV ECX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x10461a22u, 6u, 0xfffffe908d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe90u), (uint32_t)(c->r[1]));  /* 10461a22 MOV dword ptr [EBP + -0x170],ECX */
    s3_instruction(c, 0x10461a28u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461a28 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461a2fu, 6u, 0xfffffe90858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe90u));  /* 10461a2f MOV EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x10461a35u, 5u, 0x5bbe9ull, 0x0ull);
    goto L_10461ff5;  /* 10461a35 JMP 0x10461ff5 */
L_10461a3a: ;
    s3_instruction(c, 0x10461a3au, 5u, 0x802868ull, 0x0ull);
    {   /* 10461a3a PUSH 0x8028 */
        uint32_t v_ = 0x8028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461a3fu, 5u, 0xb53f4e8ull, 0x0ull);
    {   /* 10461a3f CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461a44u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461a44u);
    s3_instruction(c, 0x10461a44u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461a44 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461a47u, 6u, 0xfffffe848589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe84u), (uint32_t)(c->r[0]));  /* 10461a47 MOV dword ptr [EBP + -0x17c],EAX */
    s3_instruction(c, 0x10461a4du, 7u, 0x2dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2du));  /* 10461a4d MOV dword ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x10461a54u, 7u, 0xfffffe84bd83ull, 0x0ull);
    {   /* 10461a54 CMP dword ptr [EBP + -0x17c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe84u);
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
    s3_instruction(c, 0x10461a5bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461a70; }  /* 10461a5b JE 0x10461a70 */
    s3_instruction(c, 0x10461a5du, 6u, 0xfffffe848d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe84u));  /* 10461a5d MOV ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x10461a63u, 5u, 0xffffb648e8ull, 0x0ull);
    {   /* 10461a63 CALL 0x1045d0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461a68u);
        CALL_FN(1045d0b0);
    }
    s3_verify_return(c, 0x10461a68u);
    s3_instruction(c, 0x10461a68u, 6u, 0xfffffd508589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd50u), (uint32_t)(c->r[0]));  /* 10461a68 MOV dword ptr [EBP + -0x2b0],EAX */
    s3_instruction(c, 0x10461a6eu, 2u, 0xaebull, 0x0ull);
    goto L_10461a7a;  /* 10461a6e JMP 0x10461a7a */
L_10461a70: ;
    s3_instruction(c, 0x10461a70u, 10u, 0xfffffd5085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd50u), (uint32_t)(0x0u));  /* 10461a70 MOV dword ptr [EBP + -0x2b0],0x0 */
L_10461a7a: ;
    s3_instruction(c, 0x10461a7au, 6u, 0xfffffd50958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd50u));  /* 10461a7a MOV EDX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x10461a80u, 6u, 0xfffffe889589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe88u), (uint32_t)(c->r[2]));  /* 10461a80 MOV dword ptr [EBP + -0x178],EDX */
    s3_instruction(c, 0x10461a86u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461a86 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461a8du, 6u, 0xfffffe88858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe88u));  /* 10461a8d MOV EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x10461a93u, 5u, 0x55de9ull, 0x0ull);
    goto L_10461ff5;  /* 10461a93 JMP 0x10461ff5 */
L_10461a98: ;
    s3_instruction(c, 0x10461a98u, 2u, 0x286aull, 0x0ull);
    {   /* 10461a98 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461a9au, 5u, 0xb5399e8ull, 0x0ull);
    {   /* 10461a9a CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461a9fu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461a9fu);
    s3_instruction(c, 0x10461a9fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461a9f ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461aa2u, 6u, 0xfffffe7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe7cu), (uint32_t)(c->r[0]));  /* 10461aa2 MOV dword ptr [EBP + -0x184],EAX */
    s3_instruction(c, 0x10461aa8u, 7u, 0x2efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2eu));  /* 10461aa8 MOV dword ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x10461aafu, 7u, 0xfffffe7cbd83ull, 0x0ull);
    {   /* 10461aaf CMP dword ptr [EBP + -0x184],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe7cu);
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
    s3_instruction(c, 0x10461ab6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461acb; }  /* 10461ab6 JE 0x10461acb */
    s3_instruction(c, 0x10461ab8u, 6u, 0xfffffe7c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe7cu));  /* 10461ab8 MOV ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x10461abeu, 5u, 0xffffb93de8ull, 0x0ull);
    {   /* 10461abe CALL 0x1045d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461ac3u);
        CALL_FN(1045d400);
    }
    s3_verify_return(c, 0x10461ac3u);
    s3_instruction(c, 0x10461ac3u, 6u, 0xfffffd4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd4cu), (uint32_t)(c->r[0]));  /* 10461ac3 MOV dword ptr [EBP + -0x2b4],EAX */
    s3_instruction(c, 0x10461ac9u, 2u, 0xaebull, 0x0ull);
    goto L_10461ad5;  /* 10461ac9 JMP 0x10461ad5 */
L_10461acb: ;
    s3_instruction(c, 0x10461acbu, 10u, 0xfffffd4c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd4cu), (uint32_t)(0x0u));  /* 10461acb MOV dword ptr [EBP + -0x2b4],0x0 */
L_10461ad5: ;
    s3_instruction(c, 0x10461ad5u, 6u, 0xfffffd4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd4cu));  /* 10461ad5 MOV EAX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x10461adbu, 6u, 0xfffffe808589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe80u), (uint32_t)(c->r[0]));  /* 10461adb MOV dword ptr [EBP + -0x180],EAX */
    s3_instruction(c, 0x10461ae1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461ae1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461ae8u, 6u, 0xfffffe80858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe80u));  /* 10461ae8 MOV EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x10461aeeu, 5u, 0x502e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461aee JMP 0x10461ff5 */
L_10461af3: ;
    s3_instruction(c, 0x10461af3u, 2u, 0x286aull, 0x0ull);
    {   /* 10461af3 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461af5u, 5u, 0xb533ee8ull, 0x0ull);
    {   /* 10461af5 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461afau);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461afau);
    s3_instruction(c, 0x10461afau, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461afa ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461afdu, 6u, 0xfffffe748589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe74u), (uint32_t)(c->r[0]));  /* 10461afd MOV dword ptr [EBP + -0x18c],EAX */
    s3_instruction(c, 0x10461b03u, 7u, 0x2ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2fu));  /* 10461b03 MOV dword ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x10461b0au, 7u, 0xfffffe74bd83ull, 0x0ull);
    {   /* 10461b0a CMP dword ptr [EBP + -0x18c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe74u);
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
    s3_instruction(c, 0x10461b11u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461b26; }  /* 10461b11 JE 0x10461b26 */
    s3_instruction(c, 0x10461b13u, 6u, 0xfffffe748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe74u));  /* 10461b13 MOV ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x10461b19u, 5u, 0xffffbbe2e8ull, 0x0ull);
    {   /* 10461b19 CALL 0x1045d700 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461b1eu);
        CALL_FN(1045d700);
    }
    s3_verify_return(c, 0x10461b1eu);
    s3_instruction(c, 0x10461b1eu, 6u, 0xfffffd488589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd48u), (uint32_t)(c->r[0]));  /* 10461b1e MOV dword ptr [EBP + -0x2b8],EAX */
    s3_instruction(c, 0x10461b24u, 2u, 0xaebull, 0x0ull);
    goto L_10461b30;  /* 10461b24 JMP 0x10461b30 */
L_10461b26: ;
    s3_instruction(c, 0x10461b26u, 10u, 0xfffffd4885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd48u), (uint32_t)(0x0u));  /* 10461b26 MOV dword ptr [EBP + -0x2b8],0x0 */
L_10461b30: ;
    s3_instruction(c, 0x10461b30u, 6u, 0xfffffd488d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd48u));  /* 10461b30 MOV ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x10461b36u, 6u, 0xfffffe788d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe78u), (uint32_t)(c->r[1]));  /* 10461b36 MOV dword ptr [EBP + -0x188],ECX */
    s3_instruction(c, 0x10461b3cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461b3c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461b43u, 6u, 0xfffffe78858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe78u));  /* 10461b43 MOV EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x10461b49u, 5u, 0x4a7e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461b49 JMP 0x10461ff5 */
L_10461b4e: ;
    s3_instruction(c, 0x10461b4eu, 2u, 0x286aull, 0x0ull);
    {   /* 10461b4e PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461b50u, 5u, 0xb52e3e8ull, 0x0ull);
    {   /* 10461b50 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461b55u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461b55u);
    s3_instruction(c, 0x10461b55u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461b55 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461b58u, 6u, 0xfffffe6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe6cu), (uint32_t)(c->r[0]));  /* 10461b58 MOV dword ptr [EBP + -0x194],EAX */
    s3_instruction(c, 0x10461b5eu, 7u, 0x30fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x30u));  /* 10461b5e MOV dword ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x10461b65u, 7u, 0xfffffe6cbd83ull, 0x0ull);
    {   /* 10461b65 CMP dword ptr [EBP + -0x194],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe6cu);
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
    s3_instruction(c, 0x10461b6cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461b81; }  /* 10461b6c JE 0x10461b81 */
    s3_instruction(c, 0x10461b6eu, 6u, 0xfffffe6c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe6cu));  /* 10461b6e MOV ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x10461b74u, 5u, 0xffffbe87e8ull, 0x0ull);
    {   /* 10461b74 CALL 0x1045da00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461b79u);
        CALL_FN(1045da00);
    }
    s3_verify_return(c, 0x10461b79u);
    s3_instruction(c, 0x10461b79u, 6u, 0xfffffd448589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd44u), (uint32_t)(c->r[0]));  /* 10461b79 MOV dword ptr [EBP + -0x2bc],EAX */
    s3_instruction(c, 0x10461b7fu, 2u, 0xaebull, 0x0ull);
    goto L_10461b8b;  /* 10461b7f JMP 0x10461b8b */
L_10461b81: ;
    s3_instruction(c, 0x10461b81u, 10u, 0xfffffd4485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd44u), (uint32_t)(0x0u));  /* 10461b81 MOV dword ptr [EBP + -0x2bc],0x0 */
L_10461b8b: ;
    s3_instruction(c, 0x10461b8bu, 6u, 0xfffffd44958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd44u));  /* 10461b8b MOV EDX,dword ptr [EBP + -0x2bc] */
    s3_instruction(c, 0x10461b91u, 6u, 0xfffffe709589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe70u), (uint32_t)(c->r[2]));  /* 10461b91 MOV dword ptr [EBP + -0x190],EDX */
    s3_instruction(c, 0x10461b97u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461b97 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461b9eu, 6u, 0xfffffe70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe70u));  /* 10461b9e MOV EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x10461ba4u, 5u, 0x44ce9ull, 0x0ull);
    goto L_10461ff5;  /* 10461ba4 JMP 0x10461ff5 */
L_10461ba9: ;
    s3_instruction(c, 0x10461ba9u, 2u, 0x286aull, 0x0ull);
    {   /* 10461ba9 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461babu, 5u, 0xb5288e8ull, 0x0ull);
    {   /* 10461bab CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461bb0u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461bb0u);
    s3_instruction(c, 0x10461bb0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461bb0 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461bb3u, 6u, 0xfffffe648589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe64u), (uint32_t)(c->r[0]));  /* 10461bb3 MOV dword ptr [EBP + -0x19c],EAX */
    s3_instruction(c, 0x10461bb9u, 7u, 0x31fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x31u));  /* 10461bb9 MOV dword ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x10461bc0u, 7u, 0xfffffe64bd83ull, 0x0ull);
    {   /* 10461bc0 CMP dword ptr [EBP + -0x19c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe64u);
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
    s3_instruction(c, 0x10461bc7u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461bdc; }  /* 10461bc7 JE 0x10461bdc */
    s3_instruction(c, 0x10461bc9u, 6u, 0xfffffe648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe64u));  /* 10461bc9 MOV ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x10461bcfu, 5u, 0xffffc12ce8ull, 0x0ull);
    {   /* 10461bcf CALL 0x1045dd00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461bd4u);
        CALL_FN(1045dd00);
    }
    s3_verify_return(c, 0x10461bd4u);
    s3_instruction(c, 0x10461bd4u, 6u, 0xfffffd408589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd40u), (uint32_t)(c->r[0]));  /* 10461bd4 MOV dword ptr [EBP + -0x2c0],EAX */
    s3_instruction(c, 0x10461bdau, 2u, 0xaebull, 0x0ull);
    goto L_10461be6;  /* 10461bda JMP 0x10461be6 */
L_10461bdc: ;
    s3_instruction(c, 0x10461bdcu, 10u, 0xfffffd4085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd40u), (uint32_t)(0x0u));  /* 10461bdc MOV dword ptr [EBP + -0x2c0],0x0 */
L_10461be6: ;
    s3_instruction(c, 0x10461be6u, 6u, 0xfffffd40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd40u));  /* 10461be6 MOV EAX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x10461becu, 6u, 0xfffffe688589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe68u), (uint32_t)(c->r[0]));  /* 10461bec MOV dword ptr [EBP + -0x198],EAX */
    s3_instruction(c, 0x10461bf2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461bf2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461bf9u, 6u, 0xfffffe68858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe68u));  /* 10461bf9 MOV EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x10461bffu, 5u, 0x3f1e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461bff JMP 0x10461ff5 */
L_10461c04: ;
    s3_instruction(c, 0x10461c04u, 5u, 0x8468ull, 0x0ull);
    {   /* 10461c04 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461c09u, 5u, 0xb522ae8ull, 0x0ull);
    {   /* 10461c09 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461c0eu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461c0eu);
    s3_instruction(c, 0x10461c0eu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461c0e ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461c11u, 6u, 0xfffffe5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe5cu), (uint32_t)(c->r[0]));  /* 10461c11 MOV dword ptr [EBP + -0x1a4],EAX */
    s3_instruction(c, 0x10461c17u, 7u, 0x32fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x32u));  /* 10461c17 MOV dword ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x10461c1eu, 7u, 0xfffffe5cbd83ull, 0x0ull);
    {   /* 10461c1e CMP dword ptr [EBP + -0x1a4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe5cu);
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
    s3_instruction(c, 0x10461c25u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461c3a; }  /* 10461c25 JE 0x10461c3a */
    s3_instruction(c, 0x10461c27u, 6u, 0xfffffe5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe5cu));  /* 10461c27 MOV ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x10461c2du, 5u, 0xffffc3cee8ull, 0x0ull);
    {   /* 10461c2d CALL 0x1045e000 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461c32u);
        CALL_FN(1045e000);
    }
    s3_verify_return(c, 0x10461c32u);
    s3_instruction(c, 0x10461c32u, 6u, 0xfffffd3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd3cu), (uint32_t)(c->r[0]));  /* 10461c32 MOV dword ptr [EBP + -0x2c4],EAX */
    s3_instruction(c, 0x10461c38u, 2u, 0xaebull, 0x0ull);
    goto L_10461c44;  /* 10461c38 JMP 0x10461c44 */
L_10461c3a: ;
    s3_instruction(c, 0x10461c3au, 10u, 0xfffffd3c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd3cu), (uint32_t)(0x0u));  /* 10461c3a MOV dword ptr [EBP + -0x2c4],0x0 */
L_10461c44: ;
    s3_instruction(c, 0x10461c44u, 6u, 0xfffffd3c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd3cu));  /* 10461c44 MOV ECX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x10461c4au, 6u, 0xfffffe608d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe60u), (uint32_t)(c->r[1]));  /* 10461c4a MOV dword ptr [EBP + -0x1a0],ECX */
    s3_instruction(c, 0x10461c50u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461c50 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461c57u, 6u, 0xfffffe60858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe60u));  /* 10461c57 MOV EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x10461c5du, 5u, 0x393e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461c5d JMP 0x10461ff5 */
L_10461c62: ;
    s3_instruction(c, 0x10461c62u, 5u, 0x8468ull, 0x0ull);
    {   /* 10461c62 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461c67u, 5u, 0xb51cce8ull, 0x0ull);
    {   /* 10461c67 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461c6cu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461c6cu);
    s3_instruction(c, 0x10461c6cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461c6c ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461c6fu, 6u, 0xfffffe548589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe54u), (uint32_t)(c->r[0]));  /* 10461c6f MOV dword ptr [EBP + -0x1ac],EAX */
    s3_instruction(c, 0x10461c75u, 7u, 0x33fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x33u));  /* 10461c75 MOV dword ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x10461c7cu, 7u, 0xfffffe54bd83ull, 0x0ull);
    {   /* 10461c7c CMP dword ptr [EBP + -0x1ac],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe54u);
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
    s3_instruction(c, 0x10461c83u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461c98; }  /* 10461c83 JE 0x10461c98 */
    s3_instruction(c, 0x10461c85u, 6u, 0xfffffe548d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe54u));  /* 10461c85 MOV ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x10461c8bu, 5u, 0xffffc760e8ull, 0x0ull);
    {   /* 10461c8b CALL 0x1045e3f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461c90u);
        CALL_FN(1045e3f0);
    }
    s3_verify_return(c, 0x10461c90u);
    s3_instruction(c, 0x10461c90u, 6u, 0xfffffd388589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd38u), (uint32_t)(c->r[0]));  /* 10461c90 MOV dword ptr [EBP + -0x2c8],EAX */
    s3_instruction(c, 0x10461c96u, 2u, 0xaebull, 0x0ull);
    goto L_10461ca2;  /* 10461c96 JMP 0x10461ca2 */
L_10461c98: ;
    s3_instruction(c, 0x10461c98u, 10u, 0xfffffd3885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd38u), (uint32_t)(0x0u));  /* 10461c98 MOV dword ptr [EBP + -0x2c8],0x0 */
L_10461ca2: ;
    s3_instruction(c, 0x10461ca2u, 6u, 0xfffffd38958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd38u));  /* 10461ca2 MOV EDX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x10461ca8u, 6u, 0xfffffe589589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe58u), (uint32_t)(c->r[2]));  /* 10461ca8 MOV dword ptr [EBP + -0x1a8],EDX */
    s3_instruction(c, 0x10461caeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461cae MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461cb5u, 6u, 0xfffffe58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe58u));  /* 10461cb5 MOV EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x10461cbbu, 5u, 0x335e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461cbb JMP 0x10461ff5 */
L_10461cc0: ;
    s3_instruction(c, 0x10461cc0u, 5u, 0x8468ull, 0x0ull);
    {   /* 10461cc0 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461cc5u, 5u, 0xb516ee8ull, 0x0ull);
    {   /* 10461cc5 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461ccau);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461ccau);
    s3_instruction(c, 0x10461ccau, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461cca ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461ccdu, 6u, 0xfffffe4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe4cu), (uint32_t)(c->r[0]));  /* 10461ccd MOV dword ptr [EBP + -0x1b4],EAX */
    s3_instruction(c, 0x10461cd3u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 10461cd3 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x10461cdau, 7u, 0xfffffe4cbd83ull, 0x0ull);
    {   /* 10461cda CMP dword ptr [EBP + -0x1b4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe4cu);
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
    s3_instruction(c, 0x10461ce1u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461cf6; }  /* 10461ce1 JE 0x10461cf6 */
    s3_instruction(c, 0x10461ce3u, 6u, 0xfffffe4c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe4cu));  /* 10461ce3 MOV ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x10461ce9u, 5u, 0xffffcaf2e8ull, 0x0ull);
    {   /* 10461ce9 CALL 0x1045e7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461ceeu);
        CALL_FN(1045e7e0);
    }
    s3_verify_return(c, 0x10461ceeu);
    s3_instruction(c, 0x10461ceeu, 6u, 0xfffffd348589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd34u), (uint32_t)(c->r[0]));  /* 10461cee MOV dword ptr [EBP + -0x2cc],EAX */
    s3_instruction(c, 0x10461cf4u, 2u, 0xaebull, 0x0ull);
    goto L_10461d00;  /* 10461cf4 JMP 0x10461d00 */
L_10461cf6: ;
    s3_instruction(c, 0x10461cf6u, 10u, 0xfffffd3485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd34u), (uint32_t)(0x0u));  /* 10461cf6 MOV dword ptr [EBP + -0x2cc],0x0 */
L_10461d00: ;
    s3_instruction(c, 0x10461d00u, 6u, 0xfffffd34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd34u));  /* 10461d00 MOV EAX,dword ptr [EBP + -0x2cc] */
    s3_instruction(c, 0x10461d06u, 6u, 0xfffffe508589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe50u), (uint32_t)(c->r[0]));  /* 10461d06 MOV dword ptr [EBP + -0x1b0],EAX */
    s3_instruction(c, 0x10461d0cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461d0c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461d13u, 6u, 0xfffffe50858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe50u));  /* 10461d13 MOV EAX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x10461d19u, 5u, 0x2d7e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461d19 JMP 0x10461ff5 */
L_10461d1e: ;
    s3_instruction(c, 0x10461d1eu, 2u, 0x446aull, 0x0ull);
    {   /* 10461d1e PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461d20u, 5u, 0xb5113e8ull, 0x0ull);
    {   /* 10461d20 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461d25u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461d25u);
    s3_instruction(c, 0x10461d25u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461d25 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461d28u, 6u, 0xfffffe448589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe44u), (uint32_t)(c->r[0]));  /* 10461d28 MOV dword ptr [EBP + -0x1bc],EAX */
    s3_instruction(c, 0x10461d2eu, 7u, 0x35fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x35u));  /* 10461d2e MOV dword ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x10461d35u, 7u, 0xfffffe44bd83ull, 0x0ull);
    {   /* 10461d35 CMP dword ptr [EBP + -0x1bc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe44u);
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
    s3_instruction(c, 0x10461d3cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461d51; }  /* 10461d3c JE 0x10461d51 */
    s3_instruction(c, 0x10461d3eu, 6u, 0xfffffe448d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe44u));  /* 10461d3e MOV ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x10461d44u, 5u, 0xffffce87e8ull, 0x0ull);
    {   /* 10461d44 CALL 0x1045ebd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461d49u);
        CALL_FN(1045ebd0);
    }
    s3_verify_return(c, 0x10461d49u);
    s3_instruction(c, 0x10461d49u, 6u, 0xfffffd308589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd30u), (uint32_t)(c->r[0]));  /* 10461d49 MOV dword ptr [EBP + -0x2d0],EAX */
    s3_instruction(c, 0x10461d4fu, 2u, 0xaebull, 0x0ull);
    goto L_10461d5b;  /* 10461d4f JMP 0x10461d5b */
L_10461d51: ;
    s3_instruction(c, 0x10461d51u, 10u, 0xfffffd3085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd30u), (uint32_t)(0x0u));  /* 10461d51 MOV dword ptr [EBP + -0x2d0],0x0 */
L_10461d5b: ;
    s3_instruction(c, 0x10461d5bu, 6u, 0xfffffd308d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd30u));  /* 10461d5b MOV ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x10461d61u, 6u, 0xfffffe488d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe48u), (uint32_t)(c->r[1]));  /* 10461d61 MOV dword ptr [EBP + -0x1b8],ECX */
    s3_instruction(c, 0x10461d67u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461d67 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461d6eu, 6u, 0xfffffe48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe48u));  /* 10461d6e MOV EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x10461d74u, 5u, 0x27ce9ull, 0x0ull);
    goto L_10461ff5;  /* 10461d74 JMP 0x10461ff5 */
L_10461d79: ;
    s3_instruction(c, 0x10461d79u, 2u, 0x306aull, 0x0ull);
    {   /* 10461d79 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461d7bu, 5u, 0xb50b8e8ull, 0x0ull);
    {   /* 10461d7b CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461d80u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461d80u);
    s3_instruction(c, 0x10461d80u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461d80 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461d83u, 6u, 0xfffffe3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe3cu), (uint32_t)(c->r[0]));  /* 10461d83 MOV dword ptr [EBP + -0x1c4],EAX */
    s3_instruction(c, 0x10461d89u, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 10461d89 MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x10461d90u, 7u, 0xfffffe3cbd83ull, 0x0ull);
    {   /* 10461d90 CMP dword ptr [EBP + -0x1c4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe3cu);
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
    s3_instruction(c, 0x10461d97u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461dac; }  /* 10461d97 JE 0x10461dac */
    s3_instruction(c, 0x10461d99u, 6u, 0xfffffe3c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe3cu));  /* 10461d99 MOV ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x10461d9fu, 5u, 0xffffd1fce8ull, 0x0ull);
    {   /* 10461d9f CALL 0x1045efa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461da4u);
        CALL_FN(1045efa0);
    }
    s3_verify_return(c, 0x10461da4u);
    s3_instruction(c, 0x10461da4u, 6u, 0xfffffd2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd2cu), (uint32_t)(c->r[0]));  /* 10461da4 MOV dword ptr [EBP + -0x2d4],EAX */
    s3_instruction(c, 0x10461daau, 2u, 0xaebull, 0x0ull);
    goto L_10461db6;  /* 10461daa JMP 0x10461db6 */
L_10461dac: ;
    s3_instruction(c, 0x10461dacu, 10u, 0xfffffd2c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd2cu), (uint32_t)(0x0u));  /* 10461dac MOV dword ptr [EBP + -0x2d4],0x0 */
L_10461db6: ;
    s3_instruction(c, 0x10461db6u, 6u, 0xfffffd2c958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd2cu));  /* 10461db6 MOV EDX,dword ptr [EBP + -0x2d4] */
    s3_instruction(c, 0x10461dbcu, 6u, 0xfffffe409589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe40u), (uint32_t)(c->r[2]));  /* 10461dbc MOV dword ptr [EBP + -0x1c0],EDX */
    s3_instruction(c, 0x10461dc2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461dc2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461dc9u, 6u, 0xfffffe40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe40u));  /* 10461dc9 MOV EAX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x10461dcfu, 5u, 0x221e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461dcf JMP 0x10461ff5 */
L_10461dd4: ;
    s3_instruction(c, 0x10461dd4u, 2u, 0x506aull, 0x0ull);
    {   /* 10461dd4 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461dd6u, 5u, 0xb505de8ull, 0x0ull);
    {   /* 10461dd6 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461ddbu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461ddbu);
    s3_instruction(c, 0x10461ddbu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461ddb ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461ddeu, 6u, 0xfffffe348589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe34u), (uint32_t)(c->r[0]));  /* 10461dde MOV dword ptr [EBP + -0x1cc],EAX */
    s3_instruction(c, 0x10461de4u, 7u, 0x37fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x37u));  /* 10461de4 MOV dword ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x10461debu, 7u, 0xfffffe34bd83ull, 0x0ull);
    {   /* 10461deb CMP dword ptr [EBP + -0x1cc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe34u);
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
    s3_instruction(c, 0x10461df2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461e07; }  /* 10461df2 JE 0x10461e07 */
    s3_instruction(c, 0x10461df4u, 6u, 0xfffffe348d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe34u));  /* 10461df4 MOV ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x10461dfau, 5u, 0xffffd631e8ull, 0x0ull);
    {   /* 10461dfa CALL 0x1045f430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461dffu);
        CALL_FN(1045f430);
    }
    s3_verify_return(c, 0x10461dffu);
    s3_instruction(c, 0x10461dffu, 6u, 0xfffffd288589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd28u), (uint32_t)(c->r[0]));  /* 10461dff MOV dword ptr [EBP + -0x2d8],EAX */
    s3_instruction(c, 0x10461e05u, 2u, 0xaebull, 0x0ull);
    goto L_10461e11;  /* 10461e05 JMP 0x10461e11 */
L_10461e07: ;
    s3_instruction(c, 0x10461e07u, 10u, 0xfffffd2885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd28u), (uint32_t)(0x0u));  /* 10461e07 MOV dword ptr [EBP + -0x2d8],0x0 */
L_10461e11: ;
    s3_instruction(c, 0x10461e11u, 6u, 0xfffffd28858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd28u));  /* 10461e11 MOV EAX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x10461e17u, 6u, 0xfffffe388589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe38u), (uint32_t)(c->r[0]));  /* 10461e17 MOV dword ptr [EBP + -0x1c8],EAX */
    s3_instruction(c, 0x10461e1du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461e1d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461e24u, 6u, 0xfffffe38858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe38u));  /* 10461e24 MOV EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x10461e2au, 5u, 0x1c6e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461e2a JMP 0x10461ff5 */
L_10461e2f: ;
    s3_instruction(c, 0x10461e2fu, 2u, 0x246aull, 0x0ull);
    {   /* 10461e2f PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461e31u, 5u, 0xb5002e8ull, 0x0ull);
    {   /* 10461e31 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461e36u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461e36u);
    s3_instruction(c, 0x10461e36u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461e36 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461e39u, 6u, 0xfffffe2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe2cu), (uint32_t)(c->r[0]));  /* 10461e39 MOV dword ptr [EBP + -0x1d4],EAX */
    s3_instruction(c, 0x10461e3fu, 7u, 0x38fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x38u));  /* 10461e3f MOV dword ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x10461e46u, 7u, 0xfffffe2cbd83ull, 0x0ull);
    {   /* 10461e46 CMP dword ptr [EBP + -0x1d4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe2cu);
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
    s3_instruction(c, 0x10461e4du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461e62; }  /* 10461e4d JE 0x10461e62 */
    s3_instruction(c, 0x10461e4fu, 6u, 0xfffffe2c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe2cu));  /* 10461e4f MOV ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x10461e55u, 5u, 0xffffd976e8ull, 0x0ull);
    {   /* 10461e55 CALL 0x1045f7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461e5au);
        CALL_FN(1045f7d0);
    }
    s3_verify_return(c, 0x10461e5au);
    s3_instruction(c, 0x10461e5au, 6u, 0xfffffd248589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd24u), (uint32_t)(c->r[0]));  /* 10461e5a MOV dword ptr [EBP + -0x2dc],EAX */
    s3_instruction(c, 0x10461e60u, 2u, 0xaebull, 0x0ull);
    goto L_10461e6c;  /* 10461e60 JMP 0x10461e6c */
L_10461e62: ;
    s3_instruction(c, 0x10461e62u, 10u, 0xfffffd2485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd24u), (uint32_t)(0x0u));  /* 10461e62 MOV dword ptr [EBP + -0x2dc],0x0 */
L_10461e6c: ;
    s3_instruction(c, 0x10461e6cu, 6u, 0xfffffd248d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd24u));  /* 10461e6c MOV ECX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x10461e72u, 6u, 0xfffffe308d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe30u), (uint32_t)(c->r[1]));  /* 10461e72 MOV dword ptr [EBP + -0x1d0],ECX */
    s3_instruction(c, 0x10461e78u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461e78 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461e7fu, 6u, 0xfffffe30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe30u));  /* 10461e7f MOV EAX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x10461e85u, 5u, 0x16be9ull, 0x0ull);
    goto L_10461ff5;  /* 10461e85 JMP 0x10461ff5 */
L_10461e8a: ;
    s3_instruction(c, 0x10461e8au, 2u, 0x2c6aull, 0x0ull);
    {   /* 10461e8a PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461e8cu, 5u, 0xb4fa7e8ull, 0x0ull);
    {   /* 10461e8c CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461e91u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461e91u);
    s3_instruction(c, 0x10461e91u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461e91 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461e94u, 6u, 0xfffffe248589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe24u), (uint32_t)(c->r[0]));  /* 10461e94 MOV dword ptr [EBP + -0x1dc],EAX */
    s3_instruction(c, 0x10461e9au, 7u, 0x39fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x39u));  /* 10461e9a MOV dword ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x10461ea1u, 7u, 0xfffffe24bd83ull, 0x0ull);
    {   /* 10461ea1 CMP dword ptr [EBP + -0x1dc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe24u);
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
    s3_instruction(c, 0x10461ea8u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461ebd; }  /* 10461ea8 JE 0x10461ebd */
    s3_instruction(c, 0x10461eaau, 6u, 0xfffffe248d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe24u));  /* 10461eaa MOV ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x10461eb0u, 5u, 0xffffdbfbe8ull, 0x0ull);
    {   /* 10461eb0 CALL 0x1045fab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461eb5u);
        CALL_FN(1045fab0);
    }
    s3_verify_return(c, 0x10461eb5u);
    s3_instruction(c, 0x10461eb5u, 6u, 0xfffffd208589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd20u), (uint32_t)(c->r[0]));  /* 10461eb5 MOV dword ptr [EBP + -0x2e0],EAX */
    s3_instruction(c, 0x10461ebbu, 2u, 0xaebull, 0x0ull);
    goto L_10461ec7;  /* 10461ebb JMP 0x10461ec7 */
L_10461ebd: ;
    s3_instruction(c, 0x10461ebdu, 10u, 0xfffffd2085c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd20u), (uint32_t)(0x0u));  /* 10461ebd MOV dword ptr [EBP + -0x2e0],0x0 */
L_10461ec7: ;
    s3_instruction(c, 0x10461ec7u, 6u, 0xfffffd20958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd20u));  /* 10461ec7 MOV EDX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x10461ecdu, 6u, 0xfffffe289589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe28u), (uint32_t)(c->r[2]));  /* 10461ecd MOV dword ptr [EBP + -0x1d8],EDX */
    s3_instruction(c, 0x10461ed3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461ed3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461edau, 6u, 0xfffffe28858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe28u));  /* 10461eda MOV EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x10461ee0u, 5u, 0x110e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461ee0 JMP 0x10461ff5 */
L_10461ee5: ;
    s3_instruction(c, 0x10461ee5u, 2u, 0x286aull, 0x0ull);
    {   /* 10461ee5 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461ee7u, 5u, 0xb4f4ce8ull, 0x0ull);
    {   /* 10461ee7 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461eecu);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461eecu);
    s3_instruction(c, 0x10461eecu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461eec ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461eefu, 6u, 0xfffffe1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe1cu), (uint32_t)(c->r[0]));  /* 10461eef MOV dword ptr [EBP + -0x1e4],EAX */
    s3_instruction(c, 0x10461ef5u, 7u, 0x3afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3au));  /* 10461ef5 MOV dword ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x10461efcu, 7u, 0xfffffe1cbd83ull, 0x0ull);
    {   /* 10461efc CMP dword ptr [EBP + -0x1e4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe1cu);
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
    s3_instruction(c, 0x10461f03u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461f18; }  /* 10461f03 JE 0x10461f18 */
    s3_instruction(c, 0x10461f05u, 6u, 0xfffffe1c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe1cu));  /* 10461f05 MOV ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x10461f0bu, 5u, 0xffffdf80e8ull, 0x0ull);
    {   /* 10461f0b CALL 0x1045fe90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461f10u);
        CALL_FN(1045fe90);
    }
    s3_verify_return(c, 0x10461f10u);
    s3_instruction(c, 0x10461f10u, 6u, 0xfffffd1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd1cu), (uint32_t)(c->r[0]));  /* 10461f10 MOV dword ptr [EBP + -0x2e4],EAX */
    s3_instruction(c, 0x10461f16u, 2u, 0xaebull, 0x0ull);
    goto L_10461f22;  /* 10461f16 JMP 0x10461f22 */
L_10461f18: ;
    s3_instruction(c, 0x10461f18u, 10u, 0xfffffd1c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd1cu), (uint32_t)(0x0u));  /* 10461f18 MOV dword ptr [EBP + -0x2e4],0x0 */
L_10461f22: ;
    s3_instruction(c, 0x10461f22u, 6u, 0xfffffd1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd1cu));  /* 10461f22 MOV EAX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x10461f28u, 6u, 0xfffffe208589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe20u), (uint32_t)(c->r[0]));  /* 10461f28 MOV dword ptr [EBP + -0x1e0],EAX */
    s3_instruction(c, 0x10461f2eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461f2e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461f35u, 6u, 0xfffffe20858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe20u));  /* 10461f35 MOV EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x10461f3bu, 5u, 0xb5e9ull, 0x0ull);
    goto L_10461ff5;  /* 10461f3b JMP 0x10461ff5 */
L_10461f40: ;
    s3_instruction(c, 0x10461f40u, 5u, 0x103c68ull, 0x0ull);
    {   /* 10461f40 PUSH 0x103c */
        uint32_t v_ = 0x103cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461f45u, 5u, 0xb4eeee8ull, 0x0ull);
    {   /* 10461f45 CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461f4au);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461f4au);
    s3_instruction(c, 0x10461f4au, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461f4a ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461f4du, 6u, 0xfffffe148589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe14u), (uint32_t)(c->r[0]));  /* 10461f4d MOV dword ptr [EBP + -0x1ec],EAX */
    s3_instruction(c, 0x10461f53u, 7u, 0x3bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3bu));  /* 10461f53 MOV dword ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x10461f5au, 7u, 0xfffffe14bd83ull, 0x0ull);
    {   /* 10461f5a CMP dword ptr [EBP + -0x1ec],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe14u);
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
    s3_instruction(c, 0x10461f61u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461f76; }  /* 10461f61 JE 0x10461f76 */
    s3_instruction(c, 0x10461f63u, 6u, 0xfffffe148d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe14u));  /* 10461f63 MOV ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x10461f69u, 5u, 0xffffe222e8ull, 0x0ull);
    {   /* 10461f69 CALL 0x10460190 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461f6eu);
        CALL_FN(10460190);
    }
    s3_verify_return(c, 0x10461f6eu);
    s3_instruction(c, 0x10461f6eu, 6u, 0xfffffd188589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd18u), (uint32_t)(c->r[0]));  /* 10461f6e MOV dword ptr [EBP + -0x2e8],EAX */
    s3_instruction(c, 0x10461f74u, 2u, 0xaebull, 0x0ull);
    goto L_10461f80;  /* 10461f74 JMP 0x10461f80 */
L_10461f76: ;
    s3_instruction(c, 0x10461f76u, 10u, 0xfffffd1885c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd18u), (uint32_t)(0x0u));  /* 10461f76 MOV dword ptr [EBP + -0x2e8],0x0 */
L_10461f80: ;
    s3_instruction(c, 0x10461f80u, 6u, 0xfffffd188d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffd18u));  /* 10461f80 MOV ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x10461f86u, 6u, 0xfffffe188d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe18u), (uint32_t)(c->r[1]));  /* 10461f86 MOV dword ptr [EBP + -0x1e8],ECX */
    s3_instruction(c, 0x10461f8cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461f8c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461f93u, 6u, 0xfffffe18858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe18u));  /* 10461f93 MOV EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x10461f99u, 2u, 0x5aebull, 0x0ull);
    goto L_10461ff5;  /* 10461f99 JMP 0x10461ff5 */
L_10461f9b: ;
    s3_instruction(c, 0x10461f9bu, 2u, 0x246aull, 0x0ull);
    {   /* 10461f9b PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10461f9du, 5u, 0xb4e96e8ull, 0x0ull);
    {   /* 10461f9d CALL 0x10516e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461fa2u);
        recomp_call(c, 0x10516e38u);
    }
    s3_verify_return(c, 0x10461fa2u);
    s3_instruction(c, 0x10461fa2u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10461fa2 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10461fa5u, 6u, 0xfffffe0c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe0cu), (uint32_t)(c->r[0]));  /* 10461fa5 MOV dword ptr [EBP + -0x1f4],EAX */
    s3_instruction(c, 0x10461fabu, 7u, 0x3cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3cu));  /* 10461fab MOV dword ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x10461fb2u, 7u, 0xfffffe0cbd83ull, 0x0ull);
    {   /* 10461fb2 CMP dword ptr [EBP + -0x1f4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe0cu);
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
    s3_instruction(c, 0x10461fb9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10461fce; }  /* 10461fb9 JE 0x10461fce */
    s3_instruction(c, 0x10461fbbu, 6u, 0xfffffe0c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe0cu));  /* 10461fbb MOV ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x10461fc1u, 5u, 0xffffe5bae8ull, 0x0ull);
    {   /* 10461fc1 CALL 0x10460580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10461fc6u);
        CALL_FN(10460580);
    }
    s3_verify_return(c, 0x10461fc6u);
    s3_instruction(c, 0x10461fc6u, 6u, 0xfffffd148589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd14u), (uint32_t)(c->r[0]));  /* 10461fc6 MOV dword ptr [EBP + -0x2ec],EAX */
    s3_instruction(c, 0x10461fccu, 2u, 0xaebull, 0x0ull);
    goto L_10461fd8;  /* 10461fcc JMP 0x10461fd8 */
L_10461fce: ;
    s3_instruction(c, 0x10461fceu, 10u, 0xfffffd1485c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffd14u), (uint32_t)(0x0u));  /* 10461fce MOV dword ptr [EBP + -0x2ec],0x0 */
L_10461fd8: ;
    s3_instruction(c, 0x10461fd8u, 6u, 0xfffffd14958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffd14u));  /* 10461fd8 MOV EDX,dword ptr [EBP + -0x2ec] */
    s3_instruction(c, 0x10461fdeu, 6u, 0xfffffe109589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe10u), (uint32_t)(c->r[2]));  /* 10461fde MOV dword ptr [EBP + -0x1f0],EDX */
    s3_instruction(c, 0x10461fe4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10461fe4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10461febu, 6u, 0xfffffe10858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe10u));  /* 10461feb MOV EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x10461ff1u, 2u, 0x2ebull, 0x0ull);
    goto L_10461ff5;  /* 10461ff1 JMP 0x10461ff5 */
L_10461ff3: ;
    s3_instruction(c, 0x10461ff3u, 2u, 0xc033ull, 0x0ull);
    {   /* 10461ff3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10461ff5: ;
    s3_instruction(c, 0x10461ff5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10461ff5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10461ff8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10461ff8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10461fffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10461fff MOV ESP,EBP */
    s3_instruction(c, 0x10462001u, 1u, 0x5dull, 0x0ull);
    {   /* 10462001 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462002u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10462002 RET */
}
void fn_10462930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462930u, 1u, 0x55ull, 0x0ull);
    {   /* 10462930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462931u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462931 MOV EBP,ESP */
    s3_instruction(c, 0x10462933u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10462933 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10462936u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10462936 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10462939u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462939 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046293cu, 3u, 0xe8453bull, 0x0ull);
    {   /* 1046293c CMP EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x1046293fu, 6u, 0x118840full, 0x0ull);
    if (c->eflags_zf) { goto L_10462a5d; }  /* 1046293f JE 0x10462a5d */
    s3_instruction(c, 0x10462945u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462945 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462948u, 5u, 0xfffc0083e8ull, 0x0ull);
    {   /* 10462948 CALL 0x104229d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046294du);
        CALL_FN(104229d0);
    }
    s3_verify_return(c, 0x1046294du);
    s3_instruction(c, 0x1046294du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1046294d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10462950u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462950 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462953u, 5u, 0x778e8ull, 0x0ull);
    {   /* 10462953 CALL 0x104630d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462958u);
        CALL_FN(104630d0);
    }
    s3_verify_return(c, 0x10462958u);
    s3_instruction(c, 0x10462958u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 10462958 CMP dword ptr [EBP + -0x4],EAX */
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
    s3_instruction(c, 0x1046295bu, 2u, 0x4876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104629a5; }  /* 1046295b JBE 0x104629a5 */
    s3_instruction(c, 0x1046295du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1046295d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462960u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10462960 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10462963u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462963 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462966u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462966 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462969u, 1u, 0x50ull, 0x0ull);
    {   /* 10462969 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046296au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046296a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046296du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1046296d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1046296fu, 1u, 0x52ull, 0x0ull);
    {   /* 1046296f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462970u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10462970 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462973u, 1u, 0x50ull, 0x0ull);
    {   /* 10462973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462974u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462974 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462977u, 5u, 0xbe4e8ull, 0x0ull);
    {   /* 10462977 CALL 0x10463560 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046297cu);
        CALL_FN(10463560);
    }
    s3_verify_return(c, 0x1046297cu);
    s3_instruction(c, 0x1046297cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 1046297c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x1046297fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046297f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462982u, 5u, 0x769e8ull, 0x0ull);
    {   /* 10462982 CALL 0x104630f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462987u);
        CALL_FN(104630f0);
    }
    s3_verify_return(c, 0x10462987u);
    s3_instruction(c, 0x10462987u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462987 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046298au, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1046298a MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046298du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 1046298d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x1046298fu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1046298f MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10462992u, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 10462992 SHL EAX,0xa */
    s3_instruction(c, 0x10462995u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462995 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462998u, 2u, 0x103ull, 0x0ull);
    {   /* 10462998 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1046299au, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1046299a MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1046299du, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 1046299d MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x104629a0u, 5u, 0xa7e9ull, 0x0ull);
    goto L_10462a4c;  /* 104629a0 JMP 0x10462a4c */
L_104629a5: ;
    s3_instruction(c, 0x104629a5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104629a5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104629a8u, 5u, 0xfffc0023e8ull, 0x0ull);
    {   /* 104629a8 CALL 0x104229d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104629adu);
        CALL_FN(104229d0);
    }
    s3_verify_return(c, 0x104629adu);
    s3_instruction(c, 0x104629adu, 3u, 0xfc453bull, 0x0ull);
    {   /* 104629ad CMP EAX,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x104629b0u, 2u, 0x3c72ull, 0x0ull);
    if (c->eflags_cf) { goto L_104629ee; }  /* 104629b0 JB 0x104629ee */
    s3_instruction(c, 0x104629b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 104629b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104629b4u, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 104629b4 MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x104629b7u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 104629b7 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x104629bau, 1u, 0x51ull, 0x0ull);
    {   /* 104629ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629bbu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104629bb MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104629beu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104629be MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104629c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104629c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104629c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104629c4u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 104629c4 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104629c7u, 1u, 0x52ull, 0x0ull);
    {   /* 104629c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104629c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104629cbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104629cb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104629cdu, 1u, 0x51ull, 0x0ull);
    {   /* 104629cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629ceu, 5u, 0xc2de8ull, 0x0ull);
    {   /* 104629ce CALL 0x10463600 */
        c->r[4] -= 4; wr32(c->r[4], 0x104629d3u);
        CALL_FN(10463600);
    }
    s3_verify_return(c, 0x104629d3u);
    s3_instruction(c, 0x104629d3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104629d3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104629d6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 104629d6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x104629d9u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104629d9 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104629dcu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 104629dc MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x104629dfu, 1u, 0x50ull, 0x0ull);
    {   /* 104629df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104629e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104629e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104629e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629e4u, 5u, 0xfffc50b7e8ull, 0x0ull);
    {   /* 104629e4 CALL 0x10427aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104629e9u);
        CALL_FN(10427aa0);
    }
    s3_verify_return(c, 0x104629e9u);
    s3_instruction(c, 0x104629e9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104629e9 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104629ecu, 2u, 0x5eebull, 0x0ull);
    goto L_10462a4c;  /* 104629ec JMP 0x10462a4c */
L_104629ee: ;
    s3_instruction(c, 0x104629eeu, 2u, 0xd233ull, 0x0ull);
    {   /* 104629ee XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104629f0u, 3u, 0xee5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffeeu), (uint8_t)((uint8_t)c->r[2]));  /* 104629f0 MOV byte ptr [EBP + -0x12],DL */
    s3_instruction(c, 0x104629f3u, 3u, 0xee458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffeeu);  /* 104629f3 LEA EAX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x104629f6u, 1u, 0x50ull, 0x0ull);
    {   /* 104629f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629f7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104629f7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104629fau, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104629fa MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104629fcu, 1u, 0x52ull, 0x0ull);
    {   /* 104629fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104629fdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104629fd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a00u, 5u, 0xfffbffcbe8ull, 0x0ull);
    {   /* 10462a00 CALL 0x104229d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a05u);
        CALL_FN(104229d0);
    }
    s3_verify_return(c, 0x10462a05u);
    s3_instruction(c, 0x10462a05u, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 10462a05 SHL EAX,0xa */
    s3_instruction(c, 0x10462a08u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462a08 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a0bu, 2u, 0x103ull, 0x0ull);
    {   /* 10462a0b ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10462a0du, 1u, 0x50ull, 0x0ull);
    {   /* 10462a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a0eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462a0e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a11u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10462a11 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10462a13u, 1u, 0x50ull, 0x0ull);
    {   /* 10462a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a14u, 5u, 0xbe7e8ull, 0x0ull);
    {   /* 10462a14 CALL 0x10463600 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a19u);
        CALL_FN(10463600);
    }
    s3_verify_return(c, 0x10462a19u);
    s3_instruction(c, 0x10462a19u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462a19 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10462a1cu, 2u, 0xc933ull, 0x0ull);
    {   /* 10462a1c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10462a1eu, 3u, 0xed4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffedu), (uint8_t)((uint8_t)c->r[1]));  /* 10462a1e MOV byte ptr [EBP + -0x13],CL */
    s3_instruction(c, 0x10462a21u, 3u, 0xed558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffedu);  /* 10462a21 LEA EDX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x10462a24u, 1u, 0x52ull, 0x0ull);
    {   /* 10462a24 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a25u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a25 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a28u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10462a28 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10462a2bu, 1u, 0x51ull, 0x0ull);
    {   /* 10462a2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a2cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10462a2c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a2fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10462a2f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10462a32u, 1u, 0x50ull, 0x0ull);
    {   /* 10462a32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a33u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a33 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a36u, 5u, 0xfffbff95e8ull, 0x0ull);
    {   /* 10462a36 CALL 0x104229d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a3bu);
        CALL_FN(104229d0);
    }
    s3_verify_return(c, 0x10462a3bu);
    s3_instruction(c, 0x10462a3bu, 3u, 0xae0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xau);  /* 10462a3b SHL EAX,0xa */
    s3_instruction(c, 0x10462a3eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462a3e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462a41u, 2u, 0x103ull, 0x0ull);
    {   /* 10462a41 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10462a43u, 1u, 0x50ull, 0x0ull);
    {   /* 10462a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462a44u, 5u, 0xbe7e8ull, 0x0ull);
    {   /* 10462a44 CALL 0x10463630 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462a49u);
        CALL_FN(10463630);
    }
    s3_verify_return(c, 0x10462a49u);
    s3_instruction(c, 0x10462a49u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10462a49 ADD ESP,0x10 */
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
L_10462a4c: ;
    s3_instruction(c, 0x10462a4cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10462a4c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462a4fu, 3u, 0xae2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0xau);  /* 10462a4f SHL EDX,0xa */
    s3_instruction(c, 0x10462a52u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a52 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a55u, 2u, 0x1003ull, 0x0ull);
    {   /* 10462a55 ADD EDX,dword ptr [EAX] */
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
    s3_instruction(c, 0x10462a57u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a57 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a5au, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10462a5a MOV dword ptr [ECX + 0x4],EDX */
L_10462a5d: ;
    s3_instruction(c, 0x10462a5du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10462a5d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10462a60u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462a60 MOV ESP,EBP */
    s3_instruction(c, 0x10462a62u, 1u, 0x5dull, 0x0ull);
    {   /* 10462a62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462a63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10462a63 RET 0x4 */
}
void fn_104630d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104630d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104630d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104630d1 MOV EBP,ESP */
    s3_instruction(c, 0x104630d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104630d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104630d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104630d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104630d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104630dau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104630da MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104630ddu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104630dd MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104630e0u, 2u, 0x12bull, 0x0ull);
    {   /* 104630e0 SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x104630e2u, 3u, 0xaf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xau);  /* 104630e2 SAR EAX,0xa */
    s3_instruction(c, 0x104630e5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104630e5 MOV ESP,EBP */
    s3_instruction(c, 0x104630e7u, 1u, 0x5dull, 0x0ull);
    {   /* 104630e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104630e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104630e8 RET */
}
void fn_104630f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104630f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104630f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104630f1 MOV EBP,ESP */
    s3_instruction(c, 0x104630f3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104630f3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104630f6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104630f6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104630f9u, 1u, 0x51ull, 0x0ull);
    {   /* 104630f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630fau, 1u, 0x54ull, 0x0ull);
    {   /* 104630fa PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104630fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104630fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104630feu, 5u, 0xfffc0fede8ull, 0x0ull);
    {   /* 104630fe CALL 0x104240f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463103u);
        CALL_FN(104240f0);
    }
    s3_verify_return(c, 0x10463103u);
    s3_instruction(c, 0x10463103u, 1u, 0x51ull, 0x0ull);
    {   /* 10463103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463104u, 1u, 0x54ull, 0x0ull);
    {   /* 10463104 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463105u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463105 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463108u, 5u, 0xfffc0fb3e8ull, 0x0ull);
    {   /* 10463108 CALL 0x104240c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046310du);
        CALL_FN(104240c0);
    }
    s3_verify_return(c, 0x1046310du);
    s3_instruction(c, 0x1046310du, 5u, 0xfffc452ee8ull, 0x0ull);
    {   /* 1046310d CALL 0x10427640 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463112u);
        CALL_FN(10427640);
    }
    s3_verify_return(c, 0x10463112u);
    s3_instruction(c, 0x10463112u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463112 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463115u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10463115 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463118u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463118 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046311bu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1046311b MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1046311eu, 2u, 0x112bull, 0x0ull);
    {   /* 1046311e SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10463120u, 3u, 0xafac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0xau);  /* 10463120 SAR EDX,0xa */
    s3_instruction(c, 0x10463123u, 1u, 0x52ull, 0x0ull);
    {   /* 10463123 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463124u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10463124 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463127u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10463127 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10463129u, 1u, 0x51ull, 0x0ull);
    {   /* 10463129 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046312au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046312a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046312du, 3u, 0x8c183ull, 0x0ull);
    {   /* 1046312d ADD ECX,0x8 */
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
    s3_instruction(c, 0x10463130u, 5u, 0xfffc24bbe8ull, 0x0ull);
    {   /* 10463130 CALL 0x104255f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463135u);
        CALL_FN(104255f0);
    }
    s3_verify_return(c, 0x10463135u);
    s3_instruction(c, 0x10463135u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463135 MOV ESP,EBP */
    s3_instruction(c, 0x10463137u, 1u, 0x5dull, 0x0ull);
    {   /* 10463137 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463138u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463138 RET */
}
void fn_10463560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463560u, 1u, 0x55ull, 0x0ull);
    {   /* 10463560 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463561u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463561 MOV EBP,ESP */
    s3_instruction(c, 0x10463563u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463563 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463565u, 5u, 0x1053291068ull, 0x0ull);
    {   /* 10463565 PUSH 0x10532910 */
        uint32_t v_ = 0x10532910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046356au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1046356a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10463570u, 1u, 0x50ull, 0x0ull);
    {   /* 10463570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463571u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10463571 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10463578u, 1u, 0x51ull, 0x0ull);
    {   /* 10463578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463579u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463579 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1046357cu, 1u, 0x53ull, 0x0ull);
    {   /* 1046357c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046357du, 1u, 0x56ull, 0x0ull);
    {   /* 1046357d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046357eu, 1u, 0x57ull, 0x0ull);
    {   /* 1046357e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046357fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1046357f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10463582u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10463582 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10463585u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463585 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463588u, 1u, 0x50ull, 0x0ull);
    {   /* 10463588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463589u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463589 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046358cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1046358c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1046358eu, 1u, 0x52ull, 0x0ull);
    {   /* 1046358e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046358fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1046358f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10463592u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10463592 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10463595u, 5u, 0xfffc5056e8ull, 0x0ull);
    {   /* 10463595 CALL 0x104285f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046359au);
        CALL_FN(104285f0);
    }
    s3_verify_return(c, 0x1046359au);
    s3_instruction(c, 0x1046359au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1046359a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1046359du, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1046359d MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104635a4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104635a4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104635a7u, 1u, 0x50ull, 0x0ull);
    {   /* 104635a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635a8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104635a8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104635abu, 1u, 0x51ull, 0x0ull);
    {   /* 104635ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635acu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104635ac MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104635afu, 1u, 0x52ull, 0x0ull);
    {   /* 104635af PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104635b0u, 5u, 0x68be8ull, 0x0ull);
    {   /* 104635b0 CALL 0x10463c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104635b5u);
        CALL_FN(10463c40);
    }
    s3_verify_return(c, 0x104635b5u);
    s3_instruction(c, 0x104635b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104635b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104635b8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104635b8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104635bbu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(104635db); return;  /* 104635bb JMP 0x104635db */
}
void fn_104635db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104635dbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104635db MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104635e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104635e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104635e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104635e5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104635ecu, 1u, 0x5full, 0x0ull);
    {   /* 104635ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104635edu, 1u, 0x5eull, 0x0ull);
    {   /* 104635ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104635eeu, 1u, 0x5bull, 0x0ull);
    {   /* 104635ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104635efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104635ef MOV ESP,EBP */
    s3_instruction(c, 0x104635f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104635f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104635f2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104635f2 RET 0xc */
}
void fn_10463600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463600u, 1u, 0x55ull, 0x0ull);
    {   /* 10463600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463601 MOV EBP,ESP */
    s3_instruction(c, 0x10463603u, 1u, 0x51ull, 0x0ull);
    {   /* 10463603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463604u, 2u, 0x6aull, 0x0ull);
    {   /* 10463604 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463606u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463606 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463609u, 1u, 0x50ull, 0x0ull);
    {   /* 10463609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046360au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046360a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046360du, 1u, 0x51ull, 0x0ull);
    {   /* 1046360d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046360eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046360e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463611u, 1u, 0x52ull, 0x0ull);
    {   /* 10463611 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463612u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463612 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463615u, 1u, 0x50ull, 0x0ull);
    {   /* 10463615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463616u, 5u, 0x655e8ull, 0x0ull);
    {   /* 10463616 CALL 0x10463c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046361bu);
        CALL_FN(10463c70);
    }
    s3_verify_return(c, 0x1046361bu);
    s3_instruction(c, 0x1046361bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046361b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046361eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046361e MOV ESP,EBP */
    s3_instruction(c, 0x10463620u, 1u, 0x5dull, 0x0ull);
    {   /* 10463620 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463621u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463621 RET */
}
void fn_10463630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463630u, 1u, 0x55ull, 0x0ull);
    {   /* 10463630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463631 MOV EBP,ESP */
    s3_instruction(c, 0x10463633u, 1u, 0x51ull, 0x0ull);
    {   /* 10463633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463634u, 2u, 0x6aull, 0x0ull);
    {   /* 10463634 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463636u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463636 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463639u, 1u, 0x50ull, 0x0ull);
    {   /* 10463639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046363au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1046363a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046363du, 1u, 0x51ull, 0x0ull);
    {   /* 1046363d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046363eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1046363e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463641u, 1u, 0x52ull, 0x0ull);
    {   /* 10463641 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463642u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463642 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463645u, 1u, 0x50ull, 0x0ull);
    {   /* 10463645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463646u, 5u, 0x675e8ull, 0x0ull);
    {   /* 10463646 CALL 0x10463cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046364bu);
        CALL_FN(10463cc0);
    }
    s3_verify_return(c, 0x1046364bu);
    s3_instruction(c, 0x1046364bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1046364b ADD ESP,0x14 */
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
    s3_instruction(c, 0x1046364eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046364e MOV ESP,EBP */
    s3_instruction(c, 0x10463650u, 1u, 0x5dull, 0x0ull);
    {   /* 10463650 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463651u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463651 RET */
}
void fn_10463c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463c40u, 1u, 0x55ull, 0x0ull);
    {   /* 10463c40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463c41 MOV EBP,ESP */
    s3_instruction(c, 0x10463c43u, 1u, 0x51ull, 0x0ull);
    {   /* 10463c43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c44u, 5u, 0x5c7e8ull, 0x0ull);
    {   /* 10463c44 CALL 0x10464210 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463c49u);
        CALL_FN(10464210);
    }
    s3_verify_return(c, 0x10463c49u);
    s3_instruction(c, 0x10463c49u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10463c49 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10463c4cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10463c4c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10463c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 10463c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c50u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463c50 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463c53u, 1u, 0x51ull, 0x0ull);
    {   /* 10463c53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c54u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10463c54 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463c57u, 1u, 0x52ull, 0x0ull);
    {   /* 10463c57 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c58u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463c58 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463c5bu, 1u, 0x50ull, 0x0ull);
    {   /* 10463c5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c5cu, 5u, 0x65fe8ull, 0x0ull);
    {   /* 10463c5c CALL 0x104642c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463c61u);
        CALL_FN(104642c0);
    }
    s3_verify_return(c, 0x10463c61u);
    s3_instruction(c, 0x10463c61u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10463c61 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10463c64u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463c64 MOV ESP,EBP */
    s3_instruction(c, 0x10463c66u, 1u, 0x5dull, 0x0ull);
    {   /* 10463c66 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463c67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463c67 RET */
}
void fn_10463c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463c70u, 1u, 0x55ull, 0x0ull);
    {   /* 10463c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463c71 MOV EBP,ESP */
    s3_instruction(c, 0x10463c73u, 1u, 0x51ull, 0x0ull);
    {   /* 10463c73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c74u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463c74 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463c77u, 3u, 0x8452bull, 0x0ull);
    {   /* 10463c77 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463c7au, 3u, 0xaf8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0xau);  /* 10463c7a SAR EAX,0xa */
    s3_instruction(c, 0x10463c7du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10463c7d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10463c80u, 2u, 0x9ebull, 0x0ull);
    goto L_10463c8b;  /* 10463c80 JMP 0x10463c8b */
L_10463c82: ;
    s3_instruction(c, 0x10463c82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10463c82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10463c85u, 3u, 0x1e983ull, 0x0ull);
    {   /* 10463c85 SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10463c88u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10463c88 MOV dword ptr [EBP + -0x4],ECX */
L_10463c8b: ;
    s3_instruction(c, 0x10463c8bu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10463c8b CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10463c8fu, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463cb6; }  /* 10463c8f JLE 0x10463cb6 */
    s3_instruction(c, 0x10463c91u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10463c91 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463c94u, 1u, 0x52ull, 0x0ull);
    {   /* 10463c94 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463c95u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463c95 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463c98u, 5u, 0xfffc6c53e8ull, 0x0ull);
    {   /* 10463c98 CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463c9du);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x10463c9du);
    s3_instruction(c, 0x10463c9du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463c9d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463ca0u, 5u, 0x40005ull, 0x0ull);
    {   /* 10463ca0 ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x10463ca5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10463ca5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x10463ca8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10463ca8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463cabu, 6u, 0x400c181ull, 0x0ull);
    {   /* 10463cab ADD ECX,0x400 */
        uint32_t a_ = c->r[1], b_ = 0x400u;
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
    s3_instruction(c, 0x10463cb1u, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 10463cb1 MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x10463cb4u, 2u, 0xccebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463c82;  /* 10463cb4 JMP 0x10463c82 */
L_10463cb6: ;
    s3_instruction(c, 0x10463cb6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463cb6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463cb9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463cb9 MOV ESP,EBP */
    s3_instruction(c, 0x10463cbbu, 1u, 0x5dull, 0x0ull);
    {   /* 10463cbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463cbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463cbc RET */
}
void fn_10463cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463cc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10463cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463cc1 MOV EBP,ESP */
    s3_instruction(c, 0x10463cc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10463cc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cc5u, 5u, 0x1053295068ull, 0x0ull);
    {   /* 10463cc5 PUSH 0x10532950 */
        uint32_t v_ = 0x10532950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463ccau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10463cca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10463cd0u, 1u, 0x50ull, 0x0ull);
    {   /* 10463cd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10463cd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10463cd8u, 1u, 0x51ull, 0x0ull);
    {   /* 10463cd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cd9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463cd9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10463cdcu, 1u, 0x53ull, 0x0ull);
    {   /* 10463cdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cddu, 1u, 0x56ull, 0x0ull);
    {   /* 10463cdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cdeu, 1u, 0x57ull, 0x0ull);
    {   /* 10463cde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463cdfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10463cdf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10463ce2u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10463ce2 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463ce5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463ce5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463ce8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10463ce8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10463cefu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10463cef MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463cf2u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10463cf2 SUB ECX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x10463cf5u, 3u, 0xaf9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0xau);  /* 10463cf5 SAR ECX,0xa */
    s3_instruction(c, 0x10463cf8u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10463cf8 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10463cfbu, 2u, 0x9ebull, 0x0ull);
    goto L_10463d06;  /* 10463cfb JMP 0x10463d06 */
L_10463cfd: ;
    s3_instruction(c, 0x10463cfdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10463cfd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10463d00u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10463d00 SUB EDX,0x1 */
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
    s3_instruction(c, 0x10463d03u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10463d03 MOV dword ptr [EBP + -0x18],EDX */
L_10463d06: ;
    s3_instruction(c, 0x10463d06u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10463d06 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x10463d0au, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10463d35; }  /* 10463d0a JLE 0x10463d35 */
    s3_instruction(c, 0x10463d0cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10463d0c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 10463d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10463d10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463d13u, 1u, 0x51ull, 0x0ull);
    {   /* 10463d13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463d14u, 5u, 0xfffc9317e8ull, 0x0ull);
    {   /* 10463d14 CALL 0x1042d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463d19u);
        CALL_FN(1042d030);
    }
    s3_verify_return(c, 0x10463d19u);
    s3_instruction(c, 0x10463d19u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463d19 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463d1cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10463d1c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463d1fu, 6u, 0x400c281ull, 0x0ull);
    {   /* 10463d1f ADD EDX,0x400 */
        uint32_t a_ = c->r[2], b_ = 0x400u;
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
    s3_instruction(c, 0x10463d25u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10463d25 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10463d28u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463d28 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463d2bu, 5u, 0x40005ull, 0x0ull);
    {   /* 10463d2b ADD EAX,0x400 */
        uint32_t a_ = c->r[0], b_ = 0x400u;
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
    s3_instruction(c, 0x10463d30u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10463d30 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10463d33u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10463cfd;  /* 10463d33 JMP 0x10463cfd */
L_10463d35: ;
    s3_instruction(c, 0x10463d35u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10463d35 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10463d38u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10463d53); return;  /* 10463d38 JMP 0x10463d53 */
}
void fn_10463d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463d53u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10463d53 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10463d5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463d5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463d5du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10463d5d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10463d64u, 1u, 0x5full, 0x0ull);
    {   /* 10463d64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10463d65u, 1u, 0x5eull, 0x0ull);
    {   /* 10463d65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10463d66u, 1u, 0x5bull, 0x0ull);
    {   /* 10463d66 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10463d67u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463d67 MOV ESP,EBP */
    s3_instruction(c, 0x10463d69u, 1u, 0x5dull, 0x0ull);
    {   /* 10463d69 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463d6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463d6a RET */
}
void fn_10464210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464210u, 1u, 0x55ull, 0x0ull);
    {   /* 10464210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464211 MOV EBP,ESP */
    s3_instruction(c, 0x10464213u, 1u, 0x51ull, 0x0ull);
    {   /* 10464213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464214u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464214 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464216u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464216 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464219u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464219 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046421cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046421c MOV ESP,EBP */
    s3_instruction(c, 0x1046421eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046421e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046421fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046421f RET */
}
void fn_104642c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104642c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104642c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104642c1 MOV EBP,ESP */
    s3_instruction(c, 0x104642c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104642c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642c4u, 2u, 0x6aull, 0x0ull);
    {   /* 104642c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642c6u, 2u, 0x6aull, 0x0ull);
    {   /* 104642c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642c8u, 5u, 0x253e8ull, 0x0ull);
    {   /* 104642c8 CALL 0x10464520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104642cdu);
        CALL_FN(10464520);
    }
    s3_verify_return(c, 0x104642cdu);
    s3_instruction(c, 0x104642cdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104642cd ADD ESP,0x8 */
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
    s3_instruction(c, 0x104642d0u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104642d0 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104642d3u, 5u, 0x1f8e8ull, 0x0ull);
    {   /* 104642d3 CALL 0x104644d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104642d8u);
        CALL_FN(104644d0);
    }
    s3_verify_return(c, 0x104642d8u);
    s3_instruction(c, 0x104642d8u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 104642d8 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x104642dbu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 104642db LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x104642deu, 1u, 0x50ull, 0x0ull);
    {   /* 104642de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642dfu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104642df MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104642e2u, 1u, 0x51ull, 0x0ull);
    {   /* 104642e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642e3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104642e3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104642e6u, 1u, 0x52ull, 0x0ull);
    {   /* 104642e6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104642e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104642eau, 1u, 0x50ull, 0x0ull);
    {   /* 104642ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104642ebu, 5u, 0xfffff340e8ull, 0x0ull);
    {   /* 104642eb CALL 0x10463630 */
        c->r[4] -= 4; wr32(c->r[4], 0x104642f0u);
        CALL_FN(10463630);
    }
    s3_verify_return(c, 0x104642f0u);
    s3_instruction(c, 0x104642f0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104642f0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104642f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104642f3 MOV ESP,EBP */
    s3_instruction(c, 0x104642f5u, 1u, 0x5dull, 0x0ull);
    {   /* 104642f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104642f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104642f6 RET */
}
void fn_104644d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104644d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104644d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104644d1 MOV EBP,ESP */
    s3_instruction(c, 0x104644d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104644d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104644d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104644d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104644d6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104644d6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104644d9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104644d9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104644dcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104644dc MOV ESP,EBP */
    s3_instruction(c, 0x104644deu, 1u, 0x5dull, 0x0ull);
    {   /* 104644de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104644dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104644df RET */
}
void fn_10464520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464520u, 1u, 0x55ull, 0x0ull);
    {   /* 10464520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464521 MOV EBP,ESP */
    s3_instruction(c, 0x10464523u, 1u, 0x51ull, 0x0ull);
    {   /* 10464523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464524u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464524 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464526u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464526 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10464529u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 10464529 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046452cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046452c MOV ESP,EBP */
    s3_instruction(c, 0x1046452eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046452e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046452fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046452f RET */
}
void fn_10466050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10466050u, 1u, 0x55ull, 0x0ull);
    {   /* 10466050 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466051u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10466051 MOV EBP,ESP */
    s3_instruction(c, 0x10466053u, 1u, 0x51ull, 0x0ull);
    {   /* 10466053 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466054u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10466054 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10466057u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466057 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046605au, 5u, 0xffffefc1e8ull, 0x0ull);
    {   /* 1046605a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046605fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1046605fu);
    s3_instruction(c, 0x1046605fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046605f MOV ESP,EBP */
    s3_instruction(c, 0x10466061u, 1u, 0x5dull, 0x0ull);
    {   /* 10466061 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10466062u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10466062 RET */
}
void fn_10466070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10466070u, 1u, 0x55ull, 0x0ull);
    {   /* 10466070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10466071 MOV EBP,ESP */
    s3_instruction(c, 0x10466073u, 1u, 0x51ull, 0x0ull);
    {   /* 10466073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466074u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10466074 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10466077u, 2u, 0x6aull, 0x0ull);
    {   /* 10466077 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466079u, 2u, 0x6aull, 0x0ull);
    {   /* 10466079 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046607bu, 2u, 0x16aull, 0x0ull);
    {   /* 1046607b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046607du, 5u, 0x100568ull, 0x0ull);
    {   /* 1046607d PUSH 0x1005 */
        uint32_t v_ = 0x1005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10466082u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466082 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466085u, 5u, 0xffffeef6e8ull, 0x0ull);
    {   /* 10466085 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046608au);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x1046608au);
    s3_instruction(c, 0x1046608au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046608a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046608du, 6u, 0x10549a1800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10549a18u));  /* 1046608d MOV dword ptr [EAX],0x10549a18 */
    s3_instruction(c, 0x10466093u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10466093 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10466096u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10466096 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10466099u, 3u, 0x285189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 10466099 MOV dword ptr [ECX + 0x28],EDX */
    s3_instruction(c, 0x1046609cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046609c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046609fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046609f MOV ESP,EBP */
    s3_instruction(c, 0x104660a1u, 1u, 0x5dull, 0x0ull);
    {   /* 104660a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104660a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104660a2 RET 0x4 */
}
