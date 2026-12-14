#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b2346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2346u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b2346 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2348u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b2348 RET */
}
void fn_004b2349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2349u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b2349 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b234bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b234b RET */
}
void fn_004b2379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2379u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b2379 RET 0x4 */
}
void fn_004b23a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23a5u, 3u, 0xffc883ull, 0x0ull);
    {   /* 004b23a5 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23a8 RET */
}
void fn_004b23a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b23a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23ab RET */
}
void fn_004b23ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23acu, 2u, 0x16aull, 0x0ull);
    {   /* 004b23ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b23aeu, 1u, 0x58ull, 0x0ull);
    {   /* 004b23ae POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004b23afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23af RET */
}
void fn_004b23b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23b0u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b23b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23b2 RET */
}
void fn_004b23b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b23b3 RET 0x4 */
}
void fn_004b2519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2519u, 1u, 0x56ull, 0x0ull);
    {   /* 004b2519 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b251au, 1u, 0x57ull, 0x0ull);
    {   /* 004b251a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b251bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004b251b MOV EDI,ECX */
    s3_instruction(c, 0x004b251du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004b251d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004b2520u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b2520 MOV ECX,ESI */
    s3_instruction(c, 0x004b2522u, 5u, 0xfff50c3fe8ull, 0x0ull);
    {   /* 004b2522 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b2527u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004b2527u);
    s3_instruction(c, 0x004b2527u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004b2527 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004b252au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004b252a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004b252eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004b252e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004b2530u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004b2530 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004b2533u, 3u, 0x44effull, 0x0ull);
    {   /* 004b2533 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004b2536u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004b253b; }  /* 004b2536 JNE 0x4b253b */
    s3_instruction(c, 0x004b2538u, 3u, 0x2683ull, 0x0ull);
    {   /* 004b2538 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b253b: ;
    s3_instruction(c, 0x004b253bu, 1u, 0x5full, 0x0ull);
    {   /* 004b253b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004b253cu, 1u, 0x5eull, 0x0ull);
    {   /* 004b253c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b253du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b253d RET 0x4 */
}
void fn_004b3c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b3c76u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004b3c76 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b3c7bu, 1u, 0x56ull, 0x0ull);
    {   /* 004b3c7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3c7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b3c7c MOV ESI,ECX */
    s3_instruction(c, 0x004b3c7eu, 6u, 0xaf283c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf283cu));  /* 004b3c7e MOV dword ptr [ESI],0xaf283c */
    s3_instruction(c, 0x004b3c84u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b3c92; }  /* 004b3c84 JE 0x4b3c92 */
    s3_instruction(c, 0x004b3c86u, 6u, 0xbf68d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d8u);  /* 004b3c86 MOV ECX,dword ptr [0xbf68d8] */
    s3_instruction(c, 0x004b3c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 004b3c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3c8du, 5u, 0xffffe887e8ull, 0x0ull);
    {   /* 004b3c8d CALL 0x4b2519 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b3c92u);
        CALL_FN(004b2519);
    }
    s3_verify_return(c, 0x004b3c92u);
L_004b3c92: ;
    s3_instruction(c, 0x004b3c92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b3c92 MOV EAX,ESI */
    s3_instruction(c, 0x004b3c94u, 1u, 0x5eull, 0x0ull);
    {   /* 004b3c94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b3c95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b3c95 RET 0x4 */
}
void fn_004b3c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b3c98u, 1u, 0x56ull, 0x0ull);
    {   /* 004b3c98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3c99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b3c99 MOV ESI,ECX */
    s3_instruction(c, 0x004b3c9bu, 5u, 0x19e8ull, 0x0ull);
    {   /* 004b3c9b CALL 0x4b3cb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b3ca0u);
        CALL_FN(004b3cb9);
    }
    s3_verify_return(c, 0x004b3ca0u);
    s3_instruction(c, 0x004b3ca0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004b3ca0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b3ca5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b3cb3; }  /* 004b3ca5 JE 0x4b3cb3 */
    s3_instruction(c, 0x004b3ca7u, 6u, 0xbf68d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d8u);  /* 004b3ca7 MOV ECX,dword ptr [0xbf68d8] */
    s3_instruction(c, 0x004b3cadu, 1u, 0x56ull, 0x0ull);
    {   /* 004b3cad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3caeu, 5u, 0xffffe866e8ull, 0x0ull);
    {   /* 004b3cae CALL 0x4b2519 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b3cb3u);
        CALL_FN(004b2519);
    }
    s3_verify_return(c, 0x004b3cb3u);
L_004b3cb3: ;
    s3_instruction(c, 0x004b3cb3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b3cb3 MOV EAX,ESI */
    s3_instruction(c, 0x004b3cb5u, 1u, 0x5eull, 0x0ull);
    {   /* 004b3cb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b3cb6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b3cb6 RET 0x4 */
}
void fn_004b3cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b3cb9u, 5u, 0xa835e4b8ull, 0x0ull);
    c->r[0] = 0xa835e4u;  /* 004b3cb9 MOV EAX,0xa835e4 */
    s3_instruction(c, 0x004b3cbeu, 5u, 0x5aced5e8ull, 0x0ull);
    {   /* 004b3cbe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b3cc3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b3cc3u);
    s3_instruction(c, 0x004b3cc3u, 1u, 0x51ull, 0x0ull);
    {   /* 004b3cc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3cc4u, 1u, 0x56ull, 0x0ull);
    {   /* 004b3cc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b3cc5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b3cc5 MOV ESI,ECX */
    s3_instruction(c, 0x004b3cc7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004b3cc7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004b3ccau, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004b3cca LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004b3ccdu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004b3ccd MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b3cd4u, 5u, 0x5900e9e8ull, 0x0ull);
    {   /* 004b3cd4 CALL 0xa43dc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b3cd9u);
        recomp_call(c, 0xa43dc2u);
    }
    s3_verify_return(c, 0x004b3cd9u);
    s3_instruction(c, 0x004b3cd9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b3cd9 MOV EAX,ESI */
    s3_instruction(c, 0x004b3cdbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004b3cdb NEG EAX */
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
    s3_instruction(c, 0x004b3cddu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004b3cdd LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004b3ce0u, 2u, 0xc01bull, 0x0ull);
    {   /* 004b3ce0 SBB EAX,EAX */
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
    s3_instruction(c, 0x004b3ce2u, 2u, 0xc123ull, 0x0ull);
    {   /* 004b3ce2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b3ce4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b3ce4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b3ce7u, 6u, 0xaf283c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf283cu));  /* 004b3ce7 MOV dword ptr [EAX],0xaf283c */
    s3_instruction(c, 0x004b3cedu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004b3ced MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004b3cf3u, 1u, 0x5eull, 0x0ull);
    {   /* 004b3cf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b3cf4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b3cf4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b3cfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b3cfb LEAVE */
    s3_instruction(c, 0x004b3cfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b3cfc RET */
}
void fn_004b5729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5729u, 1u, 0x56ull, 0x0ull);
    {   /* 004b5729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b572au, 1u, 0x57ull, 0x0ull);
    {   /* 004b572a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b572bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004b572b MOV EDI,ECX */
    s3_instruction(c, 0x004b572du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004b572d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004b5730u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b5730 MOV ECX,ESI */
    s3_instruction(c, 0x004b5732u, 5u, 0xfff4da2fe8ull, 0x0ull);
    {   /* 004b5732 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5737u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004b5737u);
    s3_instruction(c, 0x004b5737u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004b5737 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004b573au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004b573a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004b573eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004b573e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004b5740u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004b5740 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004b5743u, 3u, 0x44effull, 0x0ull);
    {   /* 004b5743 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004b5746u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004b574b; }  /* 004b5746 JNE 0x4b574b */
    s3_instruction(c, 0x004b5748u, 3u, 0x2683ull, 0x0ull);
    {   /* 004b5748 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b574b: ;
    s3_instruction(c, 0x004b574bu, 1u, 0x5full, 0x0ull);
    {   /* 004b574b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004b574cu, 1u, 0x5eull, 0x0ull);
    {   /* 004b574c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b574du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b574d RET 0x4 */
}
void fn_004b5782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5782u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004b5782 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b5787u, 1u, 0x56ull, 0x0ull);
    {   /* 004b5787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5788u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b5788 MOV ESI,ECX */
    s3_instruction(c, 0x004b578au, 6u, 0xaf284806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2848u));  /* 004b578a MOV dword ptr [ESI],0xaf2848 */
    s3_instruction(c, 0x004b5790u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b579e; }  /* 004b5790 JE 0x4b579e */
    s3_instruction(c, 0x004b5792u, 6u, 0xbf69cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ccu);  /* 004b5792 MOV ECX,dword ptr [0xbf69cc] */
    s3_instruction(c, 0x004b5798u, 1u, 0x56ull, 0x0ull);
    {   /* 004b5798 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b5799u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 004b5799 CALL 0x4b5729 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b579eu);
        CALL_FN(004b5729);
    }
    s3_verify_return(c, 0x004b579eu);
L_004b579e: ;
    s3_instruction(c, 0x004b579eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b579e MOV EAX,ESI */
    s3_instruction(c, 0x004b57a0u, 1u, 0x5eull, 0x0ull);
    {   /* 004b57a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b57a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b57a1 RET 0x4 */
}
void fn_004b57a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b57a4u, 1u, 0x56ull, 0x0ull);
    {   /* 004b57a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b57a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b57a5 MOV ESI,ECX */
    s3_instruction(c, 0x004b57a7u, 5u, 0x19e8ull, 0x0ull);
    {   /* 004b57a7 CALL 0x4b57c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b57acu);
        CALL_FN(004b57c5);
    }
    s3_verify_return(c, 0x004b57acu);
    s3_instruction(c, 0x004b57acu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004b57ac TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b57b1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b57bf; }  /* 004b57b1 JE 0x4b57bf */
    s3_instruction(c, 0x004b57b3u, 6u, 0xbf69cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ccu);  /* 004b57b3 MOV ECX,dword ptr [0xbf69cc] */
    s3_instruction(c, 0x004b57b9u, 1u, 0x56ull, 0x0ull);
    {   /* 004b57b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b57bau, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 004b57ba CALL 0x4b5729 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b57bfu);
        CALL_FN(004b5729);
    }
    s3_verify_return(c, 0x004b57bfu);
L_004b57bf: ;
    s3_instruction(c, 0x004b57bfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b57bf MOV EAX,ESI */
    s3_instruction(c, 0x004b57c1u, 1u, 0x5eull, 0x0ull);
    {   /* 004b57c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b57c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b57c2 RET 0x4 */
}
void fn_004b57c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b57c5u, 5u, 0xa83634b8ull, 0x0ull);
    c->r[0] = 0xa83634u;  /* 004b57c5 MOV EAX,0xa83634 */
    s3_instruction(c, 0x004b57cau, 5u, 0x5ab3c9e8ull, 0x0ull);
    {   /* 004b57ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b57cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b57cfu);
    s3_instruction(c, 0x004b57cfu, 1u, 0x51ull, 0x0ull);
    {   /* 004b57cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b57d0u, 1u, 0x56ull, 0x0ull);
    {   /* 004b57d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b57d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b57d1 MOV ESI,ECX */
    s3_instruction(c, 0x004b57d3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004b57d3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004b57d6u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004b57d6 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004b57d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b57d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b57dbu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004b57db MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b57e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b57ea; }  /* 004b57e2 JE 0x4b57ea */
    s3_instruction(c, 0x004b57e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b57e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b57e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004b57e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b57e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b57e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b57eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b57eau);
L_004b57ea: ;
    s3_instruction(c, 0x004b57eau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004b57ea MOV EAX,ESI */
    s3_instruction(c, 0x004b57ecu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004b57ec NEG EAX */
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
    s3_instruction(c, 0x004b57eeu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004b57ee LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004b57f1u, 2u, 0xc01bull, 0x0ull);
    {   /* 004b57f1 SBB EAX,EAX */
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
    s3_instruction(c, 0x004b57f3u, 2u, 0xc123ull, 0x0ull);
    {   /* 004b57f3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b57f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b57f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b57f8u, 6u, 0xaf284800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2848u));  /* 004b57f8 MOV dword ptr [EAX],0xaf2848 */
    s3_instruction(c, 0x004b57feu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004b57fe MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004b5804u, 1u, 0x5eull, 0x0ull);
    {   /* 004b5804 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b5805u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b5805 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b580cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b580c LEAVE */
    s3_instruction(c, 0x004b580du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b580d RET */
}
void fn_004b5866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5866u, 3u, 0xce983ull, 0x0ull);
    {   /* 004b5866 SUB ECX,0xc */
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
    s3_instruction(c, 0x004b5869u, 5u, 0xffffff36e9ull, 0x0ull);
    TAIL_FN(004b57a4); return;  /* 004b5869 JMP 0x4b57a4 */
}
void fn_004b5879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5879u, 3u, 0xce983ull, 0x0ull);
    {   /* 004b5879 SUB ECX,0xc */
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
    s3_instruction(c, 0x004b587cu, 5u, 0xffffe417e9ull, 0x0ull);
    TAIL_FN(004b3c98); return;  /* 004b587c JMP 0x4b3c98 */
}
