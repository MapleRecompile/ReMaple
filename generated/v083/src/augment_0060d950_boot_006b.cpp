#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006bfe07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bfe07u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006bfe07 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006bfe0bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006bfe0b MOV EAX,ECX */
    s3_instruction(c, 0x006bfe0du, 4u, 0x44a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x4u))) & 0xffffu);  /* 006bfe0d MOV CX,word ptr [EDX + 0x4] */
    s3_instruction(c, 0x006bfe11u, 4u, 0x4488966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006bfe11 MOV word ptr [EAX + 0x4],CX */
    s3_instruction(c, 0x006bfe15u, 3u, 0x64a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x6u))) & 0xffu);  /* 006bfe15 MOV CL,byte ptr [EDX + 0x6] */
    s3_instruction(c, 0x006bfe18u, 1u, 0x56ull, 0x0ull);
    {   /* 006bfe18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfe19u, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006bfe19 MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006bfe1cu, 3u, 0x74a8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + 0x7u))) & 0xffu);  /* 006bfe1c MOV CL,byte ptr [EDX + 0x7] */
    s3_instruction(c, 0x006bfe1fu, 1u, 0x57ull, 0x0ull);
    {   /* 006bfe1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfe20u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006bfe20 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006bfe23u, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006bfe23 MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x006bfe29u, 2u, 0x86aull, 0x0ull);
    {   /* 006bfe29 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfe2bu, 1u, 0x59ull, 0x0ull);
    {   /* 006bfe2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006bfe2cu, 3u, 0x8728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x8u);  /* 006bfe2c LEA ESI,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x006bfe2fu, 3u, 0x8788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x8u);  /* 006bfe2f LEA EDI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006bfe32u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfe32 MOVSD.REP */
    s3_instruction(c, 0x006bfe34u, 3u, 0x284a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x28u));  /* 006bfe34 MOV ECX,dword ptr [EDX + 0x28] */
    s3_instruction(c, 0x006bfe37u, 3u, 0x284889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006bfe37 MOV dword ptr [EAX + 0x28],ECX */
    s3_instruction(c, 0x006bfe3au, 3u, 0x2c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x2cu));  /* 006bfe3a MOV ECX,dword ptr [EDX + 0x2c] */
    s3_instruction(c, 0x006bfe3du, 3u, 0x2c4889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 006bfe3d MOV dword ptr [EAX + 0x2c],ECX */
    s3_instruction(c, 0x006bfe40u, 3u, 0x304a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x30u));  /* 006bfe40 MOV ECX,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x006bfe43u, 3u, 0x304889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 006bfe43 MOV dword ptr [EAX + 0x30],ECX */
    s3_instruction(c, 0x006bfe46u, 2u, 0x106aull, 0x0ull);
    {   /* 006bfe46 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfe48u, 1u, 0x59ull, 0x0ull);
    {   /* 006bfe48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006bfe49u, 3u, 0x34728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0x34u);  /* 006bfe49 LEA ESI,dword ptr [EDX + 0x34] */
    s3_instruction(c, 0x006bfe4cu, 3u, 0x34788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x34u);  /* 006bfe4c LEA EDI,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x006bfe4fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfe4f MOVSD.REP */
    s3_instruction(c, 0x006bfe51u, 3u, 0x744a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x74u));  /* 006bfe51 MOV ECX,dword ptr [EDX + 0x74] */
    s3_instruction(c, 0x006bfe54u, 3u, 0x744889ull, 0x0ull);
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 006bfe54 MOV dword ptr [EAX + 0x74],ECX */
    s3_instruction(c, 0x006bfe57u, 3u, 0x784a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x78u));  /* 006bfe57 MOV ECX,dword ptr [EDX + 0x78] */
    s3_instruction(c, 0x006bfe5au, 3u, 0x784889ull, 0x0ull);
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 006bfe5a MOV dword ptr [EAX + 0x78],ECX */
    s3_instruction(c, 0x006bfe5du, 3u, 0x7c4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x7cu));  /* 006bfe5d MOV ECX,dword ptr [EDX + 0x7c] */
    s3_instruction(c, 0x006bfe60u, 3u, 0x7c4889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 006bfe60 MOV dword ptr [EAX + 0x7c],ECX */
    s3_instruction(c, 0x006bfe63u, 7u, 0x808a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0x80u))) & 0xffffu);  /* 006bfe63 MOV CX,word ptr [EDX + 0x80] */
    s3_instruction(c, 0x006bfe6au, 1u, 0x5full, 0x0ull);
    {   /* 006bfe6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006bfe6bu, 7u, 0x80888966ull, 0x0ull);
    wr16((c->r[0] + 0x80u), (uint16_t)((uint16_t)c->r[1]));  /* 006bfe6b MOV word ptr [EAX + 0x80],CX */
    s3_instruction(c, 0x006bfe72u, 6u, 0xaf86a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf86a8u));  /* 006bfe72 MOV dword ptr [EAX],0xaf86a8 */
    s3_instruction(c, 0x006bfe78u, 1u, 0x5eull, 0x0ull);
    {   /* 006bfe78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bfe79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bfe79 RET 0x4 */
}
