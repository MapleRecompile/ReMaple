#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a829af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829afu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a829af LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a829b5u, 5u, 0xff980f69e9ull, 0x0ull);
    c->eip = 0xa829b5u; recomp_jump(c, 0x403923u); return;  /* 00a829b5 JMP 0x403923 */
}
void fn_00a829ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a829ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a829bdu, 5u, 0xff9809d2e9ull, 0x0ull);
    c->eip = 0xa829bdu; recomp_jump(c, 0x403394u); return;  /* 00a829bd JMP 0x403394 */
}
void fn_00a829c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829c2u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a829c2 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a829c8u, 5u, 0xff980f56e9ull, 0x0ull);
    c->eip = 0xa829c8u; recomp_jump(c, 0x403923u); return;  /* 00a829c8 JMP 0x403923 */
}
void fn_00a829cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829cdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a829cd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a829d0u, 5u, 0xff97fc59e9ull, 0x0ull);
    c->eip = 0xa829d0u; recomp_jump(c, 0x40262eu); return;  /* 00a829d0 JMP 0x40262e */
}
void fn_00a829d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829d5u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a829d5 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a829d8u, 5u, 0xff9809b7e9ull, 0x0ull);
    c->eip = 0xa829d8u; recomp_jump(c, 0x403394u); return;  /* 00a829d8 JMP 0x403394 */
}
void fn_00a829dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829ddu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a829dd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a829e0u, 5u, 0xff980f3ee9ull, 0x0ull);
    c->eip = 0xa829e0u; recomp_jump(c, 0x403923u); return;  /* 00a829e0 JMP 0x403923 */
}
void fn_00a829e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829e5u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a829e5 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a829e8u, 5u, 0xff9809a7e9ull, 0x0ull);
    c->eip = 0xa829e8u; recomp_jump(c, 0x403394u); return;  /* 00a829e8 JMP 0x403394 */
}
void fn_00a829ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829edu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a829ed LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a829f0u, 5u, 0xff980f2ee9ull, 0x0ull);
    c->eip = 0xa829f0u; recomp_jump(c, 0x403923u); return;  /* 00a829f0 JMP 0x403923 */
}
void fn_00a829f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829f5u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a829f5 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a829f8u, 5u, 0xff991b6ce9ull, 0x0ull);
    c->eip = 0xa829f8u; recomp_jump(c, 0x414569u); return;  /* 00a829f8 JMP 0x414569 */
}
void fn_00a829fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a829fdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a829fd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82a00u, 5u, 0xff991b64e9ull, 0x0ull);
    c->eip = 0xa82a00u; recomp_jump(c, 0x414569u); return;  /* 00a82a00 JMP 0x414569 */
}
void fn_00a82a05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a05u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a82a05 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a82a0bu, 5u, 0xff9ef146e9ull, 0x0ull);
    c->eip = 0xa82a0bu; recomp_jump(c, 0x471b56u); return;  /* 00a82a0b JMP 0x471b56 */
}
void fn_00a82a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a10u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a82a10 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82a13u, 5u, 0xff97fbfae8ull, 0x0ull);
    {   /* 00a82a13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82a18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a82a18u);
    s3_instruction(c, 0x00a82a18u, 1u, 0x59ull, 0x0ull);
    {   /* 00a82a18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a82a19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82a19 RET */
}
void fn_00a82a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a1au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a82a1a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a82a1du, 5u, 0xff9a311be9ull, 0x0ull);
    c->eip = 0xa82a1du; recomp_jump(c, 0x425b3du); return;  /* 00a82a1d JMP 0x425b3d */
}
void fn_00a82a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a22u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a22 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a25u, 5u, 0xff97fc34e9ull, 0x0ull);
    c->eip = 0xa82a25u; recomp_jump(c, 0x40265eu); return;  /* 00a82a25 JMP 0x40265e */
}
void fn_00a82a2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a2au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a82a2a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82a2du, 5u, 0xff97fbe0e8ull, 0x0ull);
    {   /* 00a82a2d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82a32u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a82a32u);
    s3_instruction(c, 0x00a82a32u, 1u, 0x59ull, 0x0ull);
    {   /* 00a82a32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a82a33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82a33 RET */
}
void fn_00a82a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a37u, 5u, 0xff97fc22e9ull, 0x0ull);
    c->eip = 0xa82a37u; recomp_jump(c, 0x40265eu); return;  /* 00a82a37 JMP 0x40265e */
}
void fn_00a82a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a3fu, 5u, 0xff97fc1ae9ull, 0x0ull);
    c->eip = 0xa82a3fu; recomp_jump(c, 0x40265eu); return;  /* 00a82a3f JMP 0x40265e */
}
void fn_00a82a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a44u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a82a44 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82a47u, 5u, 0xff97fbc6e8ull, 0x0ull);
    {   /* 00a82a47 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82a4cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a82a4cu);
    s3_instruction(c, 0x00a82a4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a82a4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a82a4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82a4d RET */
}
void fn_00a82a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a4eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a4e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a51u, 5u, 0xff97fc08e9ull, 0x0ull);
    c->eip = 0xa82a51u; recomp_jump(c, 0x40265eu); return;  /* 00a82a51 JMP 0x40265e */
}
void fn_00a82a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a56u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a56 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a59u, 5u, 0xff97fc00e9ull, 0x0ull);
    c->eip = 0xa82a59u; recomp_jump(c, 0x40265eu); return;  /* 00a82a59 JMP 0x40265e */
}
void fn_00a82a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a5eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a82a5e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82a61u, 5u, 0xff97fbace8ull, 0x0ull);
    {   /* 00a82a61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82a66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a82a66u);
    s3_instruction(c, 0x00a82a66u, 1u, 0x59ull, 0x0ull);
    {   /* 00a82a66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a82a67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82a67 RET */
}
void fn_00a82a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a68u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82a68 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82a6bu, 5u, 0xff97fbeee9ull, 0x0ull);
    c->eip = 0xa82a6bu; recomp_jump(c, 0x40265eu); return;  /* 00a82a6b JMP 0x40265e */
}
void fn_00a82a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a70u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82a70 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82a73u, 5u, 0xff980eabe9ull, 0x0ull);
    c->eip = 0xa82a73u; recomp_jump(c, 0x403923u); return;  /* 00a82a73 JMP 0x403923 */
}
void fn_00a82a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a78u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a82a78 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a82a7bu, 5u, 0xff980ea3e9ull, 0x0ull);
    c->eip = 0xa82a7bu; recomp_jump(c, 0x403923u); return;  /* 00a82a7b JMP 0x403923 */
}
void fn_00a82a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a80u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82a80 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82a83u, 5u, 0xff98090ce9ull, 0x0ull);
    c->eip = 0xa82a83u; recomp_jump(c, 0x403394u); return;  /* 00a82a83 JMP 0x403394 */
}
void fn_00a82a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a88u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a82a88 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a82a8eu, 5u, 0xff980e90e9ull, 0x0ull);
    c->eip = 0xa82a8eu; recomp_jump(c, 0x403923u); return;  /* 00a82a8e JMP 0x403923 */
}
void fn_00a82a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a93u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82a93 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82a96u, 5u, 0xff97fb93e9ull, 0x0ull);
    c->eip = 0xa82a96u; recomp_jump(c, 0x40262eu); return;  /* 00a82a96 JMP 0x40262e */
}
void fn_00a82a9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82a9bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82a9b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82a9eu, 5u, 0xff9808f1e9ull, 0x0ull);
    c->eip = 0xa82a9eu; recomp_jump(c, 0x403394u); return;  /* 00a82a9e JMP 0x403394 */
}
void fn_00a82aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82aa3u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a82aa3 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a82aa9u, 5u, 0xff980e75e9ull, 0x0ull);
    c->eip = 0xa82aa9u; recomp_jump(c, 0x403923u); return;  /* 00a82aa9 JMP 0x403923 */
}
void fn_00a82aae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82aaeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a82aae LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a82ab1u, 5u, 0xff97fb78e9ull, 0x0ull);
    c->eip = 0xa82ab1u; recomp_jump(c, 0x40262eu); return;  /* 00a82ab1 JMP 0x40262e */
}
void fn_00a82ab6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ab6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82ab6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82ab9u, 5u, 0xff9808d6e9ull, 0x0ull);
    c->eip = 0xa82ab9u; recomp_jump(c, 0x403394u); return;  /* 00a82ab9 JMP 0x403394 */
}
void fn_00a82abe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82abeu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a82abe LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a82ac4u, 5u, 0xff980e5ae9ull, 0x0ull);
    c->eip = 0xa82ac4u; recomp_jump(c, 0x403923u); return;  /* 00a82ac4 JMP 0x403923 */
}
void fn_00a82ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ac9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a82ac9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a82accu, 5u, 0xff97fb5de9ull, 0x0ull);
    c->eip = 0xa82accu; recomp_jump(c, 0x40262eu); return;  /* 00a82acc JMP 0x40262e */
}
void fn_00a82ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ad1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82ad1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82ad4u, 5u, 0xff97fb55e9ull, 0x0ull);
    c->eip = 0xa82ad4u; recomp_jump(c, 0x40262eu); return;  /* 00a82ad4 JMP 0x40262e */
}
void fn_00a82ad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ad9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a82ad9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a82adcu, 5u, 0xff97fb4de9ull, 0x0ull);
    c->eip = 0xa82adcu; recomp_jump(c, 0x40262eu); return;  /* 00a82adc JMP 0x40262e */
}
void fn_00a82ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ae1u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00a82ae1 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a82ae4u, 5u, 0xff97fb45e9ull, 0x0ull);
    c->eip = 0xa82ae4u; recomp_jump(c, 0x40262eu); return;  /* 00a82ae4 JMP 0x40262e */
}
void fn_00a82ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ae9u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a82ae9 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a82aecu, 5u, 0xff9a5b32e9ull, 0x0ull);
    c->eip = 0xa82aecu; recomp_jump(c, 0x428623u); return;  /* 00a82aec JMP 0x428623 */
}
void fn_00a82afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82afcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a82afc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a82affu, 5u, 0xff980e1fe9ull, 0x0ull);
    c->eip = 0xa82affu; recomp_jump(c, 0x403923u); return;  /* 00a82aff JMP 0x403923 */
}
void fn_00a82b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a82b04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82b07u, 5u, 0xff991a5de9ull, 0x0ull);
    c->eip = 0xa82b07u; recomp_jump(c, 0x414569u); return;  /* 00a82b07 JMP 0x414569 */
}
void fn_00a82b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82b0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82b0fu, 5u, 0xff9837cbe9ull, 0x0ull);
    c->eip = 0xa82b0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a82b0f JMP 0x4062df */
}
void fn_00a82b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a82b14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a82b17u, 5u, 0xff9837c3e9ull, 0x0ull);
    c->eip = 0xa82b17u; recomp_jump(c, 0x4062dfu); return;  /* 00a82b17 JMP 0x4062df */
}
void fn_00a82b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b1cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a82b1c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a82b1fu, 5u, 0xff980dffe9ull, 0x0ull);
    c->eip = 0xa82b1fu; recomp_jump(c, 0x403923u); return;  /* 00a82b1f JMP 0x403923 */
}
void fn_00a82b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a82b24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82b27u, 5u, 0xff980df7e9ull, 0x0ull);
    c->eip = 0xa82b27u; recomp_jump(c, 0x403923u); return;  /* 00a82b27 JMP 0x403923 */
}
void fn_00a82b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b2cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a82b2c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a82b2fu, 5u, 0xff980860e9ull, 0x0ull);
    c->eip = 0xa82b2fu; recomp_jump(c, 0x403394u); return;  /* 00a82b2f JMP 0x403394 */
}
void fn_00a82b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b34u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a82b34 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a82b37u, 5u, 0xff980de7e9ull, 0x0ull);
    c->eip = 0xa82b37u; recomp_jump(c, 0x403923u); return;  /* 00a82b37 JMP 0x403923 */
}
void fn_00a82b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82b3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82b3fu, 5u, 0xff991a25e9ull, 0x0ull);
    c->eip = 0xa82b3fu; recomp_jump(c, 0x414569u); return;  /* 00a82b3f JMP 0x414569 */
}
void fn_00a82b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b44u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a82b44 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a82b47u, 5u, 0xff980dd7e9ull, 0x0ull);
    c->eip = 0xa82b47u; recomp_jump(c, 0x403923u); return;  /* 00a82b47 JMP 0x403923 */
}
void fn_00a82b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82b58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82b5bu, 5u, 0xff991a09e9ull, 0x0ull);
    c->eip = 0xa82b5bu; recomp_jump(c, 0x414569u); return;  /* 00a82b5b JMP 0x414569 */
}
void fn_00a82b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82b60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82b63u, 5u, 0xff983777e9ull, 0x0ull);
    c->eip = 0xa82b63u; recomp_jump(c, 0x4062dfu); return;  /* 00a82b63 JMP 0x4062df */
}
void fn_00a82b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b68u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82b68 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82b6bu, 5u, 0xff9a5928e9ull, 0x0ull);
    c->eip = 0xa82b6bu; recomp_jump(c, 0x428498u); return;  /* 00a82b6b JMP 0x428498 */
}
void fn_00a82b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a82b70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a82b73u, 5u, 0xff9a5920e9ull, 0x0ull);
    c->eip = 0xa82b73u; recomp_jump(c, 0x428498u); return;  /* 00a82b73 JMP 0x428498 */
}
void fn_00a82b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b78u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a82b78 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a82b7bu, 5u, 0xff980da3e9ull, 0x0ull);
    c->eip = 0xa82b7bu; recomp_jump(c, 0x403923u); return;  /* 00a82b7b JMP 0x403923 */
}
void fn_00a82b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b80u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a82b80 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82b83u, 5u, 0xff980d9be9ull, 0x0ull);
    c->eip = 0xa82b83u; recomp_jump(c, 0x403923u); return;  /* 00a82b83 JMP 0x403923 */
}
void fn_00a82b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b88u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82b88 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82b8bu, 5u, 0xff980d93e9ull, 0x0ull);
    c->eip = 0xa82b8bu; recomp_jump(c, 0x403923u); return;  /* 00a82b8b JMP 0x403923 */
}
void fn_00a82b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82b90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82b93u, 5u, 0xff9807fce9ull, 0x0ull);
    c->eip = 0xa82b93u; recomp_jump(c, 0x403394u); return;  /* 00a82b93 JMP 0x403394 */
}
void fn_00a82b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82b98u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a82b98 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a82b9bu, 5u, 0xff9807f4e9ull, 0x0ull);
    c->eip = 0xa82b9bu; recomp_jump(c, 0x403394u); return;  /* 00a82b9b JMP 0x403394 */
}
void fn_00a82ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ba0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82ba0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82ba3u, 5u, 0xff980d7be9ull, 0x0ull);
    c->eip = 0xa82ba3u; recomp_jump(c, 0x403923u); return;  /* 00a82ba3 JMP 0x403923 */
}
void fn_00a82ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ba8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a82ba8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a82babu, 5u, 0xff980d73e9ull, 0x0ull);
    c->eip = 0xa82babu; recomp_jump(c, 0x403923u); return;  /* 00a82bab JMP 0x403923 */
}
void fn_00a82bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82bb0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a82bb0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82bb3u, 5u, 0xff980d6be9ull, 0x0ull);
    c->eip = 0xa82bb3u; recomp_jump(c, 0x403923u); return;  /* 00a82bb3 JMP 0x403923 */
}
void fn_00a82bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82bb8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a82bb8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a82bbbu, 5u, 0xff9807d4e9ull, 0x0ull);
    c->eip = 0xa82bbbu; recomp_jump(c, 0x403394u); return;  /* 00a82bbb JMP 0x403394 */
}
void fn_00a82bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82bc0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82bc0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82bc3u, 5u, 0xff9807cce9ull, 0x0ull);
    c->eip = 0xa82bc3u; recomp_jump(c, 0x403394u); return;  /* 00a82bc3 JMP 0x403394 */
}
void fn_00a82bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82bd4u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00a82bd4 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00a82bdau, 5u, 0xff9a5897e9ull, 0x0ull);
    c->eip = 0xa82bdau; recomp_jump(c, 0x428476u); return;  /* 00a82bda JMP 0x428476 */
}
void fn_00a82bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82becu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a82bec LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a82bf2u, 5u, 0xff9a587fe9ull, 0x0ull);
    c->eip = 0xa82bf2u; recomp_jump(c, 0x428476u); return;  /* 00a82bf2 JMP 0x428476 */
}
void fn_00a82c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82c04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82c07u, 5u, 0xff97fa22e9ull, 0x0ull);
    c->eip = 0xa82c07u; recomp_jump(c, 0x40262eu); return;  /* 00a82c07 JMP 0x40262e */
}
void fn_00a82c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c0cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a82c0c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a82c0fu, 5u, 0xff980780e9ull, 0x0ull);
    c->eip = 0xa82c0fu; recomp_jump(c, 0x403394u); return;  /* 00a82c0f JMP 0x403394 */
}
void fn_00a82c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c14u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82c14 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82c17u, 5u, 0xff980d07e9ull, 0x0ull);
    c->eip = 0xa82c17u; recomp_jump(c, 0x403923u); return;  /* 00a82c17 JMP 0x403923 */
}
void fn_00a82c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c1cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a82c1c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a82c1fu, 5u, 0xff980770e9ull, 0x0ull);
    c->eip = 0xa82c1fu; recomp_jump(c, 0x403394u); return;  /* 00a82c1f JMP 0x403394 */
}
void fn_00a82c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82c24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82c27u, 5u, 0xff980cf7e9ull, 0x0ull);
    c->eip = 0xa82c27u; recomp_jump(c, 0x403923u); return;  /* 00a82c27 JMP 0x403923 */
}
void fn_00a82c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c2cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a82c2c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a82c2fu, 5u, 0xff980760e9ull, 0x0ull);
    c->eip = 0xa82c2fu; recomp_jump(c, 0x403394u); return;  /* 00a82c2f JMP 0x403394 */
}
void fn_00a82c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82c34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82c37u, 5u, 0xff980ce7e9ull, 0x0ull);
    c->eip = 0xa82c37u; recomp_jump(c, 0x403923u); return;  /* 00a82c37 JMP 0x403923 */
}
void fn_00a82c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82c3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82c3fu, 5u, 0xff97f9eae9ull, 0x0ull);
    c->eip = 0xa82c3fu; recomp_jump(c, 0x40262eu); return;  /* 00a82c3f JMP 0x40262e */
}
void fn_00a82c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a82c44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82c47u, 5u, 0xff97f9e2e9ull, 0x0ull);
    c->eip = 0xa82c47u; recomp_jump(c, 0x40262eu); return;  /* 00a82c47 JMP 0x40262e */
}
void fn_00a82c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c4cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a82c4c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a82c4fu, 5u, 0xff980740e9ull, 0x0ull);
    c->eip = 0xa82c4fu; recomp_jump(c, 0x403394u); return;  /* 00a82c4f JMP 0x403394 */
}
void fn_00a82c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82c54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82c57u, 5u, 0xff980cc7e9ull, 0x0ull);
    c->eip = 0xa82c57u; recomp_jump(c, 0x403923u); return;  /* 00a82c57 JMP 0x403923 */
}
void fn_00a82c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c68u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a82c68 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82c6bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a82c6b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82c6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a82c6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82c70u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a82c7e; }  /* 00a82c70 JE 0xa82c7e */
    s3_instruction(c, 0x00a82c76u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82c76 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82c79u, 5u, 0xff9a78c8e9ull, 0x0ull);
    c->eip = 0xa82c79u; recomp_jump(c, 0x42a546u); return;  /* 00a82c79 JMP 0x42a546 */
L_00a82c7e: ;
    s3_instruction(c, 0x00a82c7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82c7e RET */
}
void fn_00a82c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82c7fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a82c7f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82c82u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a82c82 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82c85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a82c85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82c87u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a82c95; }  /* 00a82c87 JE 0xa82c95 */
    s3_instruction(c, 0x00a82c8du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a82c8d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a82c90u, 5u, 0xff9a78b1e9ull, 0x0ull);
    c->eip = 0xa82c90u; recomp_jump(c, 0x42a546u); return;  /* 00a82c90 JMP 0x42a546 */
L_00a82c95: ;
    s3_instruction(c, 0x00a82c95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82c95 RET */
}
void fn_00a82ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ca0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a82ca0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82ca3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a82ca3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82ca6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a82ca6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82ca8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a82cb6; }  /* 00a82ca8 JE 0xa82cb6 */
    s3_instruction(c, 0x00a82caeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82cae LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82cb1u, 5u, 0xff9a5578e9ull, 0x0ull);
    c->eip = 0xa82cb1u; recomp_jump(c, 0x42822eu); return;  /* 00a82cb1 JMP 0x42822e */
L_00a82cb6: ;
    s3_instruction(c, 0x00a82cb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82cb6 RET */
}
void fn_00a82cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82cb7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a82cb7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82cbau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a82cba AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82cbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a82cbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a82cbfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a82ccd; }  /* 00a82cbf JE 0xa82ccd */
    s3_instruction(c, 0x00a82cc5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a82cc5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a82cc8u, 5u, 0xff9a7879e9ull, 0x0ull);
    c->eip = 0xa82cc8u; recomp_jump(c, 0x42a546u); return;  /* 00a82cc8 JMP 0x42a546 */
L_00a82ccd: ;
    s3_instruction(c, 0x00a82ccdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82ccd RET */
}
void fn_00a82cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82cd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82cd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82cdbu, 5u, 0xff97f94ee9ull, 0x0ull);
    c->eip = 0xa82cdbu; recomp_jump(c, 0x40262eu); return;  /* 00a82cdb JMP 0x40262e */
}
void fn_00a82cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82cecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82cec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82cefu, 5u, 0xff9835ebe9ull, 0x0ull);
    c->eip = 0xa82cefu; recomp_jump(c, 0x4062dfu); return;  /* 00a82cef JMP 0x4062df */
}
void fn_00a82cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82cf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a82cf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82cf7u, 5u, 0xff9835e3e9ull, 0x0ull);
    c->eip = 0xa82cf7u; recomp_jump(c, 0x4062dfu); return;  /* 00a82cf7 JMP 0x4062df */
}
void fn_00a82d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82d08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82d0bu, 5u, 0xff9918b6e9ull, 0x0ull);
    c->eip = 0xa82d0bu; recomp_jump(c, 0x4145c6u); return;  /* 00a82d0b JMP 0x4145c6 */
}
void fn_00a82d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a82d10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82d13u, 5u, 0xff9918aee9ull, 0x0ull);
    c->eip = 0xa82d13u; recomp_jump(c, 0x4145c6u); return;  /* 00a82d13 JMP 0x4145c6 */
}
void fn_00a82d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82d18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82d1bu, 5u, 0xff9918a6e9ull, 0x0ull);
    c->eip = 0xa82d1bu; recomp_jump(c, 0x4145c6u); return;  /* 00a82d1b JMP 0x4145c6 */
}
void fn_00a82d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d20u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82d20 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82d23u, 5u, 0xff99189ee9ull, 0x0ull);
    c->eip = 0xa82d23u; recomp_jump(c, 0x4145c6u); return;  /* 00a82d23 JMP 0x4145c6 */
}
void fn_00a82d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82d34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82d37u, 5u, 0xff97f8f2e9ull, 0x0ull);
    c->eip = 0xa82d37u; recomp_jump(c, 0x40262eu); return;  /* 00a82d37 JMP 0x40262e */
}
void fn_00a82d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a82d3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82d3fu, 5u, 0xff980650e9ull, 0x0ull);
    c->eip = 0xa82d3fu; recomp_jump(c, 0x403394u); return;  /* 00a82d3f JMP 0x403394 */
}
void fn_00a82d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82d44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82d47u, 5u, 0xff980bd7e9ull, 0x0ull);
    c->eip = 0xa82d47u; recomp_jump(c, 0x403923u); return;  /* 00a82d47 JMP 0x403923 */
}
void fn_00a82d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82d4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82d4fu, 5u, 0xff97f8dae9ull, 0x0ull);
    c->eip = 0xa82d4fu; recomp_jump(c, 0x40262eu); return;  /* 00a82d4f JMP 0x40262e */
}
void fn_00a82d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82d60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82d63u, 5u, 0xff97f8c6e9ull, 0x0ull);
    c->eip = 0xa82d63u; recomp_jump(c, 0x40262eu); return;  /* 00a82d63 JMP 0x40262e */
}
void fn_00a82d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d68u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a82d68 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82d6bu, 5u, 0xff980624e9ull, 0x0ull);
    c->eip = 0xa82d6bu; recomp_jump(c, 0x403394u); return;  /* 00a82d6b JMP 0x403394 */
}
void fn_00a82d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d70u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82d70 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82d73u, 5u, 0xff980babe9ull, 0x0ull);
    c->eip = 0xa82d73u; recomp_jump(c, 0x403923u); return;  /* 00a82d73 JMP 0x403923 */
}
void fn_00a82d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d78u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a82d78 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82d7bu, 5u, 0xff980614e9ull, 0x0ull);
    c->eip = 0xa82d7bu; recomp_jump(c, 0x403394u); return;  /* 00a82d7b JMP 0x403394 */
}
void fn_00a82d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d80u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82d80 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82d83u, 5u, 0xff980b9be9ull, 0x0ull);
    c->eip = 0xa82d83u; recomp_jump(c, 0x403923u); return;  /* 00a82d83 JMP 0x403923 */
}
void fn_00a82d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d88u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a82d88 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82d8bu, 5u, 0xff980604e9ull, 0x0ull);
    c->eip = 0xa82d8bu; recomp_jump(c, 0x403394u); return;  /* 00a82d8b JMP 0x403394 */
}
void fn_00a82d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d90u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82d90 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82d93u, 5u, 0xff980b8be9ull, 0x0ull);
    c->eip = 0xa82d93u; recomp_jump(c, 0x403923u); return;  /* 00a82d93 JMP 0x403923 */
}
void fn_00a82d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82d98u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a82d98 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a82d9bu, 5u, 0xff9805f4e9ull, 0x0ull);
    c->eip = 0xa82d9bu; recomp_jump(c, 0x403394u); return;  /* 00a82d9b JMP 0x403394 */
}
void fn_00a82da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82da0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82da0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82da3u, 5u, 0xff980b7be9ull, 0x0ull);
    c->eip = 0xa82da3u; recomp_jump(c, 0x403923u); return;  /* 00a82da3 JMP 0x403923 */
}
void fn_00a82da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82da8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a82da8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82dabu, 5u, 0xff9805e4e9ull, 0x0ull);
    c->eip = 0xa82dabu; recomp_jump(c, 0x403394u); return;  /* 00a82dab JMP 0x403394 */
}
void fn_00a82db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82db0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82db0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82db3u, 5u, 0xff980b6be9ull, 0x0ull);
    c->eip = 0xa82db3u; recomp_jump(c, 0x403923u); return;  /* 00a82db3 JMP 0x403923 */
}
void fn_00a82db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82db8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a82db8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a82dbbu, 5u, 0xff97f89ee9ull, 0x0ull);
    c->eip = 0xa82dbbu; recomp_jump(c, 0x40265eu); return;  /* 00a82dbb JMP 0x40265e */
}
void fn_00a82dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82dc0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a82dc0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82dc3u, 5u, 0xff983517e9ull, 0x0ull);
    c->eip = 0xa82dc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a82dc3 JMP 0x4062df */
}
void fn_00a82dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82dc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82dc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82dcbu, 5u, 0xff98350fe9ull, 0x0ull);
    c->eip = 0xa82dcbu; recomp_jump(c, 0x4062dfu); return;  /* 00a82dcb JMP 0x4062df */
}
void fn_00a82dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82dd0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a82dd0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a82dd3u, 5u, 0xff983507e9ull, 0x0ull);
    c->eip = 0xa82dd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a82dd3 JMP 0x4062df */
}
void fn_00a82dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82dd8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a82dd8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a82ddbu, 5u, 0xff9834ffe9ull, 0x0ull);
    c->eip = 0xa82ddbu; recomp_jump(c, 0x4062dfu); return;  /* 00a82ddb JMP 0x4062df */
}
void fn_00a82dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82decu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a82dec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a82defu, 5u, 0xff9a56a4e9ull, 0x0ull);
    c->eip = 0xa82defu; recomp_jump(c, 0x428498u); return;  /* 00a82def JMP 0x428498 */
}
void fn_00a82df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82df4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82df4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82df7u, 5u, 0xff97f862e9ull, 0x0ull);
    c->eip = 0xa82df7u; recomp_jump(c, 0x40265eu); return;  /* 00a82df7 JMP 0x40265e */
}
void fn_00a82dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82dfcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82dfc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82dffu, 5u, 0xff980590e9ull, 0x0ull);
    c->eip = 0xa82dffu; recomp_jump(c, 0x403394u); return;  /* 00a82dff JMP 0x403394 */
}
void fn_00a82e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e04u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a82e04 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a82e0au, 5u, 0xff980b14e9ull, 0x0ull);
    c->eip = 0xa82e0au; recomp_jump(c, 0x403923u); return;  /* 00a82e0a JMP 0x403923 */
}
void fn_00a82e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e0fu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a82e0f MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a82e12u, 5u, 0xff98057de9ull, 0x0ull);
    c->eip = 0xa82e12u; recomp_jump(c, 0x403394u); return;  /* 00a82e12 JMP 0x403394 */
}
void fn_00a82e17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e17u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a82e17 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a82e1au, 5u, 0xff97f83fe9ull, 0x0ull);
    c->eip = 0xa82e1au; recomp_jump(c, 0x40265eu); return;  /* 00a82e1a JMP 0x40265e */
}
void fn_00a82e1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e1fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82e1f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82e22u, 5u, 0xff97f837e9ull, 0x0ull);
    c->eip = 0xa82e22u; recomp_jump(c, 0x40265eu); return;  /* 00a82e22 JMP 0x40265e */
}
void fn_00a82e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e27u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a82e27 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a82e2du, 5u, 0xff980af1e9ull, 0x0ull);
    c->eip = 0xa82e2du; recomp_jump(c, 0x403923u); return;  /* 00a82e2d JMP 0x403923 */
}
void fn_00a82e32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e32u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a82e32 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a82e38u, 5u, 0xff980ae6e9ull, 0x0ull);
    c->eip = 0xa82e38u; recomp_jump(c, 0x403923u); return;  /* 00a82e38 JMP 0x403923 */
}
void fn_00a82e3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e3du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a82e3d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a82e40u, 5u, 0xff98054fe9ull, 0x0ull);
    c->eip = 0xa82e40u; recomp_jump(c, 0x403394u); return;  /* 00a82e40 JMP 0x403394 */
}
void fn_00a82e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e45u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a82e45 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a82e4bu, 5u, 0xff980ad3e9ull, 0x0ull);
    c->eip = 0xa82e4bu; recomp_jump(c, 0x403923u); return;  /* 00a82e4b JMP 0x403923 */
}
void fn_00a82e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a82e50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a82e53u, 5u, 0xff97f7d6e9ull, 0x0ull);
    c->eip = 0xa82e53u; recomp_jump(c, 0x40262eu); return;  /* 00a82e53 JMP 0x40262e */
}
void fn_00a82e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e58u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a82e58 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82e5du, 2u, 0x36aull, 0x0ull);
    {   /* 00a82e5d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82e5fu, 2u, 0x46aull, 0x0ull);
    {   /* 00a82e5f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82e61u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a82e61 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a82e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00a82e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a82e65u, 5u, 0xfffde22ee8ull, 0x0ull);
    {   /* 00a82e65 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa82e6au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a82e6au);
    s3_instruction(c, 0x00a82e6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a82e6a RET */
}
void fn_00a82e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e6bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a82e6b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a82e6eu, 5u, 0xff980521e9ull, 0x0ull);
    c->eip = 0xa82e6eu; recomp_jump(c, 0x403394u); return;  /* 00a82e6e JMP 0x403394 */
}
void fn_00a82e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e73u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82e73 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82e76u, 5u, 0xff980aa8e9ull, 0x0ull);
    c->eip = 0xa82e76u; recomp_jump(c, 0x403923u); return;  /* 00a82e76 JMP 0x403923 */
}
void fn_00a82e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e7bu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a82e7b MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a82e7eu, 5u, 0xff980511e9ull, 0x0ull);
    c->eip = 0xa82e7eu; recomp_jump(c, 0x403394u); return;  /* 00a82e7e JMP 0x403394 */
}
void fn_00a82e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e83u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82e83 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82e86u, 5u, 0xff980a98e9ull, 0x0ull);
    c->eip = 0xa82e86u; recomp_jump(c, 0x403923u); return;  /* 00a82e86 JMP 0x403923 */
}
void fn_00a82e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e8bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a82e8b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a82e8eu, 5u, 0xff97f78ee9ull, 0x0ull);
    c->eip = 0xa82e8eu; recomp_jump(c, 0x402621u); return;  /* 00a82e8e JMP 0x402621 */
}
void fn_00a82e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e93u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82e93 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82e96u, 5u, 0xff980a88e9ull, 0x0ull);
    c->eip = 0xa82e96u; recomp_jump(c, 0x403923u); return;  /* 00a82e96 JMP 0x403923 */
}
void fn_00a82e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82e9bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a82e9b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a82e9eu, 5u, 0xff9804f1e9ull, 0x0ull);
    c->eip = 0xa82e9eu; recomp_jump(c, 0x403394u); return;  /* 00a82e9e JMP 0x403394 */
}
void fn_00a82ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ea3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a82ea3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a82ea6u, 5u, 0xff980a78e9ull, 0x0ull);
    c->eip = 0xa82ea6u; recomp_jump(c, 0x403923u); return;  /* 00a82ea6 JMP 0x403923 */
}
void fn_00a82eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82eabu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82eab LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82eaeu, 5u, 0xff980a70e9ull, 0x0ull);
    c->eip = 0xa82eaeu; recomp_jump(c, 0x403923u); return;  /* 00a82eae JMP 0x403923 */
}
void fn_00a82eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82eb3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82eb3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82eb6u, 5u, 0xff991682e9ull, 0x0ull);
    c->eip = 0xa82eb6u; recomp_jump(c, 0x41453du); return;  /* 00a82eb6 JMP 0x41453d */
}
void fn_00a82ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ebbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a82ebb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a82ebeu, 5u, 0xff980a60e9ull, 0x0ull);
    c->eip = 0xa82ebeu; recomp_jump(c, 0x403923u); return;  /* 00a82ebe JMP 0x403923 */
}
void fn_00a82ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ec3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a82ec3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a82ec6u, 5u, 0xff980a58e9ull, 0x0ull);
    c->eip = 0xa82ec6u; recomp_jump(c, 0x403923u); return;  /* 00a82ec6 JMP 0x403923 */
}
void fn_00a82ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ecbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a82ecb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a82eceu, 5u, 0xff991696e9ull, 0x0ull);
    c->eip = 0xa82eceu; recomp_jump(c, 0x414569u); return;  /* 00a82ece JMP 0x414569 */
}
void fn_00a82ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ed3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82ed3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82ed6u, 5u, 0xff980a48e9ull, 0x0ull);
    c->eip = 0xa82ed6u; recomp_jump(c, 0x403923u); return;  /* 00a82ed6 JMP 0x403923 */
}
void fn_00a82edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82edbu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82edb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82edeu, 5u, 0xff980a40e9ull, 0x0ull);
    c->eip = 0xa82edeu; recomp_jump(c, 0x403923u); return;  /* 00a82ede JMP 0x403923 */
}
void fn_00a82ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ee3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82ee3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82ee6u, 5u, 0xff980a38e9ull, 0x0ull);
    c->eip = 0xa82ee6u; recomp_jump(c, 0x403923u); return;  /* 00a82ee6 JMP 0x403923 */
}
void fn_00a82eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82eebu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82eeb LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82eeeu, 5u, 0xff980a30e9ull, 0x0ull);
    c->eip = 0xa82eeeu; recomp_jump(c, 0x403923u); return;  /* 00a82eee JMP 0x403923 */
}
void fn_00a82ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ef3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a82ef3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a82ef6u, 5u, 0xff980a28e9ull, 0x0ull);
    c->eip = 0xa82ef6u; recomp_jump(c, 0x403923u); return;  /* 00a82ef6 JMP 0x403923 */
}
void fn_00a82efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82efbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a82efb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a82efeu, 5u, 0xff980491e9ull, 0x0ull);
    c->eip = 0xa82efeu; recomp_jump(c, 0x403394u); return;  /* 00a82efe JMP 0x403394 */
}
void fn_00a82f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a82f10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a82f13u, 5u, 0xff97f746e9ull, 0x0ull);
    c->eip = 0xa82f13u; recomp_jump(c, 0x40265eu); return;  /* 00a82f13 JMP 0x40265e */
}
void fn_00a82f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f18u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a82f18 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a82f1bu, 5u, 0xff991649e9ull, 0x0ull);
    c->eip = 0xa82f1bu; recomp_jump(c, 0x414569u); return;  /* 00a82f1b JMP 0x414569 */
}
void fn_00a82f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f20u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a82f20 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a82f23u, 5u, 0xffa2f042e9ull, 0x0ull);
    c->eip = 0xa82f23u; recomp_jump(c, 0x4b1f6au); return;  /* 00a82f23 JMP 0x4b1f6a */
}
void fn_00a82f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f28u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a82f28 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a82f2eu, 5u, 0xff9809f0e9ull, 0x0ull);
    c->eip = 0xa82f2eu; recomp_jump(c, 0x403923u); return;  /* 00a82f2e JMP 0x403923 */
}
void fn_00a82f33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f33u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a82f33 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a82f36u, 5u, 0xff9809e8e9ull, 0x0ull);
    c->eip = 0xa82f36u; recomp_jump(c, 0x403923u); return;  /* 00a82f36 JMP 0x403923 */
}
void fn_00a82f3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f3bu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f3b MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f3eu, 5u, 0xff980451e9ull, 0x0ull);
    c->eip = 0xa82f3eu; recomp_jump(c, 0x403394u); return;  /* 00a82f3e JMP 0x403394 */
}
void fn_00a82f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f43u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a82f43 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a82f49u, 5u, 0xff9809d5e9ull, 0x0ull);
    c->eip = 0xa82f49u; recomp_jump(c, 0x403923u); return;  /* 00a82f49 JMP 0x403923 */
}
void fn_00a82f4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f4eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a82f4e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a82f51u, 5u, 0xff97f6d8e9ull, 0x0ull);
    c->eip = 0xa82f51u; recomp_jump(c, 0x40262eu); return;  /* 00a82f51 JMP 0x40262e */
}
void fn_00a82f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f56u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f56 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f59u, 5u, 0xff980436e9ull, 0x0ull);
    c->eip = 0xa82f59u; recomp_jump(c, 0x403394u); return;  /* 00a82f59 JMP 0x403394 */
}
void fn_00a82f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f5eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82f5e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82f61u, 5u, 0xff9809bde9ull, 0x0ull);
    c->eip = 0xa82f61u; recomp_jump(c, 0x403923u); return;  /* 00a82f61 JMP 0x403923 */
}
void fn_00a82f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f66u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f66 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f69u, 5u, 0xff980426e9ull, 0x0ull);
    c->eip = 0xa82f69u; recomp_jump(c, 0x403394u); return;  /* 00a82f69 JMP 0x403394 */
}
void fn_00a82f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f6eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82f6e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82f71u, 5u, 0xff9809ade9ull, 0x0ull);
    c->eip = 0xa82f71u; recomp_jump(c, 0x403923u); return;  /* 00a82f71 JMP 0x403923 */
}
void fn_00a82f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f76u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f76 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f79u, 5u, 0xff980416e9ull, 0x0ull);
    c->eip = 0xa82f79u; recomp_jump(c, 0x403394u); return;  /* 00a82f79 JMP 0x403394 */
}
void fn_00a82f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f7eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82f7e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82f81u, 5u, 0xff98099de9ull, 0x0ull);
    c->eip = 0xa82f81u; recomp_jump(c, 0x403923u); return;  /* 00a82f81 JMP 0x403923 */
}
void fn_00a82f86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f86u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f86 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f89u, 5u, 0xff980406e9ull, 0x0ull);
    c->eip = 0xa82f89u; recomp_jump(c, 0x403394u); return;  /* 00a82f89 JMP 0x403394 */
}
void fn_00a82f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f8eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82f8e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82f91u, 5u, 0xff98098de9ull, 0x0ull);
    c->eip = 0xa82f91u; recomp_jump(c, 0x403923u); return;  /* 00a82f91 JMP 0x403923 */
}
void fn_00a82f96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f96u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a82f96 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a82f99u, 5u, 0xff9803f6e9ull, 0x0ull);
    c->eip = 0xa82f99u; recomp_jump(c, 0x403394u); return;  /* 00a82f99 JMP 0x403394 */
}
void fn_00a82f9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82f9eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a82f9e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a82fa1u, 5u, 0xff98097de9ull, 0x0ull);
    c->eip = 0xa82fa1u; recomp_jump(c, 0x403923u); return;  /* 00a82fa1 JMP 0x403923 */
}
void fn_00a82fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fa6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a82fa6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a82fa9u, 5u, 0xff991618e9ull, 0x0ull);
    c->eip = 0xa82fa9u; recomp_jump(c, 0x4145c6u); return;  /* 00a82fa9 JMP 0x4145c6 */
}
void fn_00a82fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82faeu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00a82fae LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00a82fb4u, 5u, 0xff98096ae9ull, 0x0ull);
    c->eip = 0xa82fb4u; recomp_jump(c, 0x403923u); return;  /* 00a82fb4 JMP 0x403923 */
}
void fn_00a82fb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fb9u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a82fb9 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a82fbfu, 5u, 0xff98095fe9ull, 0x0ull);
    c->eip = 0xa82fbfu; recomp_jump(c, 0x403923u); return;  /* 00a82fbf JMP 0x403923 */
}
void fn_00a82fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fc4u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a82fc4 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a82fc7u, 5u, 0xff9803c8e9ull, 0x0ull);
    c->eip = 0xa82fc7u; recomp_jump(c, 0x403394u); return;  /* 00a82fc7 JMP 0x403394 */
}
void fn_00a82fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fccu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a82fcc LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a82fd2u, 5u, 0xff97f657e9ull, 0x0ull);
    c->eip = 0xa82fd2u; recomp_jump(c, 0x40262eu); return;  /* 00a82fd2 JMP 0x40262e */
}
void fn_00a82fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fd7u, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 00a82fd7 LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x00a82fddu, 5u, 0xff980941e9ull, 0x0ull);
    c->eip = 0xa82fddu; recomp_jump(c, 0x403923u); return;  /* 00a82fdd JMP 0x403923 */
}
void fn_00a82fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fe2u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00a82fe2 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00a82fe8u, 5u, 0xff980936e9ull, 0x0ull);
    c->eip = 0xa82fe8u; recomp_jump(c, 0x403923u); return;  /* 00a82fe8 JMP 0x403923 */
}
void fn_00a82fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82fedu, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 00a82fed LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x00a82ff3u, 5u, 0xff98092be9ull, 0x0ull);
    c->eip = 0xa82ff3u; recomp_jump(c, 0x403923u); return;  /* 00a82ff3 JMP 0x403923 */
}
void fn_00a82ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a82ff8u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a82ff8 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a82ffeu, 5u, 0xff99153ae9ull, 0x0ull);
    c->eip = 0xa82ffeu; recomp_jump(c, 0x41453du); return;  /* 00a82ffe JMP 0x41453d */
}
void fn_00a83003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83003u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a83003 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a83006u, 5u, 0xff980389e9ull, 0x0ull);
    c->eip = 0xa83006u; recomp_jump(c, 0x403394u); return;  /* 00a83006 JMP 0x403394 */
}
void fn_00a8300b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8300bu, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 00a8300b LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x00a83011u, 5u, 0xff98090de9ull, 0x0ull);
    c->eip = 0xa83011u; recomp_jump(c, 0x403923u); return;  /* 00a83011 JMP 0x403923 */
}
void fn_00a83016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83016u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a83016 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a83019u, 5u, 0xff97f610e9ull, 0x0ull);
    c->eip = 0xa83019u; recomp_jump(c, 0x40262eu); return;  /* 00a83019 JMP 0x40262e */
}
void fn_00a8301e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8301eu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a8301e MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a83021u, 5u, 0xff98036ee9ull, 0x0ull);
    c->eip = 0xa83021u; recomp_jump(c, 0x403394u); return;  /* 00a83021 JMP 0x403394 */
}
void fn_00a83026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83026u, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 00a83026 LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x00a8302cu, 5u, 0xff9808f2e9ull, 0x0ull);
    c->eip = 0xa8302cu; recomp_jump(c, 0x403923u); return;  /* 00a8302c JMP 0x403923 */
}
void fn_00a83031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83031u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a83031 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a83034u, 5u, 0xff97f5f5e9ull, 0x0ull);
    c->eip = 0xa83034u; recomp_jump(c, 0x40262eu); return;  /* 00a83034 JMP 0x40262e */
}
void fn_00a83039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83039u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a83039 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8303cu, 5u, 0xff991585e9ull, 0x0ull);
    c->eip = 0xa8303cu; recomp_jump(c, 0x4145c6u); return;  /* 00a8303c JMP 0x4145c6 */
}
void fn_00a83041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83041u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00a83041 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00a83047u, 5u, 0xff9808d7e9ull, 0x0ull);
    c->eip = 0xa83047u; recomp_jump(c, 0x403923u); return;  /* 00a83047 JMP 0x403923 */
}
void fn_00a8304c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8304cu, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a8304c LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a83052u, 5u, 0xff9808cce9ull, 0x0ull);
    c->eip = 0xa83052u; recomp_jump(c, 0x403923u); return;  /* 00a83052 JMP 0x403923 */
}
void fn_00a83057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83057u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83057 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8305au, 5u, 0xff9914dee9ull, 0x0ull);
    c->eip = 0xa8305au; recomp_jump(c, 0x41453du); return;  /* 00a8305a JMP 0x41453d */
}
void fn_00a8305f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8305fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8305f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83062u, 5u, 0xff9914d6e9ull, 0x0ull);
    c->eip = 0xa83062u; recomp_jump(c, 0x41453du); return;  /* 00a83062 JMP 0x41453d */
}
void fn_00a83067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83067u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a83067 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8306au, 5u, 0xff9914cee9ull, 0x0ull);
    c->eip = 0xa8306au; recomp_jump(c, 0x41453du); return;  /* 00a8306a JMP 0x41453d */
}
void fn_00a8306f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8306fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8306f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83072u, 5u, 0xff9914c6e9ull, 0x0ull);
    c->eip = 0xa83072u; recomp_jump(c, 0x41453du); return;  /* 00a83072 JMP 0x41453d */
}
void fn_00a83077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83077u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a83077 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8307du, 5u, 0xff97f5dce9ull, 0x0ull);
    c->eip = 0xa8307du; recomp_jump(c, 0x40265eu); return;  /* 00a8307d JMP 0x40265e */
}
void fn_00a83082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83082u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a83082 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a83088u, 5u, 0xff97f5d1e9ull, 0x0ull);
    c->eip = 0xa83088u; recomp_jump(c, 0x40265eu); return;  /* 00a83088 JMP 0x40265e */
}
void fn_00a8308d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8308du, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a8308d LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a83093u, 5u, 0xff97f5c6e9ull, 0x0ull);
    c->eip = 0xa83093u; recomp_jump(c, 0x40265eu); return;  /* 00a83093 JMP 0x40265e */
}
void fn_00a83098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83098u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a83098 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8309eu, 5u, 0xff97f5bbe9ull, 0x0ull);
    c->eip = 0xa8309eu; recomp_jump(c, 0x40265eu); return;  /* 00a8309e JMP 0x40265e */
}
void fn_00a830a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830a3u, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 00a830a3 LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x00a830a9u, 5u, 0xff980875e9ull, 0x0ull);
    c->eip = 0xa830a9u; recomp_jump(c, 0x403923u); return;  /* 00a830a9 JMP 0x403923 */
}
void fn_00a830ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830aeu, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00a830ae LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00a830b4u, 5u, 0xff98086ae9ull, 0x0ull);
    c->eip = 0xa830b4u; recomp_jump(c, 0x403923u); return;  /* 00a830b4 JMP 0x403923 */
}
void fn_00a830b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830b9u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a830b9 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a830bfu, 5u, 0xff98085fe9ull, 0x0ull);
    c->eip = 0xa830bfu; recomp_jump(c, 0x403923u); return;  /* 00a830bf JMP 0x403923 */
}
void fn_00a830c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830c4u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00a830c4 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00a830cau, 5u, 0xff980854e9ull, 0x0ull);
    c->eip = 0xa830cau; recomp_jump(c, 0x403923u); return;  /* 00a830ca JMP 0x403923 */
}
void fn_00a830cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830cfu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00a830cf LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00a830d5u, 5u, 0xff980849e9ull, 0x0ull);
    c->eip = 0xa830d5u; recomp_jump(c, 0x403923u); return;  /* 00a830d5 JMP 0x403923 */
}
void fn_00a830da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830dau, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00a830da LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00a830e0u, 5u, 0xff98083ee9ull, 0x0ull);
    c->eip = 0xa830e0u; recomp_jump(c, 0x403923u); return;  /* 00a830e0 JMP 0x403923 */
}
void fn_00a830e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830e5u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a830e5 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a830ebu, 5u, 0xff99144de9ull, 0x0ull);
    c->eip = 0xa830ebu; recomp_jump(c, 0x41453du); return;  /* 00a830eb JMP 0x41453d */
}
void fn_00a830f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830f0u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00a830f0 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00a830f6u, 5u, 0xff980828e9ull, 0x0ull);
    c->eip = 0xa830f6u; recomp_jump(c, 0x403923u); return;  /* 00a830f6 JMP 0x403923 */
}
void fn_00a830fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a830fbu, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 00a830fb LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00a83101u, 5u, 0xff98081de9ull, 0x0ull);
    c->eip = 0xa83101u; recomp_jump(c, 0x403923u); return;  /* 00a83101 JMP 0x403923 */
}
void fn_00a83106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83106u, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00a83106 LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00a8310cu, 5u, 0xff980812e9ull, 0x0ull);
    c->eip = 0xa8310cu; recomp_jump(c, 0x403923u); return;  /* 00a8310c JMP 0x403923 */
}
void fn_00a83111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83111u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00a83111 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00a83117u, 5u, 0xff980807e9ull, 0x0ull);
    c->eip = 0xa83117u; recomp_jump(c, 0x403923u); return;  /* 00a83117 JMP 0x403923 */
}
void fn_00a8311c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8311cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8311c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a83122u, 5u, 0xff991416e9ull, 0x0ull);
    c->eip = 0xa83122u; recomp_jump(c, 0x41453du); return;  /* 00a83122 JMP 0x41453d */
}
void fn_00a83127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83127u, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 00a83127 LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x00a8312du, 5u, 0xff9807f1e9ull, 0x0ull);
    c->eip = 0xa8312du; recomp_jump(c, 0x403923u); return;  /* 00a8312d JMP 0x403923 */
}
void fn_00a83132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83132u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a83132 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a83138u, 5u, 0xff9807e6e9ull, 0x0ull);
    c->eip = 0xa83138u; recomp_jump(c, 0x403923u); return;  /* 00a83138 JMP 0x403923 */
}
void fn_00a8313d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8313du, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a8313d LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a83143u, 5u, 0xff9807dbe9ull, 0x0ull);
    c->eip = 0xa83143u; recomp_jump(c, 0x403923u); return;  /* 00a83143 JMP 0x403923 */
}
void fn_00a83148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83148u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00a83148 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00a8314eu, 5u, 0xff9807d0e9ull, 0x0ull);
    c->eip = 0xa8314eu; recomp_jump(c, 0x403923u); return;  /* 00a8314e JMP 0x403923 */
}
void fn_00a83153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83153u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a83153 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a83159u, 5u, 0xff9913dfe9ull, 0x0ull);
    c->eip = 0xa83159u; recomp_jump(c, 0x41453du); return;  /* 00a83159 JMP 0x41453d */
}
void fn_00a8315e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8315eu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00a8315e LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00a83164u, 5u, 0xff9807bae9ull, 0x0ull);
    c->eip = 0xa83164u; recomp_jump(c, 0x403923u); return;  /* 00a83164 JMP 0x403923 */
}
void fn_00a83169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83169u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00a83169 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00a8316fu, 5u, 0xff9807afe9ull, 0x0ull);
    c->eip = 0xa8316fu; recomp_jump(c, 0x403923u); return;  /* 00a8316f JMP 0x403923 */
}
void fn_00a83174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83174u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a83174 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8317au, 5u, 0xff9913bee9ull, 0x0ull);
    c->eip = 0xa8317au; recomp_jump(c, 0x41453du); return;  /* 00a8317a JMP 0x41453d */
}
void fn_00a8317f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8317fu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8317f LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a83185u, 5u, 0xff9913b3e9ull, 0x0ull);
    c->eip = 0xa83185u; recomp_jump(c, 0x41453du); return;  /* 00a83185 JMP 0x41453d */
}
void fn_00a8318a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8318au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a8318a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a83190u, 5u, 0xff9913a8e9ull, 0x0ull);
    c->eip = 0xa83190u; recomp_jump(c, 0x41453du); return;  /* 00a83190 JMP 0x41453d */
}
void fn_00a83195(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83195u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00a83195 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00a8319bu, 5u, 0xff980783e9ull, 0x0ull);
    c->eip = 0xa8319bu; recomp_jump(c, 0x403923u); return;  /* 00a8319b JMP 0x403923 */
}
void fn_00a831a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831a0u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00a831a0 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00a831a6u, 5u, 0xff980778e9ull, 0x0ull);
    c->eip = 0xa831a6u; recomp_jump(c, 0x403923u); return;  /* 00a831a6 JMP 0x403923 */
}
void fn_00a831ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831abu, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00a831ab LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00a831b1u, 5u, 0xff98076de9ull, 0x0ull);
    c->eip = 0xa831b1u; recomp_jump(c, 0x403923u); return;  /* 00a831b1 JMP 0x403923 */
}
void fn_00a831b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831b6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a831b6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a831b9u, 5u, 0xff99137fe9ull, 0x0ull);
    c->eip = 0xa831b9u; recomp_jump(c, 0x41453du); return;  /* 00a831b9 JMP 0x41453d */
}
void fn_00a831be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831beu, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00a831be LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00a831c4u, 5u, 0xff98075ae9ull, 0x0ull);
    c->eip = 0xa831c4u; recomp_jump(c, 0x403923u); return;  /* 00a831c4 JMP 0x403923 */
}
void fn_00a831c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831c9u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00a831c9 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00a831cfu, 5u, 0xff98074fe9ull, 0x0ull);
    c->eip = 0xa831cfu; recomp_jump(c, 0x403923u); return;  /* 00a831cf JMP 0x403923 */
}
void fn_00a831d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831d4u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a831d4 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a831dau, 5u, 0xff980744e9ull, 0x0ull);
    c->eip = 0xa831dau; recomp_jump(c, 0x403923u); return;  /* 00a831da JMP 0x403923 */
}
void fn_00a831df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831dfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a831df LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a831e2u, 5u, 0xff98073ce9ull, 0x0ull);
    c->eip = 0xa831e2u; recomp_jump(c, 0x403923u); return;  /* 00a831e2 JMP 0x403923 */
}
void fn_00a831f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a831f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a831f7u, 5u, 0xff9913cae9ull, 0x0ull);
    c->eip = 0xa831f7u; recomp_jump(c, 0x4145c6u); return;  /* 00a831f7 JMP 0x4145c6 */
}
void fn_00a831fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a831fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a831fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a831ffu, 5u, 0xff98071fe9ull, 0x0ull);
    c->eip = 0xa831ffu; recomp_jump(c, 0x403923u); return;  /* 00a831ff JMP 0x403923 */
}
void fn_00a83204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83204u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a83204 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a83207u, 5u, 0xff980717e9ull, 0x0ull);
    c->eip = 0xa83207u; recomp_jump(c, 0x403923u); return;  /* 00a83207 JMP 0x403923 */
}
void fn_00a8320c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8320cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8320c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8320fu, 5u, 0xff991329e9ull, 0x0ull);
    c->eip = 0xa8320fu; recomp_jump(c, 0x41453du); return;  /* 00a8320f JMP 0x41453d */
}
void fn_00a83220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83220u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83220 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83223u, 5u, 0xff9a53fbe9ull, 0x0ull);
    c->eip = 0xa83223u; recomp_jump(c, 0x428623u); return;  /* 00a83223 JMP 0x428623 */
}
void fn_00a83228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83228u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83228 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8322bu, 5u, 0xff9a53f3e9ull, 0x0ull);
    c->eip = 0xa8322bu; recomp_jump(c, 0x428623u); return;  /* 00a8322b JMP 0x428623 */
}
void fn_00a83230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83230u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83230 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83233u, 5u, 0xff9a2905e9ull, 0x0ull);
    c->eip = 0xa83233u; recomp_jump(c, 0x425b3du); return;  /* 00a83233 JMP 0x425b3d */
}
void fn_00a83238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83238u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83238 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8323bu, 5u, 0xff97f3d2e8ull, 0x0ull);
    {   /* 00a8323b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83240u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83240u);
    s3_instruction(c, 0x00a83240u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83241u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83241 RET */
}
void fn_00a83242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83242u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a83242 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a83245u, 5u, 0xff9806d9e9ull, 0x0ull);
    c->eip = 0xa83245u; recomp_jump(c, 0x403923u); return;  /* 00a83245 JMP 0x403923 */
}
void fn_00a8324a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8324au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8324a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8324du, 5u, 0xff9806d1e9ull, 0x0ull);
    c->eip = 0xa8324du; recomp_jump(c, 0x403923u); return;  /* 00a8324d JMP 0x403923 */
}
void fn_00a83252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83252u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83252 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83255u, 5u, 0xff98013ae9ull, 0x0ull);
    c->eip = 0xa83255u; recomp_jump(c, 0x403394u); return;  /* 00a83255 JMP 0x403394 */
}
void fn_00a8325a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8325au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8325a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8325du, 5u, 0xff9806c1e9ull, 0x0ull);
    c->eip = 0xa8325du; recomp_jump(c, 0x403923u); return;  /* 00a8325d JMP 0x403923 */
}
void fn_00a8326c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8326cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8326c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8326fu, 5u, 0xff9912f5e9ull, 0x0ull);
    c->eip = 0xa8326fu; recomp_jump(c, 0x414569u); return;  /* 00a8326f JMP 0x414569 */
}
void fn_00a83274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83274u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a83274 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83277u, 5u, 0xff9912ede9ull, 0x0ull);
    c->eip = 0xa83277u; recomp_jump(c, 0x414569u); return;  /* 00a83277 JMP 0x414569 */
}
void fn_00a83288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83288u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83288 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8328bu, 5u, 0xff97f382e8ull, 0x0ull);
    {   /* 00a8328b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83290u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83290u);
    s3_instruction(c, 0x00a83290u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83291u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83291 RET */
}
void fn_00a8329c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8329cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8329c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8329fu, 5u, 0xff9a4f8ae9ull, 0x0ull);
    c->eip = 0xa8329fu; recomp_jump(c, 0x42822eu); return;  /* 00a8329f JMP 0x42822e */
}
void fn_00a832a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832a4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a832a4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a832a7u, 5u, 0xffa00c6ce9ull, 0x0ull);
    c->eip = 0xa832a7u; recomp_jump(c, 0x483f18u); return;  /* 00a832a7 JMP 0x483f18 */
}
void fn_00a832b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a832b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a832bbu, 5u, 0xff97f352e8ull, 0x0ull);
    {   /* 00a832bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa832c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a832c0u);
    s3_instruction(c, 0x00a832c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a832c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a832c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a832c1 RET */
}
void fn_00a832c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832c2u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a832c2 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a832c8u, 5u, 0xff980656e9ull, 0x0ull);
    c->eip = 0xa832c8u; recomp_jump(c, 0x403923u); return;  /* 00a832c8 JMP 0x403923 */
}
void fn_00a832cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832cdu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a832cd LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a832d3u, 5u, 0xff98064be9ull, 0x0ull);
    c->eip = 0xa832d3u; recomp_jump(c, 0x403923u); return;  /* 00a832d3 JMP 0x403923 */
}
void fn_00a832d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a832d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a832dbu, 5u, 0xff9800b4e9ull, 0x0ull);
    c->eip = 0xa832dbu; recomp_jump(c, 0x403394u); return;  /* 00a832db JMP 0x403394 */
}
void fn_00a832e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832e0u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a832e0 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a832e6u, 5u, 0xff980638e9ull, 0x0ull);
    c->eip = 0xa832e6u; recomp_jump(c, 0x403923u); return;  /* 00a832e6 JMP 0x403923 */
}
void fn_00a832eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832ebu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a832eb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a832eeu, 5u, 0xff97f33be9ull, 0x0ull);
    c->eip = 0xa832eeu; recomp_jump(c, 0x40262eu); return;  /* 00a832ee JMP 0x40262e */
}
void fn_00a832f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832f3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a832f3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a832f6u, 5u, 0xff980628e9ull, 0x0ull);
    c->eip = 0xa832f6u; recomp_jump(c, 0x403923u); return;  /* 00a832f6 JMP 0x403923 */
}
void fn_00a832fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a832fbu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a832fb LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a832feu, 5u, 0xff980620e9ull, 0x0ull);
    c->eip = 0xa832feu; recomp_jump(c, 0x403923u); return;  /* 00a832fe JMP 0x403923 */
}
void fn_00a83303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83303u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a83303 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83306u, 5u, 0xff980089e9ull, 0x0ull);
    c->eip = 0xa83306u; recomp_jump(c, 0x403394u); return;  /* 00a83306 JMP 0x403394 */
}
void fn_00a8330b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8330bu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8330b LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a83311u, 5u, 0xff98060de9ull, 0x0ull);
    c->eip = 0xa83311u; recomp_jump(c, 0x403923u); return;  /* 00a83311 JMP 0x403923 */
}
void fn_00a83316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83316u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83316 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83319u, 5u, 0xff97f310e9ull, 0x0ull);
    c->eip = 0xa83319u; recomp_jump(c, 0x40262eu); return;  /* 00a83319 JMP 0x40262e */
}
void fn_00a8331e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8331eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8331e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83321u, 5u, 0xff98006ee9ull, 0x0ull);
    c->eip = 0xa83321u; recomp_jump(c, 0x403394u); return;  /* 00a83321 JMP 0x403394 */
}
void fn_00a83326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83326u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a83326 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a83329u, 5u, 0xff9805f5e9ull, 0x0ull);
    c->eip = 0xa83329u; recomp_jump(c, 0x403923u); return;  /* 00a83329 JMP 0x403923 */
}
void fn_00a8332e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8332eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8332e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83331u, 5u, 0xff98005ee9ull, 0x0ull);
    c->eip = 0xa83331u; recomp_jump(c, 0x403394u); return;  /* 00a83331 JMP 0x403394 */
}
void fn_00a83336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83336u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a83336 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a83339u, 5u, 0xff9805e5e9ull, 0x0ull);
    c->eip = 0xa83339u; recomp_jump(c, 0x403923u); return;  /* 00a83339 JMP 0x403923 */
}
void fn_00a8333e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8333eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8333e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83341u, 5u, 0xff991223e9ull, 0x0ull);
    c->eip = 0xa83341u; recomp_jump(c, 0x414569u); return;  /* 00a83341 JMP 0x414569 */
}
void fn_00a83346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83346u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a83346 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a83349u, 5u, 0xff99121be9ull, 0x0ull);
    c->eip = 0xa83349u; recomp_jump(c, 0x414569u); return;  /* 00a83349 JMP 0x414569 */
}
void fn_00a8334e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8334eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8334e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83351u, 5u, 0xff97f2bce8ull, 0x0ull);
    {   /* 00a83351 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83356u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83356u);
    s3_instruction(c, 0x00a83356u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83356 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83357u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83357 RET */
}
void fn_00a83358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83358u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83358 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8335bu, 5u, 0xff9a27dde9ull, 0x0ull);
    c->eip = 0xa8335bu; recomp_jump(c, 0x425b3du); return;  /* 00a8335b JMP 0x425b3d */
}
void fn_00a83360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83360u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83360 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83363u, 5u, 0xff97f2f6e9ull, 0x0ull);
    c->eip = 0xa83363u; recomp_jump(c, 0x40265eu); return;  /* 00a83363 JMP 0x40265e */
}
void fn_00a83368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83368u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83368 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8336bu, 5u, 0xff97f2a2e8ull, 0x0ull);
    {   /* 00a8336b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83370u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83370u);
    s3_instruction(c, 0x00a83370u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83370 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83371 RET */
}
void fn_00a83372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83372u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83372 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83375u, 5u, 0xff97f2e4e9ull, 0x0ull);
    c->eip = 0xa83375u; recomp_jump(c, 0x40265eu); return;  /* 00a83375 JMP 0x40265e */
}
void fn_00a8337a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8337au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8337a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8337du, 5u, 0xff97f290e8ull, 0x0ull);
    {   /* 00a8337d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83382u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83382u);
    s3_instruction(c, 0x00a83382u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83382 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83383 RET */
}
void fn_00a83384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83384u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83384 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83387u, 5u, 0xff97f2d2e9ull, 0x0ull);
    c->eip = 0xa83387u; recomp_jump(c, 0x40265eu); return;  /* 00a83387 JMP 0x40265e */
}
void fn_00a8338c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8338cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8338c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8338fu, 5u, 0xff97f27ee8ull, 0x0ull);
    {   /* 00a8338f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83394u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83394u);
    s3_instruction(c, 0x00a83394u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83394 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83395u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83395 RET */
}
void fn_00a83396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83396u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83396 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83399u, 5u, 0xff97f2c0e9ull, 0x0ull);
    c->eip = 0xa83399u; recomp_jump(c, 0x40265eu); return;  /* 00a83399 JMP 0x40265e */
}
void fn_00a8339e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8339eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8339e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a833a1u, 5u, 0xff97f26ce8ull, 0x0ull);
    {   /* 00a833a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa833a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a833a6u);
    s3_instruction(c, 0x00a833a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a833a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a833a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a833a7 RET */
}
void fn_00a833a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a833a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a833abu, 5u, 0xff97f2aee9ull, 0x0ull);
    c->eip = 0xa833abu; recomp_jump(c, 0x40265eu); return;  /* 00a833ab JMP 0x40265e */
}
void fn_00a833b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a833b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a833b3u, 5u, 0xff97f25ae8ull, 0x0ull);
    {   /* 00a833b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa833b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a833b8u);
    s3_instruction(c, 0x00a833b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a833b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a833b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a833b9 RET */
}
void fn_00a833ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833bau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a833ba LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a833bdu, 5u, 0xff980561e9ull, 0x0ull);
    c->eip = 0xa833bdu; recomp_jump(c, 0x403923u); return;  /* 00a833bd JMP 0x403923 */
}
void fn_00a833c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833c2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a833c2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a833c5u, 5u, 0xff980559e9ull, 0x0ull);
    c->eip = 0xa833c5u; recomp_jump(c, 0x403923u); return;  /* 00a833c5 JMP 0x403923 */
}
void fn_00a833ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833cau, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a833ca MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a833cdu, 5u, 0xff97ffc2e9ull, 0x0ull);
    c->eip = 0xa833cdu; recomp_jump(c, 0x403394u); return;  /* 00a833cd JMP 0x403394 */
}
void fn_00a833d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833d2u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a833d2 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a833d8u, 5u, 0xff980546e9ull, 0x0ull);
    c->eip = 0xa833d8u; recomp_jump(c, 0x403923u); return;  /* 00a833d8 JMP 0x403923 */
}
void fn_00a833e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a833e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a833ebu, 5u, 0xff982eefe9ull, 0x0ull);
    c->eip = 0xa833ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a833eb JMP 0x4062df */
}
void fn_00a833f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a833f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a833f3u, 5u, 0xff982ee7e9ull, 0x0ull);
    c->eip = 0xa833f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a833f3 JMP 0x4062df */
}
void fn_00a833f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a833f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a833f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a833fbu, 5u, 0xff982edfe9ull, 0x0ull);
    c->eip = 0xa833fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a833fb JMP 0x4062df */
}
void fn_00a83400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83400u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83400 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83403u, 5u, 0xff982ed7e9ull, 0x0ull);
    c->eip = 0xa83403u; recomp_jump(c, 0x4062dfu); return;  /* 00a83403 JMP 0x4062df */
}
void fn_00a83408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83408u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a83408 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8340bu, 5u, 0xff982ecfe9ull, 0x0ull);
    c->eip = 0xa8340bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8340b JMP 0x4062df */
}
void fn_00a83410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83410u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83410 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83413u, 5u, 0xff982ec7e9ull, 0x0ull);
    c->eip = 0xa83413u; recomp_jump(c, 0x4062dfu); return;  /* 00a83413 JMP 0x4062df */
}
void fn_00a83418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83418u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a83418 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8341bu, 5u, 0xff982ebfe9ull, 0x0ull);
    c->eip = 0xa8341bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8341b JMP 0x4062df */
}
void fn_00a8342c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8342cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8342c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8342fu, 5u, 0xff991135e9ull, 0x0ull);
    c->eip = 0xa8342fu; recomp_jump(c, 0x414569u); return;  /* 00a8342f JMP 0x414569 */
}
void fn_00a83434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83434u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a83434 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83437u, 5u, 0xff99112de9ull, 0x0ull);
    c->eip = 0xa83437u; recomp_jump(c, 0x414569u); return;  /* 00a83437 JMP 0x414569 */
}
void fn_00a8343c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8343cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8343c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8343fu, 5u, 0xff991125e9ull, 0x0ull);
    c->eip = 0xa8343fu; recomp_jump(c, 0x414569u); return;  /* 00a8343f JMP 0x414569 */
}
void fn_00a83450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83450u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a83450 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83453u, 5u, 0xffa2edf3e8ull, 0x0ull);
    {   /* 00a83453 CALL 0x4b224b */
        c->r[4] -= 4; wr32(c->r[4], 0xa83458u);
        recomp_call(c, 0x4b224bu);
    }
    s3_verify_return(c, 0x00a83458u);
    s3_instruction(c, 0x00a83458u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83458 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83459u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83459 RET */
}
void fn_00a83464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83464u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a83464 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83467u, 5u, 0xff97f1a6e8ull, 0x0ull);
    {   /* 00a83467 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8346cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8346cu);
    s3_instruction(c, 0x00a8346cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8346c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8346du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8346d RET */
}
void fn_00a83478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83478u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83478 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8347bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8347b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8347eu, 5u, 0xffeaad30e9ull, 0x0ull);
    c->eip = 0xa8347eu; recomp_jump(c, 0x92e1b3u); return;  /* 00a8347e JMP 0x92e1b3 */
}
void fn_00a83483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83483u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83483 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83486u, 6u, 0x2ae0c181ull, 0x0ull);
    {   /* 00a83486 ADD ECX,0x2ae0 */
        uint32_t a_ = c->r[1], b_ = 0x2ae0u;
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
    s3_instruction(c, 0x00a8348cu, 5u, 0xffa2f080e9ull, 0x0ull);
    c->eip = 0xa8348cu; recomp_jump(c, 0x4b2511u); return;  /* 00a8348c JMP 0x4b2511 */
}
void fn_00a83491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83491u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83491 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83494u, 6u, 0x2af4c181ull, 0x0ull);
    {   /* 00a83494 ADD ECX,0x2af4 */
        uint32_t a_ = c->r[1], b_ = 0x2af4u;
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
    s3_instruction(c, 0x00a8349au, 5u, 0xff991127e9ull, 0x0ull);
    c->eip = 0xa8349au; recomp_jump(c, 0x4145c6u); return;  /* 00a8349a JMP 0x4145c6 */
}
void fn_00a8349f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8349fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8349f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834a2u, 6u, 0x2af8c181ull, 0x0ull);
    {   /* 00a834a2 ADD ECX,0x2af8 */
        uint32_t a_ = c->r[1], b_ = 0x2af8u;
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
    s3_instruction(c, 0x00a834a8u, 5u, 0xff991090e9ull, 0x0ull);
    c->eip = 0xa834a8u; recomp_jump(c, 0x41453du); return;  /* 00a834a8 JMP 0x41453d */
}
void fn_00a834ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834b0u, 6u, 0x2b08c181ull, 0x0ull);
    {   /* 00a834b0 ADD ECX,0x2b08 */
        uint32_t a_ = c->r[1], b_ = 0x2b08u;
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
    s3_instruction(c, 0x00a834b6u, 5u, 0xff99110be9ull, 0x0ull);
    c->eip = 0xa834b6u; recomp_jump(c, 0x4145c6u); return;  /* 00a834b6 JMP 0x4145c6 */
}
void fn_00a834bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834beu, 6u, 0x2b14c181ull, 0x0ull);
    {   /* 00a834be ADD ECX,0x2b14 */
        uint32_t a_ = c->r[1], b_ = 0x2b14u;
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
    s3_instruction(c, 0x00a834c4u, 5u, 0xff9910fde9ull, 0x0ull);
    c->eip = 0xa834c4u; recomp_jump(c, 0x4145c6u); return;  /* 00a834c4 JMP 0x4145c6 */
}
void fn_00a834c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834ccu, 6u, 0x2b18c181ull, 0x0ull);
    {   /* 00a834cc ADD ECX,0x2b18 */
        uint32_t a_ = c->r[1], b_ = 0x2b18u;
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
    s3_instruction(c, 0x00a834d2u, 5u, 0xff9910efe9ull, 0x0ull);
    c->eip = 0xa834d2u; recomp_jump(c, 0x4145c6u); return;  /* 00a834d2 JMP 0x4145c6 */
}
void fn_00a834d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834dau, 6u, 0x2b1cc181ull, 0x0ull);
    {   /* 00a834da ADD ECX,0x2b1c */
        uint32_t a_ = c->r[1], b_ = 0x2b1cu;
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
    s3_instruction(c, 0x00a834e0u, 5u, 0xff9910e1e9ull, 0x0ull);
    c->eip = 0xa834e0u; recomp_jump(c, 0x4145c6u); return;  /* 00a834e0 JMP 0x4145c6 */
}
void fn_00a834e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834e8u, 6u, 0x2b20c181ull, 0x0ull);
    {   /* 00a834e8 ADD ECX,0x2b20 */
        uint32_t a_ = c->r[1], b_ = 0x2b20u;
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
    s3_instruction(c, 0x00a834eeu, 5u, 0xff9910d3e9ull, 0x0ull);
    c->eip = 0xa834eeu; recomp_jump(c, 0x4145c6u); return;  /* 00a834ee JMP 0x4145c6 */
}
void fn_00a834f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a834f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a834f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a834f6u, 6u, 0x2b24c181ull, 0x0ull);
    {   /* 00a834f6 ADD ECX,0x2b24 */
        uint32_t a_ = c->r[1], b_ = 0x2b24u;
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
    s3_instruction(c, 0x00a834fcu, 5u, 0xff9910c5e9ull, 0x0ull);
    c->eip = 0xa834fcu; recomp_jump(c, 0x4145c6u); return;  /* 00a834fc JMP 0x4145c6 */
}
void fn_00a8350c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8350cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8350c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8350fu, 5u, 0xffeaac9fe9ull, 0x0ull);
    c->eip = 0xa8350fu; recomp_jump(c, 0x92e1b3u); return;  /* 00a8350f JMP 0x92e1b3 */
}
void fn_00a83514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83514u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83514 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83517u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a83517 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a8351au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8351a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8351du, 5u, 0x2ad805ull, 0x0ull);
    {   /* 00a8351d ADD EAX,0x2ad8 */
        uint32_t a_ = c->r[0], b_ = 0x2ad8u;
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
    s3_instruction(c, 0x00a83522u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a83522 NEG ECX */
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
    s3_instruction(c, 0x00a83524u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a83524 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a83526u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a83526 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83528u, 5u, 0xffa2efe4e9ull, 0x0ull);
    c->eip = 0xa83528u; recomp_jump(c, 0x4b2511u); return;  /* 00a83528 JMP 0x4b2511 */
}
void fn_00a8352d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8352du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8352d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83530u, 6u, 0x2aecc181ull, 0x0ull);
    {   /* 00a83530 ADD ECX,0x2aec */
        uint32_t a_ = c->r[1], b_ = 0x2aecu;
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
    s3_instruction(c, 0x00a83536u, 5u, 0xff99108be9ull, 0x0ull);
    c->eip = 0xa83536u; recomp_jump(c, 0x4145c6u); return;  /* 00a83536 JMP 0x4145c6 */
}
void fn_00a8353b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8353bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8353b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8353eu, 6u, 0x2af0c181ull, 0x0ull);
    {   /* 00a8353e ADD ECX,0x2af0 */
        uint32_t a_ = c->r[1], b_ = 0x2af0u;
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
    s3_instruction(c, 0x00a83544u, 5u, 0xff990ff4e9ull, 0x0ull);
    c->eip = 0xa83544u; recomp_jump(c, 0x41453du); return;  /* 00a83544 JMP 0x41453d */
}
void fn_00a83549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83549u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83549 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8354cu, 6u, 0x2b00c181ull, 0x0ull);
    {   /* 00a8354c ADD ECX,0x2b00 */
        uint32_t a_ = c->r[1], b_ = 0x2b00u;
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
    s3_instruction(c, 0x00a83552u, 5u, 0xff99106fe9ull, 0x0ull);
    c->eip = 0xa83552u; recomp_jump(c, 0x4145c6u); return;  /* 00a83552 JMP 0x4145c6 */
}
void fn_00a83557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83557u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83557 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8355au, 6u, 0x2b0cc181ull, 0x0ull);
    {   /* 00a8355a ADD ECX,0x2b0c */
        uint32_t a_ = c->r[1], b_ = 0x2b0cu;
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
    s3_instruction(c, 0x00a83560u, 5u, 0xff991061e9ull, 0x0ull);
    c->eip = 0xa83560u; recomp_jump(c, 0x4145c6u); return;  /* 00a83560 JMP 0x4145c6 */
}
void fn_00a83565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83565u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83565 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83568u, 6u, 0x2b10c181ull, 0x0ull);
    {   /* 00a83568 ADD ECX,0x2b10 */
        uint32_t a_ = c->r[1], b_ = 0x2b10u;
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
    s3_instruction(c, 0x00a8356eu, 5u, 0xff991053e9ull, 0x0ull);
    c->eip = 0xa8356eu; recomp_jump(c, 0x4145c6u); return;  /* 00a8356e JMP 0x4145c6 */
}
void fn_00a83573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83573u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83573 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83576u, 6u, 0x2b14c181ull, 0x0ull);
    {   /* 00a83576 ADD ECX,0x2b14 */
        uint32_t a_ = c->r[1], b_ = 0x2b14u;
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
    s3_instruction(c, 0x00a8357cu, 5u, 0xff991045e9ull, 0x0ull);
    c->eip = 0xa8357cu; recomp_jump(c, 0x4145c6u); return;  /* 00a8357c JMP 0x4145c6 */
}
void fn_00a83581(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83581u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83581 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83584u, 6u, 0x2b18c181ull, 0x0ull);
    {   /* 00a83584 ADD ECX,0x2b18 */
        uint32_t a_ = c->r[1], b_ = 0x2b18u;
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
    s3_instruction(c, 0x00a8358au, 5u, 0xff991037e9ull, 0x0ull);
    c->eip = 0xa8358au; recomp_jump(c, 0x4145c6u); return;  /* 00a8358a JMP 0x4145c6 */
}
void fn_00a8358f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8358fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8358f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83592u, 6u, 0x2b1cc181ull, 0x0ull);
    {   /* 00a83592 ADD ECX,0x2b1c */
        uint32_t a_ = c->r[1], b_ = 0x2b1cu;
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
    s3_instruction(c, 0x00a83598u, 5u, 0xff991029e9ull, 0x0ull);
    c->eip = 0xa83598u; recomp_jump(c, 0x4145c6u); return;  /* 00a83598 JMP 0x4145c6 */
}
void fn_00a835a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a835a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a835a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835abu, 5u, 0xff98069ae9ull, 0x0ull);
    c->eip = 0xa835abu; recomp_jump(c, 0x403c4au); return;  /* 00a835ab JMP 0x403c4a */
}
void fn_00a835b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a835b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a835b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835b3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a835b3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a835b6u, 5u, 0xffa306b4e9ull, 0x0ull);
    c->eip = 0xa835b6u; recomp_jump(c, 0x4b3c6fu); return;  /* 00a835b6 JMP 0x4b3c6f */
}
void fn_00a835c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a835c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a835c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835cbu, 5u, 0xff98067ae9ull, 0x0ull);
    c->eip = 0xa835cbu; recomp_jump(c, 0x403c4au); return;  /* 00a835cb JMP 0x403c4a */
}
void fn_00a835d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a835d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a835d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a835d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835d6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a835d6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a835d9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a835d9 NEG ECX */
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
    s3_instruction(c, 0x00a835dbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a835db SBB ECX,ECX */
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
    s3_instruction(c, 0x00a835ddu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a835dd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a835dfu, 5u, 0xffa3068be9ull, 0x0ull);
    c->eip = 0xa835dfu; recomp_jump(c, 0x4b3c6fu); return;  /* 00a835df JMP 0x4b3c6f */
}
void fn_00a835f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a835f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a835f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a835f3u, 5u, 0xff97fb93e9ull, 0x0ull);
    c->eip = 0xa835f3u; recomp_jump(c, 0x40318bu); return;  /* 00a835f3 JMP 0x40318b */
}
void fn_00a83604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83604u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a83604 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83607u, 5u, 0xffa3210de8ull, 0x0ull);
    {   /* 00a83607 CALL 0x4b5719 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8360cu);
        recomp_call(c, 0x4b5719u);
    }
    s3_verify_return(c, 0x00a8360cu);
    s3_instruction(c, 0x00a8360cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8360c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8360du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8360d RET */
}
void fn_00a83618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83618u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83618 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8361bu, 5u, 0xff98062ae9ull, 0x0ull);
    c->eip = 0xa8361bu; recomp_jump(c, 0x403c4au); return;  /* 00a8361b JMP 0x403c4a */
}
void fn_00a83620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83620u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83620 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83623u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83623 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83626u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a83626 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a83629u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a83629 NEG ECX */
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
    s3_instruction(c, 0x00a8362bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8362b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8362du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8362d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8362fu, 5u, 0xffa321dae9ull, 0x0ull);
    c->eip = 0xa8362fu; recomp_jump(c, 0x4b580eu); return;  /* 00a8362f JMP 0x4b580e */
}
void fn_00a83640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83640u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83640 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83643u, 5u, 0xff97fb43e9ull, 0x0ull);
    c->eip = 0xa83643u; recomp_jump(c, 0x40318bu); return;  /* 00a83643 JMP 0x40318b */
}
void fn_00a83654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83654u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a83654 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a83657u, 5u, 0xff9a24e1e9ull, 0x0ull);
    c->eip = 0xa83657u; recomp_jump(c, 0x425b3du); return;  /* 00a83657 JMP 0x425b3d */
}
void fn_00a8365c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8365cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8365c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8365fu, 5u, 0xff97effae9ull, 0x0ull);
    c->eip = 0xa8365fu; recomp_jump(c, 0x40265eu); return;  /* 00a8365f JMP 0x40265e */
}
void fn_00a83664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83664u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83664 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83667u, 5u, 0xff97efa6e8ull, 0x0ull);
    {   /* 00a83667 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8366cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8366cu);
    s3_instruction(c, 0x00a8366cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8366c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8366du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8366d RET */
}
void fn_00a8366e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8366eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8366e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a83671u, 5u, 0xff9802ade9ull, 0x0ull);
    c->eip = 0xa83671u; recomp_jump(c, 0x403923u); return;  /* 00a83671 JMP 0x403923 */
}
void fn_00a83676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83676u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a83676 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a83679u, 5u, 0xff9802a5e9ull, 0x0ull);
    c->eip = 0xa83679u; recomp_jump(c, 0x403923u); return;  /* 00a83679 JMP 0x403923 */
}
void fn_00a8367e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8367eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8367e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83681u, 5u, 0xff97fd0ee9ull, 0x0ull);
    c->eip = 0xa83681u; recomp_jump(c, 0x403394u); return;  /* 00a83681 JMP 0x403394 */
}
void fn_00a83686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83686u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a83686 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a83689u, 5u, 0xff980295e9ull, 0x0ull);
    c->eip = 0xa83689u; recomp_jump(c, 0x403923u); return;  /* 00a83689 JMP 0x403923 */
}
void fn_00a8368e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8368eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8368e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83691u, 5u, 0xff97ef98e9ull, 0x0ull);
    c->eip = 0xa83691u; recomp_jump(c, 0x40262eu); return;  /* 00a83691 JMP 0x40262e */
}
void fn_00a83696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83696u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83696 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83699u, 5u, 0xff97fcf6e9ull, 0x0ull);
    c->eip = 0xa83699u; recomp_jump(c, 0x403394u); return;  /* 00a83699 JMP 0x403394 */
}
void fn_00a8369e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8369eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8369e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a836a4u, 5u, 0xff98027ae9ull, 0x0ull);
    c->eip = 0xa836a4u; recomp_jump(c, 0x403923u); return;  /* 00a836a4 JMP 0x403923 */
}
void fn_00a836a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836a9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a836a9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a836acu, 5u, 0xff97ef7de9ull, 0x0ull);
    c->eip = 0xa836acu; recomp_jump(c, 0x40262eu); return;  /* 00a836ac JMP 0x40262e */
}
void fn_00a836b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836b1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a836b1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a836b4u, 5u, 0xff97fcdbe9ull, 0x0ull);
    c->eip = 0xa836b4u; recomp_jump(c, 0x403394u); return;  /* 00a836b4 JMP 0x403394 */
}
void fn_00a836b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836b9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a836b9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a836bcu, 5u, 0xff980262e9ull, 0x0ull);
    c->eip = 0xa836bcu; recomp_jump(c, 0x403923u); return;  /* 00a836bc JMP 0x403923 */
}
void fn_00a836c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836c1u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a836c1 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a836c4u, 5u, 0xff97fccbe9ull, 0x0ull);
    c->eip = 0xa836c4u; recomp_jump(c, 0x403394u); return;  /* 00a836c4 JMP 0x403394 */
}
void fn_00a836c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836c9u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a836c9 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a836cfu, 5u, 0xff98024fe9ull, 0x0ull);
    c->eip = 0xa836cfu; recomp_jump(c, 0x403923u); return;  /* 00a836cf JMP 0x403923 */
}
void fn_00a836e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836e0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a836e0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a836e3u, 5u, 0xff97ef2ae8ull, 0x0ull);
    {   /* 00a836e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa836e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a836e8u);
    s3_instruction(c, 0x00a836e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a836e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a836e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a836e9 RET */
}
void fn_00a836ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836eau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a836ea LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a836edu, 5u, 0xffa3975ae9ull, 0x0ull);
    c->eip = 0xa836edu; recomp_jump(c, 0x4bce4cu); return;  /* 00a836ed JMP 0x4bce4c */
}
void fn_00a836f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836f2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a836f2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a836f5u, 5u, 0xff97ef64e9ull, 0x0ull);
    c->eip = 0xa836f5u; recomp_jump(c, 0x40265eu); return;  /* 00a836f5 JMP 0x40265e */
}
void fn_00a836fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a836fau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a836fa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a836fdu, 5u, 0xff982bdde9ull, 0x0ull);
    c->eip = 0xa836fdu; recomp_jump(c, 0x4062dfu); return;  /* 00a836fd JMP 0x4062df */
}
void fn_00a83702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83702u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a83702 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a83705u, 5u, 0xff9f0313e9ull, 0x0ull);
    c->eip = 0xa83705u; recomp_jump(c, 0x473a1du); return;  /* 00a83705 JMP 0x473a1d */
}
void fn_00a8370a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8370au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8370a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8370du, 5u, 0xff982bcde9ull, 0x0ull);
    c->eip = 0xa8370du; recomp_jump(c, 0x4062dfu); return;  /* 00a8370d JMP 0x4062df */
}
void fn_00a8371c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8371cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a8371c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a83722u, 5u, 0xffa32c87e9ull, 0x0ull);
    c->eip = 0xa83722u; recomp_jump(c, 0x4b63aeu); return;  /* 00a83722 JMP 0x4b63ae */
}
void fn_00a83727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83727u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a83727 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8372au, 5u, 0xff97eee3e8ull, 0x0ull);
    {   /* 00a8372a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8372fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8372fu);
    s3_instruction(c, 0x00a8372fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8372f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83730u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83730 RET */
}
void fn_00a83731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83731u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83731 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83734u, 5u, 0xff982ba6e9ull, 0x0ull);
    c->eip = 0xa83734u; recomp_jump(c, 0x4062dfu); return;  /* 00a83734 JMP 0x4062df */
}
void fn_00a83739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83739u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83739 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8373cu, 5u, 0xff9a23fce9ull, 0x0ull);
    c->eip = 0xa8373cu; recomp_jump(c, 0x425b3du); return;  /* 00a8373c JMP 0x425b3d */
}
void fn_00a83741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83741u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83741 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83744u, 5u, 0xff97ef15e9ull, 0x0ull);
    c->eip = 0xa83744u; recomp_jump(c, 0x40265eu); return;  /* 00a83744 JMP 0x40265e */
}
void fn_00a83749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83749u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a83749 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8374cu, 5u, 0xff97eec1e8ull, 0x0ull);
    {   /* 00a8374c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83751u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83751u);
    s3_instruction(c, 0x00a83751u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83751 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83752 RET */
}
void fn_00a83753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83753u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83753 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83756u, 5u, 0xff97ef03e9ull, 0x0ull);
    c->eip = 0xa83756u; recomp_jump(c, 0x40265eu); return;  /* 00a83756 JMP 0x40265e */
}
void fn_00a8375b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8375bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8375b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8375eu, 5u, 0xff97eeafe8ull, 0x0ull);
    {   /* 00a8375e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83763u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83763u);
    s3_instruction(c, 0x00a83763u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83763 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83764u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83764 RET */
}
void fn_00a83765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83765u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a83765 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a83768u, 5u, 0xff9ee3e9e9ull, 0x0ull);
    c->eip = 0xa83768u; recomp_jump(c, 0x471b56u); return;  /* 00a83768 JMP 0x471b56 */
}
void fn_00a8376d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8376du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8376d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83770u, 5u, 0xff97ee9de8ull, 0x0ull);
    {   /* 00a83770 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83775u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83775u);
    s3_instruction(c, 0x00a83775u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83775 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83776u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83776 RET */
}
void fn_00a83784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83784u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83784 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83787u, 5u, 0xff982b53e9ull, 0x0ull);
    c->eip = 0xa83787u; recomp_jump(c, 0x4062dfu); return;  /* 00a83787 JMP 0x4062df */
}
void fn_00a83798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83798u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83798 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8379bu, 5u, 0xffa6a2abe9ull, 0x0ull);
    c->eip = 0xa8379bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a8379b JMP 0x4eda4b */
}
void fn_00a837a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a837a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a837a3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a837a3 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00a837a6u, 5u, 0xff9a4d4fe9ull, 0x0ull);
    c->eip = 0xa837a6u; recomp_jump(c, 0x4284fau); return;  /* 00a837a6 JMP 0x4284fa */
}
void fn_00a837ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a837ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a837aeu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a837ae ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00a837b1u, 5u, 0xff9a4d44e9ull, 0x0ull);
    c->eip = 0xa837b1u; recomp_jump(c, 0x4284fau); return;  /* 00a837b1 JMP 0x4284fa */
}
void fn_00a837b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a837b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a837b9u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a837b9 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00a837bfu, 5u, 0xff9f018de9ull, 0x0ull);
    c->eip = 0xa837bfu; recomp_jump(c, 0x473951u); return;  /* 00a837bf JMP 0x473951 */
}
void fn_00a837d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a837d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a837d3u, 5u, 0xff97ee3ae8ull, 0x0ull);
    {   /* 00a837d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa837d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a837d8u);
    s3_instruction(c, 0x00a837d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a837d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a837d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a837d9 RET */
}
void fn_00a837da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837dau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a837da LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a837ddu, 5u, 0xff97ee7ce9ull, 0x0ull);
    c->eip = 0xa837ddu; recomp_jump(c, 0x40265eu); return;  /* 00a837dd JMP 0x40265e */
}
void fn_00a837e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837e2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a837e2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a837e5u, 5u, 0xff97ee74e9ull, 0x0ull);
    c->eip = 0xa837e5u; recomp_jump(c, 0x40265eu); return;  /* 00a837e5 JMP 0x40265e */
}
void fn_00a837ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837eau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a837ea LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a837edu, 5u, 0xff980131e9ull, 0x0ull);
    c->eip = 0xa837edu; recomp_jump(c, 0x403923u); return;  /* 00a837ed JMP 0x403923 */
}
void fn_00a837f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837f2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a837f2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a837f5u, 5u, 0xff980129e9ull, 0x0ull);
    c->eip = 0xa837f5u; recomp_jump(c, 0x403923u); return;  /* 00a837f5 JMP 0x403923 */
}
void fn_00a837fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a837fau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a837fa MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a837fdu, 5u, 0xff97fb92e9ull, 0x0ull);
    c->eip = 0xa837fdu; recomp_jump(c, 0x403394u); return;  /* 00a837fd JMP 0x403394 */
}
void fn_00a83802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83802u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a83802 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a83805u, 5u, 0xff980119e9ull, 0x0ull);
    c->eip = 0xa83805u; recomp_jump(c, 0x403923u); return;  /* 00a83805 JMP 0x403923 */
}
void fn_00a83814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83814u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83814 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83817u, 5u, 0xff97ee42e9ull, 0x0ull);
    c->eip = 0xa83817u; recomp_jump(c, 0x40265eu); return;  /* 00a83817 JMP 0x40265e */
}
void fn_00a83828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83828u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83828 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8382bu, 5u, 0xff97ee2ee9ull, 0x0ull);
    c->eip = 0xa8382bu; recomp_jump(c, 0x40265eu); return;  /* 00a8382b JMP 0x40265e */
}
void fn_00a8383c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8383cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8383c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8383fu, 5u, 0xff990d25e9ull, 0x0ull);
    c->eip = 0xa8383fu; recomp_jump(c, 0x414569u); return;  /* 00a8383f JMP 0x414569 */
}
void fn_00a83844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83844u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83844 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83847u, 5u, 0xff9800d7e9ull, 0x0ull);
    c->eip = 0xa83847u; recomp_jump(c, 0x403923u); return;  /* 00a83847 JMP 0x403923 */
}
void fn_00a83858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83858u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83858 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8385bu, 5u, 0xff982a7fe9ull, 0x0ull);
    c->eip = 0xa8385bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8385b JMP 0x4062df */
}
void fn_00a83860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83860u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83860 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83863u, 5u, 0xff982a77e9ull, 0x0ull);
    c->eip = 0xa83863u; recomp_jump(c, 0x4062dfu); return;  /* 00a83863 JMP 0x4062df */
}
void fn_00a83868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83868u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83868 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8386bu, 5u, 0xff982a6fe9ull, 0x0ull);
    c->eip = 0xa8386bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8386b JMP 0x4062df */
}
void fn_00a83870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83870u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83870 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83873u, 5u, 0xff982a67e9ull, 0x0ull);
    c->eip = 0xa83873u; recomp_jump(c, 0x4062dfu); return;  /* 00a83873 JMP 0x4062df */
}
void fn_00a83878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83878u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83878 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8387bu, 5u, 0xff982a5fe9ull, 0x0ull);
    c->eip = 0xa8387bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8387b JMP 0x4062df */
}
void fn_00a8388c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8388cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8388c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8388fu, 5u, 0xfff5aba4e9ull, 0x0ull);
    c->eip = 0xa8388fu; recomp_jump(c, 0x9de438u); return;  /* 00a8388f JMP 0x9de438 */
}
void fn_00a83894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83894u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83894 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83897u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a83897 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00a8389au, 5u, 0xff9f0160e9ull, 0x0ull);
    c->eip = 0xa8389au; recomp_jump(c, 0x4739ffu); return;  /* 00a8389a JMP 0x4739ff */
}
void fn_00a8389f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8389fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8389f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838a4u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a838a4 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838a6u, 2u, 0x86aull, 0x0ull);
    {   /* 00a838a6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838abu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00a838ab ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00a838aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a838ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838afu, 5u, 0xfffdd7e4e8ull, 0x0ull);
    {   /* 00a838af CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa838b4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a838b4u);
    s3_instruction(c, 0x00a838b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a838b4 RET */
}
void fn_00a838b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a838b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838b8u, 6u, 0x15cc181ull, 0x0ull);
    {   /* 00a838b8 ADD ECX,0x15c */
        uint32_t a_ = c->r[1], b_ = 0x15cu;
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
    s3_instruction(c, 0x00a838beu, 5u, 0xff9a4c37e9ull, 0x0ull);
    c->eip = 0xa838beu; recomp_jump(c, 0x4284fau); return;  /* 00a838be JMP 0x4284fa */
}
void fn_00a838c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a838c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838c6u, 6u, 0x23cc181ull, 0x0ull);
    {   /* 00a838c6 ADD ECX,0x23c */
        uint32_t a_ = c->r[1], b_ = 0x23cu;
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
    s3_instruction(c, 0x00a838ccu, 5u, 0xff990c98e9ull, 0x0ull);
    c->eip = 0xa838ccu; recomp_jump(c, 0x414569u); return;  /* 00a838cc JMP 0x414569 */
}
void fn_00a838d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a838d1u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a838d1 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838d6u, 2u, 0x46aull, 0x0ull);
    {   /* 00a838d6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838d8u, 2u, 0x46aull, 0x0ull);
    {   /* 00a838d8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838dau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838da MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838ddu, 5u, 0x24005ull, 0x0ull);
    {   /* 00a838dd ADD EAX,0x240 */
        uint32_t a_ = c->r[0], b_ = 0x240u;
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
    s3_instruction(c, 0x00a838e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a838e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a838e3u, 5u, 0xfffdd7b0e8ull, 0x0ull);
    {   /* 00a838e3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa838e8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a838e8u);
    s3_instruction(c, 0x00a838e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a838e8 RET */
}
void fn_00a838e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a838e9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838e9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838ecu, 6u, 0x250c181ull, 0x0ull);
    {   /* 00a838ec ADD ECX,0x250 */
        uint32_t a_ = c->r[1], b_ = 0x250u;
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
    s3_instruction(c, 0x00a838f2u, 5u, 0xff990c72e9ull, 0x0ull);
    c->eip = 0xa838f2u; recomp_jump(c, 0x414569u); return;  /* 00a838f2 JMP 0x414569 */
}
void fn_00a838f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a838f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a838f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a838fau, 6u, 0x254c181ull, 0x0ull);
    {   /* 00a838fa ADD ECX,0x254 */
        uint32_t a_ = c->r[1], b_ = 0x254u;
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
    s3_instruction(c, 0x00a83900u, 5u, 0xff9c1738e9ull, 0x0ull);
    c->eip = 0xa83900u; recomp_jump(c, 0x44503du); return;  /* 00a83900 JMP 0x44503d */
}
void fn_00a83905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83905u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83905 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83908u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a83908 ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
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
    s3_instruction(c, 0x00a8390eu, 5u, 0xff9c172ae9ull, 0x0ull);
    c->eip = 0xa8390eu; recomp_jump(c, 0x44503du); return;  /* 00a8390e JMP 0x44503d */
}
void fn_00a83913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83913u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83913 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83916u, 6u, 0x25cc181ull, 0x0ull);
    {   /* 00a83916 ADD ECX,0x25c */
        uint32_t a_ = c->r[1], b_ = 0x25cu;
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
    s3_instruction(c, 0x00a8391cu, 5u, 0xffe63282e9ull, 0x0ull);
    c->eip = 0xa8391cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a8391c JMP 0x8e6ba3 */
}
void fn_00a83921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83921u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83921 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83924u, 6u, 0x770c181ull, 0x0ull);
    {   /* 00a83924 ADD ECX,0x770 */
        uint32_t a_ = c->r[1], b_ = 0x770u;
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
    s3_instruction(c, 0x00a8392au, 5u, 0xff9f00d5e9ull, 0x0ull);
    c->eip = 0xa8392au; recomp_jump(c, 0x473a04u); return;  /* 00a8392a JMP 0x473a04 */
}
void fn_00a8393c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8393cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8393c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8393fu, 5u, 0xff97eccee8ull, 0x0ull);
    {   /* 00a8393f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83944u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83944u);
    s3_instruction(c, 0x00a83944u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83945u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83945 RET */
}
void fn_00a83946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83946u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a83946 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a83949u, 5u, 0xff97ffd5e9ull, 0x0ull);
    c->eip = 0xa83949u; recomp_jump(c, 0x403923u); return;  /* 00a83949 JMP 0x403923 */
}
void fn_00a8394e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8394eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8394e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a83951u, 5u, 0xff97ffcde9ull, 0x0ull);
    c->eip = 0xa83951u; recomp_jump(c, 0x403923u); return;  /* 00a83951 JMP 0x403923 */
}
void fn_00a83956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83956u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83956 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83959u, 5u, 0xff97fa36e9ull, 0x0ull);
    c->eip = 0xa83959u; recomp_jump(c, 0x403394u); return;  /* 00a83959 JMP 0x403394 */
}
void fn_00a8395e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8395eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8395e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a83961u, 5u, 0xff97ffbde9ull, 0x0ull);
    c->eip = 0xa83961u; recomp_jump(c, 0x403923u); return;  /* 00a83961 JMP 0x403923 */
}
void fn_00a83966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83966u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a83966 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a83969u, 5u, 0xff97ffb5e9ull, 0x0ull);
    c->eip = 0xa83969u; recomp_jump(c, 0x403923u); return;  /* 00a83969 JMP 0x403923 */
}
void fn_00a8396e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8396eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8396e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a83971u, 5u, 0xff97ffade9ull, 0x0ull);
    c->eip = 0xa83971u; recomp_jump(c, 0x403923u); return;  /* 00a83971 JMP 0x403923 */
}
void fn_00a83976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83976u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83976 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83979u, 5u, 0xff97fa16e9ull, 0x0ull);
    c->eip = 0xa83979u; recomp_jump(c, 0x403394u); return;  /* 00a83979 JMP 0x403394 */
}
void fn_00a8397e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8397eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8397e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a83981u, 5u, 0xff97ff9de9ull, 0x0ull);
    c->eip = 0xa83981u; recomp_jump(c, 0x403923u); return;  /* 00a83981 JMP 0x403923 */
}
void fn_00a83986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83986u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83986 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83989u, 5u, 0xff97ecd0e9ull, 0x0ull);
    c->eip = 0xa83989u; recomp_jump(c, 0x40265eu); return;  /* 00a83989 JMP 0x40265e */
}
void fn_00a8398e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8398eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8398e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83991u, 5u, 0xff97f9fee9ull, 0x0ull);
    c->eip = 0xa83991u; recomp_jump(c, 0x403394u); return;  /* 00a83991 JMP 0x403394 */
}
void fn_00a83996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83996u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a83996 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a83999u, 5u, 0xff97ff85e9ull, 0x0ull);
    c->eip = 0xa83999u; recomp_jump(c, 0x403923u); return;  /* 00a83999 JMP 0x403923 */
}
void fn_00a8399e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8399eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8399e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a839a1u, 5u, 0xff97ff7de9ull, 0x0ull);
    c->eip = 0xa839a1u; recomp_jump(c, 0x403923u); return;  /* 00a839a1 JMP 0x403923 */
}
void fn_00a839a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839a6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a839a6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a839a9u, 5u, 0xff97f9e6e9ull, 0x0ull);
    c->eip = 0xa839a9u; recomp_jump(c, 0x403394u); return;  /* 00a839a9 JMP 0x403394 */
}
void fn_00a839ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839aeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a839ae LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a839b1u, 5u, 0xff97ff6de9ull, 0x0ull);
    c->eip = 0xa839b1u; recomp_jump(c, 0x403923u); return;  /* 00a839b1 JMP 0x403923 */
}
void fn_00a839c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a839c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a839c3u, 5u, 0xff9efee1e9ull, 0x0ull);
    c->eip = 0xa839c3u; recomp_jump(c, 0x4738a9u); return;  /* 00a839c3 JMP 0x4738a9 */
}
void fn_00a839c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a839c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a839cbu, 5u, 0xff98290fe9ull, 0x0ull);
    c->eip = 0xa839cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a839cb JMP 0x4062df */
}
void fn_00a839dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a839dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a839dfu, 5u, 0xff9efec5e9ull, 0x0ull);
    c->eip = 0xa839dfu; recomp_jump(c, 0x4738a9u); return;  /* 00a839df JMP 0x4738a9 */
}
void fn_00a839f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a839f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a839f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a839f3u, 5u, 0xff9efeb1e9ull, 0x0ull);
    c->eip = 0xa839f3u; recomp_jump(c, 0x4738a9u); return;  /* 00a839f3 JMP 0x4738a9 */
}
void fn_00a83a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a04u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83a04 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83a07u, 5u, 0xff97ec06e8ull, 0x0ull);
    {   /* 00a83a07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83a0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83a0cu);
    s3_instruction(c, 0x00a83a0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a83a0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83a0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83a0d RET */
}
void fn_00a83a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a0eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83a0e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83a11u, 5u, 0xffa3943be9ull, 0x0ull);
    c->eip = 0xa83a11u; recomp_jump(c, 0x4bce51u); return;  /* 00a83a11 JMP 0x4bce51 */
}
void fn_00a83a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83a16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83a19u, 5u, 0xff97ec40e9ull, 0x0ull);
    c->eip = 0xa83a19u; recomp_jump(c, 0x40265eu); return;  /* 00a83a19 JMP 0x40265e */
}
void fn_00a83a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a1eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83a1e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83a21u, 5u, 0xff9efe83e9ull, 0x0ull);
    c->eip = 0xa83a21u; recomp_jump(c, 0x4738a9u); return;  /* 00a83a21 JMP 0x4738a9 */
}
void fn_00a83a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a30u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83a30 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83a33u, 5u, 0xff9a2105e9ull, 0x0ull);
    c->eip = 0xa83a33u; recomp_jump(c, 0x425b3du); return;  /* 00a83a33 JMP 0x425b3d */
}
void fn_00a83a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83a38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83a3bu, 5u, 0xff97ec1ee9ull, 0x0ull);
    c->eip = 0xa83a3bu; recomp_jump(c, 0x40265eu); return;  /* 00a83a3b JMP 0x40265e */
}
void fn_00a83a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a40u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a83a40 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83a43u, 5u, 0xff97ebcae8ull, 0x0ull);
    {   /* 00a83a43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83a48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83a48u);
    s3_instruction(c, 0x00a83a48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83a48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83a49 RET */
}
void fn_00a83a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a83a54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83a57u, 5u, 0xffa69fefe9ull, 0x0ull);
    c->eip = 0xa83a57u; recomp_jump(c, 0x4eda4bu); return;  /* 00a83a57 JMP 0x4eda4b */
}
void fn_00a83a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a83a68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83a6bu, 5u, 0xff9efe39e9ull, 0x0ull);
    c->eip = 0xa83a6bu; recomp_jump(c, 0x4738a9u); return;  /* 00a83a6b JMP 0x4738a9 */
}
void fn_00a83a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83a70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83a73u, 5u, 0xff9efe31e9ull, 0x0ull);
    c->eip = 0xa83a73u; recomp_jump(c, 0x4738a9u); return;  /* 00a83a73 JMP 0x4738a9 */
}
void fn_00a83a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a84u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a83a84 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a83a87u, 5u, 0xff990adde9ull, 0x0ull);
    c->eip = 0xa83a87u; recomp_jump(c, 0x414569u); return;  /* 00a83a87 JMP 0x414569 */
}
void fn_00a83a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a8cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a83a8c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a83a92u, 5u, 0xff97fe8ce9ull, 0x0ull);
    c->eip = 0xa83a92u; recomp_jump(c, 0x403923u); return;  /* 00a83a92 JMP 0x403923 */
}
void fn_00a83a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a97u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a83a97 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a83a9au, 5u, 0xff97fe84e9ull, 0x0ull);
    c->eip = 0xa83a9au; recomp_jump(c, 0x403923u); return;  /* 00a83a9a JMP 0x403923 */
}
void fn_00a83a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83a9fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83a9f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83aa2u, 5u, 0xff97f8ede9ull, 0x0ull);
    c->eip = 0xa83aa2u; recomp_jump(c, 0x403394u); return;  /* 00a83aa2 JMP 0x403394 */
}
void fn_00a83aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83aa7u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a83aa7 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a83aadu, 5u, 0xff97fe71e9ull, 0x0ull);
    c->eip = 0xa83aadu; recomp_jump(c, 0x403923u); return;  /* 00a83aad JMP 0x403923 */
}
void fn_00a83ab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ab2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83ab2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83ab5u, 5u, 0xff990aafe9ull, 0x0ull);
    c->eip = 0xa83ab5u; recomp_jump(c, 0x414569u); return;  /* 00a83ab5 JMP 0x414569 */
}
void fn_00a83aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83abau, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a83aba LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a83ac0u, 5u, 0xff97fe5ee9ull, 0x0ull);
    c->eip = 0xa83ac0u; recomp_jump(c, 0x403923u); return;  /* 00a83ac0 JMP 0x403923 */
}
void fn_00a83ac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ac5u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a83ac5 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a83ac8u, 5u, 0xff97fe56e9ull, 0x0ull);
    c->eip = 0xa83ac8u; recomp_jump(c, 0x403923u); return;  /* 00a83ac8 JMP 0x403923 */
}
void fn_00a83acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83acdu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a83acd LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a83ad3u, 5u, 0xff97fe4be9ull, 0x0ull);
    c->eip = 0xa83ad3u; recomp_jump(c, 0x403923u); return;  /* 00a83ad3 JMP 0x403923 */
}
void fn_00a83ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ad8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a83ad8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a83adbu, 5u, 0xff9efdc9e9ull, 0x0ull);
    c->eip = 0xa83adbu; recomp_jump(c, 0x4738a9u); return;  /* 00a83adb JMP 0x4738a9 */
}
void fn_00a83ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ae0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a83ae0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a83ae3u, 5u, 0xff9827f7e9ull, 0x0ull);
    c->eip = 0xa83ae3u; recomp_jump(c, 0x4062dfu); return;  /* 00a83ae3 JMP 0x4062df */
}
void fn_00a83ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ae8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83ae8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83aebu, 5u, 0xff990a79e9ull, 0x0ull);
    c->eip = 0xa83aebu; recomp_jump(c, 0x414569u); return;  /* 00a83aeb JMP 0x414569 */
}
void fn_00a83af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83af0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a83af0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a83af6u, 5u, 0xff9827e4e9ull, 0x0ull);
    c->eip = 0xa83af6u; recomp_jump(c, 0x4062dfu); return;  /* 00a83af6 JMP 0x4062df */
}
void fn_00a83afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83afbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83afb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83afeu, 5u, 0xff990a66e9ull, 0x0ull);
    c->eip = 0xa83afeu; recomp_jump(c, 0x414569u); return;  /* 00a83afe JMP 0x414569 */
}
void fn_00a83b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b03u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a83b03 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a83b09u, 5u, 0xff9827d1e9ull, 0x0ull);
    c->eip = 0xa83b09u; recomp_jump(c, 0x4062dfu); return;  /* 00a83b09 JMP 0x4062df */
}
void fn_00a83b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b0eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a83b0e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a83b14u, 5u, 0xff9827c6e9ull, 0x0ull);
    c->eip = 0xa83b14u; recomp_jump(c, 0x4062dfu); return;  /* 00a83b14 JMP 0x4062df */
}
void fn_00a83b19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b19u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00a83b19 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00a83b1fu, 5u, 0xff97fdffe9ull, 0x0ull);
    c->eip = 0xa83b1fu; recomp_jump(c, 0x403923u); return;  /* 00a83b1f JMP 0x403923 */
}
void fn_00a83b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b24u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00a83b24 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00a83b2au, 5u, 0xff97fdf4e9ull, 0x0ull);
    c->eip = 0xa83b2au; recomp_jump(c, 0x403923u); return;  /* 00a83b2a JMP 0x403923 */
}
void fn_00a83b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b2fu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a83b2f LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a83b35u, 5u, 0xff9a495ee9ull, 0x0ull);
    c->eip = 0xa83b35u; recomp_jump(c, 0x428498u); return;  /* 00a83b35 JMP 0x428498 */
}
void fn_00a83b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b3au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83b3a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83b3du, 5u, 0xff97f852e9ull, 0x0ull);
    c->eip = 0xa83b3du; recomp_jump(c, 0x403394u); return;  /* 00a83b3d JMP 0x403394 */
}
void fn_00a83b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b42u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a83b42 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a83b48u, 5u, 0xff9c1442e9ull, 0x0ull);
    c->eip = 0xa83b48u; recomp_jump(c, 0x444f8fu); return;  /* 00a83b48 JMP 0x444f8f */
}
void fn_00a83b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b4du, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a83b4d LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a83b53u, 5u, 0xff97fdcbe9ull, 0x0ull);
    c->eip = 0xa83b53u; recomp_jump(c, 0x403923u); return;  /* 00a83b53 JMP 0x403923 */
}
void fn_00a83b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b58u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00a83b58 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00a83b5eu, 5u, 0xff97fdc0e9ull, 0x0ull);
    c->eip = 0xa83b5eu; recomp_jump(c, 0x403923u); return;  /* 00a83b5e JMP 0x403923 */
}
void fn_00a83b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b63u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83b63 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83b66u, 5u, 0xff97f829e9ull, 0x0ull);
    c->eip = 0xa83b66u; recomp_jump(c, 0x403394u); return;  /* 00a83b66 JMP 0x403394 */
}
void fn_00a83b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b6bu, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 00a83b6b LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x00a83b71u, 5u, 0xff97fdade9ull, 0x0ull);
    c->eip = 0xa83b71u; recomp_jump(c, 0x403923u); return;  /* 00a83b71 JMP 0x403923 */
}
void fn_00a83b76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b76u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a83b76 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a83b79u, 5u, 0xff9909ebe9ull, 0x0ull);
    c->eip = 0xa83b79u; recomp_jump(c, 0x414569u); return;  /* 00a83b79 JMP 0x414569 */
}
void fn_00a83b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b7eu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a83b7e LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a83b84u, 5u, 0xff97fd9ae9ull, 0x0ull);
    c->eip = 0xa83b84u; recomp_jump(c, 0x403923u); return;  /* 00a83b84 JMP 0x403923 */
}
void fn_00a83b89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b89u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00a83b89 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00a83b8fu, 5u, 0xff97fd8fe9ull, 0x0ull);
    c->eip = 0xa83b8fu; recomp_jump(c, 0x403923u); return;  /* 00a83b8f JMP 0x403923 */
}
void fn_00a83b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b94u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a83b94 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a83b9au, 5u, 0xff97fd84e9ull, 0x0ull);
    c->eip = 0xa83b9au; recomp_jump(c, 0x403923u); return;  /* 00a83b9a JMP 0x403923 */
}
void fn_00a83b9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83b9fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83b9f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83ba2u, 5u, 0xff97f7ede9ull, 0x0ull);
    c->eip = 0xa83ba2u; recomp_jump(c, 0x403394u); return;  /* 00a83ba2 JMP 0x403394 */
}
void fn_00a83ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ba7u, 6u, 0xfffffd208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd20u);  /* 00a83ba7 LEA ECX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x00a83badu, 5u, 0xff97fd71e9ull, 0x0ull);
    c->eip = 0xa83badu; recomp_jump(c, 0x403923u); return;  /* 00a83bad JMP 0x403923 */
}
void fn_00a83bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83bb2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a83bb2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83bb5u, 5u, 0xff9909afe9ull, 0x0ull);
    c->eip = 0xa83bb5u; recomp_jump(c, 0x414569u); return;  /* 00a83bb5 JMP 0x414569 */
}
void fn_00a83bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83bbau, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a83bba LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a83bc0u, 5u, 0xff97fd5ee9ull, 0x0ull);
    c->eip = 0xa83bc0u; recomp_jump(c, 0x403923u); return;  /* 00a83bc0 JMP 0x403923 */
}
void fn_00a83bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83bc5u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00a83bc5 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00a83bcbu, 5u, 0xff97fd53e9ull, 0x0ull);
    c->eip = 0xa83bcbu; recomp_jump(c, 0x403923u); return;  /* 00a83bcb JMP 0x403923 */
}
void fn_00a83bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83bd0u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a83bd0 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83bd5u, 2u, 0x26aull, 0x0ull);
    {   /* 00a83bd5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83bd7u, 2u, 0x46aull, 0x0ull);
    {   /* 00a83bd7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83bd9u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00a83bd9 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a83bdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a83bdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83be0u, 5u, 0xfffdd4b3e8ull, 0x0ull);
    {   /* 00a83be0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83be5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a83be5u);
    s3_instruction(c, 0x00a83be5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83be5 RET */
}
void fn_00a83be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83be6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83be6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83be9u, 5u, 0xff97ea70e9ull, 0x0ull);
    c->eip = 0xa83be9u; recomp_jump(c, 0x40265eu); return;  /* 00a83be9 JMP 0x40265e */
}
void fn_00a83bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83beeu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a83bee LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a83bf4u, 5u, 0xff97f79be9ull, 0x0ull);
    c->eip = 0xa83bf4u; recomp_jump(c, 0x403394u); return;  /* 00a83bf4 JMP 0x403394 */
}
void fn_00a83bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83bf9u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00a83bf9 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00a83bffu, 5u, 0xff97fd1fe9ull, 0x0ull);
    c->eip = 0xa83bffu; recomp_jump(c, 0x403923u); return;  /* 00a83bff JMP 0x403923 */
}
void fn_00a83c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c04u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00a83c04 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00a83c0au, 5u, 0xff97fd14e9ull, 0x0ull);
    c->eip = 0xa83c0au; recomp_jump(c, 0x403923u); return;  /* 00a83c0a JMP 0x403923 */
}
void fn_00a83c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c0fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83c0f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83c12u, 5u, 0xff97f77de9ull, 0x0ull);
    c->eip = 0xa83c12u; recomp_jump(c, 0x403394u); return;  /* 00a83c12 JMP 0x403394 */
}
void fn_00a83c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c17u, 6u, 0xfffffd008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd00u);  /* 00a83c17 LEA ECX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x00a83c1du, 5u, 0xff97fd01e9ull, 0x0ull);
    c->eip = 0xa83c1du; recomp_jump(c, 0x403923u); return;  /* 00a83c1d JMP 0x403923 */
}
void fn_00a83c22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c22u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00a83c22 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00a83c28u, 5u, 0xff97fcf6e9ull, 0x0ull);
    c->eip = 0xa83c28u; recomp_jump(c, 0x403923u); return;  /* 00a83c28 JMP 0x403923 */
}
void fn_00a83c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c2du, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00a83c2d LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00a83c33u, 5u, 0xff97fcebe9ull, 0x0ull);
    c->eip = 0xa83c33u; recomp_jump(c, 0x403923u); return;  /* 00a83c33 JMP 0x403923 */
}
void fn_00a83c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c38u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00a83c38 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00a83c3eu, 5u, 0xff97fce0e9ull, 0x0ull);
    c->eip = 0xa83c3eu; recomp_jump(c, 0x403923u); return;  /* 00a83c3e JMP 0x403923 */
}
void fn_00a83c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c43u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a83c43 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a83c46u, 5u, 0xff982694e9ull, 0x0ull);
    c->eip = 0xa83c46u; recomp_jump(c, 0x4062dfu); return;  /* 00a83c46 JMP 0x4062df */
}
void fn_00a83c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c4bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83c4b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83c4eu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a83c4e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83c51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c53u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83c64; }  /* 00a83c53 JE 0xa83c64 */
    s3_instruction(c, 0x00a83c59u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a83c59 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a83c5fu, 5u, 0xff98267be9ull, 0x0ull);
    c->eip = 0xa83c5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a83c5f JMP 0x4062df */
L_00a83c64: ;
    s3_instruction(c, 0x00a83c64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83c64 RET */
}
void fn_00a83c65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c65u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83c65 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83c68u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a83c68 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83c6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c6du, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83c7e; }  /* 00a83c6d JE 0xa83c7e */
    s3_instruction(c, 0x00a83c73u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a83c73 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a83c79u, 5u, 0xff982661e9ull, 0x0ull);
    c->eip = 0xa83c79u; recomp_jump(c, 0x4062dfu); return;  /* 00a83c79 JMP 0x4062df */
L_00a83c7e: ;
    s3_instruction(c, 0x00a83c7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83c7e RET */
}
void fn_00a83c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83c7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83c82u, 5u, 0xff982658e9ull, 0x0ull);
    c->eip = 0xa83c82u; recomp_jump(c, 0x4062dfu); return;  /* 00a83c82 JMP 0x4062df */
}
void fn_00a83c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c87u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a83c87 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a83c8du, 5u, 0xff98264de9ull, 0x0ull);
    c->eip = 0xa83c8du; recomp_jump(c, 0x4062dfu); return;  /* 00a83c8d JMP 0x4062df */
}
void fn_00a83c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83c92u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83c92 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83c95u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a83c95 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83c9au, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83cab; }  /* 00a83c9a JE 0xa83cab */
    s3_instruction(c, 0x00a83ca0u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a83ca0 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a83ca6u, 5u, 0xff9a47ede9ull, 0x0ull);
    c->eip = 0xa83ca6u; recomp_jump(c, 0x428498u); return;  /* 00a83ca6 JMP 0x428498 */
L_00a83cab: ;
    s3_instruction(c, 0x00a83cabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83cab RET */
}
void fn_00a83cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cacu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a83cac MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83cafu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a83caf AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83cb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83cb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83cb4u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83cc5; }  /* 00a83cb4 JE 0xa83cc5 */
    s3_instruction(c, 0x00a83cbau, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a83cba LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a83cc0u, 5u, 0xff9a47d3e9ull, 0x0ull);
    c->eip = 0xa83cc0u; recomp_jump(c, 0x428498u); return;  /* 00a83cc0 JMP 0x428498 */
L_00a83cc5: ;
    s3_instruction(c, 0x00a83cc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83cc5 RET */
}
void fn_00a83cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cc6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a83cc6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a83cc9u, 5u, 0xff9a47cae9ull, 0x0ull);
    c->eip = 0xa83cc9u; recomp_jump(c, 0x428498u); return;  /* 00a83cc9 JMP 0x428498 */
}
void fn_00a83cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cceu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a83cce LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a83cd4u, 5u, 0xff97fc4ae9ull, 0x0ull);
    c->eip = 0xa83cd4u; recomp_jump(c, 0x403923u); return;  /* 00a83cd4 JMP 0x403923 */
}
void fn_00a83cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cd9u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a83cd9 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a83cdfu, 5u, 0xff97fc3fe9ull, 0x0ull);
    c->eip = 0xa83cdfu; recomp_jump(c, 0x403923u); return;  /* 00a83cdf JMP 0x403923 */
}
void fn_00a83ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ce4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83ce4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83ce7u, 5u, 0xff97f6a8e9ull, 0x0ull);
    c->eip = 0xa83ce7u; recomp_jump(c, 0x403394u); return;  /* 00a83ce7 JMP 0x403394 */
}
void fn_00a83cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cecu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a83cec LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a83cf2u, 5u, 0xff97fc2ce9ull, 0x0ull);
    c->eip = 0xa83cf2u; recomp_jump(c, 0x403923u); return;  /* 00a83cf2 JMP 0x403923 */
}
void fn_00a83cf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cf7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83cf7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83cfau, 5u, 0xff97f695e9ull, 0x0ull);
    c->eip = 0xa83cfau; recomp_jump(c, 0x403394u); return;  /* 00a83cfa JMP 0x403394 */
}
void fn_00a83cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83cffu, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00a83cff LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00a83d05u, 5u, 0xff97fc19e9ull, 0x0ull);
    c->eip = 0xa83d05u; recomp_jump(c, 0x403923u); return;  /* 00a83d05 JMP 0x403923 */
}
void fn_00a83d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d0au, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00a83d0a LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00a83d10u, 5u, 0xff97fc0ee9ull, 0x0ull);
    c->eip = 0xa83d10u; recomp_jump(c, 0x403923u); return;  /* 00a83d10 JMP 0x403923 */
}
void fn_00a83d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d15u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a83d15 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a83d18u, 5u, 0xff97fc06e9ull, 0x0ull);
    c->eip = 0xa83d18u; recomp_jump(c, 0x403923u); return;  /* 00a83d18 JMP 0x403923 */
}
void fn_00a83d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d1du, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a83d1d LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a83d23u, 5u, 0xff97fbfbe9ull, 0x0ull);
    c->eip = 0xa83d23u; recomp_jump(c, 0x403923u); return;  /* 00a83d23 JMP 0x403923 */
}
void fn_00a83d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d28u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83d28 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83d2bu, 5u, 0xff97f664e9ull, 0x0ull);
    c->eip = 0xa83d2bu; recomp_jump(c, 0x403394u); return;  /* 00a83d2b JMP 0x403394 */
}
void fn_00a83d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d30u, 6u, 0xfffffd108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd10u);  /* 00a83d30 LEA ECX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x00a83d36u, 5u, 0xff97fbe8e9ull, 0x0ull);
    c->eip = 0xa83d36u; recomp_jump(c, 0x403923u); return;  /* 00a83d36 JMP 0x403923 */
}
void fn_00a83d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d3bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a83d3b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a83d3eu, 5u, 0xff97e8ebe9ull, 0x0ull);
    c->eip = 0xa83d3eu; recomp_jump(c, 0x40262eu); return;  /* 00a83d3e JMP 0x40262e */
}
void fn_00a83d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d43u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83d43 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83d46u, 5u, 0xff97f649e9ull, 0x0ull);
    c->eip = 0xa83d46u; recomp_jump(c, 0x403394u); return;  /* 00a83d46 JMP 0x403394 */
}
void fn_00a83d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d4bu, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 00a83d4b LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x00a83d51u, 5u, 0xff97fbcde9ull, 0x0ull);
    c->eip = 0xa83d51u; recomp_jump(c, 0x403923u); return;  /* 00a83d51 JMP 0x403923 */
}
void fn_00a83d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d56u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a83d56 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a83d59u, 5u, 0xff99080be9ull, 0x0ull);
    c->eip = 0xa83d59u; recomp_jump(c, 0x414569u); return;  /* 00a83d59 JMP 0x414569 */
}
void fn_00a83d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d5eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a83d5e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83d63u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a83d63 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83d65u, 2u, 0x46aull, 0x0ull);
    {   /* 00a83d65 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83d67u, 6u, 0xfffffd70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd70u);  /* 00a83d67 LEA EAX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00a83d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00a83d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83d6eu, 5u, 0xfffdd325e8ull, 0x0ull);
    {   /* 00a83d6e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83d73u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a83d73u);
    s3_instruction(c, 0x00a83d73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83d73 RET */
}
void fn_00a83d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83d74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83d77u, 5u, 0xff97f618e9ull, 0x0ull);
    c->eip = 0xa83d77u; recomp_jump(c, 0x403394u); return;  /* 00a83d77 JMP 0x403394 */
}
void fn_00a83d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d7cu, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 00a83d7c LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x00a83d82u, 5u, 0xff97fb9ce9ull, 0x0ull);
    c->eip = 0xa83d82u; recomp_jump(c, 0x403923u); return;  /* 00a83d82 JMP 0x403923 */
}
void fn_00a83d87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d87u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83d87 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83d8au, 5u, 0xff97f605e9ull, 0x0ull);
    c->eip = 0xa83d8au; recomp_jump(c, 0x403394u); return;  /* 00a83d8a JMP 0x403394 */
}
void fn_00a83d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d8fu, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 00a83d8f LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x00a83d95u, 5u, 0xff97fb89e9ull, 0x0ull);
    c->eip = 0xa83d95u; recomp_jump(c, 0x403923u); return;  /* 00a83d95 JMP 0x403923 */
}
void fn_00a83d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83d9au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a83d9a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a83d9du, 5u, 0xff9907c7e9ull, 0x0ull);
    c->eip = 0xa83d9du; recomp_jump(c, 0x414569u); return;  /* 00a83d9d JMP 0x414569 */
}
void fn_00a83da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83da2u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a83da2 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a83da8u, 5u, 0xff97fb76e9ull, 0x0ull);
    c->eip = 0xa83da8u; recomp_jump(c, 0x403923u); return;  /* 00a83da8 JMP 0x403923 */
}
void fn_00a83dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83dadu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a83dad LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a83db3u, 5u, 0xff97fb6be9ull, 0x0ull);
    c->eip = 0xa83db3u; recomp_jump(c, 0x403923u); return;  /* 00a83db3 JMP 0x403923 */
}
void fn_00a83db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83db8u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a83db8 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a83dbeu, 5u, 0xff97fb60e9ull, 0x0ull);
    c->eip = 0xa83dbeu; recomp_jump(c, 0x403923u); return;  /* 00a83dbe JMP 0x403923 */
}
void fn_00a83dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83dc3u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00a83dc3 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00a83dc9u, 5u, 0xff97fb55e9ull, 0x0ull);
    c->eip = 0xa83dc9u; recomp_jump(c, 0x403923u); return;  /* 00a83dc9 JMP 0x403923 */
}
void fn_00a83dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83dceu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a83dce LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a83dd4u, 5u, 0xff97fb4ae9ull, 0x0ull);
    c->eip = 0xa83dd4u; recomp_jump(c, 0x403923u); return;  /* 00a83dd4 JMP 0x403923 */
}
void fn_00a83de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83de4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83de4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83de7u, 5u, 0xff9824f3e9ull, 0x0ull);
    c->eip = 0xa83de7u; recomp_jump(c, 0x4062dfu); return;  /* 00a83de7 JMP 0x4062df */
}
void fn_00a83dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83decu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a83dec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83defu, 5u, 0xff9824ebe9ull, 0x0ull);
    c->eip = 0xa83defu; recomp_jump(c, 0x4062dfu); return;  /* 00a83def JMP 0x4062df */
}
void fn_00a83df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83df4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a83df4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83df7u, 5u, 0xff9824e3e9ull, 0x0ull);
    c->eip = 0xa83df7u; recomp_jump(c, 0x4062dfu); return;  /* 00a83df7 JMP 0x4062df */
}
void fn_00a83dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83dfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83dfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83dffu, 5u, 0xff9824dbe9ull, 0x0ull);
    c->eip = 0xa83dffu; recomp_jump(c, 0x4062dfu); return;  /* 00a83dff JMP 0x4062df */
}
void fn_00a83e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83e04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83e07u, 5u, 0xff9824d3e9ull, 0x0ull);
    c->eip = 0xa83e07u; recomp_jump(c, 0x4062dfu); return;  /* 00a83e07 JMP 0x4062df */
}
void fn_00a83e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a83e0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83e0fu, 5u, 0xff9824cbe9ull, 0x0ull);
    c->eip = 0xa83e0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a83e0f JMP 0x4062df */
}
void fn_00a83e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e20u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a83e20 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a83e23u, 5u, 0xff9efa81e9ull, 0x0ull);
    c->eip = 0xa83e23u; recomp_jump(c, 0x4738a9u); return;  /* 00a83e23 JMP 0x4738a9 */
}
void fn_00a83e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e28u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a83e28 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a83e2bu, 5u, 0xff9efa79e9ull, 0x0ull);
    c->eip = 0xa83e2bu; recomp_jump(c, 0x4738a9u); return;  /* 00a83e2b JMP 0x4738a9 */
}
void fn_00a83e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e30u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a83e30 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83e33u, 5u, 0xff97e826e9ull, 0x0ull);
    c->eip = 0xa83e33u; recomp_jump(c, 0x40265eu); return;  /* 00a83e33 JMP 0x40265e */
}
void fn_00a83e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e38u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a83e38 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83e3bu, 5u, 0xff97e81ee9ull, 0x0ull);
    c->eip = 0xa83e3bu; recomp_jump(c, 0x40265eu); return;  /* 00a83e3b JMP 0x40265e */
}
void fn_00a83e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a83e40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a83e43u, 5u, 0xff9efadce9ull, 0x0ull);
    c->eip = 0xa83e43u; recomp_jump(c, 0x473924u); return;  /* 00a83e43 JMP 0x473924 */
}
void fn_00a83e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e48u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a83e48 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83e4bu, 5u, 0xff9d33c4e9ull, 0x0ull);
    c->eip = 0xa83e4bu; recomp_jump(c, 0x457214u); return;  /* 00a83e4b JMP 0x457214 */
}
void fn_00a83e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a83e50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a83e53u, 5u, 0xff9efa51e9ull, 0x0ull);
    c->eip = 0xa83e53u; recomp_jump(c, 0x4738a9u); return;  /* 00a83e53 JMP 0x4738a9 */
}
void fn_00a83e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e58u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a83e58 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a83e5bu, 5u, 0xff9efa49e9ull, 0x0ull);
    c->eip = 0xa83e5bu; recomp_jump(c, 0x4738a9u); return;  /* 00a83e5b JMP 0x4738a9 */
}
void fn_00a83e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e60u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a83e60 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83e63u, 5u, 0xff97e7f6e9ull, 0x0ull);
    c->eip = 0xa83e63u; recomp_jump(c, 0x40265eu); return;  /* 00a83e63 JMP 0x40265e */
}
void fn_00a83e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a83e74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a83e77u, 5u, 0xff9f2d66e9ull, 0x0ull);
    c->eip = 0xa83e77u; recomp_jump(c, 0x476be2u); return;  /* 00a83e77 JMP 0x476be2 */
}
void fn_00a83e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83e88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83e8bu, 5u, 0xff97e7cee9ull, 0x0ull);
    c->eip = 0xa83e8bu; recomp_jump(c, 0x40265eu); return;  /* 00a83e8b JMP 0x40265e */
}
void fn_00a83e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e90u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a83e90 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a83e93u, 5u, 0xff97e7c6e9ull, 0x0ull);
    c->eip = 0xa83e93u; recomp_jump(c, 0x40265eu); return;  /* 00a83e93 JMP 0x40265e */
}
void fn_00a83e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83e98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83e98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83e9bu, 5u, 0xff97e7bee9ull, 0x0ull);
    c->eip = 0xa83e9bu; recomp_jump(c, 0x40265eu); return;  /* 00a83e9b JMP 0x40265e */
}
void fn_00a83ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ea0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83ea0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83ea3u, 5u, 0xff97e7b6e9ull, 0x0ull);
    c->eip = 0xa83ea3u; recomp_jump(c, 0x40265eu); return;  /* 00a83ea3 JMP 0x40265e */
}
void fn_00a83ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ea8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83ea8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83eabu, 5u, 0xff97e7aee9ull, 0x0ull);
    c->eip = 0xa83eabu; recomp_jump(c, 0x40265eu); return;  /* 00a83eab JMP 0x40265e */
}
void fn_00a83eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83eb0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a83eb0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83eb3u, 5u, 0xff97e7a6e9ull, 0x0ull);
    c->eip = 0xa83eb3u; recomp_jump(c, 0x40265eu); return;  /* 00a83eb3 JMP 0x40265e */
}
void fn_00a83eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83eb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a83eb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83ebbu, 5u, 0xff97e79ee9ull, 0x0ull);
    c->eip = 0xa83ebbu; recomp_jump(c, 0x40265eu); return;  /* 00a83ebb JMP 0x40265e */
}
void fn_00a83ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ec0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a83ec0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83ec3u, 5u, 0xff9906fee9ull, 0x0ull);
    c->eip = 0xa83ec3u; recomp_jump(c, 0x4145c6u); return;  /* 00a83ec3 JMP 0x4145c6 */
}
void fn_00a83ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ec8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a83ec8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83ecbu, 5u, 0xff9906f6e9ull, 0x0ull);
    c->eip = 0xa83ecbu; recomp_jump(c, 0x4145c6u); return;  /* 00a83ecb JMP 0x4145c6 */
}
void fn_00a83ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ed0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a83ed0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a83ed3u, 5u, 0xff990665e9ull, 0x0ull);
    c->eip = 0xa83ed3u; recomp_jump(c, 0x41453du); return;  /* 00a83ed3 JMP 0x41453d */
}
void fn_00a83ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ed8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83ed8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83edbu, 5u, 0xff9906e6e9ull, 0x0ull);
    c->eip = 0xa83edbu; recomp_jump(c, 0x4145c6u); return;  /* 00a83edb JMP 0x4145c6 */
}
void fn_00a83ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ee0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a83ee0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a83ee3u, 5u, 0xff97fa3be9ull, 0x0ull);
    c->eip = 0xa83ee3u; recomp_jump(c, 0x403923u); return;  /* 00a83ee3 JMP 0x403923 */
}
void fn_00a83ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ee8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a83ee8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a83eebu, 5u, 0xff97fa33e9ull, 0x0ull);
    c->eip = 0xa83eebu; recomp_jump(c, 0x403923u); return;  /* 00a83eeb JMP 0x403923 */
}
void fn_00a83efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83efcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a83efc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83effu, 5u, 0xff97e75ae9ull, 0x0ull);
    c->eip = 0xa83effu; recomp_jump(c, 0x40265eu); return;  /* 00a83eff JMP 0x40265e */
}
void fn_00a83f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83f04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83f07u, 5u, 0xff97e752e9ull, 0x0ull);
    c->eip = 0xa83f07u; recomp_jump(c, 0x40265eu); return;  /* 00a83f07 JMP 0x40265e */
}
void fn_00a83f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f0cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a83f0c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83f0fu, 5u, 0xff97e74ae9ull, 0x0ull);
    c->eip = 0xa83f0fu; recomp_jump(c, 0x40265eu); return;  /* 00a83f0f JMP 0x40265e */
}
void fn_00a83f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a83f14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a83f17u, 5u, 0xff9906aae9ull, 0x0ull);
    c->eip = 0xa83f17u; recomp_jump(c, 0x4145c6u); return;  /* 00a83f17 JMP 0x4145c6 */
}
void fn_00a83f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83f1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83f1fu, 5u, 0xff9906a2e9ull, 0x0ull);
    c->eip = 0xa83f1fu; recomp_jump(c, 0x4145c6u); return;  /* 00a83f1f JMP 0x4145c6 */
}
void fn_00a83f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f24u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a83f24 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a83f27u, 5u, 0xff990611e9ull, 0x0ull);
    c->eip = 0xa83f27u; recomp_jump(c, 0x41453du); return;  /* 00a83f27 JMP 0x41453d */
}
void fn_00a83f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a83f2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a83f2fu, 5u, 0xff990692e9ull, 0x0ull);
    c->eip = 0xa83f2fu; recomp_jump(c, 0x4145c6u); return;  /* 00a83f2f JMP 0x4145c6 */
}
void fn_00a83f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f34u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a83f34 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a83f37u, 5u, 0xff97f9e7e9ull, 0x0ull);
    c->eip = 0xa83f37u; recomp_jump(c, 0x403923u); return;  /* 00a83f37 JMP 0x403923 */
}
void fn_00a83f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a83f3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a83f3fu, 5u, 0xff97f9dfe9ull, 0x0ull);
    c->eip = 0xa83f3fu; recomp_jump(c, 0x403923u); return;  /* 00a83f3f JMP 0x403923 */
}
void fn_00a83f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83f50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83f53u, 5u, 0xff9ef951e9ull, 0x0ull);
    c->eip = 0xa83f53u; recomp_jump(c, 0x4738a9u); return;  /* 00a83f53 JMP 0x4738a9 */
}
void fn_00a83f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f64u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a83f64 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a83f67u, 5u, 0xff9a1bd1e9ull, 0x0ull);
    c->eip = 0xa83f67u; recomp_jump(c, 0x425b3du); return;  /* 00a83f67 JMP 0x425b3d */
}
void fn_00a83f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f6cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a83f6c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a83f6fu, 5u, 0xff97e6eae9ull, 0x0ull);
    c->eip = 0xa83f6fu; recomp_jump(c, 0x40265eu); return;  /* 00a83f6f JMP 0x40265e */
}
void fn_00a83f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f74u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a83f74 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83f77u, 5u, 0xff97e696e8ull, 0x0ull);
    {   /* 00a83f77 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83f7cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83f7cu);
    s3_instruction(c, 0x00a83f7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a83f7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83f7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83f7d RET */
}
void fn_00a83f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f7eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a83f7e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a83f81u, 5u, 0xff97e6d8e9ull, 0x0ull);
    c->eip = 0xa83f81u; recomp_jump(c, 0x40265eu); return;  /* 00a83f81 JMP 0x40265e */
}
void fn_00a83f86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f86u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a83f86 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83f89u, 5u, 0xff97e684e8ull, 0x0ull);
    {   /* 00a83f89 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83f8eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83f8eu);
    s3_instruction(c, 0x00a83f8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a83f8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83f8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83f8f RET */
}
void fn_00a83f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83f90u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a83f90 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83f93u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a83f93 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83f96u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83f96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83f98u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83fa6; }  /* 00a83f98 JE 0xa83fa6 */
    s3_instruction(c, 0x00a83f9eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a83f9e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a83fa1u, 5u, 0xff97e6b8e9ull, 0x0ull);
    c->eip = 0xa83fa1u; recomp_jump(c, 0x40265eu); return;  /* 00a83fa1 JMP 0x40265e */
L_00a83fa6: ;
    s3_instruction(c, 0x00a83fa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83fa6 RET */
}
void fn_00a83fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fa7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a83fa7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a83faau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a83faa AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83fadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a83fad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a83fafu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a83fbd; }  /* 00a83faf JE 0xa83fbd */
    s3_instruction(c, 0x00a83fb5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a83fb5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a83fb8u, 5u, 0xff97e6a1e9ull, 0x0ull);
    c->eip = 0xa83fb8u; recomp_jump(c, 0x40265eu); return;  /* 00a83fb8 JMP 0x40265e */
L_00a83fbd: ;
    s3_instruction(c, 0x00a83fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83fbd RET */
}
void fn_00a83fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fbeu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a83fbe PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a83fc1u, 5u, 0xff97e64ce8ull, 0x0ull);
    {   /* 00a83fc1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa83fc6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a83fc6u);
    s3_instruction(c, 0x00a83fc6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a83fc6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a83fc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a83fc7 RET */
}
void fn_00a83fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fc8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a83fc8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a83fcbu, 5u, 0xff9ef8d9e9ull, 0x0ull);
    c->eip = 0xa83fcbu; recomp_jump(c, 0x4738a9u); return;  /* 00a83fcb JMP 0x4738a9 */
}
void fn_00a83fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fd0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a83fd0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a83fd3u, 5u, 0xff9a464be9ull, 0x0ull);
    c->eip = 0xa83fd3u; recomp_jump(c, 0x428623u); return;  /* 00a83fd3 JMP 0x428623 */
}
void fn_00a83fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fd8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a83fd8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a83fdbu, 5u, 0xff9a4643e9ull, 0x0ull);
    c->eip = 0xa83fdbu; recomp_jump(c, 0x428623u); return;  /* 00a83fdb JMP 0x428623 */
}
void fn_00a83fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fe0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a83fe0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a83fe3u, 5u, 0xff9a463be9ull, 0x0ull);
    c->eip = 0xa83fe3u; recomp_jump(c, 0x428623u); return;  /* 00a83fe3 JMP 0x428623 */
}
void fn_00a83fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83fe8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a83fe8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a83febu, 5u, 0xff9a4633e9ull, 0x0ull);
    c->eip = 0xa83febu; recomp_jump(c, 0x428623u); return;  /* 00a83feb JMP 0x428623 */
}
void fn_00a83ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a83ff0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a83ff0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a83ff3u, 5u, 0xff9a462be9ull, 0x0ull);
    c->eip = 0xa83ff3u; recomp_jump(c, 0x428623u); return;  /* 00a83ff3 JMP 0x428623 */
}
void fn_00a84004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84004u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84004 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84007u, 5u, 0xff9ef89de9ull, 0x0ull);
    c->eip = 0xa84007u; recomp_jump(c, 0x4738a9u); return;  /* 00a84007 JMP 0x4738a9 */
}
void fn_00a8400c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8400cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8400c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8400fu, 5u, 0xff9ef895e9ull, 0x0ull);
    c->eip = 0xa8400fu; recomp_jump(c, 0x4738a9u); return;  /* 00a8400f JMP 0x4738a9 */
}
void fn_00a84014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84014u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a84014 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84017u, 5u, 0xff9ef88de9ull, 0x0ull);
    c->eip = 0xa84017u; recomp_jump(c, 0x4738a9u); return;  /* 00a84017 JMP 0x4738a9 */
}
void fn_00a8401c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8401cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8401c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8401fu, 5u, 0xff9ef885e9ull, 0x0ull);
    c->eip = 0xa8401fu; recomp_jump(c, 0x4738a9u); return;  /* 00a8401f JMP 0x4738a9 */
}
void fn_00a84024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84024u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a84024 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a84027u, 5u, 0xff9efa06e9ull, 0x0ull);
    c->eip = 0xa84027u; recomp_jump(c, 0x473a32u); return;  /* 00a84027 JMP 0x473a32 */
}
void fn_00a8402c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8402cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8402c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8402fu, 5u, 0xff9ef875e9ull, 0x0ull);
    c->eip = 0xa8402fu; recomp_jump(c, 0x4738a9u); return;  /* 00a8402f JMP 0x4738a9 */
}
void fn_00a84034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84034u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a84034 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a84037u, 5u, 0xff9a41f2e9ull, 0x0ull);
    c->eip = 0xa84037u; recomp_jump(c, 0x42822eu); return;  /* 00a84037 JMP 0x42822e */
}
void fn_00a8403c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8403cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8403c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8403fu, 5u, 0xff9ffed4e9ull, 0x0ull);
    c->eip = 0xa8403fu; recomp_jump(c, 0x483f18u); return;  /* 00a8403f JMP 0x483f18 */
}
void fn_00a84050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84050u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84050 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84053u, 5u, 0xff9ef851e9ull, 0x0ull);
    c->eip = 0xa84053u; recomp_jump(c, 0x4738a9u); return;  /* 00a84053 JMP 0x4738a9 */
}
void fn_00a84064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84064u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84064 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84067u, 5u, 0xff9ef83de9ull, 0x0ull);
    c->eip = 0xa84067u; recomp_jump(c, 0x4738a9u); return;  /* 00a84067 JMP 0x4738a9 */
}
void fn_00a8406c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8406cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8406c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8406fu, 5u, 0xff9ef835e9ull, 0x0ull);
    c->eip = 0xa8406fu; recomp_jump(c, 0x4738a9u); return;  /* 00a8406f JMP 0x4738a9 */
}
void fn_00a84080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84083u, 5u, 0xff9ef821e9ull, 0x0ull);
    c->eip = 0xa84083u; recomp_jump(c, 0x4738a9u); return;  /* 00a84083 JMP 0x4738a9 */
}
void fn_00a84088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84088u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a84088 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8408bu, 5u, 0xff9ef819e9ull, 0x0ull);
    c->eip = 0xa8408bu; recomp_jump(c, 0x4738a9u); return;  /* 00a8408b JMP 0x4738a9 */
}
void fn_00a8409c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8409cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8409c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8409fu, 5u, 0xff9ef805e9ull, 0x0ull);
    c->eip = 0xa8409fu; recomp_jump(c, 0x4738a9u); return;  /* 00a8409f JMP 0x4738a9 */
}
void fn_00a840a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a840a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a840a7u, 5u, 0xff982233e9ull, 0x0ull);
    c->eip = 0xa840a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a840a7 JMP 0x4062df */
}
void fn_00a840ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a840ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a840afu, 5u, 0xff98222be9ull, 0x0ull);
    c->eip = 0xa840afu; recomp_jump(c, 0x4062dfu); return;  /* 00a840af JMP 0x4062df */
}
void fn_00a840b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a840b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a840b7u, 5u, 0xff9ef7ede9ull, 0x0ull);
    c->eip = 0xa840b7u; recomp_jump(c, 0x4738a9u); return;  /* 00a840b7 JMP 0x4738a9 */
}
void fn_00a840bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a840bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a840bfu, 5u, 0xff9a455fe9ull, 0x0ull);
    c->eip = 0xa840bfu; recomp_jump(c, 0x428623u); return;  /* 00a840bf JMP 0x428623 */
}
void fn_00a840d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a840d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a840d3u, 5u, 0xff990491e9ull, 0x0ull);
    c->eip = 0xa840d3u; recomp_jump(c, 0x414569u); return;  /* 00a840d3 JMP 0x414569 */
}
void fn_00a840d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840d8u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a840d8 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a840deu, 5u, 0xff97f840e9ull, 0x0ull);
    c->eip = 0xa840deu; recomp_jump(c, 0x403923u); return;  /* 00a840de JMP 0x403923 */
}
void fn_00a840e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840e3u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a840e3 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a840e9u, 5u, 0xff97f835e9ull, 0x0ull);
    c->eip = 0xa840e9u; recomp_jump(c, 0x403923u); return;  /* 00a840e9 JMP 0x403923 */
}
void fn_00a840ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840eeu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a840ee MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a840f1u, 5u, 0xff97f29ee9ull, 0x0ull);
    c->eip = 0xa840f1u; recomp_jump(c, 0x403394u); return;  /* 00a840f1 JMP 0x403394 */
}
void fn_00a840f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a840f6u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a840f6 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a840fcu, 5u, 0xff97f822e9ull, 0x0ull);
    c->eip = 0xa840fcu; recomp_jump(c, 0x403923u); return;  /* 00a840fc JMP 0x403923 */
}
void fn_00a84101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84101u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a84101 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84104u, 5u, 0xff990460e9ull, 0x0ull);
    c->eip = 0xa84104u; recomp_jump(c, 0x414569u); return;  /* 00a84104 JMP 0x414569 */
}
void fn_00a84109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84109u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a84109 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8410fu, 5u, 0xff97f80fe9ull, 0x0ull);
    c->eip = 0xa8410fu; recomp_jump(c, 0x403923u); return;  /* 00a8410f JMP 0x403923 */
}
void fn_00a84114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84114u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a84114 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84117u, 5u, 0xff9821c3e9ull, 0x0ull);
    c->eip = 0xa84117u; recomp_jump(c, 0x4062dfu); return;  /* 00a84117 JMP 0x4062df */
}
void fn_00a8411c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8411cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8411c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8411fu, 5u, 0xff990445e9ull, 0x0ull);
    c->eip = 0xa8411fu; recomp_jump(c, 0x414569u); return;  /* 00a8411f JMP 0x414569 */
}
void fn_00a84124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84124u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a84124 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a84127u, 5u, 0xff9821b3e9ull, 0x0ull);
    c->eip = 0xa84127u; recomp_jump(c, 0x4062dfu); return;  /* 00a84127 JMP 0x4062df */
}
void fn_00a8412c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8412cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8412c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8412fu, 5u, 0xff990435e9ull, 0x0ull);
    c->eip = 0xa8412fu; recomp_jump(c, 0x414569u); return;  /* 00a8412f JMP 0x414569 */
}
void fn_00a84134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84134u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84134 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a84137u, 5u, 0xff9821a3e9ull, 0x0ull);
    c->eip = 0xa84137u; recomp_jump(c, 0x4062dfu); return;  /* 00a84137 JMP 0x4062df */
}
void fn_00a8413c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8413cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8413c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8413fu, 5u, 0xff97f7dfe9ull, 0x0ull);
    c->eip = 0xa8413fu; recomp_jump(c, 0x403923u); return;  /* 00a8413f JMP 0x403923 */
}
void fn_00a84144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84144u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a84144 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a84147u, 5u, 0xff97f7d7e9ull, 0x0ull);
    c->eip = 0xa84147u; recomp_jump(c, 0x403923u); return;  /* 00a84147 JMP 0x403923 */
}
void fn_00a8414c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8414cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8414c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8414fu, 5u, 0xff9a4344e9ull, 0x0ull);
    c->eip = 0xa8414fu; recomp_jump(c, 0x428498u); return;  /* 00a8414f JMP 0x428498 */
}
void fn_00a84154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84154u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a84154 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a84157u, 5u, 0xff97f238e9ull, 0x0ull);
    c->eip = 0xa84157u; recomp_jump(c, 0x403394u); return;  /* 00a84157 JMP 0x403394 */
}
void fn_00a8415c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8415cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8415c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8415fu, 5u, 0xff98217be9ull, 0x0ull);
    c->eip = 0xa8415fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8415f JMP 0x4062df */
}
void fn_00a84164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84164u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84164 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84167u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a84167 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8416au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8416a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8416cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8417a; }  /* 00a8416c JE 0xa8417a */
    s3_instruction(c, 0x00a84172u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a84172 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a84175u, 5u, 0xff982165e9ull, 0x0ull);
    c->eip = 0xa84175u; recomp_jump(c, 0x4062dfu); return;  /* 00a84175 JMP 0x4062df */
L_00a8417a: ;
    s3_instruction(c, 0x00a8417au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8417a RET */
}
void fn_00a8417b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8417bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8417b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8417eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8417e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84181u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a84181 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84183u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a84191; }  /* 00a84183 JE 0xa84191 */
    s3_instruction(c, 0x00a84189u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a84189 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8418cu, 5u, 0xff98214ee9ull, 0x0ull);
    c->eip = 0xa8418cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8418c JMP 0x4062df */
L_00a84191: ;
    s3_instruction(c, 0x00a84191u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84191 RET */
}
void fn_00a84192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84192u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a84192 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a84198u, 5u, 0xff97f786e9ull, 0x0ull);
    c->eip = 0xa84198u; recomp_jump(c, 0x403923u); return;  /* 00a84198 JMP 0x403923 */
}
void fn_00a8419d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8419du, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8419d LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a841a0u, 5u, 0xff97f77ee9ull, 0x0ull);
    c->eip = 0xa841a0u; recomp_jump(c, 0x403923u); return;  /* 00a841a0 JMP 0x403923 */
}
void fn_00a841a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841a5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a841a5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a841a8u, 5u, 0xff9a42ebe9ull, 0x0ull);
    c->eip = 0xa841a8u; recomp_jump(c, 0x428498u); return;  /* 00a841a8 JMP 0x428498 */
}
void fn_00a841ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841adu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a841ad MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a841b0u, 5u, 0xff97f1dfe9ull, 0x0ull);
    c->eip = 0xa841b0u; recomp_jump(c, 0x403394u); return;  /* 00a841b0 JMP 0x403394 */
}
void fn_00a841c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a841c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a841c3u, 5u, 0xff9ef6e1e9ull, 0x0ull);
    c->eip = 0xa841c3u; recomp_jump(c, 0x4738a9u); return;  /* 00a841c3 JMP 0x4738a9 */
}
void fn_00a841d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a841d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a841d7u, 5u, 0xff9a1961e9ull, 0x0ull);
    c->eip = 0xa841d7u; recomp_jump(c, 0x425b3du); return;  /* 00a841d7 JMP 0x425b3d */
}
void fn_00a841dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a841dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a841dfu, 5u, 0xff97e47ae9ull, 0x0ull);
    c->eip = 0xa841dfu; recomp_jump(c, 0x40265eu); return;  /* 00a841df JMP 0x40265e */
}
void fn_00a841e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a841e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a841e7u, 5u, 0xff97e426e8ull, 0x0ull);
    {   /* 00a841e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa841ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a841ecu);
    s3_instruction(c, 0x00a841ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a841ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a841edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a841ed RET */
}
void fn_00a841ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841eeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a841ee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a841f1u, 5u, 0xff97e468e9ull, 0x0ull);
    c->eip = 0xa841f1u; recomp_jump(c, 0x40265eu); return;  /* 00a841f1 JMP 0x40265e */
}
void fn_00a841f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a841f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a841f9u, 5u, 0xff97e460e9ull, 0x0ull);
    c->eip = 0xa841f9u; recomp_jump(c, 0x40265eu); return;  /* 00a841f9 JMP 0x40265e */
}
void fn_00a841fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a841feu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a841fe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84201u, 5u, 0xff97e40ce8ull, 0x0ull);
    {   /* 00a84201 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84206u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a84206u);
    s3_instruction(c, 0x00a84206u, 1u, 0x59ull, 0x0ull);
    {   /* 00a84206 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a84207u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84207 RET */
}
void fn_00a84208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84208u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84208 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8420bu, 5u, 0xff97e44ee9ull, 0x0ull);
    c->eip = 0xa8420bu; recomp_jump(c, 0x40265eu); return;  /* 00a8420b JMP 0x40265e */
}
void fn_00a84210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84210u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84210 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84213u, 5u, 0xff97e446e9ull, 0x0ull);
    c->eip = 0xa84213u; recomp_jump(c, 0x40265eu); return;  /* 00a84213 JMP 0x40265e */
}
void fn_00a84218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84218u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a84218 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8421bu, 5u, 0xff97e3f2e8ull, 0x0ull);
    {   /* 00a8421b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84220u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a84220u);
    s3_instruction(c, 0x00a84220u, 1u, 0x59ull, 0x0ull);
    {   /* 00a84220 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a84221u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84221 RET */
}
void fn_00a84222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84222u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84222 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84225u, 5u, 0xff97e434e9ull, 0x0ull);
    c->eip = 0xa84225u; recomp_jump(c, 0x40265eu); return;  /* 00a84225 JMP 0x40265e */
}
void fn_00a8422a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8422au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8422a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8422du, 5u, 0xff97e42ce9ull, 0x0ull);
    c->eip = 0xa8422du; recomp_jump(c, 0x40265eu); return;  /* 00a8422d JMP 0x40265e */
}
void fn_00a84232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84232u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a84232 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84235u, 5u, 0xff97e3d8e8ull, 0x0ull);
    {   /* 00a84235 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8423au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8423au);
    s3_instruction(c, 0x00a8423au, 1u, 0x59ull, 0x0ull);
    {   /* 00a8423a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8423bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8423b RET */
}
void fn_00a84248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84248u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84248 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8424bu, 5u, 0xff990319e9ull, 0x0ull);
    c->eip = 0xa8424bu; recomp_jump(c, 0x414569u); return;  /* 00a8424b JMP 0x414569 */
}
void fn_00a84250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84250u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84250 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84253u, 5u, 0xff982087e9ull, 0x0ull);
    c->eip = 0xa84253u; recomp_jump(c, 0x4062dfu); return;  /* 00a84253 JMP 0x4062df */
}
void fn_00a84258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84258u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a84258 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8425bu, 5u, 0xff98207fe9ull, 0x0ull);
    c->eip = 0xa8425bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8425b JMP 0x4062df */
}
void fn_00a84260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84260u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84260 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a84263u, 5u, 0xff97f6bbe9ull, 0x0ull);
    c->eip = 0xa84263u; recomp_jump(c, 0x403923u); return;  /* 00a84263 JMP 0x403923 */
}
void fn_00a84268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84268u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a84268 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8426bu, 5u, 0xff97f124e9ull, 0x0ull);
    c->eip = 0xa8426bu; recomp_jump(c, 0x403394u); return;  /* 00a8426b JMP 0x403394 */
}
void fn_00a84270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84270u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a84270 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84273u, 5u, 0xff9a4220e9ull, 0x0ull);
    c->eip = 0xa84273u; recomp_jump(c, 0x428498u); return;  /* 00a84273 JMP 0x428498 */
}
void fn_00a84278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84278u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84278 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8427bu, 5u, 0xff97f6a3e9ull, 0x0ull);
    c->eip = 0xa8427bu; recomp_jump(c, 0x403923u); return;  /* 00a8427b JMP 0x403923 */
}
void fn_00a84280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84280u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a84280 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84283u, 5u, 0xff97f10ce9ull, 0x0ull);
    c->eip = 0xa84283u; recomp_jump(c, 0x403394u); return;  /* 00a84283 JMP 0x403394 */
}
void fn_00a84288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84288u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a84288 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8428bu, 5u, 0xff9a4208e9ull, 0x0ull);
    c->eip = 0xa8428bu; recomp_jump(c, 0x428498u); return;  /* 00a8428b JMP 0x428498 */
}
void fn_00a84290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84290u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a84290 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84293u, 5u, 0xff982047e9ull, 0x0ull);
    c->eip = 0xa84293u; recomp_jump(c, 0x4062dfu); return;  /* 00a84293 JMP 0x4062df */
}
void fn_00a84298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84298u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84298 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8429bu, 5u, 0xff97f683e9ull, 0x0ull);
    c->eip = 0xa8429bu; recomp_jump(c, 0x403923u); return;  /* 00a8429b JMP 0x403923 */
}
void fn_00a842a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a842a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a842a3u, 5u, 0xff97f0ece9ull, 0x0ull);
    c->eip = 0xa842a3u; recomp_jump(c, 0x403394u); return;  /* 00a842a3 JMP 0x403394 */
}
void fn_00a842a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a842a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a842abu, 5u, 0xff9a41e8e9ull, 0x0ull);
    c->eip = 0xa842abu; recomp_jump(c, 0x428498u); return;  /* 00a842ab JMP 0x428498 */
}
void fn_00a842b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842b0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a842b0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a842b3u, 5u, 0xff97f66be9ull, 0x0ull);
    c->eip = 0xa842b3u; recomp_jump(c, 0x403923u); return;  /* 00a842b3 JMP 0x403923 */
}
void fn_00a842b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842b8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a842b8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a842bbu, 5u, 0xff97f663e9ull, 0x0ull);
    c->eip = 0xa842bbu; recomp_jump(c, 0x403923u); return;  /* 00a842bb JMP 0x403923 */
}
void fn_00a842c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a842c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a842c3u, 5u, 0xff9a41d0e9ull, 0x0ull);
    c->eip = 0xa842c3u; recomp_jump(c, 0x428498u); return;  /* 00a842c3 JMP 0x428498 */
}
void fn_00a842c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842c8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a842c8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a842cbu, 5u, 0xff97f0c4e9ull, 0x0ull);
    c->eip = 0xa842cbu; recomp_jump(c, 0x403394u); return;  /* 00a842cb JMP 0x403394 */
}
void fn_00a842d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a842d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a842d3u, 5u, 0xff97f64be9ull, 0x0ull);
    c->eip = 0xa842d3u; recomp_jump(c, 0x403923u); return;  /* 00a842d3 JMP 0x403923 */
}
void fn_00a842d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a842d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a842dbu, 5u, 0xff97f643e9ull, 0x0ull);
    c->eip = 0xa842dbu; recomp_jump(c, 0x403923u); return;  /* 00a842db JMP 0x403923 */
}
void fn_00a842e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a842e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a842e3u, 5u, 0xff9a41b0e9ull, 0x0ull);
    c->eip = 0xa842e3u; recomp_jump(c, 0x428498u); return;  /* 00a842e3 JMP 0x428498 */
}
void fn_00a842e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842e8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a842e8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a842ebu, 5u, 0xff97f0a4e9ull, 0x0ull);
    c->eip = 0xa842ebu; recomp_jump(c, 0x403394u); return;  /* 00a842eb JMP 0x403394 */
}
void fn_00a842f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842f0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a842f0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a842f3u, 5u, 0xff97f62be9ull, 0x0ull);
    c->eip = 0xa842f3u; recomp_jump(c, 0x403923u); return;  /* 00a842f3 JMP 0x403923 */
}
void fn_00a842f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a842f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a842f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a842fbu, 5u, 0xff97f623e9ull, 0x0ull);
    c->eip = 0xa842fbu; recomp_jump(c, 0x403923u); return;  /* 00a842fb JMP 0x403923 */
}
void fn_00a84300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84300u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a84300 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a84303u, 5u, 0xff9a4190e9ull, 0x0ull);
    c->eip = 0xa84303u; recomp_jump(c, 0x428498u); return;  /* 00a84303 JMP 0x428498 */
}
void fn_00a84308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84308u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a84308 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8430bu, 5u, 0xff97f084e9ull, 0x0ull);
    c->eip = 0xa8430bu; recomp_jump(c, 0x403394u); return;  /* 00a8430b JMP 0x403394 */
}
void fn_00a8431c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8431cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8431c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8431fu, 5u, 0xff981fbbe9ull, 0x0ull);
    c->eip = 0xa8431fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8431f JMP 0x4062df */
}
void fn_00a84330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84330u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a84330 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84333u, 5u, 0xff97f05ce9ull, 0x0ull);
    c->eip = 0xa84333u; recomp_jump(c, 0x403394u); return;  /* 00a84333 JMP 0x403394 */
}
void fn_00a84338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84338u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84338 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8433bu, 5u, 0xff97f5e3e9ull, 0x0ull);
    c->eip = 0xa8433bu; recomp_jump(c, 0x403923u); return;  /* 00a8433b JMP 0x403923 */
}
void fn_00a84340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84340u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a84340 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a84343u, 5u, 0xff990221e9ull, 0x0ull);
    c->eip = 0xa84343u; recomp_jump(c, 0x414569u); return;  /* 00a84343 JMP 0x414569 */
}
void fn_00a84354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84354u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a84354 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84357u, 5u, 0xff97e302e9ull, 0x0ull);
    c->eip = 0xa84357u; recomp_jump(c, 0x40265eu); return;  /* 00a84357 JMP 0x40265e */
}
void fn_00a8435c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8435cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8435c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8435fu, 5u, 0xff97f5bfe9ull, 0x0ull);
    c->eip = 0xa8435fu; recomp_jump(c, 0x403923u); return;  /* 00a8435f JMP 0x403923 */
}
void fn_00a84364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84364u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a84364 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a84367u, 5u, 0xff97f5b7e9ull, 0x0ull);
    c->eip = 0xa84367u; recomp_jump(c, 0x403923u); return;  /* 00a84367 JMP 0x403923 */
}
void fn_00a8436c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8436cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8436c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8436fu, 5u, 0xff97f020e9ull, 0x0ull);
    c->eip = 0xa8436fu; recomp_jump(c, 0x403394u); return;  /* 00a8436f JMP 0x403394 */
}
void fn_00a84374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84374u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84374 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a84377u, 5u, 0xff97f5a7e9ull, 0x0ull);
    c->eip = 0xa84377u; recomp_jump(c, 0x403923u); return;  /* 00a84377 JMP 0x403923 */
}
void fn_00a8437c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8437cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8437c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8437fu, 5u, 0xff97e2aae9ull, 0x0ull);
    c->eip = 0xa8437fu; recomp_jump(c, 0x40262eu); return;  /* 00a8437f JMP 0x40262e */
}
void fn_00a84384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84384u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a84384 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84387u, 5u, 0xff97f008e9ull, 0x0ull);
    c->eip = 0xa84387u; recomp_jump(c, 0x403394u); return;  /* 00a84387 JMP 0x403394 */
}
void fn_00a8438c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8438cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8438c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8438fu, 5u, 0xff97f58fe9ull, 0x0ull);
    c->eip = 0xa8438fu; recomp_jump(c, 0x403923u); return;  /* 00a8438f JMP 0x403923 */
}
void fn_00a84394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84394u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a84394 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84397u, 5u, 0xff97eff8e9ull, 0x0ull);
    c->eip = 0xa84397u; recomp_jump(c, 0x403394u); return;  /* 00a84397 JMP 0x403394 */
}
void fn_00a8439c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8439cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8439c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8439fu, 5u, 0xff97f57fe9ull, 0x0ull);
    c->eip = 0xa8439fu; recomp_jump(c, 0x403923u); return;  /* 00a8439f JMP 0x403923 */
}
void fn_00a843a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843a4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a843a4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a843a7u, 5u, 0xff97efe8e9ull, 0x0ull);
    c->eip = 0xa843a7u; recomp_jump(c, 0x403394u); return;  /* 00a843a7 JMP 0x403394 */
}
void fn_00a843ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843acu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a843ac LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a843afu, 5u, 0xff97f56fe9ull, 0x0ull);
    c->eip = 0xa843afu; recomp_jump(c, 0x403923u); return;  /* 00a843af JMP 0x403923 */
}
void fn_00a843b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a843b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a843b7u, 5u, 0xff97efd8e9ull, 0x0ull);
    c->eip = 0xa843b7u; recomp_jump(c, 0x403394u); return;  /* 00a843b7 JMP 0x403394 */
}
void fn_00a843bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843bcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a843bc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a843bfu, 5u, 0xff97f55fe9ull, 0x0ull);
    c->eip = 0xa843bfu; recomp_jump(c, 0x403923u); return;  /* 00a843bf JMP 0x403923 */
}
void fn_00a843c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a843c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a843c7u, 5u, 0xff97efc8e9ull, 0x0ull);
    c->eip = 0xa843c7u; recomp_jump(c, 0x403394u); return;  /* 00a843c7 JMP 0x403394 */
}
void fn_00a843cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843ccu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a843cc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a843cfu, 5u, 0xff97f54fe9ull, 0x0ull);
    c->eip = 0xa843cfu; recomp_jump(c, 0x403923u); return;  /* 00a843cf JMP 0x403923 */
}
void fn_00a843e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a843e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a843e3u, 5u, 0xff990181e9ull, 0x0ull);
    c->eip = 0xa843e3u; recomp_jump(c, 0x414569u); return;  /* 00a843e3 JMP 0x414569 */
}
void fn_00a843e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a843e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a843ebu, 5u, 0xff990179e9ull, 0x0ull);
    c->eip = 0xa843ebu; recomp_jump(c, 0x414569u); return;  /* 00a843eb JMP 0x414569 */
}
void fn_00a843f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a843f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a843f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a843f3u, 5u, 0xff97f52be9ull, 0x0ull);
    c->eip = 0xa843f3u; recomp_jump(c, 0x403923u); return;  /* 00a843f3 JMP 0x403923 */
}
void fn_00a84404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84404u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84404 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84407u, 5u, 0xff9901bae9ull, 0x0ull);
    c->eip = 0xa84407u; recomp_jump(c, 0x4145c6u); return;  /* 00a84407 JMP 0x4145c6 */
}
void fn_00a8440c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8440cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8440c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8440fu, 5u, 0xff97f50fe9ull, 0x0ull);
    c->eip = 0xa8440fu; recomp_jump(c, 0x403923u); return;  /* 00a8440f JMP 0x403923 */
}
void fn_00a84414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84414u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a84414 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a84417u, 5u, 0xff9901aae9ull, 0x0ull);
    c->eip = 0xa84417u; recomp_jump(c, 0x4145c6u); return;  /* 00a84417 JMP 0x4145c6 */
}
void fn_00a8441c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8441cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8441c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8441fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8441f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84422u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a84422 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84424u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a84432; }  /* 00a84424 JE 0xa84432 */
    s3_instruction(c, 0x00a8442au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8442a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8442du, 5u, 0xff990137e9ull, 0x0ull);
    c->eip = 0xa8442du; recomp_jump(c, 0x414569u); return;  /* 00a8442d JMP 0x414569 */
L_00a84432: ;
    s3_instruction(c, 0x00a84432u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84432 RET */
}
void fn_00a84433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84433u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a84433 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84436u, 5u, 0xff97f4e8e9ull, 0x0ull);
    c->eip = 0xa84436u; recomp_jump(c, 0x403923u); return;  /* 00a84436 JMP 0x403923 */
}
void fn_00a8443b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8443bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8443b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8443eu, 5u, 0xff990183e9ull, 0x0ull);
    c->eip = 0xa8443eu; recomp_jump(c, 0x4145c6u); return;  /* 00a8443e JMP 0x4145c6 */
}
void fn_00a84450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84450u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a84450 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84453u, 5u, 0xff97ef3ce9ull, 0x0ull);
    c->eip = 0xa84453u; recomp_jump(c, 0x403394u); return;  /* 00a84453 JMP 0x403394 */
}
void fn_00a84458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84458u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a84458 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8445bu, 5u, 0xff97f4c3e9ull, 0x0ull);
    c->eip = 0xa8445bu; recomp_jump(c, 0x403923u); return;  /* 00a8445b JMP 0x403923 */
}
void fn_00a84460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84460u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a84460 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84463u, 5u, 0xff990101e9ull, 0x0ull);
    c->eip = 0xa84463u; recomp_jump(c, 0x414569u); return;  /* 00a84463 JMP 0x414569 */
}
void fn_00a84468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84468u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a84468 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8446bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8446b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8446eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8446e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84470u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8447e; }  /* 00a84470 JE 0xa8447e */
    s3_instruction(c, 0x00a84476u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a84476 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a84479u, 5u, 0xff9900ebe9ull, 0x0ull);
    c->eip = 0xa84479u; recomp_jump(c, 0x414569u); return;  /* 00a84479 JMP 0x414569 */
L_00a8447e: ;
    s3_instruction(c, 0x00a8447eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8447e RET */
}
void fn_00a8448c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8448cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8448c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8448fu, 5u, 0xff97e1cae9ull, 0x0ull);
    c->eip = 0xa8448fu; recomp_jump(c, 0x40265eu); return;  /* 00a8448f JMP 0x40265e */
}
void fn_00a844a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a844a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a844a3u, 5u, 0xff97e1b6e9ull, 0x0ull);
    c->eip = 0xa844a3u; recomp_jump(c, 0x40265eu); return;  /* 00a844a3 JMP 0x40265e */
}
void fn_00a844b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a844b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a844b7u, 5u, 0xff9900ade9ull, 0x0ull);
    c->eip = 0xa844b7u; recomp_jump(c, 0x414569u); return;  /* 00a844b7 JMP 0x414569 */
}
void fn_00a844bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a844bc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a844bfu, 5u, 0xff97eed0e9ull, 0x0ull);
    c->eip = 0xa844bfu; recomp_jump(c, 0x403394u); return;  /* 00a844bf JMP 0x403394 */
}
void fn_00a844c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a844c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a844c7u, 5u, 0xff97e162e9ull, 0x0ull);
    c->eip = 0xa844c7u; recomp_jump(c, 0x40262eu); return;  /* 00a844c7 JMP 0x40262e */
}
void fn_00a844cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a844cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a844cfu, 5u, 0xff97f44fe9ull, 0x0ull);
    c->eip = 0xa844cfu; recomp_jump(c, 0x403923u); return;  /* 00a844cf JMP 0x403923 */
}
void fn_00a844e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a844e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a844e3u, 5u, 0xff990081e9ull, 0x0ull);
    c->eip = 0xa844e3u; recomp_jump(c, 0x414569u); return;  /* 00a844e3 JMP 0x414569 */
}
void fn_00a844e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a844e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a844ebu, 5u, 0xff97eea4e9ull, 0x0ull);
    c->eip = 0xa844ebu; recomp_jump(c, 0x403394u); return;  /* 00a844eb JMP 0x403394 */
}
void fn_00a844f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a844f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a844f3u, 5u, 0xff97e136e9ull, 0x0ull);
    c->eip = 0xa844f3u; recomp_jump(c, 0x40262eu); return;  /* 00a844f3 JMP 0x40262e */
}
void fn_00a844f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a844f8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a844f8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a844fbu, 5u, 0xff97f423e9ull, 0x0ull);
    c->eip = 0xa844fbu; recomp_jump(c, 0x403923u); return;  /* 00a844fb JMP 0x403923 */
}
void fn_00a8450c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8450cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8450c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8450fu, 5u, 0xff9900b2e9ull, 0x0ull);
    c->eip = 0xa8450fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8450f JMP 0x4145c6 */
}
void fn_00a84514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84514u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a84514 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84517u, 5u, 0xff9900aae9ull, 0x0ull);
    c->eip = 0xa84517u; recomp_jump(c, 0x4145c6u); return;  /* 00a84517 JMP 0x4145c6 */
}
void fn_00a8451c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8451cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8451c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8451fu, 5u, 0xff9900a2e9ull, 0x0ull);
    c->eip = 0xa8451fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8451f JMP 0x4145c6 */
}
void fn_00a84524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84524u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a84524 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a84527u, 5u, 0xff97f3f7e9ull, 0x0ull);
    c->eip = 0xa84527u; recomp_jump(c, 0x403923u); return;  /* 00a84527 JMP 0x403923 */
}
void fn_00a8452c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8452cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8452c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8452fu, 5u, 0xff97f3efe9ull, 0x0ull);
    c->eip = 0xa8452fu; recomp_jump(c, 0x403923u); return;  /* 00a8452f JMP 0x403923 */
}
void fn_00a84540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84540u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a84540 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84543u, 5u, 0xff97e116e9ull, 0x0ull);
    c->eip = 0xa84543u; recomp_jump(c, 0x40265eu); return;  /* 00a84543 JMP 0x40265e */
}
void fn_00a84554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84554u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84554 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a84557u, 5u, 0xff97f3c7e9ull, 0x0ull);
    c->eip = 0xa84557u; recomp_jump(c, 0x403923u); return;  /* 00a84557 JMP 0x403923 */
}
void fn_00a8455c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8455cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8455c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8455fu, 5u, 0xff97f3bfe9ull, 0x0ull);
    c->eip = 0xa8455fu; recomp_jump(c, 0x403923u); return;  /* 00a8455f JMP 0x403923 */
}
void fn_00a84564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84564u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a84564 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84567u, 5u, 0xff97ee28e9ull, 0x0ull);
    c->eip = 0xa84567u; recomp_jump(c, 0x403394u); return;  /* 00a84567 JMP 0x403394 */
}
void fn_00a8456c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8456cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8456c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8456fu, 5u, 0xff97f3afe9ull, 0x0ull);
    c->eip = 0xa8456fu; recomp_jump(c, 0x403923u); return;  /* 00a8456f JMP 0x403923 */
}
void fn_00a84574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a84574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84577u, 5u, 0xff97e0b2e9ull, 0x0ull);
    c->eip = 0xa84577u; recomp_jump(c, 0x40262eu); return;  /* 00a84577 JMP 0x40262e */
}
void fn_00a8457c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8457cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8457c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8457fu, 5u, 0xff97ee10e9ull, 0x0ull);
    c->eip = 0xa8457fu; recomp_jump(c, 0x403394u); return;  /* 00a8457f JMP 0x403394 */
}
void fn_00a84584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84584u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a84584 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a84587u, 5u, 0xff97f397e9ull, 0x0ull);
    c->eip = 0xa84587u; recomp_jump(c, 0x403923u); return;  /* 00a84587 JMP 0x403923 */
}
void fn_00a8458c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8458cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8458c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8458fu, 5u, 0xff97ee00e9ull, 0x0ull);
    c->eip = 0xa8458fu; recomp_jump(c, 0x403394u); return;  /* 00a8458f JMP 0x403394 */
}
void fn_00a84594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84594u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a84594 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a84597u, 5u, 0xff97f387e9ull, 0x0ull);
    c->eip = 0xa84597u; recomp_jump(c, 0x403923u); return;  /* 00a84597 JMP 0x403923 */
}
void fn_00a845a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845a8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a845a8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a845abu, 5u, 0xff981d2fe9ull, 0x0ull);
    c->eip = 0xa845abu; recomp_jump(c, 0x4062dfu); return;  /* 00a845ab JMP 0x4062df */
}
void fn_00a845bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a845bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a845bfu, 5u, 0xff97e09ae9ull, 0x0ull);
    c->eip = 0xa845bfu; recomp_jump(c, 0x40265eu); return;  /* 00a845bf JMP 0x40265e */
}
void fn_00a845d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845d0u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a845d0 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a845d3u, 5u, 0xff97e086e9ull, 0x0ull);
    c->eip = 0xa845d3u; recomp_jump(c, 0x40265eu); return;  /* 00a845d3 JMP 0x40265e */
}
void fn_00a845d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845d8u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a845d8 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a845dbu, 5u, 0xff97e07ee9ull, 0x0ull);
    c->eip = 0xa845dbu; recomp_jump(c, 0x40265eu); return;  /* 00a845db JMP 0x40265e */
}
void fn_00a845e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a845e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a845e3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a845e3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a845e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a845e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a845e8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a845f6; }  /* 00a845e8 JE 0xa845f6 */
    s3_instruction(c, 0x00a845eeu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a845ee LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a845f1u, 5u, 0xff97f32de9ull, 0x0ull);
    c->eip = 0xa845f1u; recomp_jump(c, 0x403923u); return;  /* 00a845f1 JMP 0x403923 */
L_00a845f6: ;
    s3_instruction(c, 0x00a845f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a845f6 RET */
}
void fn_00a845f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a845f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a845f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a845fau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a845fa AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a845fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a845fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a845ffu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8460d; }  /* 00a845ff JE 0xa8460d */
    s3_instruction(c, 0x00a84605u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84605 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a84608u, 5u, 0xff97ec93e9ull, 0x0ull);
    c->eip = 0xa84608u; recomp_jump(c, 0x4032a0u); return;  /* 00a84608 JMP 0x4032a0 */
L_00a8460d: ;
    s3_instruction(c, 0x00a8460du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8460d RET */
}
void fn_00a8460e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8460eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8460e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a84611u, 5u, 0xff97f30de9ull, 0x0ull);
    c->eip = 0xa84611u; recomp_jump(c, 0x403923u); return;  /* 00a84611 JMP 0x403923 */
}
void fn_00a84616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84616u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a84616 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a84619u, 5u, 0xff97ed76e9ull, 0x0ull);
    c->eip = 0xa84619u; recomp_jump(c, 0x403394u); return;  /* 00a84619 JMP 0x403394 */
}
void fn_00a8461e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8461eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8461e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84621u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a84621 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84624u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a84624 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84626u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a84634; }  /* 00a84626 JE 0xa84634 */
    s3_instruction(c, 0x00a8462cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8462c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8462fu, 5u, 0xff97f2efe9ull, 0x0ull);
    c->eip = 0xa8462fu; recomp_jump(c, 0x403923u); return;  /* 00a8462f JMP 0x403923 */
L_00a84634: ;
    s3_instruction(c, 0x00a84634u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84634 RET */
}
void fn_00a84635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84635u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84635 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84638u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a84638 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8463bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8463b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8463du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8464b; }  /* 00a8463d JE 0xa8464b */
    s3_instruction(c, 0x00a84643u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84643 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a84646u, 5u, 0xff97ec55e9ull, 0x0ull);
    c->eip = 0xa84646u; recomp_jump(c, 0x4032a0u); return;  /* 00a84646 JMP 0x4032a0 */
L_00a8464b: ;
    s3_instruction(c, 0x00a8464bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8464b RET */
}
void fn_00a8464c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8464cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8464c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8464fu, 5u, 0xff97f2cfe9ull, 0x0ull);
    c->eip = 0xa8464fu; recomp_jump(c, 0x403923u); return;  /* 00a8464f JMP 0x403923 */
}
void fn_00a84654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84654u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a84654 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a84657u, 5u, 0xff97ed38e9ull, 0x0ull);
    c->eip = 0xa84657u; recomp_jump(c, 0x403394u); return;  /* 00a84657 JMP 0x403394 */
}
void fn_00a8465c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8465cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8465c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8465fu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8465f AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84662u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a84662 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84664u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a84672; }  /* 00a84664 JE 0xa84672 */
    s3_instruction(c, 0x00a8466au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8466a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8466du, 5u, 0xff97f2b1e9ull, 0x0ull);
    c->eip = 0xa8466du; recomp_jump(c, 0x403923u); return;  /* 00a8466d JMP 0x403923 */
L_00a84672: ;
    s3_instruction(c, 0x00a84672u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84672 RET */
}
void fn_00a84673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84673u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a84673 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a84676u, 5u, 0xff97ed19e9ull, 0x0ull);
    c->eip = 0xa84676u; recomp_jump(c, 0x403394u); return;  /* 00a84676 JMP 0x403394 */
}
void fn_00a8467b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8467bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8467b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8467eu, 5u, 0xff97dfdbe9ull, 0x0ull);
    c->eip = 0xa8467eu; recomp_jump(c, 0x40265eu); return;  /* 00a8467e JMP 0x40265e */
}
void fn_00a84683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84683u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a84683 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a84686u, 5u, 0xff97dfd3e9ull, 0x0ull);
    c->eip = 0xa84686u; recomp_jump(c, 0x40265eu); return;  /* 00a84686 JMP 0x40265e */
}
void fn_00a8468b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8468bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8468b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8468eu, 5u, 0xff97f290e9ull, 0x0ull);
    c->eip = 0xa8468eu; recomp_jump(c, 0x403923u); return;  /* 00a8468e JMP 0x403923 */
}
void fn_00a84693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84693u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a84693 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a84696u, 5u, 0xff97f288e9ull, 0x0ull);
    c->eip = 0xa84696u; recomp_jump(c, 0x403923u); return;  /* 00a84696 JMP 0x403923 */
}
void fn_00a8469b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8469bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8469b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8469eu, 5u, 0xff97ecf1e9ull, 0x0ull);
    c->eip = 0xa8469eu; recomp_jump(c, 0x403394u); return;  /* 00a8469e JMP 0x403394 */
}
void fn_00a846a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846a3u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a846a3 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a846a9u, 5u, 0xff97f275e9ull, 0x0ull);
    c->eip = 0xa846a9u; recomp_jump(c, 0x403923u); return;  /* 00a846a9 JMP 0x403923 */
}
void fn_00a846b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a846b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a846bbu, 5u, 0xff98fea9e9ull, 0x0ull);
    c->eip = 0xa846bbu; recomp_jump(c, 0x414569u); return;  /* 00a846bb JMP 0x414569 */
}
void fn_00a846c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a846c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a846c3u, 5u, 0xff97f25be9ull, 0x0ull);
    c->eip = 0xa846c3u; recomp_jump(c, 0x403923u); return;  /* 00a846c3 JMP 0x403923 */
}
void fn_00a846c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a846c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a846cbu, 5u, 0xff97f253e9ull, 0x0ull);
    c->eip = 0xa846cbu; recomp_jump(c, 0x403923u); return;  /* 00a846cb JMP 0x403923 */
}
void fn_00a846d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a846d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a846d3u, 5u, 0xff97f24be9ull, 0x0ull);
    c->eip = 0xa846d3u; recomp_jump(c, 0x403923u); return;  /* 00a846d3 JMP 0x403923 */
}
void fn_00a846d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a846d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a846dbu, 5u, 0xff97ecb4e9ull, 0x0ull);
    c->eip = 0xa846dbu; recomp_jump(c, 0x403394u); return;  /* 00a846db JMP 0x403394 */
}
void fn_00a846ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a846ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a846efu, 5u, 0xff97f22fe9ull, 0x0ull);
    c->eip = 0xa846efu; recomp_jump(c, 0x403923u); return;  /* 00a846ef JMP 0x403923 */
}
void fn_00a846f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a846f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a846f7u, 5u, 0xff97f227e9ull, 0x0ull);
    c->eip = 0xa846f7u; recomp_jump(c, 0x403923u); return;  /* 00a846f7 JMP 0x403923 */
}
void fn_00a846fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a846fcu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00a846fc MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a846ffu, 5u, 0xff97ec90e9ull, 0x0ull);
    c->eip = 0xa846ffu; recomp_jump(c, 0x403394u); return;  /* 00a846ff JMP 0x403394 */
}
void fn_00a84704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84704u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a84704 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a84707u, 5u, 0xff97f217e9ull, 0x0ull);
    c->eip = 0xa84707u; recomp_jump(c, 0x403923u); return;  /* 00a84707 JMP 0x403923 */
}
void fn_00a8470c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8470cu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a8470c LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8470fu, 5u, 0xff97df1ae9ull, 0x0ull);
    c->eip = 0xa8470fu; recomp_jump(c, 0x40262eu); return;  /* 00a8470f JMP 0x40262e */
}
void fn_00a84714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84714u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a84714 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a84717u, 5u, 0xff97ec78e9ull, 0x0ull);
    c->eip = 0xa84717u; recomp_jump(c, 0x403394u); return;  /* 00a84717 JMP 0x403394 */
}
void fn_00a8471c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8471cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8471c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8471fu, 5u, 0xff97f1ffe9ull, 0x0ull);
    c->eip = 0xa8471fu; recomp_jump(c, 0x403923u); return;  /* 00a8471f JMP 0x403923 */
}
void fn_00a84730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84733u, 5u, 0xffa5b474e9ull, 0x0ull);
    c->eip = 0xa84733u; recomp_jump(c, 0x4dfbacu); return;  /* 00a84733 JMP 0x4dfbac */
}
void fn_00a84744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84744u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a84744 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a84747u, 5u, 0xff97f1d7e9ull, 0x0ull);
    c->eip = 0xa84747u; recomp_jump(c, 0x403923u); return;  /* 00a84747 JMP 0x403923 */
}
void fn_00a8474c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8474cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8474c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8474fu, 5u, 0xff97f1cfe9ull, 0x0ull);
    c->eip = 0xa8474fu; recomp_jump(c, 0x403923u); return;  /* 00a8474f JMP 0x403923 */
}
void fn_00a84754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84754u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a84754 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a84757u, 5u, 0xff97f1c7e9ull, 0x0ull);
    c->eip = 0xa84757u; recomp_jump(c, 0x403923u); return;  /* 00a84757 JMP 0x403923 */
}
void fn_00a8475c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8475cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8475c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8475fu, 5u, 0xff98fe62e9ull, 0x0ull);
    c->eip = 0xa8475fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8475f JMP 0x4145c6 */
}
void fn_00a84764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84764u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a84764 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84767u, 5u, 0xff97f1b7e9ull, 0x0ull);
    c->eip = 0xa84767u; recomp_jump(c, 0x403923u); return;  /* 00a84767 JMP 0x403923 */
}
void fn_00a84778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84778u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a84778 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8477bu, 5u, 0xff97f1a3e9ull, 0x0ull);
    c->eip = 0xa8477bu; recomp_jump(c, 0x403923u); return;  /* 00a8477b JMP 0x403923 */
}
void fn_00a84780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84780u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a84780 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a84783u, 5u, 0xff98fde1e9ull, 0x0ull);
    c->eip = 0xa84783u; recomp_jump(c, 0x414569u); return;  /* 00a84783 JMP 0x414569 */
}
void fn_00a84788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84788u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84788 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8478bu, 5u, 0xff981b4fe9ull, 0x0ull);
    c->eip = 0xa8478bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8478b JMP 0x4062df */
}
void fn_00a84790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84790u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a84790 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84793u, 5u, 0xff9a3d00e9ull, 0x0ull);
    c->eip = 0xa84793u; recomp_jump(c, 0x428498u); return;  /* 00a84793 JMP 0x428498 */
}
void fn_00a84798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84798u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a84798 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8479bu, 5u, 0xff97f183e9ull, 0x0ull);
    c->eip = 0xa8479bu; recomp_jump(c, 0x403923u); return;  /* 00a8479b JMP 0x403923 */
}
void fn_00a847a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847a0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a847a0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a847a3u, 5u, 0xff97ebece9ull, 0x0ull);
    c->eip = 0xa847a3u; recomp_jump(c, 0x403394u); return;  /* 00a847a3 JMP 0x403394 */
}
void fn_00a847a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a847a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a847abu, 5u, 0xff97f173e9ull, 0x0ull);
    c->eip = 0xa847abu; recomp_jump(c, 0x403923u); return;  /* 00a847ab JMP 0x403923 */
}
void fn_00a847b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a847b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a847b3u, 5u, 0xff97f16be9ull, 0x0ull);
    c->eip = 0xa847b3u; recomp_jump(c, 0x403923u); return;  /* 00a847b3 JMP 0x403923 */
}
void fn_00a847b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847b8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a847b8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a847bbu, 5u, 0xff97ebd4e9ull, 0x0ull);
    c->eip = 0xa847bbu; recomp_jump(c, 0x403394u); return;  /* 00a847bb JMP 0x403394 */
}
void fn_00a847c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a847c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a847c3u, 5u, 0xff981b17e9ull, 0x0ull);
    c->eip = 0xa847c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a847c3 JMP 0x4062df */
}
void fn_00a847c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a847c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a847cbu, 5u, 0xff9a3cc8e9ull, 0x0ull);
    c->eip = 0xa847cbu; recomp_jump(c, 0x428498u); return;  /* 00a847cb JMP 0x428498 */
}
void fn_00a847d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847d0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a847d0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a847d3u, 5u, 0xff97f14be9ull, 0x0ull);
    c->eip = 0xa847d3u; recomp_jump(c, 0x403923u); return;  /* 00a847d3 JMP 0x403923 */
}
void fn_00a847d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847d8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a847d8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a847dbu, 5u, 0xff97ebb4e9ull, 0x0ull);
    c->eip = 0xa847dbu; recomp_jump(c, 0x403394u); return;  /* 00a847db JMP 0x403394 */
}
void fn_00a847e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847e0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a847e0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a847e3u, 5u, 0xff97f13be9ull, 0x0ull);
    c->eip = 0xa847e3u; recomp_jump(c, 0x403923u); return;  /* 00a847e3 JMP 0x403923 */
}
void fn_00a847e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a847e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a847ebu, 5u, 0xff97f133e9ull, 0x0ull);
    c->eip = 0xa847ebu; recomp_jump(c, 0x403923u); return;  /* 00a847eb JMP 0x403923 */
}
void fn_00a847f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a847f0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a847f0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a847f3u, 5u, 0xff97eb9ce9ull, 0x0ull);
    c->eip = 0xa847f3u; recomp_jump(c, 0x403394u); return;  /* 00a847f3 JMP 0x403394 */
}
void fn_00a84804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84804u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84804 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84807u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a84807 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8480au, 5u, 0xffa5b39de9ull, 0x0ull);
    c->eip = 0xa8480au; recomp_jump(c, 0x4dfbacu); return;  /* 00a8480a JMP 0x4dfbac */
}
void fn_00a8480f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8480fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8480f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84812u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a84812 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x00a84815u, 5u, 0xffa42d32e9ull, 0x0ull);
    c->eip = 0xa84815u; recomp_jump(c, 0x4c754cu); return;  /* 00a84815 JMP 0x4c754c */
}
void fn_00a8481a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8481au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8481a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8481du, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a8481d ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x00a84820u, 5u, 0xffa42d32e9ull, 0x0ull);
    c->eip = 0xa84820u; recomp_jump(c, 0x4c7557u); return;  /* 00a84820 JMP 0x4c7557 */
}
void fn_00a84825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84825u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84825 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84828u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a84828 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    s3_instruction(c, 0x00a8482bu, 5u, 0xff9ef121e9ull, 0x0ull);
    c->eip = 0xa8482bu; recomp_jump(c, 0x473951u); return;  /* 00a8482b JMP 0x473951 */
}
void fn_00a84830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84833u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00a84833 ADD ECX,0x58 */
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
    s3_instruction(c, 0x00a84836u, 5u, 0xff9a3d57e9ull, 0x0ull);
    c->eip = 0xa84836u; recomp_jump(c, 0x428592u); return;  /* 00a84836 JMP 0x428592 */
}
void fn_00a8483b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8483bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8483b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8483eu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a8483e ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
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
    s3_instruction(c, 0x00a84844u, 5u, 0xff97eb4be9ull, 0x0ull);
    c->eip = 0xa84844u; recomp_jump(c, 0x403394u); return;  /* 00a84844 JMP 0x403394 */
}
void fn_00a84849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84849u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a84849 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8484eu, 2u, 0x56aull, 0x0ull);
    {   /* 00a8484e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84850u, 2u, 0x46aull, 0x0ull);
    {   /* 00a84850 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84852u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84852 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84855u, 5u, 0xc805ull, 0x0ull);
    {   /* 00a84855 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00a8485au, 1u, 0x50ull, 0x0ull);
    {   /* 00a8485a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8485bu, 5u, 0xfffdc838e8ull, 0x0ull);
    {   /* 00a8485b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84860u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a84860u);
    s3_instruction(c, 0x00a84860u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84860 RET */
}
void fn_00a84861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84861u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a84861 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84866u, 2u, 0x56aull, 0x0ull);
    {   /* 00a84866 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84868u, 2u, 0x46aull, 0x0ull);
    {   /* 00a84868 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8486au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8486a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8486du, 5u, 0xdc05ull, 0x0ull);
    {   /* 00a8486d ADD EAX,0xdc */
        uint32_t a_ = c->r[0], b_ = 0xdcu;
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
    s3_instruction(c, 0x00a84872u, 1u, 0x50ull, 0x0ull);
    {   /* 00a84872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84873u, 5u, 0xfffdc820e8ull, 0x0ull);
    {   /* 00a84873 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84878u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a84878u);
    s3_instruction(c, 0x00a84878u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84878 RET */
}
void fn_00a84884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84884u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84884 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84887u, 5u, 0xffa5b320e9ull, 0x0ull);
    c->eip = 0xa84887u; recomp_jump(c, 0x4dfbacu); return;  /* 00a84887 JMP 0x4dfbac */
}
void fn_00a8488c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8488cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8488c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8488fu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00a8488f ADD ECX,0x2c */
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
    s3_instruction(c, 0x00a84892u, 5u, 0xffa42cb5e9ull, 0x0ull);
    c->eip = 0xa84892u; recomp_jump(c, 0x4c754cu); return;  /* 00a84892 JMP 0x4c754c */
}
void fn_00a84897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84897u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84897 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8489au, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a8489a ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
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
    s3_instruction(c, 0x00a8489du, 5u, 0xffa42cb5e9ull, 0x0ull);
    c->eip = 0xa8489du; recomp_jump(c, 0x4c7557u); return;  /* 00a8489d JMP 0x4c7557 */
}
void fn_00a848a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a848a5u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a848a5 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x00a848a8u, 5u, 0xff9ef0a4e9ull, 0x0ull);
    c->eip = 0xa848a8u; recomp_jump(c, 0x473951u); return;  /* 00a848a8 JMP 0x473951 */
}
void fn_00a848ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a848b0u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a848b0 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    s3_instruction(c, 0x00a848b3u, 5u, 0xff9a3cdae9ull, 0x0ull);
    c->eip = 0xa848b3u; recomp_jump(c, 0x428592u); return;  /* 00a848b3 JMP 0x428592 */
}
void fn_00a848b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a848bbu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a848bb ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00a848c1u, 5u, 0xff97eacee9ull, 0x0ull);
    c->eip = 0xa848c1u; recomp_jump(c, 0x403394u); return;  /* 00a848c1 JMP 0x403394 */
}
void fn_00a848c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848c6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a848c6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848cbu, 2u, 0x56aull, 0x0ull);
    {   /* 00a848cb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848cdu, 2u, 0x46aull, 0x0ull);
    {   /* 00a848cd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a848d2u, 5u, 0xc005ull, 0x0ull);
    {   /* 00a848d2 ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    s3_instruction(c, 0x00a848d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a848d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848d8u, 5u, 0xfffdc7bbe8ull, 0x0ull);
    {   /* 00a848d8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa848ddu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a848ddu);
    s3_instruction(c, 0x00a848ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a848dd RET */
}
void fn_00a848de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848deu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a848de PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848e3u, 2u, 0x56aull, 0x0ull);
    {   /* 00a848e3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848e5u, 2u, 0x46aull, 0x0ull);
    {   /* 00a848e5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a848eau, 5u, 0xd405ull, 0x0ull);
    {   /* 00a848ea ADD EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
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
    s3_instruction(c, 0x00a848efu, 1u, 0x50ull, 0x0ull);
    {   /* 00a848ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848f0u, 5u, 0xfffdc7a3e8ull, 0x0ull);
    {   /* 00a848f0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa848f5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a848f5u);
    s3_instruction(c, 0x00a848f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a848f5 RET */
}
void fn_00a848f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a848f6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a848f6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848fbu, 2u, 0x56aull, 0x0ull);
    {   /* 00a848fb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848fdu, 2u, 0x46aull, 0x0ull);
    {   /* 00a848fd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a848ffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a848ff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84902u, 5u, 0xe805ull, 0x0ull);
    {   /* 00a84902 ADD EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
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
    s3_instruction(c, 0x00a84907u, 1u, 0x50ull, 0x0ull);
    {   /* 00a84907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84908u, 5u, 0xfffdc78be8ull, 0x0ull);
    {   /* 00a84908 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8490du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8490du);
    s3_instruction(c, 0x00a8490du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8490d RET */
}
void fn_00a8490e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8490eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8490e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84911u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a84911 ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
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
    s3_instruction(c, 0x00a84917u, 5u, 0xff9a3b7ce9ull, 0x0ull);
    c->eip = 0xa84917u; recomp_jump(c, 0x428498u); return;  /* 00a84917 JMP 0x428498 */
}
void fn_00a84928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84928u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00a84928 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00a8492eu, 5u, 0xff97eff0e9ull, 0x0ull);
    c->eip = 0xa8492eu; recomp_jump(c, 0x403923u); return;  /* 00a8492e JMP 0x403923 */
}
void fn_00a84933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84933u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00a84933 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00a84939u, 5u, 0xff97efe5e9ull, 0x0ull);
    c->eip = 0xa84939u; recomp_jump(c, 0x403923u); return;  /* 00a84939 JMP 0x403923 */
}
void fn_00a8493e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8493eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8493e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a84941u, 5u, 0xff97ea4ee9ull, 0x0ull);
    c->eip = 0xa84941u; recomp_jump(c, 0x403394u); return;  /* 00a84941 JMP 0x403394 */
}
void fn_00a84946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84946u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a84946 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a84949u, 5u, 0xff9bf7a4e9ull, 0x0ull);
    c->eip = 0xa84949u; recomp_jump(c, 0x4440f2u); return;  /* 00a84949 JMP 0x4440f2 */
}
void fn_00a8494e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8494eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8494e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84951u, 5u, 0xff97ea3ee9ull, 0x0ull);
    c->eip = 0xa84951u; recomp_jump(c, 0x403394u); return;  /* 00a84951 JMP 0x403394 */
}
void fn_00a84956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84956u, 6u, 0xfffffc808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc80u);  /* 00a84956 LEA ECX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x00a8495cu, 5u, 0xff97efc2e9ull, 0x0ull);
    c->eip = 0xa8495cu; recomp_jump(c, 0x403923u); return;  /* 00a8495c JMP 0x403923 */
}
void fn_00a84961(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84961u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00a84961 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00a84967u, 5u, 0xff97efb7e9ull, 0x0ull);
    c->eip = 0xa84967u; recomp_jump(c, 0x403923u); return;  /* 00a84967 JMP 0x403923 */
}
void fn_00a8496c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8496cu, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00a8496c LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00a84972u, 5u, 0xff97eface9ull, 0x0ull);
    c->eip = 0xa84972u; recomp_jump(c, 0x403923u); return;  /* 00a84972 JMP 0x403923 */
}
void fn_00a84977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84977u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a84977 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8497au, 5u, 0xff97ea15e9ull, 0x0ull);
    c->eip = 0xa8497au; recomp_jump(c, 0x403394u); return;  /* 00a8497a JMP 0x403394 */
}
void fn_00a8497f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8497fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8497f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a84982u, 5u, 0xff9bf76be9ull, 0x0ull);
    c->eip = 0xa84982u; recomp_jump(c, 0x4440f2u); return;  /* 00a84982 JMP 0x4440f2 */
}
void fn_00a84987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84987u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84987 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8498au, 5u, 0xff97ea05e9ull, 0x0ull);
    c->eip = 0xa8498au; recomp_jump(c, 0x403394u); return;  /* 00a8498a JMP 0x403394 */
}
void fn_00a8498f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8498fu, 6u, 0xfffffc608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc60u);  /* 00a8498f LEA ECX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x00a84995u, 5u, 0xff97ef89e9ull, 0x0ull);
    c->eip = 0xa84995u; recomp_jump(c, 0x403923u); return;  /* 00a84995 JMP 0x403923 */
}
void fn_00a8499a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8499au, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00a8499a LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00a849a0u, 5u, 0xff97ef7ee9ull, 0x0ull);
    c->eip = 0xa849a0u; recomp_jump(c, 0x403923u); return;  /* 00a849a0 JMP 0x403923 */
}
void fn_00a849a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849a5u, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00a849a5 LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00a849abu, 5u, 0xff97ef73e9ull, 0x0ull);
    c->eip = 0xa849abu; recomp_jump(c, 0x403923u); return;  /* 00a849ab JMP 0x403923 */
}
void fn_00a849b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a849b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a849b3u, 5u, 0xff97e9dce9ull, 0x0ull);
    c->eip = 0xa849b3u; recomp_jump(c, 0x403394u); return;  /* 00a849b3 JMP 0x403394 */
}
void fn_00a849b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849b8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a849b8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a849bbu, 5u, 0xff9bf732e9ull, 0x0ull);
    c->eip = 0xa849bbu; recomp_jump(c, 0x4440f2u); return;  /* 00a849bb JMP 0x4440f2 */
}
void fn_00a849c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a849c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a849c3u, 5u, 0xff97e9cce9ull, 0x0ull);
    c->eip = 0xa849c3u; recomp_jump(c, 0x403394u); return;  /* 00a849c3 JMP 0x403394 */
}
void fn_00a849c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849c8u, 6u, 0xfffffb608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb60u);  /* 00a849c8 LEA ECX,dword ptr [EBP + -0x4a0] */
    s3_instruction(c, 0x00a849ceu, 5u, 0xff97ef50e9ull, 0x0ull);
    c->eip = 0xa849ceu; recomp_jump(c, 0x403923u); return;  /* 00a849ce JMP 0x403923 */
}
void fn_00a849d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849d3u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a849d3 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a849d9u, 5u, 0xff97ef45e9ull, 0x0ull);
    c->eip = 0xa849d9u; recomp_jump(c, 0x403923u); return;  /* 00a849d9 JMP 0x403923 */
}
void fn_00a849de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849deu, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00a849de LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00a849e4u, 5u, 0xff97ef3ae9ull, 0x0ull);
    c->eip = 0xa849e4u; recomp_jump(c, 0x403923u); return;  /* 00a849e4 JMP 0x403923 */
}
void fn_00a849e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849e9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a849e9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a849ecu, 5u, 0xff97e9a3e9ull, 0x0ull);
    c->eip = 0xa849ecu; recomp_jump(c, 0x403394u); return;  /* 00a849ec JMP 0x403394 */
}
void fn_00a849f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849f1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a849f1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a849f4u, 5u, 0xff9bf6f9e9ull, 0x0ull);
    c->eip = 0xa849f4u; recomp_jump(c, 0x4440f2u); return;  /* 00a849f4 JMP 0x4440f2 */
}
void fn_00a849f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a849f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a849f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a849fcu, 5u, 0xff97e993e9ull, 0x0ull);
    c->eip = 0xa849fcu; recomp_jump(c, 0x403394u); return;  /* 00a849fc JMP 0x403394 */
}
void fn_00a84a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a01u, 6u, 0xfffffc408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc40u);  /* 00a84a01 LEA ECX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x00a84a07u, 5u, 0xff97ef17e9ull, 0x0ull);
    c->eip = 0xa84a07u; recomp_jump(c, 0x403923u); return;  /* 00a84a07 JMP 0x403923 */
}
void fn_00a84a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a0cu, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 00a84a0c LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x00a84a12u, 5u, 0xff97ef0ce9ull, 0x0ull);
    c->eip = 0xa84a12u; recomp_jump(c, 0x403923u); return;  /* 00a84a12 JMP 0x403923 */
}
void fn_00a84a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a17u, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00a84a17 LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00a84a1du, 5u, 0xff97ef01e9ull, 0x0ull);
    c->eip = 0xa84a1du; recomp_jump(c, 0x403923u); return;  /* 00a84a1d JMP 0x403923 */
}
void fn_00a84a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a22u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a84a22 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a84a28u, 5u, 0xff97e967e9ull, 0x0ull);
    c->eip = 0xa84a28u; recomp_jump(c, 0x403394u); return;  /* 00a84a28 JMP 0x403394 */
}
void fn_00a84a2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a2du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a84a2d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a84a30u, 5u, 0xff9bf6bde9ull, 0x0ull);
    c->eip = 0xa84a30u; recomp_jump(c, 0x4440f2u); return;  /* 00a84a30 JMP 0x4440f2 */
}
void fn_00a84a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84a35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84a38u, 5u, 0xff97e957e9ull, 0x0ull);
    c->eip = 0xa84a38u; recomp_jump(c, 0x403394u); return;  /* 00a84a38 JMP 0x403394 */
}
void fn_00a84a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a3du, 6u, 0xfffffbc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc0u);  /* 00a84a3d LEA ECX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x00a84a43u, 5u, 0xff97eedbe9ull, 0x0ull);
    c->eip = 0xa84a43u; recomp_jump(c, 0x403923u); return;  /* 00a84a43 JMP 0x403923 */
}
void fn_00a84a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a48u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00a84a48 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00a84a4eu, 5u, 0xff97eed0e9ull, 0x0ull);
    c->eip = 0xa84a4eu; recomp_jump(c, 0x403923u); return;  /* 00a84a4e JMP 0x403923 */
}
void fn_00a84a53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a53u, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 00a84a53 LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x00a84a59u, 5u, 0xff97eec5e9ull, 0x0ull);
    c->eip = 0xa84a59u; recomp_jump(c, 0x403923u); return;  /* 00a84a59 JMP 0x403923 */
}
void fn_00a84a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a5eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a84a5e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a84a64u, 5u, 0xff97e92be9ull, 0x0ull);
    c->eip = 0xa84a64u; recomp_jump(c, 0x403394u); return;  /* 00a84a64 JMP 0x403394 */
}
void fn_00a84a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a69u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a84a69 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a84a6fu, 5u, 0xff9bf67ee9ull, 0x0ull);
    c->eip = 0xa84a6fu; recomp_jump(c, 0x4440f2u); return;  /* 00a84a6f JMP 0x4440f2 */
}
void fn_00a84a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84a74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84a77u, 5u, 0xff97e918e9ull, 0x0ull);
    c->eip = 0xa84a77u; recomp_jump(c, 0x403394u); return;  /* 00a84a77 JMP 0x403394 */
}
void fn_00a84a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a7cu, 6u, 0xfffffc208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc20u);  /* 00a84a7c LEA ECX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x00a84a82u, 5u, 0xff97ee9ce9ull, 0x0ull);
    c->eip = 0xa84a82u; recomp_jump(c, 0x403923u); return;  /* 00a84a82 JMP 0x403923 */
}
void fn_00a84a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a87u, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 00a84a87 LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x00a84a8du, 5u, 0xff97ee91e9ull, 0x0ull);
    c->eip = 0xa84a8du; recomp_jump(c, 0x403923u); return;  /* 00a84a8d JMP 0x403923 */
}
void fn_00a84a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a92u, 6u, 0xfffffca08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca0u);  /* 00a84a92 LEA ECX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x00a84a98u, 5u, 0xff97ee86e9ull, 0x0ull);
    c->eip = 0xa84a98u; recomp_jump(c, 0x403923u); return;  /* 00a84a98 JMP 0x403923 */
}
void fn_00a84a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84a9du, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a84a9d LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a84aa3u, 5u, 0xff97e8ece9ull, 0x0ull);
    c->eip = 0xa84aa3u; recomp_jump(c, 0x403394u); return;  /* 00a84aa3 JMP 0x403394 */
}
void fn_00a84aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84aa8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a84aa8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a84aaeu, 5u, 0xff9bf63fe9ull, 0x0ull);
    c->eip = 0xa84aaeu; recomp_jump(c, 0x4440f2u); return;  /* 00a84aae JMP 0x4440f2 */
}
void fn_00a84ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ab3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84ab3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84ab6u, 5u, 0xff97e8d9e9ull, 0x0ull);
    c->eip = 0xa84ab6u; recomp_jump(c, 0x403394u); return;  /* 00a84ab6 JMP 0x403394 */
}
void fn_00a84abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84abbu, 6u, 0xfffffb808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb80u);  /* 00a84abb LEA ECX,dword ptr [EBP + -0x480] */
    s3_instruction(c, 0x00a84ac1u, 5u, 0xff97ee5de9ull, 0x0ull);
    c->eip = 0xa84ac1u; recomp_jump(c, 0x403923u); return;  /* 00a84ac1 JMP 0x403923 */
}
void fn_00a84ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ac6u, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 00a84ac6 LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x00a84accu, 5u, 0xff97ee52e9ull, 0x0ull);
    c->eip = 0xa84accu; recomp_jump(c, 0x403923u); return;  /* 00a84acc JMP 0x403923 */
}
void fn_00a84ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ad1u, 6u, 0xfffffd008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd00u);  /* 00a84ad1 LEA ECX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x00a84ad7u, 5u, 0xff97ee47e9ull, 0x0ull);
    c->eip = 0xa84ad7u; recomp_jump(c, 0x403923u); return;  /* 00a84ad7 JMP 0x403923 */
}
void fn_00a84adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84adcu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a84adc LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a84ae2u, 5u, 0xff97e8ade9ull, 0x0ull);
    c->eip = 0xa84ae2u; recomp_jump(c, 0x403394u); return;  /* 00a84ae2 JMP 0x403394 */
}
void fn_00a84ae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ae7u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a84ae7 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a84aedu, 5u, 0xff9bf600e9ull, 0x0ull);
    c->eip = 0xa84aedu; recomp_jump(c, 0x4440f2u); return;  /* 00a84aed JMP 0x4440f2 */
}
void fn_00a84af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84af2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84af2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84af5u, 5u, 0xff97e89ae9ull, 0x0ull);
    c->eip = 0xa84af5u; recomp_jump(c, 0x403394u); return;  /* 00a84af5 JMP 0x403394 */
}
void fn_00a84afa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84afau, 6u, 0xfffffc008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc00u);  /* 00a84afa LEA ECX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x00a84b00u, 5u, 0xff97ee1ee9ull, 0x0ull);
    c->eip = 0xa84b00u; recomp_jump(c, 0x403923u); return;  /* 00a84b00 JMP 0x403923 */
}
void fn_00a84b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b05u, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 00a84b05 LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x00a84b0bu, 5u, 0xff97ee13e9ull, 0x0ull);
    c->eip = 0xa84b0bu; recomp_jump(c, 0x403923u); return;  /* 00a84b0b JMP 0x403923 */
}
void fn_00a84b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b10u, 6u, 0xfffffcc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc0u);  /* 00a84b10 LEA ECX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x00a84b16u, 5u, 0xff97ee08e9ull, 0x0ull);
    c->eip = 0xa84b16u; recomp_jump(c, 0x403923u); return;  /* 00a84b16 JMP 0x403923 */
}
void fn_00a84b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b1bu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a84b1b LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a84b21u, 5u, 0xff97e86ee9ull, 0x0ull);
    c->eip = 0xa84b21u; recomp_jump(c, 0x403394u); return;  /* 00a84b21 JMP 0x403394 */
}
void fn_00a84b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b26u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a84b26 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a84b2cu, 5u, 0xff9bf5c1e9ull, 0x0ull);
    c->eip = 0xa84b2cu; recomp_jump(c, 0x4440f2u); return;  /* 00a84b2c JMP 0x4440f2 */
}
void fn_00a84b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84b31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84b34u, 5u, 0xff97e85be9ull, 0x0ull);
    c->eip = 0xa84b34u; recomp_jump(c, 0x403394u); return;  /* 00a84b34 JMP 0x403394 */
}
void fn_00a84b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b39u, 6u, 0xfffffba08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba0u);  /* 00a84b39 LEA ECX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x00a84b3fu, 5u, 0xff97eddfe9ull, 0x0ull);
    c->eip = 0xa84b3fu; recomp_jump(c, 0x403923u); return;  /* 00a84b3f JMP 0x403923 */
}
void fn_00a84b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b44u, 6u, 0xfffffd208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd20u);  /* 00a84b44 LEA ECX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x00a84b4au, 5u, 0xff97edd4e9ull, 0x0ull);
    c->eip = 0xa84b4au; recomp_jump(c, 0x403923u); return;  /* 00a84b4a JMP 0x403923 */
}
void fn_00a84b4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b4fu, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 00a84b4f LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x00a84b55u, 5u, 0xff97edc9e9ull, 0x0ull);
    c->eip = 0xa84b55u; recomp_jump(c, 0x403923u); return;  /* 00a84b55 JMP 0x403923 */
}
void fn_00a84b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b5au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a84b5a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a84b60u, 5u, 0xff97e82fe9ull, 0x0ull);
    c->eip = 0xa84b60u; recomp_jump(c, 0x403394u); return;  /* 00a84b60 JMP 0x403394 */
}
void fn_00a84b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b65u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a84b65 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a84b6bu, 5u, 0xff9bf582e9ull, 0x0ull);
    c->eip = 0xa84b6bu; recomp_jump(c, 0x4440f2u); return;  /* 00a84b6b JMP 0x4440f2 */
}
void fn_00a84b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84b70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84b73u, 5u, 0xff97e81ce9ull, 0x0ull);
    c->eip = 0xa84b73u; recomp_jump(c, 0x403394u); return;  /* 00a84b73 JMP 0x403394 */
}
void fn_00a84b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b78u, 6u, 0xfffffbe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe0u);  /* 00a84b78 LEA ECX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x00a84b7eu, 5u, 0xff97eda0e9ull, 0x0ull);
    c->eip = 0xa84b7eu; recomp_jump(c, 0x403923u); return;  /* 00a84b7e JMP 0x403923 */
}
void fn_00a84b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b83u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00a84b83 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00a84b89u, 5u, 0xff97ed95e9ull, 0x0ull);
    c->eip = 0xa84b89u; recomp_jump(c, 0x403923u); return;  /* 00a84b89 JMP 0x403923 */
}
void fn_00a84b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b8eu, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 00a84b8e LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x00a84b94u, 5u, 0xff97ed8ae9ull, 0x0ull);
    c->eip = 0xa84b94u; recomp_jump(c, 0x403923u); return;  /* 00a84b94 JMP 0x403923 */
}
void fn_00a84b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84b99u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a84b99 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a84b9cu, 5u, 0xff97e7f3e9ull, 0x0ull);
    c->eip = 0xa84b9cu; recomp_jump(c, 0x403394u); return;  /* 00a84b9c JMP 0x403394 */
}
void fn_00a84ba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ba1u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a84ba1 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a84ba7u, 5u, 0xff9bf546e9ull, 0x0ull);
    c->eip = 0xa84ba7u; recomp_jump(c, 0x4440f2u); return;  /* 00a84ba7 JMP 0x4440f2 */
}
void fn_00a84bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84bac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84bafu, 5u, 0xff97e7e0e9ull, 0x0ull);
    c->eip = 0xa84bafu; recomp_jump(c, 0x403394u); return;  /* 00a84baf JMP 0x403394 */
}
void fn_00a84bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bb4u, 6u, 0xfffffc708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc70u);  /* 00a84bb4 LEA ECX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x00a84bbau, 5u, 0xff97ed64e9ull, 0x0ull);
    c->eip = 0xa84bbau; recomp_jump(c, 0x403923u); return;  /* 00a84bba JMP 0x403923 */
}
void fn_00a84bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bbfu, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 00a84bbf LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x00a84bc5u, 5u, 0xff97ed59e9ull, 0x0ull);
    c->eip = 0xa84bc5u; recomp_jump(c, 0x403923u); return;  /* 00a84bc5 JMP 0x403923 */
}
void fn_00a84bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bcau, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 00a84bca LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00a84bd0u, 5u, 0xff97ed4ee9ull, 0x0ull);
    c->eip = 0xa84bd0u; recomp_jump(c, 0x403923u); return;  /* 00a84bd0 JMP 0x403923 */
}
void fn_00a84bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bd5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a84bd5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a84bd8u, 5u, 0xff97e7b7e9ull, 0x0ull);
    c->eip = 0xa84bd8u; recomp_jump(c, 0x403394u); return;  /* 00a84bd8 JMP 0x403394 */
}
void fn_00a84bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bddu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a84bdd LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a84be0u, 5u, 0xff9bf50de9ull, 0x0ull);
    c->eip = 0xa84be0u; recomp_jump(c, 0x4440f2u); return;  /* 00a84be0 JMP 0x4440f2 */
}
void fn_00a84be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84be5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84be5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84be8u, 5u, 0xff97e7a7e9ull, 0x0ull);
    c->eip = 0xa84be8u; recomp_jump(c, 0x403394u); return;  /* 00a84be8 JMP 0x403394 */
}
void fn_00a84bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bedu, 6u, 0xfffffc508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc50u);  /* 00a84bed LEA ECX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x00a84bf3u, 5u, 0xff97ed2be9ull, 0x0ull);
    c->eip = 0xa84bf3u; recomp_jump(c, 0x403923u); return;  /* 00a84bf3 JMP 0x403923 */
}
void fn_00a84bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84bf8u, 6u, 0xfffffd108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd10u);  /* 00a84bf8 LEA ECX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x00a84bfeu, 5u, 0xff97ed20e9ull, 0x0ull);
    c->eip = 0xa84bfeu; recomp_jump(c, 0x403923u); return;  /* 00a84bfe JMP 0x403923 */
}
void fn_00a84c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c03u, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 00a84c03 LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x00a84c09u, 5u, 0xff97ed15e9ull, 0x0ull);
    c->eip = 0xa84c09u; recomp_jump(c, 0x403923u); return;  /* 00a84c09 JMP 0x403923 */
}
void fn_00a84c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c0eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a84c0e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a84c14u, 5u, 0xff97e77be9ull, 0x0ull);
    c->eip = 0xa84c14u; recomp_jump(c, 0x403394u); return;  /* 00a84c14 JMP 0x403394 */
}
void fn_00a84c19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c19u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a84c19 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a84c1fu, 5u, 0xff9bf4cee9ull, 0x0ull);
    c->eip = 0xa84c1fu; recomp_jump(c, 0x4440f2u); return;  /* 00a84c1f JMP 0x4440f2 */
}
void fn_00a84c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84c24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84c27u, 5u, 0xff97e768e9ull, 0x0ull);
    c->eip = 0xa84c27u; recomp_jump(c, 0x403394u); return;  /* 00a84c27 JMP 0x403394 */
}
void fn_00a84c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c2cu, 6u, 0xfffffc308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc30u);  /* 00a84c2c LEA ECX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x00a84c32u, 5u, 0xff97ecece9ull, 0x0ull);
    c->eip = 0xa84c32u; recomp_jump(c, 0x403923u); return;  /* 00a84c32 JMP 0x403923 */
}
void fn_00a84c37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c37u, 6u, 0xfffffcd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd0u);  /* 00a84c37 LEA ECX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x00a84c3du, 5u, 0xff97ece1e9ull, 0x0ull);
    c->eip = 0xa84c3du; recomp_jump(c, 0x403923u); return;  /* 00a84c3d JMP 0x403923 */
}
void fn_00a84c42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c42u, 6u, 0xfffffcf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf0u);  /* 00a84c42 LEA ECX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x00a84c48u, 5u, 0xff97ecd6e9ull, 0x0ull);
    c->eip = 0xa84c48u; recomp_jump(c, 0x403923u); return;  /* 00a84c48 JMP 0x403923 */
}
void fn_00a84c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c4du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a84c4d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a84c53u, 5u, 0xff97e73ce9ull, 0x0ull);
    c->eip = 0xa84c53u; recomp_jump(c, 0x403394u); return;  /* 00a84c53 JMP 0x403394 */
}
void fn_00a84c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c58u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a84c58 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a84c5eu, 5u, 0xff9bf48fe9ull, 0x0ull);
    c->eip = 0xa84c5eu; recomp_jump(c, 0x4440f2u); return;  /* 00a84c5e JMP 0x4440f2 */
}
void fn_00a84c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84c63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84c66u, 5u, 0xff97e729e9ull, 0x0ull);
    c->eip = 0xa84c66u; recomp_jump(c, 0x403394u); return;  /* 00a84c66 JMP 0x403394 */
}
void fn_00a84c6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c6bu, 6u, 0xfffffc108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc10u);  /* 00a84c6b LEA ECX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x00a84c71u, 5u, 0xff97ecade9ull, 0x0ull);
    c->eip = 0xa84c71u; recomp_jump(c, 0x403923u); return;  /* 00a84c71 JMP 0x403923 */
}
void fn_00a84c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c76u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00a84c76 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00a84c7cu, 5u, 0xff97eca2e9ull, 0x0ull);
    c->eip = 0xa84c7cu; recomp_jump(c, 0x403923u); return;  /* 00a84c7c JMP 0x403923 */
}
void fn_00a84c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c81u, 6u, 0xfffffcb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb0u);  /* 00a84c81 LEA ECX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x00a84c87u, 5u, 0xff97ec97e9ull, 0x0ull);
    c->eip = 0xa84c87u; recomp_jump(c, 0x403923u); return;  /* 00a84c87 JMP 0x403923 */
}
void fn_00a84c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c8cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84c8c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a84c8fu, 5u, 0xff97e700e9ull, 0x0ull);
    c->eip = 0xa84c8fu; recomp_jump(c, 0x403394u); return;  /* 00a84c8f JMP 0x403394 */
}
void fn_00a84c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c94u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a84c94 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a84c97u, 5u, 0xff9bf456e9ull, 0x0ull);
    c->eip = 0xa84c97u; recomp_jump(c, 0x4440f2u); return;  /* 00a84c97 JMP 0x4440f2 */
}
void fn_00a84c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84c9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84c9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84c9fu, 5u, 0xff97e6f0e9ull, 0x0ull);
    c->eip = 0xa84c9fu; recomp_jump(c, 0x403394u); return;  /* 00a84c9f JMP 0x403394 */
}
void fn_00a84ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ca4u, 6u, 0xfffffbf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf0u);  /* 00a84ca4 LEA ECX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x00a84caau, 5u, 0xff97ec74e9ull, 0x0ull);
    c->eip = 0xa84caau; recomp_jump(c, 0x403923u); return;  /* 00a84caa JMP 0x403923 */
}
void fn_00a84caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cafu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00a84caf LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00a84cb5u, 5u, 0xff97ec69e9ull, 0x0ull);
    c->eip = 0xa84cb5u; recomp_jump(c, 0x403923u); return;  /* 00a84cb5 JMP 0x403923 */
}
void fn_00a84cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cbau, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00a84cba LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00a84cc0u, 5u, 0xff97ec5ee9ull, 0x0ull);
    c->eip = 0xa84cc0u; recomp_jump(c, 0x403923u); return;  /* 00a84cc0 JMP 0x403923 */
}
void fn_00a84cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cc5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a84cc5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a84cc8u, 5u, 0xff97e6c7e9ull, 0x0ull);
    c->eip = 0xa84cc8u; recomp_jump(c, 0x403394u); return;  /* 00a84cc8 JMP 0x403394 */
}
void fn_00a84ccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ccdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a84ccd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84cd0u, 5u, 0xff9bf41de9ull, 0x0ull);
    c->eip = 0xa84cd0u; recomp_jump(c, 0x4440f2u); return;  /* 00a84cd0 JMP 0x4440f2 */
}
void fn_00a84cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84cd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84cd8u, 5u, 0xff97e6b7e9ull, 0x0ull);
    c->eip = 0xa84cd8u; recomp_jump(c, 0x403394u); return;  /* 00a84cd8 JMP 0x403394 */
}
void fn_00a84cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cddu, 6u, 0xfffffbd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd0u);  /* 00a84cdd LEA ECX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x00a84ce3u, 5u, 0xff97ec3be9ull, 0x0ull);
    c->eip = 0xa84ce3u; recomp_jump(c, 0x403923u); return;  /* 00a84ce3 JMP 0x403923 */
}
void fn_00a84ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ce8u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00a84ce8 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00a84ceeu, 5u, 0xff97ec30e9ull, 0x0ull);
    c->eip = 0xa84ceeu; recomp_jump(c, 0x403923u); return;  /* 00a84cee JMP 0x403923 */
}
void fn_00a84cf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cf3u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00a84cf3 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00a84cf9u, 5u, 0xff97ec25e9ull, 0x0ull);
    c->eip = 0xa84cf9u; recomp_jump(c, 0x403923u); return;  /* 00a84cf9 JMP 0x403923 */
}
void fn_00a84cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84cfeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a84cfe LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a84d01u, 5u, 0xff97e68ee9ull, 0x0ull);
    c->eip = 0xa84d01u; recomp_jump(c, 0x403394u); return;  /* 00a84d01 JMP 0x403394 */
}
void fn_00a84d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d06u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a84d06 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a84d09u, 5u, 0xff9bf3e4e9ull, 0x0ull);
    c->eip = 0xa84d09u; recomp_jump(c, 0x4440f2u); return;  /* 00a84d09 JMP 0x4440f2 */
}
void fn_00a84d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84d0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84d11u, 5u, 0xff97e67ee9ull, 0x0ull);
    c->eip = 0xa84d11u; recomp_jump(c, 0x403394u); return;  /* 00a84d11 JMP 0x403394 */
}
void fn_00a84d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d16u, 6u, 0xfffffbb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb0u);  /* 00a84d16 LEA ECX,dword ptr [EBP + -0x450] */
    s3_instruction(c, 0x00a84d1cu, 5u, 0xff97ec02e9ull, 0x0ull);
    c->eip = 0xa84d1cu; recomp_jump(c, 0x403923u); return;  /* 00a84d1c JMP 0x403923 */
}
void fn_00a84d21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d21u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00a84d21 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00a84d27u, 5u, 0xff97ebf7e9ull, 0x0ull);
    c->eip = 0xa84d27u; recomp_jump(c, 0x403923u); return;  /* 00a84d27 JMP 0x403923 */
}
void fn_00a84d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d2cu, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00a84d2c LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00a84d32u, 5u, 0xff97ebece9ull, 0x0ull);
    c->eip = 0xa84d32u; recomp_jump(c, 0x403923u); return;  /* 00a84d32 JMP 0x403923 */
}
void fn_00a84d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d37u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a84d37 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a84d3au, 5u, 0xff97e655e9ull, 0x0ull);
    c->eip = 0xa84d3au; recomp_jump(c, 0x403394u); return;  /* 00a84d3a JMP 0x403394 */
}
void fn_00a84d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d3fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a84d3f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a84d42u, 5u, 0xff9bf3abe9ull, 0x0ull);
    c->eip = 0xa84d42u; recomp_jump(c, 0x4440f2u); return;  /* 00a84d42 JMP 0x4440f2 */
}
void fn_00a84d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84d47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84d4au, 5u, 0xff97e645e9ull, 0x0ull);
    c->eip = 0xa84d4au; recomp_jump(c, 0x403394u); return;  /* 00a84d4a JMP 0x403394 */
}
void fn_00a84d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d4fu, 6u, 0xfffffb908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb90u);  /* 00a84d4f LEA ECX,dword ptr [EBP + -0x470] */
    s3_instruction(c, 0x00a84d55u, 5u, 0xff97ebc9e9ull, 0x0ull);
    c->eip = 0xa84d55u; recomp_jump(c, 0x403923u); return;  /* 00a84d55 JMP 0x403923 */
}
void fn_00a84d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d5au, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00a84d5a LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00a84d60u, 5u, 0xff97ebbee9ull, 0x0ull);
    c->eip = 0xa84d60u; recomp_jump(c, 0x403923u); return;  /* 00a84d60 JMP 0x403923 */
}
void fn_00a84d65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d65u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a84d65 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a84d6bu, 5u, 0xff97ebb3e9ull, 0x0ull);
    c->eip = 0xa84d6bu; recomp_jump(c, 0x403923u); return;  /* 00a84d6b JMP 0x403923 */
}
void fn_00a84d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a84d70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a84d73u, 5u, 0xff97e61ce9ull, 0x0ull);
    c->eip = 0xa84d73u; recomp_jump(c, 0x403394u); return;  /* 00a84d73 JMP 0x403394 */
}
void fn_00a84d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d78u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a84d78 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a84d7bu, 5u, 0xff9bf372e9ull, 0x0ull);
    c->eip = 0xa84d7bu; recomp_jump(c, 0x4440f2u); return;  /* 00a84d7b JMP 0x4440f2 */
}
void fn_00a84d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84d80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84d83u, 5u, 0xff97e60ce9ull, 0x0ull);
    c->eip = 0xa84d83u; recomp_jump(c, 0x403394u); return;  /* 00a84d83 JMP 0x403394 */
}
void fn_00a84d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d88u, 6u, 0xfffffb708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb70u);  /* 00a84d88 LEA ECX,dword ptr [EBP + -0x490] */
    s3_instruction(c, 0x00a84d8eu, 5u, 0xff97eb90e9ull, 0x0ull);
    c->eip = 0xa84d8eu; recomp_jump(c, 0x403923u); return;  /* 00a84d8e JMP 0x403923 */
}
void fn_00a84d93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d93u, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 00a84d93 LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x00a84d99u, 5u, 0xff9ecdb8e9ull, 0x0ull);
    c->eip = 0xa84d99u; recomp_jump(c, 0x471b56u); return;  /* 00a84d99 JMP 0x471b56 */
}
void fn_00a84d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84d9eu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a84d9e LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a84da4u, 5u, 0xff98f7c0e9ull, 0x0ull);
    c->eip = 0xa84da4u; recomp_jump(c, 0x414569u); return;  /* 00a84da4 JMP 0x414569 */
}
void fn_00a84da9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84da9u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a84da9 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a84dafu, 5u, 0xff98f7b5e9ull, 0x0ull);
    c->eip = 0xa84dafu; recomp_jump(c, 0x414569u); return;  /* 00a84daf JMP 0x414569 */
}
void fn_00a84db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84db4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a84db4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a84db7u, 5u, 0xff98f7ade9ull, 0x0ull);
    c->eip = 0xa84db7u; recomp_jump(c, 0x414569u); return;  /* 00a84db7 JMP 0x414569 */
}
void fn_00a84dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84dbcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a84dbc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84dbfu, 5u, 0xff97d84ee8ull, 0x0ull);
    {   /* 00a84dbf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84dc4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a84dc4u);
    s3_instruction(c, 0x00a84dc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a84dc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a84dc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84dc5 RET */
}
void fn_00a84dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84dd0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a84dd0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a84dd3u, 5u, 0xff98f791e9ull, 0x0ull);
    c->eip = 0xa84dd3u; recomp_jump(c, 0x414569u); return;  /* 00a84dd3 JMP 0x414569 */
}
void fn_00a84dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84dd8u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a84dd8 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a84ddeu, 5u, 0xff97eb40e9ull, 0x0ull);
    c->eip = 0xa84ddeu; recomp_jump(c, 0x403923u); return;  /* 00a84dde JMP 0x403923 */
}
void fn_00a84de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84de3u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a84de3 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84de6u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a84de6 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84de9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a84de9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a84debu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a84dfc; }  /* 00a84deb JE 0xa84dfc */
    s3_instruction(c, 0x00a84df1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a84df1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a84df7u, 5u, 0xff98f76de9ull, 0x0ull);
    c->eip = 0xa84df7u; recomp_jump(c, 0x414569u); return;  /* 00a84df7 JMP 0x414569 */
L_00a84dfc: ;
    s3_instruction(c, 0x00a84dfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84dfc RET */
}
void fn_00a84dfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84dfdu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a84dfd LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a84e03u, 5u, 0xff98f761e9ull, 0x0ull);
    c->eip = 0xa84e03u; recomp_jump(c, 0x414569u); return;  /* 00a84e03 JMP 0x414569 */
}
void fn_00a84e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a84e08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84e0bu, 5u, 0xff9a3688e9ull, 0x0ull);
    c->eip = 0xa84e0bu; recomp_jump(c, 0x428498u); return;  /* 00a84e0b JMP 0x428498 */
}
void fn_00a84e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a84e10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a84e13u, 5u, 0xff9814c7e9ull, 0x0ull);
    c->eip = 0xa84e13u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e13 JMP 0x4062df */
}
void fn_00a84e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e18u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a84e18 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a84e1bu, 5u, 0xff9814bfe9ull, 0x0ull);
    c->eip = 0xa84e1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a84e1b JMP 0x4062df */
}
void fn_00a84e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e20u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a84e20 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a84e23u, 5u, 0xff9814b7e9ull, 0x0ull);
    c->eip = 0xa84e23u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e23 JMP 0x4062df */
}
void fn_00a84e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e28u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a84e28 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a84e2eu, 5u, 0xff9814ace9ull, 0x0ull);
    c->eip = 0xa84e2eu; recomp_jump(c, 0x4062dfu); return;  /* 00a84e2e JMP 0x4062df */
}
void fn_00a84e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e33u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a84e33 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a84e36u, 5u, 0xff9814a4e9ull, 0x0ull);
    c->eip = 0xa84e36u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e36 JMP 0x4062df */
}
void fn_00a84e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e3bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a84e3b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a84e41u, 5u, 0xff981499e9ull, 0x0ull);
    c->eip = 0xa84e41u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e41 JMP 0x4062df */
}
void fn_00a84e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e46u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a84e46 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a84e49u, 5u, 0xff981491e9ull, 0x0ull);
    c->eip = 0xa84e49u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e49 JMP 0x4062df */
}
void fn_00a84e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e4eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84e4e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84e51u, 5u, 0xff981489e9ull, 0x0ull);
    c->eip = 0xa84e51u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e51 JMP 0x4062df */
}
void fn_00a84e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e56u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a84e56 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a84e59u, 5u, 0xff981481e9ull, 0x0ull);
    c->eip = 0xa84e59u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e59 JMP 0x4062df */
}
void fn_00a84e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e5eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a84e5e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a84e64u, 5u, 0xff981476e9ull, 0x0ull);
    c->eip = 0xa84e64u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e64 JMP 0x4062df */
}
void fn_00a84e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e69u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a84e69 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a84e6cu, 5u, 0xff98146ee9ull, 0x0ull);
    c->eip = 0xa84e6cu; recomp_jump(c, 0x4062dfu); return;  /* 00a84e6c JMP 0x4062df */
}
void fn_00a84e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e71u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a84e71 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a84e74u, 5u, 0xff981466e9ull, 0x0ull);
    c->eip = 0xa84e74u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e74 JMP 0x4062df */
}
void fn_00a84e79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e79u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a84e79 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a84e7fu, 5u, 0xff98145be9ull, 0x0ull);
    c->eip = 0xa84e7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a84e7f JMP 0x4062df */
}
void fn_00a84e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e84u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a84e84 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a84e87u, 5u, 0xff981453e9ull, 0x0ull);
    c->eip = 0xa84e87u; recomp_jump(c, 0x4062dfu); return;  /* 00a84e87 JMP 0x4062df */
}
void fn_00a84e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e8cu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a84e8c LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a84e92u, 5u, 0xff97ea8ce9ull, 0x0ull);
    c->eip = 0xa84e92u; recomp_jump(c, 0x403923u); return;  /* 00a84e92 JMP 0x403923 */
}
void fn_00a84e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84e97u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a84e97 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a84e9du, 5u, 0xff97ea81e9ull, 0x0ull);
    c->eip = 0xa84e9du; recomp_jump(c, 0x403923u); return;  /* 00a84e9d JMP 0x403923 */
}
void fn_00a84ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ea2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a84ea2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a84ea5u, 5u, 0xff97e4eae9ull, 0x0ull);
    c->eip = 0xa84ea5u; recomp_jump(c, 0x403394u); return;  /* 00a84ea5 JMP 0x403394 */
}
void fn_00a84eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84eaau, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a84eaa LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a84eb0u, 5u, 0xff98f6b4e9ull, 0x0ull);
    c->eip = 0xa84eb0u; recomp_jump(c, 0x414569u); return;  /* 00a84eb0 JMP 0x414569 */
}
void fn_00a84eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84eb5u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a84eb5 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a84eb8u, 5u, 0xff98f6ace9ull, 0x0ull);
    c->eip = 0xa84eb8u; recomp_jump(c, 0x414569u); return;  /* 00a84eb8 JMP 0x414569 */
}
void fn_00a84ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ebdu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a84ebd LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a84ec3u, 5u, 0xff98f6a1e9ull, 0x0ull);
    c->eip = 0xa84ec3u; recomp_jump(c, 0x414569u); return;  /* 00a84ec3 JMP 0x414569 */
}
void fn_00a84ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ec8u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a84ec8 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a84eceu, 5u, 0xff97ea50e9ull, 0x0ull);
    c->eip = 0xa84eceu; recomp_jump(c, 0x403923u); return;  /* 00a84ece JMP 0x403923 */
}
void fn_00a84ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ed3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a84ed3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a84ed6u, 5u, 0xff98f68ee9ull, 0x0ull);
    c->eip = 0xa84ed6u; recomp_jump(c, 0x414569u); return;  /* 00a84ed6 JMP 0x414569 */
}
void fn_00a84edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84edbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a84edb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a84edeu, 5u, 0xff98f686e9ull, 0x0ull);
    c->eip = 0xa84edeu; recomp_jump(c, 0x414569u); return;  /* 00a84ede JMP 0x414569 */
}
void fn_00a84ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ee3u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a84ee3 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a84ee9u, 5u, 0xff97ea35e9ull, 0x0ull);
    c->eip = 0xa84ee9u; recomp_jump(c, 0x403923u); return;  /* 00a84ee9 JMP 0x403923 */
}
void fn_00a84eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84eeeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a84eee LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a84ef1u, 5u, 0xff98f673e9ull, 0x0ull);
    c->eip = 0xa84ef1u; recomp_jump(c, 0x414569u); return;  /* 00a84ef1 JMP 0x414569 */
}
void fn_00a84ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ef6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a84ef6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a84efcu, 5u, 0xff98f668e9ull, 0x0ull);
    c->eip = 0xa84efcu; recomp_jump(c, 0x414569u); return;  /* 00a84efc JMP 0x414569 */
}
void fn_00a84f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f01u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a84f01 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a84f07u, 5u, 0xff97ea17e9ull, 0x0ull);
    c->eip = 0xa84f07u; recomp_jump(c, 0x403923u); return;  /* 00a84f07 JMP 0x403923 */
}
void fn_00a84f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f0cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a84f0c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a84f0fu, 5u, 0xff98f655e9ull, 0x0ull);
    c->eip = 0xa84f0fu; recomp_jump(c, 0x414569u); return;  /* 00a84f0f JMP 0x414569 */
}
void fn_00a84f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f14u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a84f14 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a84f17u, 5u, 0xff98f64de9ull, 0x0ull);
    c->eip = 0xa84f17u; recomp_jump(c, 0x414569u); return;  /* 00a84f17 JMP 0x414569 */
}
void fn_00a84f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f1cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a84f1c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a84f1fu, 5u, 0xff98f645e9ull, 0x0ull);
    c->eip = 0xa84f1fu; recomp_jump(c, 0x414569u); return;  /* 00a84f1f JMP 0x414569 */
}
void fn_00a84f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f24u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a84f24 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a84f27u, 5u, 0xff98f63de9ull, 0x0ull);
    c->eip = 0xa84f27u; recomp_jump(c, 0x414569u); return;  /* 00a84f27 JMP 0x414569 */
}
void fn_00a84f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f2cu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a84f2c LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a84f32u, 5u, 0xff97e9ece9ull, 0x0ull);
    c->eip = 0xa84f32u; recomp_jump(c, 0x403923u); return;  /* 00a84f32 JMP 0x403923 */
}
void fn_00a84f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f37u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a84f37 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a84f3au, 5u, 0xff98f62ae9ull, 0x0ull);
    c->eip = 0xa84f3au; recomp_jump(c, 0x414569u); return;  /* 00a84f3a JMP 0x414569 */
}
void fn_00a84f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f3fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a84f3f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a84f42u, 5u, 0xff98f622e9ull, 0x0ull);
    c->eip = 0xa84f42u; recomp_jump(c, 0x414569u); return;  /* 00a84f42 JMP 0x414569 */
}
void fn_00a84f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f47u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a84f47 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a84f4du, 5u, 0xff97e9d1e9ull, 0x0ull);
    c->eip = 0xa84f4du; recomp_jump(c, 0x403923u); return;  /* 00a84f4d JMP 0x403923 */
}
void fn_00a84f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f52u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a84f52 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a84f55u, 5u, 0xff98f60fe9ull, 0x0ull);
    c->eip = 0xa84f55u; recomp_jump(c, 0x414569u); return;  /* 00a84f55 JMP 0x414569 */
}
void fn_00a84f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f5au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a84f5a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a84f5du, 5u, 0xff98f607e9ull, 0x0ull);
    c->eip = 0xa84f5du; recomp_jump(c, 0x414569u); return;  /* 00a84f5d JMP 0x414569 */
}
void fn_00a84f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f62u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a84f62 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a84f68u, 5u, 0xff97e9b6e9ull, 0x0ull);
    c->eip = 0xa84f68u; recomp_jump(c, 0x403923u); return;  /* 00a84f68 JMP 0x403923 */
}
void fn_00a84f6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f6du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a84f6d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a84f70u, 5u, 0xff98f5f4e9ull, 0x0ull);
    c->eip = 0xa84f70u; recomp_jump(c, 0x414569u); return;  /* 00a84f70 JMP 0x414569 */
}
void fn_00a84f75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f75u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a84f75 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a84f78u, 5u, 0xff9a351be9ull, 0x0ull);
    c->eip = 0xa84f78u; recomp_jump(c, 0x428498u); return;  /* 00a84f78 JMP 0x428498 */
}
void fn_00a84f7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f7du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84f7d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84f80u, 5u, 0xff98135ae9ull, 0x0ull);
    c->eip = 0xa84f80u; recomp_jump(c, 0x4062dfu); return;  /* 00a84f80 JMP 0x4062df */
}
void fn_00a84f85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f85u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a84f85 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a84f8bu, 5u, 0xff97e993e9ull, 0x0ull);
    c->eip = 0xa84f8bu; recomp_jump(c, 0x403923u); return;  /* 00a84f8b JMP 0x403923 */
}
void fn_00a84f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84f90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84f93u, 5u, 0xff97e3fce9ull, 0x0ull);
    c->eip = 0xa84f93u; recomp_jump(c, 0x403394u); return;  /* 00a84f93 JMP 0x403394 */
}
void fn_00a84f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84f98u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a84f98 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a84f9bu, 5u, 0xff98f5c9e9ull, 0x0ull);
    c->eip = 0xa84f9bu; recomp_jump(c, 0x414569u); return;  /* 00a84f9b JMP 0x414569 */
}
void fn_00a84fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fa0u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a84fa0 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a84fa3u, 5u, 0xff98f5c1e9ull, 0x0ull);
    c->eip = 0xa84fa3u; recomp_jump(c, 0x414569u); return;  /* 00a84fa3 JMP 0x414569 */
}
void fn_00a84fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fa8u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a84fa8 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a84faeu, 5u, 0xff97e970e9ull, 0x0ull);
    c->eip = 0xa84faeu; recomp_jump(c, 0x403923u); return;  /* 00a84fae JMP 0x403923 */
}
void fn_00a84fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fb3u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a84fb3 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a84fb9u, 5u, 0xff97e965e9ull, 0x0ull);
    c->eip = 0xa84fb9u; recomp_jump(c, 0x403923u); return;  /* 00a84fb9 JMP 0x403923 */
}
void fn_00a84fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fbeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a84fbe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a84fc1u, 5u, 0xff97e3cee9ull, 0x0ull);
    c->eip = 0xa84fc1u; recomp_jump(c, 0x403394u); return;  /* 00a84fc1 JMP 0x403394 */
}
void fn_00a84fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fd0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a84fd0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84fd3u, 5u, 0xff97d63ae8ull, 0x0ull);
    {   /* 00a84fd3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84fd8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a84fd8u);
    s3_instruction(c, 0x00a84fd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a84fd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a84fd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84fd9 RET */
}
void fn_00a84fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84fe4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a84fe4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a84fe7u, 5u, 0xff97d626e8ull, 0x0ull);
    {   /* 00a84fe7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa84fecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a84fecu);
    s3_instruction(c, 0x00a84fecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a84fec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a84fedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a84fed RET */
}
void fn_00a84ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a84ff8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a84ff8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a84ffbu, 5u, 0xffa42494e9ull, 0x0ull);
    c->eip = 0xa84ffbu; recomp_jump(c, 0x4c7494u); return;  /* 00a84ffb JMP 0x4c7494 */
}
void fn_00a8500c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8500cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8500c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8500fu, 5u, 0xff9812cbe9ull, 0x0ull);
    c->eip = 0xa8500fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8500f JMP 0x4062df */
}
void fn_00a85014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85014u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a85014 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85017u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a85017 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8501au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8501a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8501cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8502a; }  /* 00a8501c JE 0xa8502a */
    s3_instruction(c, 0x00a85022u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85022 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85025u, 5u, 0xff9812b5e9ull, 0x0ull);
    c->eip = 0xa85025u; recomp_jump(c, 0x4062dfu); return;  /* 00a85025 JMP 0x4062df */
L_00a8502a: ;
    s3_instruction(c, 0x00a8502au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8502a RET */
}
void fn_00a85038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85038u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a85038 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8503bu, 5u, 0xffa43b5ee8ull, 0x0ull);
    {   /* 00a8503b CALL 0x4c8b9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa85040u);
        recomp_call(c, 0x4c8b9eu);
    }
    s3_verify_return(c, 0x00a85040u);
    s3_instruction(c, 0x00a85040u, 1u, 0x59ull, 0x0ull);
    {   /* 00a85040 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a85041u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a85041 RET */
}
void fn_00a8504c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8504cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8504c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8504fu, 5u, 0xff97ebf6e9ull, 0x0ull);
    c->eip = 0xa8504fu; recomp_jump(c, 0x403c4au); return;  /* 00a8504f JMP 0x403c4a */
}
void fn_00a85054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85054u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85054 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85057u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85057 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8505au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8505a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a8505du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8505d NEG ECX */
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
    s3_instruction(c, 0x00a8505fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8505f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a85061u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a85061 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85063u, 5u, 0xffa43c26e9ull, 0x0ull);
    c->eip = 0xa85063u; recomp_jump(c, 0x4c8c8eu); return;  /* 00a85063 JMP 0x4c8c8e */
}
void fn_00a85074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85074u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85074 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85077u, 5u, 0xff97e10fe9ull, 0x0ull);
    c->eip = 0xa85077u; recomp_jump(c, 0x40318bu); return;  /* 00a85077 JMP 0x40318b */
}
void fn_00a85088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85088u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a85088 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8508bu, 5u, 0xff98124fe9ull, 0x0ull);
    c->eip = 0xa8508bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8508b JMP 0x4062df */
}
void fn_00a85090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85090u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a85090 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85093u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a85093 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a85096u, 5u, 0xff97e2f9e9ull, 0x0ull);
    c->eip = 0xa85096u; recomp_jump(c, 0x403394u); return;  /* 00a85096 JMP 0x403394 */
}
void fn_00a850a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a850a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a850abu, 5u, 0xff98f516e9ull, 0x0ull);
    c->eip = 0xa850abu; recomp_jump(c, 0x4145c6u); return;  /* 00a850ab JMP 0x4145c6 */
}
void fn_00a850b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a850b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a850b3u, 5u, 0xff97e86be9ull, 0x0ull);
    c->eip = 0xa850b3u; recomp_jump(c, 0x403923u); return;  /* 00a850b3 JMP 0x403923 */
}
void fn_00a850b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a850b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a850bbu, 5u, 0xff97e863e9ull, 0x0ull);
    c->eip = 0xa850bbu; recomp_jump(c, 0x403923u); return;  /* 00a850bb JMP 0x403923 */
}
void fn_00a850c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a850c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a850c3u, 5u, 0xff97e85be9ull, 0x0ull);
    c->eip = 0xa850c3u; recomp_jump(c, 0x403923u); return;  /* 00a850c3 JMP 0x403923 */
}
void fn_00a850c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850c8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a850c8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a850cbu, 5u, 0xff98f499e9ull, 0x0ull);
    c->eip = 0xa850cbu; recomp_jump(c, 0x414569u); return;  /* 00a850cb JMP 0x414569 */
}
void fn_00a850d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850d0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a850d0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a850d3u, 5u, 0xff98f465e9ull, 0x0ull);
    c->eip = 0xa850d3u; recomp_jump(c, 0x41453du); return;  /* 00a850d3 JMP 0x41453d */
}
void fn_00a850d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a850d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a850dbu, 5u, 0xff97e843e9ull, 0x0ull);
    c->eip = 0xa850dbu; recomp_jump(c, 0x403923u); return;  /* 00a850db JMP 0x403923 */
}
void fn_00a850e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850e0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a850e0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a850e3u, 5u, 0xff98f455e9ull, 0x0ull);
    c->eip = 0xa850e3u; recomp_jump(c, 0x41453du); return;  /* 00a850e3 JMP 0x41453d */
}
void fn_00a850e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a850e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a850ebu, 5u, 0xff97e833e9ull, 0x0ull);
    c->eip = 0xa850ebu; recomp_jump(c, 0x403923u); return;  /* 00a850eb JMP 0x403923 */
}
void fn_00a850f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a850f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a850f3u, 5u, 0xff97e82be9ull, 0x0ull);
    c->eip = 0xa850f3u; recomp_jump(c, 0x403923u); return;  /* 00a850f3 JMP 0x403923 */
}
void fn_00a850f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a850f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a850f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a850fbu, 5u, 0xff98f43de9ull, 0x0ull);
    c->eip = 0xa850fbu; recomp_jump(c, 0x41453du); return;  /* 00a850fb JMP 0x41453d */
}
void fn_00a8510c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8510cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8510c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8510fu, 5u, 0xff97e80fe9ull, 0x0ull);
    c->eip = 0xa8510fu; recomp_jump(c, 0x403923u); return;  /* 00a8510f JMP 0x403923 */
}
void fn_00a85114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85114u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85114 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a85117u, 5u, 0xff97e807e9ull, 0x0ull);
    c->eip = 0xa85117u; recomp_jump(c, 0x403923u); return;  /* 00a85117 JMP 0x403923 */
}
void fn_00a8511c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8511cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8511c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8511fu, 5u, 0xff98f419e9ull, 0x0ull);
    c->eip = 0xa8511fu; recomp_jump(c, 0x41453du); return;  /* 00a8511f JMP 0x41453d */
}
void fn_00a85124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85124u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a85124 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a85127u, 5u, 0xff97e7f7e9ull, 0x0ull);
    c->eip = 0xa85127u; recomp_jump(c, 0x403923u); return;  /* 00a85127 JMP 0x403923 */
}
void fn_00a8512c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8512cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8512c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8512fu, 5u, 0xff97e7efe9ull, 0x0ull);
    c->eip = 0xa8512fu; recomp_jump(c, 0x403923u); return;  /* 00a8512f JMP 0x403923 */
}
void fn_00a85134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85134u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85134 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85137u, 5u, 0xff98f401e9ull, 0x0ull);
    c->eip = 0xa85137u; recomp_jump(c, 0x41453du); return;  /* 00a85137 JMP 0x41453d */
}
void fn_00a85148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85148u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85148 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8514bu, 5u, 0xff98f419e9ull, 0x0ull);
    c->eip = 0xa8514bu; recomp_jump(c, 0x414569u); return;  /* 00a8514b JMP 0x414569 */
}
void fn_00a85150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85150u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a85150 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a85153u, 5u, 0xff981187e9ull, 0x0ull);
    c->eip = 0xa85153u; recomp_jump(c, 0x4062dfu); return;  /* 00a85153 JMP 0x4062df */
}
void fn_00a85158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85158u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a85158 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8515bu, 5u, 0xff98117fe9ull, 0x0ull);
    c->eip = 0xa8515bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8515b JMP 0x4062df */
}
void fn_00a85160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85160u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a85160 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a85163u, 5u, 0xff97e7bbe9ull, 0x0ull);
    c->eip = 0xa85163u; recomp_jump(c, 0x403923u); return;  /* 00a85163 JMP 0x403923 */
}
void fn_00a85168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85168u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a85168 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8516bu, 5u, 0xff97e7b3e9ull, 0x0ull);
    c->eip = 0xa8516bu; recomp_jump(c, 0x403923u); return;  /* 00a8516b JMP 0x403923 */
}
void fn_00a85170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85170u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a85170 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a85173u, 5u, 0xff97e21ce9ull, 0x0ull);
    c->eip = 0xa85173u; recomp_jump(c, 0x403394u); return;  /* 00a85173 JMP 0x403394 */
}
void fn_00a85178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85178u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a85178 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8517bu, 5u, 0xff97e7a3e9ull, 0x0ull);
    c->eip = 0xa8517bu; recomp_jump(c, 0x403923u); return;  /* 00a8517b JMP 0x403923 */
}
void fn_00a85180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85180u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a85180 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a85183u, 5u, 0xff97e79be9ull, 0x0ull);
    c->eip = 0xa85183u; recomp_jump(c, 0x403923u); return;  /* 00a85183 JMP 0x403923 */
}
void fn_00a85188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85188u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a85188 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8518bu, 5u, 0xff97e204e9ull, 0x0ull);
    c->eip = 0xa8518bu; recomp_jump(c, 0x403394u); return;  /* 00a8518b JMP 0x403394 */
}
void fn_00a85190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85190u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a85190 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a85196u, 5u, 0xff97e788e9ull, 0x0ull);
    c->eip = 0xa85196u; recomp_jump(c, 0x403923u); return;  /* 00a85196 JMP 0x403923 */
}
void fn_00a8519b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8519bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8519b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a851a1u, 5u, 0xff97e77de9ull, 0x0ull);
    c->eip = 0xa851a1u; recomp_jump(c, 0x403923u); return;  /* 00a851a1 JMP 0x403923 */
}
void fn_00a851a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851a6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a851a6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a851a9u, 5u, 0xff97e1e6e9ull, 0x0ull);
    c->eip = 0xa851a9u; recomp_jump(c, 0x403394u); return;  /* 00a851a9 JMP 0x403394 */
}
void fn_00a851ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851aeu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a851ae LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a851b4u, 5u, 0xff97e76ae9ull, 0x0ull);
    c->eip = 0xa851b4u; recomp_jump(c, 0x403923u); return;  /* 00a851b4 JMP 0x403923 */
}
void fn_00a851b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851b9u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a851b9 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a851bfu, 5u, 0xff97e75fe9ull, 0x0ull);
    c->eip = 0xa851bfu; recomp_jump(c, 0x403923u); return;  /* 00a851bf JMP 0x403923 */
}
void fn_00a851c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a851c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a851c7u, 5u, 0xff97e1c8e9ull, 0x0ull);
    c->eip = 0xa851c7u; recomp_jump(c, 0x403394u); return;  /* 00a851c7 JMP 0x403394 */
}
void fn_00a851cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a851cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a851cfu, 5u, 0xff98110be9ull, 0x0ull);
    c->eip = 0xa851cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a851cf JMP 0x4062df */
}
void fn_00a851d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a851d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a851d7u, 5u, 0xff981103e9ull, 0x0ull);
    c->eip = 0xa851d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a851d7 JMP 0x4062df */
}
void fn_00a851dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a851dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a851dfu, 5u, 0xff97e73fe9ull, 0x0ull);
    c->eip = 0xa851dfu; recomp_jump(c, 0x403923u); return;  /* 00a851df JMP 0x403923 */
}
void fn_00a851e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851e4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a851e4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a851e7u, 5u, 0xff97e737e9ull, 0x0ull);
    c->eip = 0xa851e7u; recomp_jump(c, 0x403923u); return;  /* 00a851e7 JMP 0x403923 */
}
void fn_00a851ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851ecu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a851ec MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a851efu, 5u, 0xff97e1a0e9ull, 0x0ull);
    c->eip = 0xa851efu; recomp_jump(c, 0x403394u); return;  /* 00a851ef JMP 0x403394 */
}
void fn_00a851f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851f4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a851f4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a851f7u, 5u, 0xff97e727e9ull, 0x0ull);
    c->eip = 0xa851f7u; recomp_jump(c, 0x403923u); return;  /* 00a851f7 JMP 0x403923 */
}
void fn_00a851fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a851fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a851fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a851ffu, 5u, 0xff97e71fe9ull, 0x0ull);
    c->eip = 0xa851ffu; recomp_jump(c, 0x403923u); return;  /* 00a851ff JMP 0x403923 */
}
void fn_00a85204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85204u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a85204 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a85207u, 5u, 0xff97e188e9ull, 0x0ull);
    c->eip = 0xa85207u; recomp_jump(c, 0x403394u); return;  /* 00a85207 JMP 0x403394 */
}
void fn_00a85218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85218u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a85218 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8521bu, 5u, 0xff9810bfe9ull, 0x0ull);
    c->eip = 0xa8521bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8521b JMP 0x4062df */
}
void fn_00a85220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85220u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85220 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a85223u, 5u, 0xff9810b7e9ull, 0x0ull);
    c->eip = 0xa85223u; recomp_jump(c, 0x4062dfu); return;  /* 00a85223 JMP 0x4062df */
}
void fn_00a85228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85228u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a85228 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8522bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8522b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8522eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8522e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a85230u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8523e; }  /* 00a85230 JE 0xa8523e */
    s3_instruction(c, 0x00a85236u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a85236 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85239u, 5u, 0xff9810a1e9ull, 0x0ull);
    c->eip = 0xa85239u; recomp_jump(c, 0x4062dfu); return;  /* 00a85239 JMP 0x4062df */
L_00a8523e: ;
    s3_instruction(c, 0x00a8523eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8523e RET */
}
void fn_00a8524c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8524cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8524c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8524fu, 5u, 0xffa5a958e9ull, 0x0ull);
    c->eip = 0xa8524fu; recomp_jump(c, 0x4dfbacu); return;  /* 00a8524f JMP 0x4dfbac */
}
void fn_00a85254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85254u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85254 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85257u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00a85257 ADD ECX,0x2c */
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
    s3_instruction(c, 0x00a8525au, 5u, 0xff981080e9ull, 0x0ull);
    c->eip = 0xa8525au; recomp_jump(c, 0x4062dfu); return;  /* 00a8525a JMP 0x4062df */
}
void fn_00a8525f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8525fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8525f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85262u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a85262 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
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
    s3_instruction(c, 0x00a85265u, 5u, 0xffa1a441e9ull, 0x0ull);
    c->eip = 0xa85265u; recomp_jump(c, 0x49f6abu); return;  /* 00a85265 JMP 0x49f6ab */
}
void fn_00a8526a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8526au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8526a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8526du, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a8526d ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    s3_instruction(c, 0x00a85270u, 5u, 0xff9a3223e9ull, 0x0ull);
    c->eip = 0xa85270u; recomp_jump(c, 0x428498u); return;  /* 00a85270 JMP 0x428498 */
}
void fn_00a85275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85275u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85275 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85278u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a85278 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00a8527bu, 5u, 0xff9a3218e9ull, 0x0ull);
    c->eip = 0xa8527bu; recomp_jump(c, 0x428498u); return;  /* 00a8527b JMP 0x428498 */
}
void fn_00a85280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85283u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a85283 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x00a85286u, 5u, 0xff9a320de9ull, 0x0ull);
    c->eip = 0xa85286u; recomp_jump(c, 0x428498u); return;  /* 00a85286 JMP 0x428498 */
}
void fn_00a8528b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8528bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8528b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8528eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a8528e ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00a85291u, 5u, 0xff9a3202e9ull, 0x0ull);
    c->eip = 0xa85291u; recomp_jump(c, 0x428498u); return;  /* 00a85291 JMP 0x428498 */
}
void fn_00a85296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85296u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a85296 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85299u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a85299 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x00a8529cu, 5u, 0xff9a31f7e9ull, 0x0ull);
    c->eip = 0xa8529cu; recomp_jump(c, 0x428498u); return;  /* 00a8529c JMP 0x428498 */
}
void fn_00a852a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a852a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a852a4u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a852a4 ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00a852aau, 5u, 0xffa44be8e9ull, 0x0ull);
    c->eip = 0xa852aau; recomp_jump(c, 0x4c9e97u); return;  /* 00a852aa JMP 0x4c9e97 */
}
void fn_00a852bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852bcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a852bc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a852bfu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a852bf ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a852c2u, 5u, 0xff98f2ffe9ull, 0x0ull);
    c->eip = 0xa852c2u; recomp_jump(c, 0x4145c6u); return;  /* 00a852c2 JMP 0x4145c6 */
}
void fn_00a852d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a852d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a852d7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a852d7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a852dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a852da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a852dcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a852ea; }  /* 00a852dc JE 0xa852ea */
    s3_instruction(c, 0x00a852e2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a852e2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a852e5u, 5u, 0xff97e639e9ull, 0x0ull);
    c->eip = 0xa852e5u; recomp_jump(c, 0x403923u); return;  /* 00a852e5 JMP 0x403923 */
L_00a852ea: ;
    s3_instruction(c, 0x00a852eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a852ea RET */
}
void fn_00a852eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a852eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a852eeu, 5u, 0xff97e630e9ull, 0x0ull);
    c->eip = 0xa852eeu; recomp_jump(c, 0x403923u); return;  /* 00a852ee JMP 0x403923 */
}
void fn_00a852f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852f3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a852f3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a852f6u, 5u, 0xff97d363e9ull, 0x0ull);
    c->eip = 0xa852f6u; recomp_jump(c, 0x40265eu); return;  /* 00a852f6 JMP 0x40265e */
}
void fn_00a852fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a852fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a852fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a852feu, 5u, 0xff97e091e9ull, 0x0ull);
    c->eip = 0xa852feu; recomp_jump(c, 0x403394u); return;  /* 00a852fe JMP 0x403394 */
}
void fn_00a85303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85303u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85303 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85306u, 5u, 0xff97d353e9ull, 0x0ull);
    c->eip = 0xa85306u; recomp_jump(c, 0x40265eu); return;  /* 00a85306 JMP 0x40265e */
}
void fn_00a8530b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8530bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8530b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8530eu, 5u, 0xff97e081e9ull, 0x0ull);
    c->eip = 0xa8530eu; recomp_jump(c, 0x403394u); return;  /* 00a8530e JMP 0x403394 */
}
void fn_00a85313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85313u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85313 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85316u, 5u, 0xff97d343e9ull, 0x0ull);
    c->eip = 0xa85316u; recomp_jump(c, 0x40265eu); return;  /* 00a85316 JMP 0x40265e */
}
void fn_00a8531b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8531bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8531b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8531eu, 5u, 0xff97e071e9ull, 0x0ull);
    c->eip = 0xa8531eu; recomp_jump(c, 0x403394u); return;  /* 00a8531e JMP 0x403394 */
}
void fn_00a85323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85323u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85323 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85326u, 5u, 0xff97d333e9ull, 0x0ull);
    c->eip = 0xa85326u; recomp_jump(c, 0x40265eu); return;  /* 00a85326 JMP 0x40265e */
}
void fn_00a8532b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8532bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8532b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8532eu, 5u, 0xff97e061e9ull, 0x0ull);
    c->eip = 0xa8532eu; recomp_jump(c, 0x403394u); return;  /* 00a8532e JMP 0x403394 */
}
void fn_00a85333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85333u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85333 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85336u, 5u, 0xff97d323e9ull, 0x0ull);
    c->eip = 0xa85336u; recomp_jump(c, 0x40265eu); return;  /* 00a85336 JMP 0x40265e */
}
void fn_00a8533b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8533bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8533b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8533eu, 5u, 0xff97e051e9ull, 0x0ull);
    c->eip = 0xa8533eu; recomp_jump(c, 0x403394u); return;  /* 00a8533e JMP 0x403394 */
}
void fn_00a85343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85343u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85343 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a85346u, 5u, 0xff98f27be9ull, 0x0ull);
    c->eip = 0xa85346u; recomp_jump(c, 0x4145c6u); return;  /* 00a85346 JMP 0x4145c6 */
}
void fn_00a85358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85358u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85358 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8535bu, 5u, 0xff98f209e9ull, 0x0ull);
    c->eip = 0xa8535bu; recomp_jump(c, 0x414569u); return;  /* 00a8535b JMP 0x414569 */
}
void fn_00a8536c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8536cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8536c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8536fu, 5u, 0xff98f1f5e9ull, 0x0ull);
    c->eip = 0xa8536fu; recomp_jump(c, 0x414569u); return;  /* 00a8536f JMP 0x414569 */
}
void fn_00a85374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85374u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a85374 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a85377u, 5u, 0xff97e5a7e9ull, 0x0ull);
    c->eip = 0xa85377u; recomp_jump(c, 0x403923u); return;  /* 00a85377 JMP 0x403923 */
}
void fn_00a85388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85388u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a85388 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8538bu, 5u, 0xff980f4fe9ull, 0x0ull);
    c->eip = 0xa8538bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8538b JMP 0x4062df */
}
void fn_00a85390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85390u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85390 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85393u, 5u, 0xff980f47e9ull, 0x0ull);
    c->eip = 0xa85393u; recomp_jump(c, 0x4062dfu); return;  /* 00a85393 JMP 0x4062df */
}
void fn_00a85398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85398u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a85398 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8539bu, 5u, 0xff980f3fe9ull, 0x0ull);
    c->eip = 0xa8539bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8539b JMP 0x4062df */
}
void fn_00a853a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a853a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a853a3u, 5u, 0xff980f37e9ull, 0x0ull);
    c->eip = 0xa853a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a853a3 JMP 0x4062df */
}
void fn_00a853b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a853b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a853b7u, 5u, 0xff980f23e9ull, 0x0ull);
    c->eip = 0xa853b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a853b7 JMP 0x4062df */
}
void fn_00a853bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a853bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a853bfu, 5u, 0xff980f1be9ull, 0x0ull);
    c->eip = 0xa853bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a853bf JMP 0x4062df */
}
void fn_00a853c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a853c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a853c7u, 5u, 0xff980f13e9ull, 0x0ull);
    c->eip = 0xa853c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a853c7 JMP 0x4062df */
}
void fn_00a853cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a853cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a853cfu, 5u, 0xff980f0be9ull, 0x0ull);
    c->eip = 0xa853cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a853cf JMP 0x4062df */
}
void fn_00a853d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a853d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a853d7u, 5u, 0xff980f03e9ull, 0x0ull);
    c->eip = 0xa853d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a853d7 JMP 0x4062df */
}
void fn_00a853dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a853dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a853dfu, 5u, 0xff980efbe9ull, 0x0ull);
    c->eip = 0xa853dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a853df JMP 0x4062df */
}
void fn_00a853f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a853f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a853f3u, 5u, 0xff980ee7e9ull, 0x0ull);
    c->eip = 0xa853f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a853f3 JMP 0x4062df */
}
void fn_00a853f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a853f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a853f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a853fbu, 5u, 0xff980edfe9ull, 0x0ull);
    c->eip = 0xa853fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a853fb JMP 0x4062df */
}
void fn_00a85400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85400u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a85400 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a85403u, 5u, 0xff980ed7e9ull, 0x0ull);
    c->eip = 0xa85403u; recomp_jump(c, 0x4062dfu); return;  /* 00a85403 JMP 0x4062df */
}
void fn_00a85414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a85414u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a85414 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a85417u, 5u, 0xff980ec3e9ull, 0x0ull);
    c->eip = 0xa85417u; recomp_jump(c, 0x4062dfu); return;  /* 00a85417 JMP 0x4062df */
}
