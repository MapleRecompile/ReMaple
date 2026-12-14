#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a2c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a2c0fu, 5u, 0xa908f9b8ull, 0x0ull);
    c->r[0] = 0xa908f9u;  /* 005a2c0f MOV EAX,0xa908f9 */
    s3_instruction(c, 0x005a2c14u, 5u, 0x4bdf7fe8ull, 0x0ull);
    {   /* 005a2c14 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c19u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a2c19u);
    s3_instruction(c, 0x005a2c19u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005a2c19 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005a2c1cu, 4u, 0xf06583ull, 0x0ull);
    {   /* 005a2c1c AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2c20u, 5u, 0x11068ull, 0x0ull);
    {   /* 005a2c20 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c25u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a2c25 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a2c2au, 5u, 0xffe60436e8ull, 0x0ull);
    {   /* 005a2c2a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c2fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005a2c2fu);
    TAIL_FN(005a2c2f); return;
}
void fn_005a2c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a2c2fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005a2c2f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005a2c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2c34u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005a2c34 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a2c3bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2c46; }  /* 005a2c3b JE 0x5a2c46 */
    s3_instruction(c, 0x005a2c3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a2c3d MOV ECX,EAX */
    s3_instruction(c, 0x005a2c3fu, 5u, 0x20ae8ull, 0x0ull);
    {   /* 005a2c3f CALL 0x5a2e4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c44u);
        CALL_FN(005a2e4e);
    }
    s3_verify_return(c, 0x005a2c44u);
    s3_instruction(c, 0x005a2c44u, 2u, 0x2ebull, 0x0ull);
    goto L_005a2c48;  /* 005a2c44 JMP 0x5a2c48 */
L_005a2c46: ;
    s3_instruction(c, 0x005a2c46u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a2c46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a2c48: ;
    s3_instruction(c, 0x005a2c48u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005a2c48 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2c4cu, 1u, 0x53ull, 0x0ull);
    {   /* 005a2c4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c4du, 1u, 0x56ull, 0x0ull);
    {   /* 005a2c4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c4eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a2c4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c4fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005a2c4f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a2c52u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005a2c52 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005a2c55u, 5u, 0x546e8ull, 0x0ull);
    {   /* 005a2c55 CALL 0x5a31a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c5au);
        CALL_FN(005a31a0);
    }
    s3_verify_return(c, 0x005a2c5au);
    s3_instruction(c, 0x005a2c5au, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 005a2c5a MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2c5du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005a2c5d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a2c60u, 1u, 0x56ull, 0x0ull);
    {   /* 005a2c60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c61u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2c61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2c62u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005a2c62 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a2c69u, 5u, 0xfff4078be8ull, 0x0ull);
    {   /* 005a2c69 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c6eu);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x005a2c6eu);
    s3_instruction(c, 0x005a2c6eu, 1u, 0x59ull, 0x0ull);
    {   /* 005a2c6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a2c6fu, 1u, 0x59ull, 0x0ull);
    {   /* 005a2c6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a2c70u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a2c70 MOV EBX,EAX */
    s3_instruction(c, 0x005a2c72u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2c72 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2c75u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a2c75 MOV ECX,EBX */
    s3_instruction(c, 0x005a2c77u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005a2c77 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005a2c7bu, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 005a2c7b LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x005a2c7eu, 5u, 0xffe85c2ce8ull, 0x0ull);
    {   /* 005a2c7e CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c83u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x005a2c83u);
    s3_instruction(c, 0x005a2c83u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a2c83 MOV ECX,EDI */
    s3_instruction(c, 0x005a2c85u, 5u, 0xffe85c37e8ull, 0x0ull);
    {   /* 005a2c85 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c8au);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x005a2c8au);
    s3_instruction(c, 0x005a2c8au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 005a2c8a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005a2c8du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a2c8d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a2c90u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005a2c90 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x005a2c93u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a2c93 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a2c97u, 5u, 0xffe85c25e8ull, 0x0ull);
    {   /* 005a2c97 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2c9cu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x005a2c9cu);
    s3_instruction(c, 0x005a2c9cu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2c9c MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2c9fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2c9f MOV ECX,ESI */
    s3_instruction(c, 0x005a2ca1u, 5u, 0xffe63983e8ull, 0x0ull);
    {   /* 005a2ca1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ca6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2ca6u);
    s3_instruction(c, 0x005a2ca6u, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 005a2ca6 MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x005a2ca9u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2ca9 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2cacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2cac MOV ECX,ESI */
    s3_instruction(c, 0x005a2caeu, 5u, 0xffe63976e8ull, 0x0ull);
    {   /* 005a2cae CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2cb3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2cb3u);
    s3_instruction(c, 0x005a2cb3u, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 005a2cb3 MOV dword ptr [EDI + 0x24],EAX */
    s3_instruction(c, 0x005a2cb6u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2cb6 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2cb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2cb9 MOV ECX,ESI */
    s3_instruction(c, 0x005a2cbbu, 5u, 0xffe63969e8ull, 0x0ull);
    {   /* 005a2cbb CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2cc0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2cc0u);
    s3_instruction(c, 0x005a2cc0u, 6u, 0xfc8789ull, 0x0ull);
    wr32((c->r[7] + 0xfcu), (uint32_t)(c->r[0]));  /* 005a2cc0 MOV dword ptr [EDI + 0xfc],EAX */
    s3_instruction(c, 0x005a2cc6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005a2cc6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2cc9u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2cc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ccau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2cca MOV ECX,ESI */
    s3_instruction(c, 0x005a2cccu, 5u, 0xffecc63be8ull, 0x0ull);
    {   /* 005a2ccc CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2cd1u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005a2cd1u);
    s3_instruction(c, 0x005a2cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2cd2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2cd2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2cd5u, 6u, 0x100888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x100u);  /* 005a2cd5 LEA ECX,dword ptr [EAX + 0x100] */
    s3_instruction(c, 0x005a2cdbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005a2cdb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005a2cdfu, 5u, 0xffe754e5e8ull, 0x0ull);
    {   /* 005a2cdf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ce4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005a2ce4u);
    s3_instruction(c, 0x005a2ce4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a2ce4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2ce7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2ce7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2ce9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a2ce9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a2cedu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005a2cf9); return; }  /* 005a2ced JE 0x5a2cf9 */
    TAIL_FN(005a2cef); return;
}
static void body_005a2cef(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5a2cf9u: goto L_005a2cf9;
    default: break;
    }
    s3_instruction(c, 0x005a2cefu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005a2cef ADD EAX,-0xc */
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
    s3_instruction(c, 0x005a2cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2cf3u, 5u, 0xffe8601be8ull, 0x0ull);
    {   /* 005a2cf3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2cf8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005a2cf8u);
    s3_instruction(c, 0x005a2cf8u, 1u, 0x59ull, 0x0ull);
    {   /* 005a2cf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a2cf9: ;
    s3_instruction(c, 0x005a2cf9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005a2cf9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 005a2cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2cfd MOV ECX,ESI */
    s3_instruction(c, 0x005a2cffu, 5u, 0xffecc608e8ull, 0x0ull);
    {   /* 005a2cff CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d04u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005a2d04u);
    s3_instruction(c, 0x005a2d04u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d05u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2d05 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2d08u, 3u, 0x28488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x28u);  /* 005a2d08 LEA ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x005a2d0bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005a2d0b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005a2d0fu, 5u, 0xffe754b5e8ull, 0x0ull);
    {   /* 005a2d0f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d14u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005a2d14u);
    s3_instruction(c, 0x005a2d14u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a2d14 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d17u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2d17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2d19u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a2d19 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a2d1du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2d29; }  /* 005a2d1d JE 0x5a2d29 */
    s3_instruction(c, 0x005a2d1fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005a2d1f ADD EAX,-0xc */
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
    s3_instruction(c, 0x005a2d22u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d23u, 5u, 0xffe85febe8ull, 0x0ull);
    {   /* 005a2d23 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d28u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005a2d28u);
    s3_instruction(c, 0x005a2d28u, 1u, 0x59ull, 0x0ull);
    {   /* 005a2d28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a2d29: ;
    s3_instruction(c, 0x005a2d29u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2d29 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2d2cu, 2u, 0x86aull, 0x0ull);
    {   /* 005a2d2c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d2eu, 3u, 0x2cc083ull, 0x0ull);
    {   /* 005a2d2e ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x005a2d31u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2d32 MOV ECX,ESI */
    s3_instruction(c, 0x005a2d34u, 5u, 0xffe8f51ee8ull, 0x0ull);
    {   /* 005a2d34 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d39u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x005a2d39u);
    s3_instruction(c, 0x005a2d39u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005a2d39 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2d3d MOV ECX,ESI */
    s3_instruction(c, 0x005a2d3fu, 5u, 0xffecc5c8e8ull, 0x0ull);
    {   /* 005a2d3f CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d44u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005a2d44u);
    s3_instruction(c, 0x005a2d44u, 2u, 0x30ffull, 0x0ull);
    {   /* 005a2d44 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d46u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2d46 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2d49u, 6u, 0xaf00803d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0080u);  /* 005a2d49 MOV EDI,dword ptr [0xaf0080] */
    s3_instruction(c, 0x005a2d4fu, 3u, 0x34c083ull, 0x0ull);
    {   /* 005a2d4f ADD EAX,0x34 */
        uint32_t a_ = c->r[0], b_ = 0x34u;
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
    s3_instruction(c, 0x005a2d52u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d53u, 2u, 0xd7ffull, 0x0ull);
    {   /* 005a2d53 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a2d55u);
    s3_instruction(c, 0x005a2d55u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a2d55 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d58u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2d58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2d5au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2d66; }  /* 005a2d5a JE 0x5a2d66 */
    s3_instruction(c, 0x005a2d5cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005a2d5c ADD EAX,-0xc */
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
    s3_instruction(c, 0x005a2d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d60u, 5u, 0xffe85faee8ull, 0x0ull);
    {   /* 005a2d60 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d65u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005a2d65u);
    s3_instruction(c, 0x005a2d65u, 1u, 0x59ull, 0x0ull);
    {   /* 005a2d65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a2d66: ;
    s3_instruction(c, 0x005a2d66u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005a2d66 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d69u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2d6a MOV ECX,ESI */
    s3_instruction(c, 0x005a2d6cu, 5u, 0xffecc59be8ull, 0x0ull);
    {   /* 005a2d6c CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d71u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005a2d71u);
    s3_instruction(c, 0x005a2d71u, 2u, 0x30ffull, 0x0ull);
    {   /* 005a2d71 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d73u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2d73 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2d76u, 3u, 0x66c083ull, 0x0ull);
    {   /* 005a2d76 ADD EAX,0x66 */
        uint32_t a_ = c->r[0], b_ = 0x66u;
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
    s3_instruction(c, 0x005a2d79u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d7au, 2u, 0xd7ffull, 0x0ull);
    {   /* 005a2d7a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a2d7cu);
    s3_instruction(c, 0x005a2d7cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a2d7c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2d7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2d81u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2d8d; }  /* 005a2d81 JE 0x5a2d8d */
    s3_instruction(c, 0x005a2d83u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005a2d83 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005a2d86u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d87u, 5u, 0xffe85f87e8ull, 0x0ull);
    {   /* 005a2d87 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d8cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005a2d8cu);
    s3_instruction(c, 0x005a2d8cu, 1u, 0x59ull, 0x0ull);
    {   /* 005a2d8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a2d8d: ;
    s3_instruction(c, 0x005a2d8du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005a2d8d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2d90u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2d91 MOV ECX,ESI */
    s3_instruction(c, 0x005a2d93u, 5u, 0xffecc574e8ull, 0x0ull);
    {   /* 005a2d93 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2d98u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x005a2d98u);
    s3_instruction(c, 0x005a2d98u, 2u, 0x30ffull, 0x0ull);
    {   /* 005a2d98 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2d9au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2d9a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2d9du, 5u, 0x9805ull, 0x0ull);
    {   /* 005a2d9d ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x005a2da2u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2da3u, 2u, 0xd7ffull, 0x0ull);
    {   /* 005a2da3 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x5a2da5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a2da5u);
    s3_instruction(c, 0x005a2da5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a2da5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a2da8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a2da8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2daau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(005a2db6); return; }  /* 005a2daa JE 0x5a2db6 */
    s3_instruction(c, 0x005a2dacu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005a2dac ADD EAX,-0xc */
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
    TAIL_FN2(005a2daf); return;
}
void fn_005a2cef(X86 *RECOMP_CTX c) { body_005a2cef(c, 0u); }
void fn_005a2cf9(X86 *RECOMP_CTX c) { body_005a2cef(c, 0x5a2cf9u); }
static void body_005a2daf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5a2db6u: goto L_005a2db6;
    default: break;
    }
    s3_instruction(c, 0x005a2dafu, 1u, 0x50ull, 0x0ull);
    {   /* 005a2daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2db0u, 5u, 0xffe85f5ee8ull, 0x0ull);
    {   /* 005a2db0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2db5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005a2db5u);
    s3_instruction(c, 0x005a2db5u, 1u, 0x59ull, 0x0ull);
    {   /* 005a2db5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a2db6: ;
    s3_instruction(c, 0x005a2db6u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2db6 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2db9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2db9 MOV ECX,ESI */
    s3_instruction(c, 0x005a2dbbu, 5u, 0xffe63869e8ull, 0x0ull);
    {   /* 005a2dbb CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2dc0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2dc0u);
    s3_instruction(c, 0x005a2dc0u, 4u, 0xc478966ull, 0x0ull);
    wr16((c->r[7] + 0xcu), (uint16_t)((uint16_t)c->r[0]));  /* 005a2dc0 MOV word ptr [EDI + 0xc],AX */
    s3_instruction(c, 0x005a2dc4u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2dc4 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2dc7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2dc7 MOV ECX,ESI */
    s3_instruction(c, 0x005a2dc9u, 5u, 0xffe6385be8ull, 0x0ull);
    {   /* 005a2dc9 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2dceu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2dceu);
    s3_instruction(c, 0x005a2dceu, 4u, 0xe478966ull, 0x0ull);
    wr16((c->r[7] + 0xeu), (uint16_t)((uint16_t)c->r[0]));  /* 005a2dce MOV word ptr [EDI + 0xe],AX */
    s3_instruction(c, 0x005a2dd2u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2dd2 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2dd5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2dd5 MOV ECX,ESI */
    s3_instruction(c, 0x005a2dd7u, 5u, 0xffe6384de8ull, 0x0ull);
    {   /* 005a2dd7 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ddcu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2ddcu);
    s3_instruction(c, 0x005a2ddcu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 005a2ddc MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x005a2ddfu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2ddf MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2de2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2de2 MOV ECX,ESI */
    s3_instruction(c, 0x005a2de4u, 5u, 0xffe63840e8ull, 0x0ull);
    {   /* 005a2de4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2de9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2de9u);
    s3_instruction(c, 0x005a2de9u, 6u, 0x1048789ull, 0x0ull);
    wr32((c->r[7] + 0x104u), (uint32_t)(c->r[0]));  /* 005a2de9 MOV dword ptr [EDI + 0x104],EAX */
    s3_instruction(c, 0x005a2defu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2def MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2df2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2df2 MOV ECX,ESI */
    s3_instruction(c, 0x005a2df4u, 5u, 0xffe63830e8ull, 0x0ull);
    {   /* 005a2df4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2df9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2df9u);
    s3_instruction(c, 0x005a2df9u, 6u, 0x1088789ull, 0x0ull);
    wr32((c->r[7] + 0x108u), (uint32_t)(c->r[0]));  /* 005a2df9 MOV dword ptr [EDI + 0x108],EAX */
    s3_instruction(c, 0x005a2dffu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2dff MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2e02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2e02 MOV ECX,ESI */
    s3_instruction(c, 0x005a2e04u, 5u, 0xffe63820e8ull, 0x0ull);
    {   /* 005a2e04 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2e09u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a2e09u);
    s3_instruction(c, 0x005a2e09u, 6u, 0x10c8789ull, 0x0ull);
    wr32((c->r[7] + 0x10cu), (uint32_t)(c->r[0]));  /* 005a2e09 MOV dword ptr [EDI + 0x10c],EAX */
    s3_instruction(c, 0x005a2e0fu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 005a2e0f MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a2e12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a2e12 MOV ECX,ESI */
    s3_instruction(c, 0x005a2e14u, 5u, 0xffe818f3e8ull, 0x0ull);
    {   /* 005a2e14 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2e19u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x005a2e19u);
    s3_instruction(c, 0x005a2e19u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a2e19 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a2e1cu, 4u, 0x1c478966ull, 0x0ull);
    wr16((c->r[7] + 0x1cu), (uint16_t)((uint16_t)c->r[0]));  /* 005a2e1c MOV word ptr [EDI + 0x1c],AX */
    s3_instruction(c, 0x005a2e20u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005a2e20 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a2e23u, 1u, 0x50ull, 0x0ull);
    {   /* 005a2e23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e24u, 5u, 0x356e8ull, 0x0ull);
    {   /* 005a2e24 CALL 0x5a317f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2e29u);
        recomp_call(c, 0x5a317fu);
    }
    s3_verify_return(c, 0x005a2e29u);
    s3_instruction(c, 0x005a2e29u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 005a2e29 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x005a2e30u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005a2e30 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2e34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005a2e34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a2e37u, 5u, 0x376e8ull, 0x0ull);
    {   /* 005a2e37 CALL 0x5a31b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2e3cu);
        recomp_call(c, 0x5a31b2u);
    }
    s3_verify_return(c, 0x005a2e3cu);
    s3_instruction(c, 0x005a2e3cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a2e3c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a2e3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a2e3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a2e42u, 1u, 0x5full, 0x0ull);
    {   /* 005a2e42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a2e43u, 1u, 0x5eull, 0x0ull);
    {   /* 005a2e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a2e44u, 1u, 0x5bull, 0x0ull);
    {   /* 005a2e44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a2e45u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a2e45 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a2e4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a2e4c LEAVE */
    s3_instruction(c, 0x005a2e4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a2e4d RET */
}
void fn_005a2daf(X86 *RECOMP_CTX c) { body_005a2daf(c, 0u); }
void fn_005a2db6(X86 *RECOMP_CTX c) { body_005a2daf(c, 0x5a2db6u); }
void fn_005a2e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a2e4eu, 1u, 0x56ull, 0x0ull);
    {   /* 005a2e4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e4fu, 1u, 0x57ull, 0x0ull);
    {   /* 005a2e4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e50u, 2u, 0xc6aull, 0x0ull);
    {   /* 005a2e50 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a2e52 MOV ESI,ECX */
    s3_instruction(c, 0x005a2e54u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a2e54 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2e56u, 1u, 0x57ull, 0x0ull);
    {   /* 005a2e56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e57u, 1u, 0x56ull, 0x0ull);
    {   /* 005a2e57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2e58u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005a2e58 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005a2e5eu, 5u, 0x4be1dde8ull, 0x0ull);
    {   /* 005a2e5e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2e63u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005a2e63u);
    s3_instruction(c, 0x005a2e63u, 4u, 0xc7e8966ull, 0x0ull);
    wr16((c->r[6] + 0xcu), (uint16_t)((uint16_t)c->r[7]));  /* 005a2e63 MOV word ptr [ESI + 0xc],DI */
    s3_instruction(c, 0x005a2e67u, 4u, 0xe7e8966ull, 0x0ull);
    wr16((c->r[6] + 0xeu), (uint16_t)((uint16_t)c->r[7]));  /* 005a2e67 MOV word ptr [ESI + 0xe],DI */
    s3_instruction(c, 0x005a2e6bu, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 005a2e6b MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x005a2e6eu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a2e6e MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a2e71u, 4u, 0x1c7e8966ull, 0x0ull);
    wr16((c->r[6] + 0x1cu), (uint16_t)((uint16_t)c->r[7]));  /* 005a2e71 MOV word ptr [ESI + 0x1c],DI */
    s3_instruction(c, 0x005a2e75u, 3u, 0x207e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 005a2e75 MOV dword ptr [ESI + 0x20],EDI */
    s3_instruction(c, 0x005a2e78u, 3u, 0x247e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 005a2e78 MOV dword ptr [ESI + 0x24],EDI */
    s3_instruction(c, 0x005a2e7bu, 3u, 0x287e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 005a2e7b MOV dword ptr [ESI + 0x28],EDI */
    s3_instruction(c, 0x005a2e7eu, 5u, 0xaf5cc0a1ull, 0x0ull);
    c->r[0] = rd32(0xaf5cc0u);  /* 005a2e7e MOV EAX,dword ptr [0xaf5cc0] */
    s3_instruction(c, 0x005a2e83u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 005a2e83 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x005a2e86u, 5u, 0xaf5cc4a1ull, 0x0ull);
    c->r[0] = rd32(0xaf5cc4u);  /* 005a2e86 MOV EAX,dword ptr [0xaf5cc4] */
    s3_instruction(c, 0x005a2e8bu, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 005a2e8b MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x005a2e8eu, 6u, 0xfcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 005a2e8e MOV dword ptr [ESI + 0xfc],EDI */
    s3_instruction(c, 0x005a2e94u, 6u, 0x100be89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 005a2e94 MOV dword ptr [ESI + 0x100],EDI */
    s3_instruction(c, 0x005a2e9au, 3u, 0xcc483ull, 0x0ull);
    {   /* 005a2e9a ADD ESP,0xc */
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
    s3_instruction(c, 0x005a2e9du, 6u, 0x104be89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[7]));  /* 005a2e9d MOV dword ptr [ESI + 0x104],EDI */
    s3_instruction(c, 0x005a2ea3u, 6u, 0x108be89ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[7]));  /* 005a2ea3 MOV dword ptr [ESI + 0x108],EDI */
    s3_instruction(c, 0x005a2ea9u, 6u, 0x10cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[7]));  /* 005a2ea9 MOV dword ptr [ESI + 0x10c],EDI */
    s3_instruction(c, 0x005a2eafu, 1u, 0x5full, 0x0ull);
    {   /* 005a2eaf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a2eb0u, 6u, 0xaf5cd006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5cd0u));  /* 005a2eb0 MOV dword ptr [ESI],0xaf5cd0 */
    s3_instruction(c, 0x005a2eb6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a2eb6 MOV EAX,ESI */
    s3_instruction(c, 0x005a2eb8u, 1u, 0x5eull, 0x0ull);
    {   /* 005a2eb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a2eb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a2eb9 RET */
}
void fn_005a31a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a31a0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005a31a0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005a31a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a31a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a31a5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a31b1; }  /* 005a31a5 JE 0x5a31b1 */
    s3_instruction(c, 0x005a31a7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005a31a7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005a31aau, 1u, 0x50ull, 0x0ull);
    {   /* 005a31aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a31abu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005a31ab CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a31b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a31b1u);
L_005a31b1: ;
    s3_instruction(c, 0x005a31b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a31b1 RET */
}
void fn_005a4205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4205u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005a4205 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005a4209u, 5u, 0x15a2dull, 0x0ull);
    {   /* 005a4209 SUB EAX,0x15a */
        uint32_t a_ = c->r[0], b_ = 0x15au;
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
    s3_instruction(c, 0x005a420eu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4232; }  /* 005a420e JE 0x5a4232 */
    s3_instruction(c, 0x005a4210u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4210 DEC EAX */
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
    s3_instruction(c, 0x005a4211u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4224; }  /* 005a4211 JE 0x5a4224 */
    s3_instruction(c, 0x005a4213u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4213 DEC EAX */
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
    s3_instruction(c, 0x005a4214u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a423e; }  /* 005a4214 JNE 0x5a423e */
    s3_instruction(c, 0x005a4216u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005a4216 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a421au, 3u, 0xf8c183ull, 0x0ull);
    {   /* 005a421a ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005a421du, 5u, 0xefe8ull, 0x0ull);
    {   /* 005a421d CALL 0x5a4311 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4222u);
        CALL_FN(005a4311);
    }
    s3_verify_return(c, 0x005a4222u);
    s3_instruction(c, 0x005a4222u, 2u, 0x1aebull, 0x0ull);
    goto L_005a423e;  /* 005a4222 JMP 0x5a423e */
L_005a4224: ;
    s3_instruction(c, 0x005a4224u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005a4224 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4228u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 005a4228 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005a422bu, 5u, 0x5ce8ull, 0x0ull);
    {   /* 005a422b CALL 0x5a428c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4230u);
        CALL_FN(005a428c);
    }
    s3_verify_return(c, 0x005a4230u);
    s3_instruction(c, 0x005a4230u, 2u, 0xcebull, 0x0ull);
    goto L_005a423e;  /* 005a4230 JMP 0x5a423e */
L_005a4232: ;
    s3_instruction(c, 0x005a4232u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005a4232 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4236u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 005a4236 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005a4239u, 5u, 0x3e8ull, 0x0ull);
    {   /* 005a4239 CALL 0x5a4241 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a423eu);
        CALL_FN(005a4241);
    }
    s3_verify_return(c, 0x005a423eu);
L_005a423e: ;
    s3_instruction(c, 0x005a423eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a423e RET 0x8 */
}
void fn_005a4241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4241u, 5u, 0xa90948b8ull, 0x0ull);
    c->r[0] = 0xa90948u;  /* 005a4241 MOV EAX,0xa90948 */
    s3_instruction(c, 0x005a4246u, 5u, 0x4bc94de8ull, 0x0ull);
    {   /* 005a4246 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a424bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a424bu);
    s3_instruction(c, 0x005a424bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a424b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a424cu, 4u, 0x186183ull, 0x0ull);
    {   /* 005a424c AND dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4250u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a4250 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4253u, 2u, 0x56aull, 0x0ull);
    {   /* 005a4253 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4255u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4256u, 5u, 0x1fa5aae8ull, 0x0ull);
    {   /* 005a4256 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a425bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a425bu);
    s3_instruction(c, 0x005a425bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a425b MOV ECX,EAX */
    s3_instruction(c, 0x005a425du, 5u, 0xffe621f3e8ull, 0x0ull);
    {   /* 005a425d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4262u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4262u);
    s3_instruction(c, 0x005a4262u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a4262 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a4264u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005a4264 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4268u, 2u, 0x6aull, 0x0ull);
    {   /* 005a4268 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a426au, 1u, 0x50ull, 0x0ull);
    {   /* 005a426a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a426bu, 5u, 0x3e385ee8ull, 0x0ull);
    {   /* 005a426b CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4270u);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x005a4270u);
    s3_instruction(c, 0x005a4270u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4270 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4274u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4275u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4276u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005a4276 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4279u, 5u, 0xffe62061e8ull, 0x0ull);
    {   /* 005a4279 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a427eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a427eu);
    s3_instruction(c, 0x005a427eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a427e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4281u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4281 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a4288u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4288 LEAVE */
    s3_instruction(c, 0x005a4289u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4289 RET 0x4 */
}
void fn_005a428c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a428cu, 1u, 0x55ull, 0x0ull);
    {   /* 005a428c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a428du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a428d MOV EBP,ESP */
    s3_instruction(c, 0x005a428fu, 1u, 0x53ull, 0x0ull);
    {   /* 005a428f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4290u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4291u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4291 MOV ESI,ECX */
    s3_instruction(c, 0x005a4293u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4293 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4296u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4296 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4297u, 5u, 0xffe6238de8ull, 0x0ull);
    {   /* 005a4297 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a429cu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a429cu);
    s3_instruction(c, 0x005a429cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a429c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a429fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a429f MOV EBX,EAX */
    s3_instruction(c, 0x005a42a1u, 5u, 0xffe62383e8ull, 0x0ull);
    {   /* 005a42a1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42a6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a42a6u);
    s3_instruction(c, 0x005a42a6u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a42a6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a42a8u, 2u, 0xdf3bull, 0x0ull);
    {   /* 005a42a8 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a42aau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005a42aa MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005a42adu, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005a42df; }  /* 005a42ad JL 0x5a42df */
    s3_instruction(c, 0x005a42afu, 2u, 0xc73bull, 0x0ull);
    {   /* 005a42af CMP EAX,EDI */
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
    s3_instruction(c, 0x005a42b1u, 2u, 0x2c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005a42df; }  /* 005a42b1 JL 0x5a42df */
    s3_instruction(c, 0x005a42b3u, 3u, 0x1c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1cu);  /* 005a42b3 LEA EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x005a42b6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a42b6 MOV ECX,EBX */
    s3_instruction(c, 0x005a42b8u, 5u, 0xffe722f4e8ull, 0x0ull);
    {   /* 005a42b8 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42bdu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x005a42bdu);
    s3_instruction(c, 0x005a42bdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a42bd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a42c0u, 3u, 0x28568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x28u);  /* 005a42c0 LEA EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x005a42c3u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 005a42c3 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x005a42c6u, 5u, 0xffe722e6e8ull, 0x0ull);
    {   /* 005a42c6 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42cbu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x005a42cbu);
    s3_instruction(c, 0x005a42cbu, 1u, 0x57ull, 0x0ull);
    {   /* 005a42cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42ccu, 6u, 0x1dd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dd0u);  /* 005a42cc LEA ECX,dword ptr [ESI + 0x1dd0] */
    s3_instruction(c, 0x005a42d2u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 005a42d2 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x005a42d5u, 5u, 0x43c1efe8ull, 0x0ull);
    {   /* 005a42d5 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42dau);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x005a42dau);
    s3_instruction(c, 0x005a42dau, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a42da MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a42ddu, 2u, 0x2bebull, 0x0ull);
    goto L_005a430a;  /* 005a42dd JMP 0x5a430a */
L_005a42df: ;
    s3_instruction(c, 0x005a42dfu, 1u, 0x57ull, 0x0ull);
    {   /* 005a42df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42e0u, 1u, 0x57ull, 0x0ull);
    {   /* 005a42e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42e1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a42e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42e2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a42e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42e3u, 1u, 0x51ull, 0x0ull);
    {   /* 005a42e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42e4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a42e4 MOV EAX,ESP */
    s3_instruction(c, 0x005a42e6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a42e6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a42e9u, 5u, 0x22d68ull, 0x0ull);
    {   /* 005a42e9 PUSH 0x22d */
        uint32_t v_ = 0x22du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005a42ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a42efu, 5u, 0x1fa511e8ull, 0x0ull);
    {   /* 005a42ef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42f4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a42f4u);
    s3_instruction(c, 0x005a42f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a42f4 MOV ECX,EAX */
    s3_instruction(c, 0x005a42f6u, 5u, 0xffe6215ae8ull, 0x0ull);
    {   /* 005a42f6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a42fbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a42fbu);
    s3_instruction(c, 0x005a42fbu, 5u, 0x3ee6dde8ull, 0x0ull);
    {   /* 005a42fb CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4300u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4300u);
    s3_instruction(c, 0x005a4300u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4300 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4303u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4303 MOV ECX,ESI */
    s3_instruction(c, 0x005a4305u, 5u, 0xffffac21e8ull, 0x0ull);
    {   /* 005a4305 CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a430au);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a430au);
L_005a430a: ;
    s3_instruction(c, 0x005a430au, 1u, 0x5full, 0x0ull);
    {   /* 005a430a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a430bu, 1u, 0x5eull, 0x0ull);
    {   /* 005a430b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a430cu, 1u, 0x5bull, 0x0ull);
    {   /* 005a430c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a430du, 1u, 0x5dull, 0x0ull);
    {   /* 005a430d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005a430eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a430e RET 0x4 */
}
void fn_005a4311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4311u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4311 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4312u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4312 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4313u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 005a4313 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005a4317u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4317 MOV ESI,ECX */
    s3_instruction(c, 0x005a4319u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a4319 MOV ECX,EDI */
    s3_instruction(c, 0x005a431bu, 5u, 0xffe622d3e8ull, 0x0ull);
    {   /* 005a431b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4320u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4320u);
    s3_instruction(c, 0x005a4320u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4320 MOVZX EAX,AL */
    s3_instruction(c, 0x005a4323u, 3u, 0xebc083ull, 0x0ull);
    {   /* 005a4323 ADD EAX,-0x15 */
        uint32_t a_ = c->r[0], b_ = 0xffffffebu;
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
    s3_instruction(c, 0x005a4326u, 3u, 0x29f883ull, 0x0ull);
    {   /* 005a4326 CMP EAX,0x29 */
        uint32_t a_ = c->r[0], b_ = 0x29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4329u, 6u, 0x1a5870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005a44d4; }  /* 005a4329 JA 0x5a44d4 */
    s3_instruction(c, 0x005a432fu, 7u, 0x5a44d98524ffull, 0x0ull);
    {   /* 005a432f JMP dword ptr [EAX*0x4 + 0x5a44d9] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5a44d9u));
        switch (t_) {
        case 0x5a4336u: goto L_005a4336;
        case 0x5a4343u: goto L_005a4343;
        case 0x5a4350u: goto L_005a4350;
        case 0x5a435du: goto L_005a435d;
        case 0x5a436au: goto L_005a436a;
        case 0x5a4377u: goto L_005a4377;
        case 0x5a4384u: goto L_005a4384;
        case 0x5a4391u: goto L_005a4391;
        case 0x5a439eu: goto L_005a439e;
        case 0x5a43abu: goto L_005a43ab;
        case 0x5a43b8u: goto L_005a43b8;
        case 0x5a43c5u: goto L_005a43c5;
        case 0x5a43d2u: goto L_005a43d2;
        case 0x5a43dfu: goto L_005a43df;
        case 0x5a43ecu: goto L_005a43ec;
        case 0x5a43f9u: goto L_005a43f9;
        case 0x5a4406u: goto L_005a4406;
        case 0x5a4413u: goto L_005a4413;
        case 0x5a4420u: goto L_005a4420;
        case 0x5a442du: goto L_005a442d;
        case 0x5a443au: goto L_005a443a;
        case 0x5a4447u: goto L_005a4447;
        case 0x5a4454u: goto L_005a4454;
        case 0x5a445eu: goto L_005a445e;
        case 0x5a4468u: goto L_005a4468;
        case 0x5a4472u: goto L_005a4472;
        case 0x5a447cu: goto L_005a447c;
        case 0x5a4486u: goto L_005a4486;
        case 0x5a4490u: goto L_005a4490;
        case 0x5a449au: goto L_005a449a;
        case 0x5a44a4u: goto L_005a44a4;
        case 0x5a44aeu: goto L_005a44ae;
        case 0x5a44b8u: goto L_005a44b8;
        case 0x5a44c2u: goto L_005a44c2;
        case 0x5a44ccu: goto L_005a44cc;
        case 0x5a44d4u: goto L_005a44d4;
        default: c->eip = 0x5a432fu; recomp_jump(c, t_); return;
        }
    }
L_005a4336: ;
    s3_instruction(c, 0x005a4336u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4336 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4337u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4337 MOV ECX,ESI */
    s3_instruction(c, 0x005a4339u, 5u, 0x336e8ull, 0x0ull);
    {   /* 005a4339 CALL 0x5a4674 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a433eu);
        CALL_FN(005a4674);
    }
    s3_verify_return(c, 0x005a433eu);
    s3_instruction(c, 0x005a433eu, 5u, 0x191e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a433e JMP 0x5a44d4 */
L_005a4343: ;
    s3_instruction(c, 0x005a4343u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4343 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4344u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4344 MOV ECX,ESI */
    s3_instruction(c, 0x005a4346u, 5u, 0x236e8ull, 0x0ull);
    {   /* 005a4346 CALL 0x5a4581 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a434bu);
        CALL_FN(005a4581);
    }
    s3_verify_return(c, 0x005a434bu);
    s3_instruction(c, 0x005a434bu, 5u, 0x184e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a434b JMP 0x5a44d4 */
L_005a4350: ;
    s3_instruction(c, 0x005a4350u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4350 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4351u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4351 MOV ECX,ESI */
    s3_instruction(c, 0x005a4353u, 5u, 0x35ae8ull, 0x0ull);
    {   /* 005a4353 CALL 0x5a46b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4358u);
        CALL_FN(005a46b2);
    }
    s3_verify_return(c, 0x005a4358u);
    s3_instruction(c, 0x005a4358u, 5u, 0x177e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4358 JMP 0x5a44d4 */
L_005a435d: ;
    s3_instruction(c, 0x005a435du, 1u, 0x57ull, 0x0ull);
    {   /* 005a435d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a435eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a435e MOV ECX,ESI */
    s3_instruction(c, 0x005a4360u, 5u, 0x38be8ull, 0x0ull);
    {   /* 005a4360 CALL 0x5a46f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4365u);
        CALL_FN(005a46f0);
    }
    s3_verify_return(c, 0x005a4365u);
    s3_instruction(c, 0x005a4365u, 5u, 0x16ae9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4365 JMP 0x5a44d4 */
L_005a436a: ;
    s3_instruction(c, 0x005a436au, 1u, 0x57ull, 0x0ull);
    {   /* 005a436a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a436bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a436b MOV ECX,ESI */
    s3_instruction(c, 0x005a436du, 5u, 0x53de8ull, 0x0ull);
    {   /* 005a436d CALL 0x5a48af */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4372u);
        CALL_FN(005a48af);
    }
    s3_verify_return(c, 0x005a4372u);
    s3_instruction(c, 0x005a4372u, 5u, 0x15de9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4372 JMP 0x5a44d4 */
L_005a4377: ;
    s3_instruction(c, 0x005a4377u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4377 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4378u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4378 MOV ECX,ESI */
    s3_instruction(c, 0x005a437au, 5u, 0x503e8ull, 0x0ull);
    {   /* 005a437a CALL 0x5a4882 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a437fu);
        CALL_FN(005a4882);
    }
    s3_verify_return(c, 0x005a437fu);
    s3_instruction(c, 0x005a437fu, 5u, 0x150e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a437f JMP 0x5a44d4 */
L_005a4384: ;
    s3_instruction(c, 0x005a4384u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4384 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4385u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4385 MOV ECX,ESI */
    s3_instruction(c, 0x005a4387u, 5u, 0x676e8ull, 0x0ull);
    {   /* 005a4387 CALL 0x5a4a02 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a438cu);
        CALL_FN(005a4a02);
    }
    s3_verify_return(c, 0x005a438cu);
    s3_instruction(c, 0x005a438cu, 5u, 0x143e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a438c JMP 0x5a44d4 */
L_005a4391: ;
    s3_instruction(c, 0x005a4391u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4391 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4392u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4392 MOV ECX,ESI */
    s3_instruction(c, 0x005a4394u, 5u, 0x64ae8ull, 0x0ull);
    {   /* 005a4394 CALL 0x5a49e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4399u);
        CALL_FN(005a49e3);
    }
    s3_verify_return(c, 0x005a4399u);
    s3_instruction(c, 0x005a4399u, 5u, 0x136e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4399 JMP 0x5a44d4 */
L_005a439e: ;
    s3_instruction(c, 0x005a439eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a439e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a439fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a439f MOV ECX,ESI */
    s3_instruction(c, 0x005a43a1u, 5u, 0x74de8ull, 0x0ull);
    {   /* 005a43a1 CALL 0x5a4af3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43a6u);
        CALL_FN(005a4af3);
    }
    s3_verify_return(c, 0x005a43a6u);
    s3_instruction(c, 0x005a43a6u, 5u, 0x129e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43a6 JMP 0x5a44d4 */
L_005a43ab: ;
    s3_instruction(c, 0x005a43abu, 1u, 0x57ull, 0x0ull);
    {   /* 005a43ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43ac MOV ECX,ESI */
    s3_instruction(c, 0x005a43aeu, 5u, 0x877e8ull, 0x0ull);
    {   /* 005a43ae CALL 0x5a4c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43b3u);
        CALL_FN(005a4c2a);
    }
    s3_verify_return(c, 0x005a43b3u);
    s3_instruction(c, 0x005a43b3u, 5u, 0x11ce9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43b3 JMP 0x5a44d4 */
L_005a43b8: ;
    s3_instruction(c, 0x005a43b8u, 1u, 0x57ull, 0x0ull);
    {   /* 005a43b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43b9 MOV ECX,ESI */
    s3_instruction(c, 0x005a43bbu, 5u, 0x897e8ull, 0x0ull);
    {   /* 005a43bb CALL 0x5a4c57 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43c0u);
        CALL_FN(005a4c57);
    }
    s3_verify_return(c, 0x005a43c0u);
    s3_instruction(c, 0x005a43c0u, 5u, 0x10fe9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43c0 JMP 0x5a44d4 */
L_005a43c5: ;
    s3_instruction(c, 0x005a43c5u, 1u, 0x57ull, 0x0ull);
    {   /* 005a43c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43c6 MOV ECX,ESI */
    s3_instruction(c, 0x005a43c8u, 5u, 0x91ae8ull, 0x0ull);
    {   /* 005a43c8 CALL 0x5a4ce7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43cdu);
        CALL_FN(005a4ce7);
    }
    s3_verify_return(c, 0x005a43cdu);
    s3_instruction(c, 0x005a43cdu, 5u, 0x102e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43cd JMP 0x5a44d4 */
L_005a43d2: ;
    s3_instruction(c, 0x005a43d2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a43d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43d3 MOV ECX,ESI */
    s3_instruction(c, 0x005a43d5u, 5u, 0x93ae8ull, 0x0ull);
    {   /* 005a43d5 CALL 0x5a4d14 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43dau);
        CALL_FN(005a4d14);
    }
    s3_verify_return(c, 0x005a43dau);
    s3_instruction(c, 0x005a43dau, 5u, 0xf5e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43da JMP 0x5a44d4 */
L_005a43df: ;
    s3_instruction(c, 0x005a43dfu, 1u, 0x57ull, 0x0ull);
    {   /* 005a43df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43e0 MOV ECX,ESI */
    s3_instruction(c, 0x005a43e2u, 5u, 0x962e8ull, 0x0ull);
    {   /* 005a43e2 CALL 0x5a4d49 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43e7u);
        CALL_FN(005a4d49);
    }
    s3_verify_return(c, 0x005a43e7u);
    s3_instruction(c, 0x005a43e7u, 5u, 0xe8e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43e7 JMP 0x5a44d4 */
L_005a43ec: ;
    s3_instruction(c, 0x005a43ecu, 1u, 0x57ull, 0x0ull);
    {   /* 005a43ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43ed MOV ECX,ESI */
    s3_instruction(c, 0x005a43efu, 5u, 0x974e8ull, 0x0ull);
    {   /* 005a43ef CALL 0x5a4d68 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a43f4u);
        CALL_FN(005a4d68);
    }
    s3_verify_return(c, 0x005a43f4u);
    s3_instruction(c, 0x005a43f4u, 5u, 0xdbe9ull, 0x0ull);
    goto L_005a44d4;  /* 005a43f4 JMP 0x5a44d4 */
L_005a43f9: ;
    s3_instruction(c, 0x005a43f9u, 1u, 0x57ull, 0x0ull);
    {   /* 005a43f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a43fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a43fa MOV ECX,ESI */
    s3_instruction(c, 0x005a43fcu, 5u, 0x9cee8ull, 0x0ull);
    {   /* 005a43fc CALL 0x5a4dcf */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4401u);
        CALL_FN(005a4dcf);
    }
    s3_verify_return(c, 0x005a4401u);
    s3_instruction(c, 0x005a4401u, 5u, 0xcee9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4401 JMP 0x5a44d4 */
L_005a4406: ;
    s3_instruction(c, 0x005a4406u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4406 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4407u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4407 MOV ECX,ESI */
    s3_instruction(c, 0x005a4409u, 5u, 0x9eee8ull, 0x0ull);
    {   /* 005a4409 CALL 0x5a4dfc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a440eu);
        CALL_FN(005a4dfc);
    }
    s3_verify_return(c, 0x005a440eu);
    s3_instruction(c, 0x005a440eu, 5u, 0xc1e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a440e JMP 0x5a44d4 */
L_005a4413: ;
    s3_instruction(c, 0x005a4413u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4413 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4414u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4414 MOV ECX,ESI */
    s3_instruction(c, 0x005a4416u, 5u, 0xa16e8ull, 0x0ull);
    {   /* 005a4416 CALL 0x5a4e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a441bu);
        CALL_FN(005a4e31);
    }
    s3_verify_return(c, 0x005a441bu);
    s3_instruction(c, 0x005a441bu, 5u, 0xb4e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a441b JMP 0x5a44d4 */
L_005a4420: ;
    s3_instruction(c, 0x005a4420u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4420 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4421u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4421 MOV ECX,ESI */
    s3_instruction(c, 0x005a4423u, 5u, 0xa3ee8ull, 0x0ull);
    {   /* 005a4423 CALL 0x5a4e66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4428u);
        CALL_FN(005a4e66);
    }
    s3_verify_return(c, 0x005a4428u);
    s3_instruction(c, 0x005a4428u, 5u, 0xa7e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4428 JMP 0x5a44d4 */
L_005a442d: ;
    s3_instruction(c, 0x005a442du, 1u, 0x57ull, 0x0ull);
    {   /* 005a442d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a442eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a442e MOV ECX,ESI */
    s3_instruction(c, 0x005a4430u, 5u, 0xa5ce8ull, 0x0ull);
    {   /* 005a4430 CALL 0x5a4e91 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4435u);
        CALL_FN(005a4e91);
    }
    s3_verify_return(c, 0x005a4435u);
    s3_instruction(c, 0x005a4435u, 5u, 0x9ae9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4435 JMP 0x5a44d4 */
L_005a443a: ;
    s3_instruction(c, 0x005a443au, 1u, 0x57ull, 0x0ull);
    {   /* 005a443a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a443bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a443b MOV ECX,ESI */
    s3_instruction(c, 0x005a443du, 5u, 0xa84e8ull, 0x0ull);
    {   /* 005a443d CALL 0x5a4ec6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4442u);
        CALL_FN(005a4ec6);
    }
    s3_verify_return(c, 0x005a4442u);
    s3_instruction(c, 0x005a4442u, 5u, 0x8de9ull, 0x0ull);
    goto L_005a44d4;  /* 005a4442 JMP 0x5a44d4 */
L_005a4447: ;
    s3_instruction(c, 0x005a4447u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4447 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4448u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4448 MOV ECX,ESI */
    s3_instruction(c, 0x005a444au, 5u, 0xb8de8ull, 0x0ull);
    {   /* 005a444a CALL 0x5a4fdc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a444fu);
        CALL_FN(005a4fdc);
    }
    s3_verify_return(c, 0x005a444fu);
    s3_instruction(c, 0x005a444fu, 5u, 0x80e9ull, 0x0ull);
    goto L_005a44d4;  /* 005a444f JMP 0x5a44d4 */
L_005a4454: ;
    s3_instruction(c, 0x005a4454u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4454 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4455u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4455 MOV ECX,ESI */
    s3_instruction(c, 0x005a4457u, 5u, 0xbb5e8ull, 0x0ull);
    {   /* 005a4457 CALL 0x5a5011 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a445cu);
        CALL_FN(005a5011);
    }
    s3_verify_return(c, 0x005a445cu);
    s3_instruction(c, 0x005a445cu, 2u, 0x76ebull, 0x0ull);
    goto L_005a44d4;  /* 005a445c JMP 0x5a44d4 */
L_005a445e: ;
    s3_instruction(c, 0x005a445eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a445e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a445fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a445f MOV ECX,ESI */
    s3_instruction(c, 0x005a4461u, 5u, 0xbd6e8ull, 0x0ull);
    {   /* 005a4461 CALL 0x5a503c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4466u);
        CALL_FN(005a503c);
    }
    s3_verify_return(c, 0x005a4466u);
    s3_instruction(c, 0x005a4466u, 2u, 0x6cebull, 0x0ull);
    goto L_005a44d4;  /* 005a4466 JMP 0x5a44d4 */
L_005a4468: ;
    s3_instruction(c, 0x005a4468u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4468 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4469u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4469 MOV ECX,ESI */
    s3_instruction(c, 0x005a446bu, 5u, 0xc01e8ull, 0x0ull);
    {   /* 005a446b CALL 0x5a5071 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4470u);
        CALL_FN(005a5071);
    }
    s3_verify_return(c, 0x005a4470u);
    s3_instruction(c, 0x005a4470u, 2u, 0x62ebull, 0x0ull);
    goto L_005a44d4;  /* 005a4470 JMP 0x5a44d4 */
L_005a4472: ;
    s3_instruction(c, 0x005a4472u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4472 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4473u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4473 MOV ECX,ESI */
    s3_instruction(c, 0x005a4475u, 5u, 0xc65e8ull, 0x0ull);
    {   /* 005a4475 CALL 0x5a50df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a447au);
        CALL_FN(005a50df);
    }
    s3_verify_return(c, 0x005a447au);
    s3_instruction(c, 0x005a447au, 2u, 0x58ebull, 0x0ull);
    goto L_005a44d4;  /* 005a447a JMP 0x5a44d4 */
L_005a447c: ;
    s3_instruction(c, 0x005a447cu, 1u, 0x57ull, 0x0ull);
    {   /* 005a447c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a447du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a447d MOV ECX,ESI */
    s3_instruction(c, 0x005a447fu, 5u, 0xc90e8ull, 0x0ull);
    {   /* 005a447f CALL 0x5a5114 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4484u);
        CALL_FN(005a5114);
    }
    s3_verify_return(c, 0x005a4484u);
    s3_instruction(c, 0x005a4484u, 2u, 0x4eebull, 0x0ull);
    goto L_005a44d4;  /* 005a4484 JMP 0x5a44d4 */
L_005a4486: ;
    s3_instruction(c, 0x005a4486u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4486 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4487u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4487 MOV ECX,ESI */
    s3_instruction(c, 0x005a4489u, 5u, 0xcb1e8ull, 0x0ull);
    {   /* 005a4489 CALL 0x5a513f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a448eu);
        CALL_FN(005a513f);
    }
    s3_verify_return(c, 0x005a448eu);
    s3_instruction(c, 0x005a448eu, 2u, 0x44ebull, 0x0ull);
    goto L_005a44d4;  /* 005a448e JMP 0x5a44d4 */
L_005a4490: ;
    s3_instruction(c, 0x005a4490u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4490 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4491u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4491 MOV ECX,ESI */
    s3_instruction(c, 0x005a4493u, 5u, 0xcdce8ull, 0x0ull);
    {   /* 005a4493 CALL 0x5a5174 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4498u);
        CALL_FN(005a5174);
    }
    s3_verify_return(c, 0x005a4498u);
    s3_instruction(c, 0x005a4498u, 2u, 0x3aebull, 0x0ull);
    goto L_005a44d4;  /* 005a4498 JMP 0x5a44d4 */
L_005a449a: ;
    s3_instruction(c, 0x005a449au, 1u, 0x57ull, 0x0ull);
    {   /* 005a449a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a449bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a449b MOV ECX,ESI */
    s3_instruction(c, 0x005a449du, 5u, 0xcfde8ull, 0x0ull);
    {   /* 005a449d CALL 0x5a519f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44a2u);
        CALL_FN(005a519f);
    }
    s3_verify_return(c, 0x005a44a2u);
    s3_instruction(c, 0x005a44a2u, 2u, 0x30ebull, 0x0ull);
    goto L_005a44d4;  /* 005a44a2 JMP 0x5a44d4 */
L_005a44a4: ;
    s3_instruction(c, 0x005a44a4u, 1u, 0x57ull, 0x0ull);
    {   /* 005a44a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a44a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a44a5 MOV ECX,ESI */
    s3_instruction(c, 0x005a44a7u, 5u, 0xd28e8ull, 0x0ull);
    {   /* 005a44a7 CALL 0x5a51d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44acu);
        CALL_FN(005a51d4);
    }
    s3_verify_return(c, 0x005a44acu);
    s3_instruction(c, 0x005a44acu, 2u, 0x26ebull, 0x0ull);
    goto L_005a44d4;  /* 005a44ac JMP 0x5a44d4 */
L_005a44ae: ;
    s3_instruction(c, 0x005a44aeu, 1u, 0x57ull, 0x0ull);
    {   /* 005a44ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a44afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a44af MOV ECX,ESI */
    s3_instruction(c, 0x005a44b1u, 5u, 0xd53e8ull, 0x0ull);
    {   /* 005a44b1 CALL 0x5a5209 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44b6u);
        CALL_FN(005a5209);
    }
    s3_verify_return(c, 0x005a44b6u);
    s3_instruction(c, 0x005a44b6u, 2u, 0x1cebull, 0x0ull);
    goto L_005a44d4;  /* 005a44b6 JMP 0x5a44d4 */
L_005a44b8: ;
    s3_instruction(c, 0x005a44b8u, 1u, 0x57ull, 0x0ull);
    {   /* 005a44b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a44b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a44b9 MOV ECX,ESI */
    s3_instruction(c, 0x005a44bbu, 5u, 0xd7ee8ull, 0x0ull);
    {   /* 005a44bb CALL 0x5a523e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44c0u);
        CALL_FN(005a523e);
    }
    s3_verify_return(c, 0x005a44c0u);
    s3_instruction(c, 0x005a44c0u, 2u, 0x12ebull, 0x0ull);
    goto L_005a44d4;  /* 005a44c0 JMP 0x5a44d4 */
L_005a44c2: ;
    s3_instruction(c, 0x005a44c2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a44c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a44c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a44c3 MOV ECX,ESI */
    s3_instruction(c, 0x005a44c5u, 5u, 0xe14e8ull, 0x0ull);
    {   /* 005a44c5 CALL 0x5a52de */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44cau);
        CALL_FN(005a52de);
    }
    s3_verify_return(c, 0x005a44cau);
    s3_instruction(c, 0x005a44cau, 2u, 0x8ebull, 0x0ull);
    goto L_005a44d4;  /* 005a44ca JMP 0x5a44d4 */
L_005a44cc: ;
    s3_instruction(c, 0x005a44ccu, 1u, 0x57ull, 0x0ull);
    {   /* 005a44cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a44cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a44cd MOV ECX,ESI */
    s3_instruction(c, 0x005a44cfu, 5u, 0xf70e8ull, 0x0ull);
    {   /* 005a44cf CALL 0x5a5444 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a44d4u);
        CALL_FN(005a5444);
    }
    s3_verify_return(c, 0x005a44d4u);
L_005a44d4: ;
    s3_instruction(c, 0x005a44d4u, 1u, 0x5full, 0x0ull);
    {   /* 005a44d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a44d5u, 1u, 0x5eull, 0x0ull);
    {   /* 005a44d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a44d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a44d6 RET 0x4 */
}
void fn_005a4581(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4581u, 5u, 0xa90964b8ull, 0x0ull);
    c->r[0] = 0xa90964u;  /* 005a4581 MOV EAX,0xa90964 */
    s3_instruction(c, 0x005a4586u, 5u, 0x4bc60de8ull, 0x0ull);
    {   /* 005a4586 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a458bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a458bu);
    s3_instruction(c, 0x005a458bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a458b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a458cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a458c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a458du, 1u, 0x53ull, 0x0ull);
    {   /* 005a458d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a458eu, 1u, 0x56ull, 0x0ull);
    {   /* 005a458e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a458fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a458f MOV ESI,ECX */
    s3_instruction(c, 0x005a4591u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4591 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4594u, 5u, 0xffe6205ae8ull, 0x0ull);
    {   /* 005a4594 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4599u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4599u);
    s3_instruction(c, 0x005a4599u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4599 MOVZX EAX,AL */
    s3_instruction(c, 0x005a459cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005a459c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a459eu, 3u, 0x47f883ull, 0x0ull);
    {   /* 005a459e CMP EAX,0x47 */
        uint32_t a_ = c->r[0], b_ = 0x47u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45a1u, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 005a45a1 MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x005a45a4u, 2u, 0x327full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005a45d8; }  /* 005a45a4 JG 0x5a45d8 */
    s3_instruction(c, 0x005a45a6u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a45ec; }  /* 005a45a6 JE 0x5a45ec */
    s3_instruction(c, 0x005a45a8u, 3u, 0x3ff883ull, 0x0ull);
    {   /* 005a45a8 CMP EAX,0x3f */
        uint32_t a_ = c->r[0], b_ = 0x3fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45abu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a45c4; }  /* 005a45ab JE 0x5a45c4 */
    s3_instruction(c, 0x005a45adu, 3u, 0x41f883ull, 0x0ull);
    {   /* 005a45ad CMP EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45b0u, 6u, 0xae8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4664; }  /* 005a45b0 JLE 0x5a4664 */
    s3_instruction(c, 0x005a45b6u, 3u, 0x43f883ull, 0x0ull);
    {   /* 005a45b6 CMP EAX,0x43 */
        uint32_t a_ = c->r[0], b_ = 0x43u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45b9u, 2u, 0x317eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a45ec; }  /* 005a45b9 JLE 0x5a45ec */
    s3_instruction(c, 0x005a45bbu, 3u, 0x44f883ull, 0x0ull);
    {   /* 005a45bb CMP EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45beu, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4664; }  /* 005a45be JNE 0x5a4664 */
L_005a45c4: ;
    s3_instruction(c, 0x005a45c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a45c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a45c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a45c5 MOV ECX,ESI */
    s3_instruction(c, 0x005a45c7u, 5u, 0x186e8ull, 0x0ull);
    {   /* 005a45c7 CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a45ccu);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a45ccu);
    s3_instruction(c, 0x005a45ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a45cc MOV ECX,ESI */
    s3_instruction(c, 0x005a45ceu, 5u, 0xffffa958e8ull, 0x0ull);
    {   /* 005a45ce CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a45d3u);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a45d3u);
    s3_instruction(c, 0x005a45d3u, 5u, 0x8ce9ull, 0x0ull);
    goto L_005a4664;  /* 005a45d3 JMP 0x5a4664 */
L_005a45d8: ;
    s3_instruction(c, 0x005a45d8u, 3u, 0x48f883ull, 0x0ull);
    {   /* 005a45d8 CMP EAX,0x48 */
        uint32_t a_ = c->r[0], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45dbu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a45f6; }  /* 005a45db JE 0x5a45f6 */
    s3_instruction(c, 0x005a45ddu, 3u, 0x4ff883ull, 0x0ull);
    {   /* 005a45dd CMP EAX,0x4f */
        uint32_t a_ = c->r[0], b_ = 0x4fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45e0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a45ec; }  /* 005a45e0 JE 0x5a45ec */
    s3_instruction(c, 0x005a45e2u, 3u, 0x51f883ull, 0x0ull);
    {   /* 005a45e2 CMP EAX,0x51 */
        uint32_t a_ = c->r[0], b_ = 0x51u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45e5u, 2u, 0x7d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4664; }  /* 005a45e5 JLE 0x5a4664 */
    s3_instruction(c, 0x005a45e7u, 3u, 0x53f883ull, 0x0ull);
    {   /* 005a45e7 CMP EAX,0x53 */
        uint32_t a_ = c->r[0], b_ = 0x53u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a45eau, 2u, 0x787full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005a4664; }  /* 005a45ea JG 0x5a4664 */
L_005a45ec: ;
    s3_instruction(c, 0x005a45ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005a45ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a45edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a45ed MOV ECX,ESI */
    s3_instruction(c, 0x005a45efu, 5u, 0x15ee8ull, 0x0ull);
    {   /* 005a45ef CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a45f4u);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a45f4u);
    s3_instruction(c, 0x005a45f4u, 2u, 0x6eebull, 0x0ull);
    goto L_005a4664;  /* 005a45f4 JMP 0x5a4664 */
L_005a45f6: ;
    s3_instruction(c, 0x005a45f6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a45f6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a45f9u, 5u, 0xffe8010ee8ull, 0x0ull);
    {   /* 005a45f9 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x5a45feu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x005a45feu);
    s3_instruction(c, 0x005a45feu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 005a45fe MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x005a4601u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005a4601 MOV ESI,EAX */
    s3_instruction(c, 0x005a4603u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a4603 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4606u, 5u, 0x12aa68ull, 0x0ull);
    {   /* 005a4606 PUSH 0x12aa */
        uint32_t v_ = 0x12aau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a460bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a460b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a460cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a460c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a460fu, 5u, 0x1fa1f1e8ull, 0x0ull);
    {   /* 005a460f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4614u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4614u);
    s3_instruction(c, 0x005a4614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4614 MOV ECX,EAX */
    s3_instruction(c, 0x005a4616u, 5u, 0xffe61e3ae8ull, 0x0ull);
    {   /* 005a4616 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a461bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a461bu);
    s3_instruction(c, 0x005a461bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a461b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a461du, 3u, 0xcebf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[6]);  /* 005a461d MOVSX ECX,SI */
    s3_instruction(c, 0x005a4620u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4620 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4621u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4622u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005a4622 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4625u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4626u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a4626 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a462au, 5u, 0xffea151ce8ull, 0x0ull);
    {   /* 005a462a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a462fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a462fu);
    s3_instruction(c, 0x005a462fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005a462f ADD ESP,0xc */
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
    s3_instruction(c, 0x005a4632u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005a4632 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4635u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005a4635 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005a4638u, 5u, 0xffe61ca2e8ull, 0x0ull);
    {   /* 005a4638 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a463du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a463du);
    s3_instruction(c, 0x005a463du, 1u, 0x53ull, 0x0ull);
    {   /* 005a463d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a463eu, 1u, 0x53ull, 0x0ull);
    {   /* 005a463e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a463fu, 1u, 0x53ull, 0x0ull);
    {   /* 005a463f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4640u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4640 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4641u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4641 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4642u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005a4642 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4645u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005a4645 MOV ECX,ESP */
    s3_instruction(c, 0x005a4647u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005a4647 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005a464au, 1u, 0x50ull, 0x0ull);
    {   /* 005a464a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a464bu, 5u, 0xffe83bc1e8ull, 0x0ull);
    {   /* 005a464b CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4650u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x005a4650u);
    s3_instruction(c, 0x005a4650u, 5u, 0x3ee388e8ull, 0x0ull);
    {   /* 005a4650 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4655u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4655u);
    s3_instruction(c, 0x005a4655u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4655 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4659u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4659 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a465cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005a465c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a465fu, 5u, 0xffe61c7be8ull, 0x0ull);
    {   /* 005a465f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4664u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a4664u);
L_005a4664: ;
    s3_instruction(c, 0x005a4664u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a4664 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4667u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4668u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4668 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a466fu, 1u, 0x5bull, 0x0ull);
    {   /* 005a466f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4670u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4670 LEAVE */
    s3_instruction(c, 0x005a4671u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4671 RET 0x4 */
}
void fn_005a4674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4674u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4674 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4675u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4675 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4676u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4676 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4678u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4679u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a467au, 1u, 0x50ull, 0x0ull);
    {   /* 005a467a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a467bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a467b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a467cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a467c MOV ESI,ECX */
    s3_instruction(c, 0x005a467eu, 1u, 0x51ull, 0x0ull);
    {   /* 005a467e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a467fu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 005a467f MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x005a4682u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4682 MOV EAX,ESP */
    s3_instruction(c, 0x005a4684u, 4u, 0x18246489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[4]));  /* 005a4684 MOV dword ptr [ESP + 0x18],ESP */
    s3_instruction(c, 0x005a4688u, 5u, 0x12ab68ull, 0x0ull);
    {   /* 005a4688 PUSH 0x12ab */
        uint32_t v_ = 0x12abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a468du, 1u, 0x50ull, 0x0ull);
    {   /* 005a468d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a468eu, 5u, 0x1fa172e8ull, 0x0ull);
    {   /* 005a468e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4693u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4693u);
    s3_instruction(c, 0x005a4693u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4693 MOV ECX,EAX */
    s3_instruction(c, 0x005a4695u, 5u, 0xffe61dbbe8ull, 0x0ull);
    {   /* 005a4695 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a469au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a469au);
    s3_instruction(c, 0x005a469au, 5u, 0x3ee33ee8ull, 0x0ull);
    {   /* 005a469a CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a469fu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a469fu);
    s3_instruction(c, 0x005a469fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a469f ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a46a2u, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 005a46a2 LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x005a46a8u, 5u, 0xedf0e8ull, 0x0ull);
    {   /* 005a46a8 CALL 0x5b349d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a46adu);
        CALL_FN(005b349d);
    }
    s3_verify_return(c, 0x005a46adu);
    s3_instruction(c, 0x005a46adu, 1u, 0x5eull, 0x0ull);
    {   /* 005a46ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a46aeu, 1u, 0x59ull, 0x0ull);
    {   /* 005a46ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a46afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a46af RET 0x4 */
}
void fn_005a46b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a46b2u, 1u, 0x51ull, 0x0ull);
    {   /* 005a46b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005a46b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a46b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a46b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005a46b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005a46b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005a46b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005a46b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a46ba MOV ESI,ECX */
    s3_instruction(c, 0x005a46bcu, 1u, 0x51ull, 0x0ull);
    {   /* 005a46bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46bdu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 005a46bd MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x005a46c0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a46c0 MOV EAX,ESP */
    s3_instruction(c, 0x005a46c2u, 4u, 0x18246489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[4]));  /* 005a46c2 MOV dword ptr [ESP + 0x18],ESP */
    s3_instruction(c, 0x005a46c6u, 5u, 0x12ad68ull, 0x0ull);
    {   /* 005a46c6 PUSH 0x12ad */
        uint32_t v_ = 0x12adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005a46cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46ccu, 5u, 0x1fa134e8ull, 0x0ull);
    {   /* 005a46cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a46d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a46d1u);
    s3_instruction(c, 0x005a46d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a46d1 MOV ECX,EAX */
    s3_instruction(c, 0x005a46d3u, 5u, 0xffe61d7de8ull, 0x0ull);
    {   /* 005a46d3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a46d8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a46d8u);
    s3_instruction(c, 0x005a46d8u, 5u, 0x3ee300e8ull, 0x0ull);
    {   /* 005a46d8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a46ddu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a46ddu);
    s3_instruction(c, 0x005a46ddu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a46dd ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a46e0u, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 005a46e0 LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x005a46e6u, 5u, 0xedb2e8ull, 0x0ull);
    {   /* 005a46e6 CALL 0x5b349d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a46ebu);
        CALL_FN(005b349d);
    }
    s3_verify_return(c, 0x005a46ebu);
    s3_instruction(c, 0x005a46ebu, 1u, 0x5eull, 0x0ull);
    {   /* 005a46eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a46ecu, 1u, 0x59ull, 0x0ull);
    {   /* 005a46ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a46edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a46ed RET 0x4 */
}
void fn_005a46f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a46f0u, 1u, 0x55ull, 0x0ull);
    {   /* 005a46f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a46f1 MOV EBP,ESP */
    s3_instruction(c, 0x005a46f3u, 1u, 0x56ull, 0x0ull);
    {   /* 005a46f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a46f4u, 2u, 0xf633ull, 0x0ull);
    {   /* 005a46f4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a46f6u, 3u, 0x187189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[6]));  /* 005a46f6 MOV dword ptr [ECX + 0x18],ESI */
    s3_instruction(c, 0x005a46f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a46f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a46fcu, 5u, 0xffe61ef2e8ull, 0x0ull);
    {   /* 005a46fc CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4701u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4701u);
    s3_instruction(c, 0x005a4701u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4701 MOVZX EAX,AL */
    s3_instruction(c, 0x005a4704u, 3u, 0x50f883ull, 0x0ull);
    {   /* 005a4704 CMP EAX,0x50 */
        uint32_t a_ = c->r[0], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4707u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a471a; }  /* 005a4707 JNE 0x5a471a */
    s3_instruction(c, 0x005a4709u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4709 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a470au, 1u, 0x56ull, 0x0ull);
    {   /* 005a470a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a470bu, 1u, 0x56ull, 0x0ull);
    {   /* 005a470b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a470cu, 1u, 0x56ull, 0x0ull);
    {   /* 005a470c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a470du, 1u, 0x51ull, 0x0ull);
    {   /* 005a470d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a470eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a470e MOV EAX,ESP */
    s3_instruction(c, 0x005a4710u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4710 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4713u, 5u, 0x12c668ull, 0x0ull);
    {   /* 005a4713 PUSH 0x12c6 */
        uint32_t v_ = 0x12c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4718u, 2u, 0x1eebull, 0x0ull);
    goto L_005a4738;  /* 005a4718 JMP 0x5a4738 */
L_005a471a: ;
    s3_instruction(c, 0x005a471au, 1u, 0x56ull, 0x0ull);
    {   /* 005a471a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a471bu, 1u, 0x56ull, 0x0ull);
    {   /* 005a471b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a471cu, 1u, 0x56ull, 0x0ull);
    {   /* 005a471c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a471du, 1u, 0x56ull, 0x0ull);
    {   /* 005a471d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a471eu, 1u, 0x51ull, 0x0ull);
    {   /* 005a471e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a471fu, 3u, 0x52f883ull, 0x0ull);
    {   /* 005a471f CMP EAX,0x52 */
        uint32_t a_ = c->r[0], b_ = 0x52u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4722u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4722 MOV EAX,ESP */
    s3_instruction(c, 0x005a4724u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4730; }  /* 005a4724 JNE 0x5a4730 */
    s3_instruction(c, 0x005a4726u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4726 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4729u, 5u, 0x12d068ull, 0x0ull);
    {   /* 005a4729 PUSH 0x12d0 */
        uint32_t v_ = 0x12d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a472eu, 2u, 0x8ebull, 0x0ull);
    goto L_005a4738;  /* 005a472e JMP 0x5a4738 */
L_005a4730: ;
    s3_instruction(c, 0x005a4730u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4730 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4733u, 5u, 0x12ae68ull, 0x0ull);
    {   /* 005a4733 PUSH 0x12ae */
        uint32_t v_ = 0x12aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005a4738: ;
    s3_instruction(c, 0x005a4738u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4739u, 5u, 0x1fa0c7e8ull, 0x0ull);
    {   /* 005a4739 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a473eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a473eu);
    s3_instruction(c, 0x005a473eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a473e MOV ECX,EAX */
    s3_instruction(c, 0x005a4740u, 5u, 0xffe61d10e8ull, 0x0ull);
    {   /* 005a4740 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4745u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4745u);
    s3_instruction(c, 0x005a4745u, 5u, 0x3ee293e8ull, 0x0ull);
    {   /* 005a4745 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a474au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a474au);
    s3_instruction(c, 0x005a474au, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a474a ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a474du, 1u, 0x5eull, 0x0ull);
    {   /* 005a474d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a474eu, 1u, 0x5dull, 0x0ull);
    {   /* 005a474e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005a474fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a474f RET 0x4 */
}
void fn_005a4752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4752u, 1u, 0x55ull, 0x0ull);
    {   /* 005a4752 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4753u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a4753 MOV EBP,ESP */
    s3_instruction(c, 0x005a4755u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a4755 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4758u, 3u, 0x4ef883ull, 0x0ull);
    {   /* 005a4758 CMP EAX,0x4e */
        uint32_t a_ = c->r[0], b_ = 0x4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a475bu, 6u, 0x9c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005a47fd; }  /* 005a475b JG 0x5a47fd */
    s3_instruction(c, 0x005a4761u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_005a47ea; }  /* 005a4761 JE 0x5a47ea */
    s3_instruction(c, 0x005a4767u, 3u, 0x42e883ull, 0x0ull);
    {   /* 005a4767 SUB EAX,0x42 */
        uint32_t a_ = c->r[0], b_ = 0x42u;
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
    s3_instruction(c, 0x005a476au, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a47d7; }  /* 005a476a JE 0x5a47d7 */
    s3_instruction(c, 0x005a476cu, 1u, 0x48ull, 0x0ull);
    {   /* 005a476c DEC EAX */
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
    s3_instruction(c, 0x005a476du, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a47c1; }  /* 005a476d JE 0x5a47c1 */
    s3_instruction(c, 0x005a476fu, 1u, 0x48ull, 0x0ull);
    {   /* 005a476f DEC EAX */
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
    s3_instruction(c, 0x005a4770u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a47ab; }  /* 005a4770 JE 0x5a47ab */
    s3_instruction(c, 0x005a4772u, 3u, 0x3e883ull, 0x0ull);
    {   /* 005a4772 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x005a4775u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4795; }  /* 005a4775 JE 0x5a4795 */
    s3_instruction(c, 0x005a4777u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4777 DEC EAX */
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
    s3_instruction(c, 0x005a4778u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4778 DEC EAX */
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
    s3_instruction(c, 0x005a4779u, 6u, 0x8d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005a480c; }  /* 005a4779 JNE 0x5a480c */
    s3_instruction(c, 0x005a477fu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a477f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4781u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4782u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4783u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4784u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4785u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4786u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4786 MOV EAX,ESP */
    s3_instruction(c, 0x005a4788u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4788 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a478bu, 5u, 0x12b168ull, 0x0ull);
    {   /* 005a478b PUSH 0x12b1 */
        uint32_t v_ = 0x12b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4790u, 5u, 0xd4e9ull, 0x0ull);
    goto L_005a4869;  /* 005a4790 JMP 0x5a4869 */
L_005a4795: ;
    s3_instruction(c, 0x005a4795u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4795 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4797u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4798u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4799u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a479au, 1u, 0x50ull, 0x0ull);
    {   /* 005a479a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a479bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a479b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a479cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a479c MOV EAX,ESP */
    s3_instruction(c, 0x005a479eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a479e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a47a1u, 5u, 0x15e368ull, 0x0ull);
    {   /* 005a47a1 PUSH 0x15e3 */
        uint32_t v_ = 0x15e3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47a6u, 5u, 0xbee9ull, 0x0ull);
    goto L_005a4869;  /* 005a47a6 JMP 0x5a4869 */
L_005a47ab: ;
    s3_instruction(c, 0x005a47abu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a47ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a47adu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47afu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47b1u, 1u, 0x51ull, 0x0ull);
    {   /* 005a47b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47b2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a47b2 MOV EAX,ESP */
    s3_instruction(c, 0x005a47b4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a47b4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a47b7u, 5u, 0x12b068ull, 0x0ull);
    {   /* 005a47b7 PUSH 0x12b0 */
        uint32_t v_ = 0x12b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47bcu, 5u, 0xa8e9ull, 0x0ull);
    goto L_005a4869;  /* 005a47bc JMP 0x5a4869 */
L_005a47c1: ;
    s3_instruction(c, 0x005a47c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a47c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a47c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47c7u, 1u, 0x51ull, 0x0ull);
    {   /* 005a47c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47c8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a47c8 MOV EAX,ESP */
    s3_instruction(c, 0x005a47cau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a47ca MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a47cdu, 5u, 0x15df68ull, 0x0ull);
    {   /* 005a47cd PUSH 0x15df */
        uint32_t v_ = 0x15dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47d2u, 5u, 0x92e9ull, 0x0ull);
    goto L_005a4869;  /* 005a47d2 JMP 0x5a4869 */
L_005a47d7: ;
    s3_instruction(c, 0x005a47d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a47d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a47d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005a47d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47dau, 1u, 0x50ull, 0x0ull);
    {   /* 005a47da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47ddu, 1u, 0x51ull, 0x0ull);
    {   /* 005a47dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47deu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a47de MOV EAX,ESP */
    s3_instruction(c, 0x005a47e0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a47e0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a47e3u, 5u, 0x12af68ull, 0x0ull);
    {   /* 005a47e3 PUSH 0x12af */
        uint32_t v_ = 0x12afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47e8u, 2u, 0x7febull, 0x0ull);
    goto L_005a4869;  /* 005a47e8 JMP 0x5a4869 */
L_005a47ea: ;
    s3_instruction(c, 0x005a47eau, 2u, 0xc033ull, 0x0ull);
    {   /* 005a47ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a47ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47edu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47efu, 1u, 0x50ull, 0x0ull);
    {   /* 005a47ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47f0u, 1u, 0x51ull, 0x0ull);
    {   /* 005a47f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47f1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a47f1 MOV EAX,ESP */
    s3_instruction(c, 0x005a47f3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a47f3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a47f6u, 5u, 0x12a068ull, 0x0ull);
    {   /* 005a47f6 PUSH 0x12a0 */
        uint32_t v_ = 0x12a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a47fbu, 2u, 0x6cebull, 0x0ull);
    goto L_005a4869;  /* 005a47fb JMP 0x5a4869 */
L_005a47fd: ;
    s3_instruction(c, 0x005a47fdu, 3u, 0x4fe883ull, 0x0ull);
    {   /* 005a47fd SUB EAX,0x4f */
        uint32_t a_ = c->r[0], b_ = 0x4fu;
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
    s3_instruction(c, 0x005a4800u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4858; }  /* 005a4800 JE 0x5a4858 */
    s3_instruction(c, 0x005a4802u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4802 DEC EAX */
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
    s3_instruction(c, 0x005a4803u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4803 DEC EAX */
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
    s3_instruction(c, 0x005a4804u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4845; }  /* 005a4804 JE 0x5a4845 */
    s3_instruction(c, 0x005a4806u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4806 DEC EAX */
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
    s3_instruction(c, 0x005a4807u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4832; }  /* 005a4807 JE 0x5a4832 */
    s3_instruction(c, 0x005a4809u, 1u, 0x48ull, 0x0ull);
    {   /* 005a4809 DEC EAX */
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
    s3_instruction(c, 0x005a480au, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a481f; }  /* 005a480a JE 0x5a481f */
L_005a480c: ;
    s3_instruction(c, 0x005a480cu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a480c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a480eu, 1u, 0x50ull, 0x0ull);
    {   /* 005a480e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a480fu, 1u, 0x50ull, 0x0ull);
    {   /* 005a480f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4810u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4811u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4812u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4812 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4813u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4813 MOV EAX,ESP */
    s3_instruction(c, 0x005a4815u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4815 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4818u, 5u, 0x12c868ull, 0x0ull);
    {   /* 005a4818 PUSH 0x12c8 */
        uint32_t v_ = 0x12c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a481du, 2u, 0x4aebull, 0x0ull);
    goto L_005a4869;  /* 005a481d JMP 0x5a4869 */
L_005a481f: ;
    s3_instruction(c, 0x005a481fu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a481f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4821u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4822u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4823u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4824u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4824 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4825u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4825 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4826u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4826 MOV EAX,ESP */
    s3_instruction(c, 0x005a4828u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4828 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a482bu, 5u, 0x12e568ull, 0x0ull);
    {   /* 005a482b PUSH 0x12e5 */
        uint32_t v_ = 0x12e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4830u, 2u, 0x37ebull, 0x0ull);
    goto L_005a4869;  /* 005a4830 JMP 0x5a4869 */
L_005a4832: ;
    s3_instruction(c, 0x005a4832u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4832 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4834u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4835u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4836u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4837u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4838u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4838 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4839u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4839 MOV EAX,ESP */
    s3_instruction(c, 0x005a483bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a483b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a483eu, 5u, 0x12d068ull, 0x0ull);
    {   /* 005a483e PUSH 0x12d0 */
        uint32_t v_ = 0x12d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4843u, 2u, 0x24ebull, 0x0ull);
    goto L_005a4869;  /* 005a4843 JMP 0x5a4869 */
L_005a4845: ;
    s3_instruction(c, 0x005a4845u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4845 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4847u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4848u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4849u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a484au, 1u, 0x50ull, 0x0ull);
    {   /* 005a484a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a484bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a484b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a484cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a484c MOV EAX,ESP */
    s3_instruction(c, 0x005a484eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a484e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4851u, 5u, 0x12ce68ull, 0x0ull);
    {   /* 005a4851 PUSH 0x12ce */
        uint32_t v_ = 0x12ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4856u, 2u, 0x11ebull, 0x0ull);
    goto L_005a4869;  /* 005a4856 JMP 0x5a4869 */
L_005a4858: ;
    s3_instruction(c, 0x005a4858u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4858 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a485au, 1u, 0x50ull, 0x0ull);
    {   /* 005a485a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a485bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a485b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a485cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a485c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a485du, 1u, 0x50ull, 0x0ull);
    {   /* 005a485d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a485eu, 1u, 0x51ull, 0x0ull);
    {   /* 005a485e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a485fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a485f MOV EAX,ESP */
    s3_instruction(c, 0x005a4861u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4861 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4864u, 5u, 0x12ca68ull, 0x0ull);
    {   /* 005a4864 PUSH 0x12ca */
        uint32_t v_ = 0x12cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005a4869: ;
    s3_instruction(c, 0x005a4869u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a486au, 5u, 0x1f9f96e8ull, 0x0ull);
    {   /* 005a486a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a486fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a486fu);
    s3_instruction(c, 0x005a486fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a486f MOV ECX,EAX */
    s3_instruction(c, 0x005a4871u, 5u, 0xffe61bdfe8ull, 0x0ull);
    {   /* 005a4871 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4876u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4876u);
    s3_instruction(c, 0x005a4876u, 5u, 0x3ee162e8ull, 0x0ull);
    {   /* 005a4876 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a487bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a487bu);
    s3_instruction(c, 0x005a487bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a487b ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a487eu, 1u, 0x5dull, 0x0ull);
    {   /* 005a487e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005a487fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a487f RET 0x4 */
}
void fn_005a4882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4882u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4882 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4883u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4883 MOV ESI,ECX */
    s3_instruction(c, 0x005a4885u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a4885 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a4889u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4889 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a488au, 5u, 0xffe61d64e8ull, 0x0ull);
    {   /* 005a488a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a488fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a488fu);
    s3_instruction(c, 0x005a488fu, 4u, 0x186683ull, 0x0ull);
    {   /* 005a488f AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4893u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4893 MOVZX EDI,AL */
    s3_instruction(c, 0x005a4896u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4896 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4897u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4897 MOV ECX,ESI */
    s3_instruction(c, 0x005a4899u, 5u, 0xfffffeb4e8ull, 0x0ull);
    {   /* 005a4899 CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a489eu);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a489eu);
    s3_instruction(c, 0x005a489eu, 3u, 0x49ff83ull, 0x0ull);
    {   /* 005a489e CMP EDI,0x49 */
        uint32_t a_ = c->r[7], b_ = 0x49u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a48a1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a48aa; }  /* 005a48a1 JNE 0x5a48aa */
    s3_instruction(c, 0x005a48a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a48a3 MOV ECX,ESI */
    s3_instruction(c, 0x005a48a5u, 5u, 0xffffa681e8ull, 0x0ull);
    {   /* 005a48a5 CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48aau);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a48aau);
L_005a48aa: ;
    s3_instruction(c, 0x005a48aau, 1u, 0x5full, 0x0ull);
    {   /* 005a48aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a48abu, 1u, 0x5eull, 0x0ull);
    {   /* 005a48ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a48acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a48ac RET 0x4 */
}
void fn_005a48af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a48afu, 5u, 0xa90978b8ull, 0x0ull);
    c->r[0] = 0xa90978u;  /* 005a48af MOV EAX,0xa90978 */
    s3_instruction(c, 0x005a48b4u, 5u, 0x4bc2dfe8ull, 0x0ull);
    {   /* 005a48b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a48b9u);
    s3_instruction(c, 0x005a48b9u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 005a48b9 SUB ESP,0x1c */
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
    s3_instruction(c, 0x005a48bcu, 1u, 0x53ull, 0x0ull);
    {   /* 005a48bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a48bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005a48bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a48beu, 1u, 0x57ull, 0x0ull);
    {   /* 005a48be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a48bfu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005a48bf MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a48c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a48c2 MOV ESI,ECX */
    s3_instruction(c, 0x005a48c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48c4 MOV ECX,EDI */
    s3_instruction(c, 0x005a48c6u, 5u, 0xffe61d5ee8ull, 0x0ull);
    {   /* 005a48c6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48cbu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a48cbu);
    s3_instruction(c, 0x005a48cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48cb MOV ECX,EDI */
    s3_instruction(c, 0x005a48cdu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a48cd MOV EBX,EAX */
    s3_instruction(c, 0x005a48cfu, 5u, 0xffe61d55e8ull, 0x0ull);
    {   /* 005a48cf CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48d4u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a48d4u);
    s3_instruction(c, 0x005a48d4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48d4 MOV ECX,EDI */
    s3_instruction(c, 0x005a48d6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005a48d6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005a48d9u, 5u, 0xffe61d4be8ull, 0x0ull);
    {   /* 005a48d9 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48deu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a48deu);
    s3_instruction(c, 0x005a48deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48de MOV ECX,EDI */
    s3_instruction(c, 0x005a48e0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005a48e0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005a48e3u, 5u, 0xffe61d41e8ull, 0x0ull);
    {   /* 005a48e3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48e8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a48e8u);
    s3_instruction(c, 0x005a48e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48e8 MOV ECX,EDI */
    s3_instruction(c, 0x005a48eau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005a48ea MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005a48edu, 5u, 0xffe61d37e8ull, 0x0ull);
    {   /* 005a48ed CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48f2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a48f2u);
    s3_instruction(c, 0x005a48f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48f2 MOV ECX,EDI */
    s3_instruction(c, 0x005a48f4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005a48f4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005a48f7u, 5u, 0xffe61cf7e8ull, 0x0ull);
    {   /* 005a48f7 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a48fcu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a48fcu);
    s3_instruction(c, 0x005a48fcu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a48fc MOVZX EAX,AL */
    s3_instruction(c, 0x005a48ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a48ff MOV ECX,EDI */
    s3_instruction(c, 0x005a4901u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005a4901 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005a4904u, 5u, 0xffe61ceae8ull, 0x0ull);
    {   /* 005a4904 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4909u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4909u);
    s3_instruction(c, 0x005a4909u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4909 MOVZX EAX,AL */
    s3_instruction(c, 0x005a490cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005a490c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005a490fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a490f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4912u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 005a4912 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x005a4915u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005a4915 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4918u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 005a4918 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x005a491bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005a491b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a491eu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 005a491e MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x005a4921u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005a4921 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4924u, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 005a4924 LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x005a492au, 3u, 0x585e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 005a492a MOV dword ptr [ESI + 0x58],EBX */
    s3_instruction(c, 0x005a492du, 6u, 0x17549e89ull, 0x0ull);
    wr32((c->r[6] + 0x1754u), (uint32_t)(c->r[3]));  /* 005a492d MOV dword ptr [ESI + 0x1754],EBX */
    s3_instruction(c, 0x005a4933u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 005a4933 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x005a4936u, 5u, 0x12b4be8ull, 0x0ull);
    {   /* 005a4936 CALL 0x5b7486 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a493bu);
        recomp_call(c, 0x5b7486u);
    }
    s3_verify_return(c, 0x005a493bu);
    s3_instruction(c, 0x005a493bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a493b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a493eu, 6u, 0x16088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1608u);  /* 005a493e LEA ECX,dword ptr [ESI + 0x1608] */
    s3_instruction(c, 0x005a4944u, 6u, 0xd48189ull, 0x0ull);
    wr32((c->r[1] + 0xd4u), (uint32_t)(c->r[0]));  /* 005a4944 MOV dword ptr [ECX + 0xd4],EAX */
    s3_instruction(c, 0x005a494au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005a494a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a494du, 6u, 0xd88189ull, 0x0ull);
    wr32((c->r[1] + 0xd8u), (uint32_t)(c->r[0]));  /* 005a494d MOV dword ptr [ECX + 0xd8],EAX */
    s3_instruction(c, 0x005a4953u, 5u, 0x138a4e8ull, 0x0ull);
    {   /* 005a4953 CALL 0x5b81fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4958u);
        recomp_call(c, 0x5b81fcu);
    }
    s3_verify_return(c, 0x005a4958u);
    s3_instruction(c, 0x005a4958u, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 005a4958 LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x005a495eu, 5u, 0x193afe8ull, 0x0ull);
    {   /* 005a495e CALL 0x5bdd12 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4963u);
        recomp_call(c, 0x5bdd12u);
    }
    s3_verify_return(c, 0x005a4963u);
    s3_instruction(c, 0x005a4963u, 3u, 0x545e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x54u);  /* 005a4963 LEA EBX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x005a4966u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4966 MOV ECX,EBX */
    s3_instruction(c, 0x005a4968u, 5u, 0xffffb5f2e8ull, 0x0ull);
    {   /* 005a4968 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a496du);
        recomp_call(c, 0x59ff5fu);
    }
    s3_verify_return(c, 0x005a496du);
    s3_instruction(c, 0x005a496du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a496d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4970u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a4970 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4972u, 2u, 0x447eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a49b8; }  /* 005a4972 JLE 0x5a49b8 */
    s3_instruction(c, 0x005a4974u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005a4974 MOV dword ptr [EBP + 0x8],EAX */
L_005a4977: ;
    s3_instruction(c, 0x005a4977u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005a4977 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005a497au, 1u, 0x57ull, 0x0ull);
    {   /* 005a497a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a497bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a497b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a497cu, 5u, 0xffffe28ee8ull, 0x0ull);
    {   /* 005a497c CALL 0x5a2c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4981u);
        CALL_FN(005a2c0f);
    }
    s3_verify_return(c, 0x005a4981u);
    s3_instruction(c, 0x005a4981u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4981 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4982u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4982 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4983u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005a4983 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4987u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005a4987 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005a498au, 1u, 0x50ull, 0x0ull);
    {   /* 005a498a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a498bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005a498b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a498du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a498d MOV ECX,EBX */
    s3_instruction(c, 0x005a498fu, 5u, 0xbe4e8ull, 0x0ull);
    {   /* 005a498f CALL 0x5a5578 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4994u);
        CALL_FN(005a5578);
    }
    s3_verify_return(c, 0x005a4994u);
    s3_instruction(c, 0x005a4994u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4994 MOV ECX,EAX */
    s3_instruction(c, 0x005a4996u, 5u, 0xb21e8ull, 0x0ull);
    {   /* 005a4996 CALL 0x5a54bc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a499bu);
        recomp_call(c, 0x5a54bcu);
    }
    s3_verify_return(c, 0x005a499bu);
    s3_instruction(c, 0x005a499bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a499b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a499fu, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 005a499f CMP dword ptr [EBP + -0x24],0x0 */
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
    s3_instruction(c, 0x005a49a3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a49b3; }  /* 005a49a3 JE 0x5a49b3 */
    s3_instruction(c, 0x005a49a5u, 2u, 0x6aull, 0x0ull);
    {   /* 005a49a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a49a7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005a49a7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005a49aau, 5u, 0xffee1f14e8ull, 0x0ull);
    {   /* 005a49aa CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a49afu);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a49afu);
    s3_instruction(c, 0x005a49afu, 4u, 0xdc6583ull, 0x0ull);
    {   /* 005a49af AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a49b3: ;
    s3_instruction(c, 0x005a49b3u, 3u, 0x84dffull, 0x0ull);
    {   /* 005a49b3 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005a49b6u, 2u, 0xbf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005a4977; }  /* 005a49b6 JNE 0x5a4977 */
L_005a49b8: ;
    s3_instruction(c, 0x005a49b8u, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 005a49b8 LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x005a49beu, 5u, 0x19a3be8ull, 0x0ull);
    {   /* 005a49be CALL 0x5be3fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5a49c3u);
        CALL_FN(005be3fe);
    }
    s3_verify_return(c, 0x005a49c3u);
    s3_instruction(c, 0x005a49c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a49c3 MOV ECX,EDI */
    s3_instruction(c, 0x005a49c5u, 5u, 0xffe61c29e8ull, 0x0ull);
    {   /* 005a49c5 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a49cau);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a49cau);
    s3_instruction(c, 0x005a49cau, 2u, 0xc084ull, 0x0ull);
    {   /* 005a49ca TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a49ccu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a49d2; }  /* 005a49cc JE 0x5a49d2 */
    s3_instruction(c, 0x005a49ceu, 4u, 0x186683ull, 0x0ull);
    {   /* 005a49ce AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a49d2: ;
    s3_instruction(c, 0x005a49d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a49d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a49d5u, 1u, 0x5full, 0x0ull);
    {   /* 005a49d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a49d6u, 1u, 0x5eull, 0x0ull);
    {   /* 005a49d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a49d7u, 1u, 0x5bull, 0x0ull);
    {   /* 005a49d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a49d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a49d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a49dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a49df LEAVE */
    s3_instruction(c, 0x005a49e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a49e0 RET 0x4 */
}
void fn_005a49e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a49e3u, 1u, 0x56ull, 0x0ull);
    {   /* 005a49e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a49e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a49e4 MOV ESI,ECX */
    s3_instruction(c, 0x005a49e6u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a49e6 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a49eau, 5u, 0xffe61c04e8ull, 0x0ull);
    {   /* 005a49ea CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a49efu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a49efu);
    s3_instruction(c, 0x005a49efu, 4u, 0x186683ull, 0x0ull);
    {   /* 005a49ef AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a49f3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a49f3 MOVZX EAX,AL */
    s3_instruction(c, 0x005a49f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005a49f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a49f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a49f7 MOV ECX,ESI */
    s3_instruction(c, 0x005a49f9u, 5u, 0xfffffd54e8ull, 0x0ull);
    {   /* 005a49f9 CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a49feu);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a49feu);
    s3_instruction(c, 0x005a49feu, 1u, 0x5eull, 0x0ull);
    {   /* 005a49fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a49ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a49ff RET 0x4 */
}
void fn_005a4a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4a02u, 5u, 0xa9098cb8ull, 0x0ull);
    c->r[0] = 0xa9098cu;  /* 005a4a02 MOV EAX,0xa9098c */
    s3_instruction(c, 0x005a4a07u, 5u, 0x4bc18ce8ull, 0x0ull);
    {   /* 005a4a07 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a0cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a4a0cu);
    s3_instruction(c, 0x005a4a0cu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005a4a0c SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005a4a0fu, 1u, 0x53ull, 0x0ull);
    {   /* 005a4a0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4a10u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005a4a10 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4a13u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4a13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4a14u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4a14 MOV ESI,ECX */
    s3_instruction(c, 0x005a4a16u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4a16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4a17u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4a17 MOV ECX,EBX */
    s3_instruction(c, 0x005a4a19u, 5u, 0xffe61c0be8ull, 0x0ull);
    {   /* 005a4a19 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a1eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4a1eu);
    s3_instruction(c, 0x005a4a1eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4a1e MOV ECX,EBX */
    s3_instruction(c, 0x005a4a20u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005a4a20 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005a4a23u, 5u, 0xffe61c01e8ull, 0x0ull);
    {   /* 005a4a23 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a28u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4a28u);
    s3_instruction(c, 0x005a4a28u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4a28 MOV ECX,EBX */
    s3_instruction(c, 0x005a4a2au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a4a2a MOV EDI,EAX */
    s3_instruction(c, 0x005a4a2cu, 5u, 0xffe61bf8e8ull, 0x0ull);
    {   /* 005a4a2c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a31u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4a31u);
    s3_instruction(c, 0x005a4a31u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4a31 MOV ECX,EBX */
    s3_instruction(c, 0x005a4a33u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005a4a33 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005a4a36u, 5u, 0xffe61beee8ull, 0x0ull);
    {   /* 005a4a36 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a3bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4a3bu);
    s3_instruction(c, 0x005a4a3bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4a3b MOV ECX,EBX */
    s3_instruction(c, 0x005a4a3du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005a4a3d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005a4a40u, 5u, 0xffe61be4e8ull, 0x0ull);
    {   /* 005a4a40 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a45u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4a45u);
    s3_instruction(c, 0x005a4a45u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005a4a45 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005a4a48u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a4a48 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4a4bu, 6u, 0x15488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1548u);  /* 005a4a4b LEA ECX,dword ptr [ESI + 0x1548] */
    s3_instruction(c, 0x005a4a51u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 005a4a51 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x005a4a54u, 5u, 0x12a2de8ull, 0x0ull);
    {   /* 005a4a54 CALL 0x5b7486 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a59u);
        recomp_call(c, 0x5b7486u);
    }
    s3_verify_return(c, 0x005a4a59u);
    s3_instruction(c, 0x005a4a59u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005a4a59 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4a5cu, 6u, 0x16088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1608u);  /* 005a4a5c LEA ECX,dword ptr [ESI + 0x1608] */
    s3_instruction(c, 0x005a4a62u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 005a4a62 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x005a4a65u, 5u, 0x13792e8ull, 0x0ull);
    {   /* 005a4a65 CALL 0x5b81fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a6au);
        recomp_call(c, 0x5b81fcu);
    }
    s3_verify_return(c, 0x005a4a6au);
    s3_instruction(c, 0x005a4a6au, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 005a4a6a LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x005a4a70u, 5u, 0x1929de8ull, 0x0ull);
    {   /* 005a4a70 CALL 0x5bdd12 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a75u);
        recomp_call(c, 0x5bdd12u);
    }
    s3_verify_return(c, 0x005a4a75u);
    s3_instruction(c, 0x005a4a75u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005a4a75 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a4a78u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 005a4a78 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x005a4a7bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005a4a7b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4a7eu, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 005a4a7e LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x005a4a81u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 005a4a81 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x005a4a84u, 3u, 0x5c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[7]));  /* 005a4a84 MOV dword ptr [ESI + 0x5c],EDI */
    s3_instruction(c, 0x005a4a87u, 5u, 0xffffb4d3e8ull, 0x0ull);
    {   /* 005a4a87 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a8cu);
        recomp_call(c, 0x59ff5fu);
    }
    s3_verify_return(c, 0x005a4a8cu);
    s3_instruction(c, 0x005a4a8cu, 2u, 0xff85ull, 0x0ull);
    {   /* 005a4a8c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4a8eu, 2u, 0x437eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4ad3; }  /* 005a4a8e JLE 0x5a4ad3 */
    s3_instruction(c, 0x005a4a90u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 005a4a90 MOV dword ptr [EBP + 0x8],EDI */
L_005a4a93: ;
    s3_instruction(c, 0x005a4a93u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005a4a93 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4a96u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4a96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4a97u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4a98u, 5u, 0xffffe172e8ull, 0x0ull);
    {   /* 005a4a98 CALL 0x5a2c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4a9du);
        CALL_FN(005a2c0f);
    }
    s3_verify_return(c, 0x005a4a9du);
    s3_instruction(c, 0x005a4a9du, 1u, 0x59ull, 0x0ull);
    {   /* 005a4a9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4a9eu, 1u, 0x59ull, 0x0ull);
    {   /* 005a4a9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4a9fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005a4a9f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4aa3u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4aa3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4aa5u, 2u, 0xff6aull, 0x0ull);
    {   /* 005a4aa5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4aa7u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 005a4aa7 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x005a4aaau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005a4aaa MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005a4aadu, 5u, 0xac6e8ull, 0x0ull);
    {   /* 005a4aad CALL 0x5a5578 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ab2u);
        CALL_FN(005a5578);
    }
    s3_verify_return(c, 0x005a4ab2u);
    s3_instruction(c, 0x005a4ab2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4ab2 MOV ECX,EAX */
    s3_instruction(c, 0x005a4ab4u, 5u, 0xa03e8ull, 0x0ull);
    {   /* 005a4ab4 CALL 0x5a54bc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ab9u);
        recomp_call(c, 0x5a54bcu);
    }
    s3_verify_return(c, 0x005a4ab9u);
    s3_instruction(c, 0x005a4ab9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4ab9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4abdu, 3u, 0xe47d39ull, 0x0ull);
    {   /* 005a4abd CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x005a4ac0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4ace; }  /* 005a4ac0 JE 0x5a4ace */
    s3_instruction(c, 0x005a4ac2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4ac2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ac3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005a4ac3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4ac6u, 5u, 0xffee1df8e8ull, 0x0ull);
    {   /* 005a4ac6 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4acbu);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a4acbu);
    s3_instruction(c, 0x005a4acbu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005a4acb MOV dword ptr [EBP + -0x1c],EDI */
L_005a4ace: ;
    s3_instruction(c, 0x005a4aceu, 3u, 0x84dffull, 0x0ull);
    {   /* 005a4ace DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005a4ad1u, 2u, 0xc075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005a4a93; }  /* 005a4ad1 JNE 0x5a4a93 */
L_005a4ad3: ;
    s3_instruction(c, 0x005a4ad3u, 6u, 0x16e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x16e8u);  /* 005a4ad3 LEA ECX,dword ptr [ESI + 0x16e8] */
    s3_instruction(c, 0x005a4ad9u, 5u, 0x19920e8ull, 0x0ull);
    {   /* 005a4ad9 CALL 0x5be3fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4adeu);
        CALL_FN(005be3fe);
    }
    s3_verify_return(c, 0x005a4adeu);
    s3_instruction(c, 0x005a4adeu, 4u, 0x186683ull, 0x0ull);
    {   /* 005a4ade AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4ae2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a4ae2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4ae5u, 1u, 0x5full, 0x0ull);
    {   /* 005a4ae5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4ae6u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4ae6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4ae7u, 1u, 0x5bull, 0x0ull);
    {   /* 005a4ae7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4ae8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4ae8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a4aefu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4aef LEAVE */
    s3_instruction(c, 0x005a4af0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4af0 RET 0x4 */
}
void fn_005a4af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4af3u, 5u, 0xa909b0b8ull, 0x0ull);
    c->r[0] = 0xa909b0u;  /* 005a4af3 MOV EAX,0xa909b0 */
    s3_instruction(c, 0x005a4af8u, 5u, 0x4bc09be8ull, 0x0ull);
    {   /* 005a4af8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4afdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a4afdu);
    s3_instruction(c, 0x005a4afdu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005a4afd SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005a4b00u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4b00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b01u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4b01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4b02 MOV ESI,ECX */
    s3_instruction(c, 0x005a4b04u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4b04 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4b07u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4b07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b08u, 5u, 0xffe61b1ce8ull, 0x0ull);
    {   /* 005a4b08 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b0du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4b0du);
    s3_instruction(c, 0x005a4b0du, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 005a4b0d LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x005a4b10u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a4b10 MOV EBX,EAX */
    s3_instruction(c, 0x005a4b12u, 5u, 0xffffb448e8ull, 0x0ull);
    {   /* 005a4b12 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b17u);
        recomp_call(c, 0x59ff5fu);
    }
    s3_verify_return(c, 0x005a4b17u);
    s3_instruction(c, 0x005a4b17u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4b17 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4b19u, 2u, 0xdf3bull, 0x0ull);
    {   /* 005a4b19 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4b1bu, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4b71; }  /* 005a4b1b JLE 0x5a4b71 */
    s3_instruction(c, 0x005a4b1du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005a4b1d MOV dword ptr [EBP + -0x14],EBX */
L_005a4b20: ;
    s3_instruction(c, 0x005a4b20u, 3u, 0x875ffull, 0x0ull);
    {   /* 005a4b20 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b23u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005a4b23 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4b26u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b27u, 5u, 0xffffe0e3e8ull, 0x0ull);
    {   /* 005a4b27 CALL 0x5a2c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b2cu);
        CALL_FN(005a2c0f);
    }
    s3_verify_return(c, 0x005a4b2cu);
    s3_instruction(c, 0x005a4b2cu, 1u, 0x59ull, 0x0ull);
    {   /* 005a4b2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4b2du, 1u, 0x59ull, 0x0ull);
    {   /* 005a4b2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4b2eu, 2u, 0xff6aull, 0x0ull);
    {   /* 005a4b2e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b30u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 005a4b30 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x005a4b33u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005a4b33 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005a4b36u, 5u, 0xa3de8ull, 0x0ull);
    {   /* 005a4b36 CALL 0x5a5578 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b3bu);
        CALL_FN(005a5578);
    }
    s3_verify_return(c, 0x005a4b3bu);
    s3_instruction(c, 0x005a4b3bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005a4b3b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4b3eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005a4b3e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005a4b41u, 5u, 0xffffe65ae8ull, 0x0ull);
    {   /* 005a4b41 CALL 0x5a31a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b46u);
        CALL_FN(005a31a0);
    }
    s3_verify_return(c, 0x005a4b46u);
    s3_instruction(c, 0x005a4b46u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005a4b46 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4b49u, 5u, 0xffffe664e8ull, 0x0ull);
    {   /* 005a4b49 CALL 0x5a31b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b4eu);
        recomp_call(c, 0x5a31b2u);
    }
    s3_verify_return(c, 0x005a4b4eu);
    s3_instruction(c, 0x005a4b4eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005a4b4e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a4b51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005a4b51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4b54u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4b54 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4b58u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 005a4b58 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x005a4b5bu, 3u, 0xe47d39ull, 0x0ull);
    {   /* 005a4b5b CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x005a4b5eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4b6c; }  /* 005a4b5e JE 0x5a4b6c */
    s3_instruction(c, 0x005a4b60u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4b60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b61u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005a4b61 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4b64u, 5u, 0xffee1d5ae8ull, 0x0ull);
    {   /* 005a4b64 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b69u);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a4b69u);
    s3_instruction(c, 0x005a4b69u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005a4b69 MOV dword ptr [EBP + -0x1c],EDI */
L_005a4b6c: ;
    s3_instruction(c, 0x005a4b6cu, 3u, 0xec4dffull, 0x0ull);
    {   /* 005a4b6c DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005a4b6fu, 2u, 0xaf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005a4b20; }  /* 005a4b6f JNE 0x5a4b20 */
L_005a4b71: ;
    s3_instruction(c, 0x005a4b71u, 6u, 0xa08868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa08u));  /* 005a4b71 MOV EAX,dword ptr [ESI + 0xa08] */
    s3_instruction(c, 0x005a4b77u, 6u, 0xa088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa08u);  /* 005a4b77 LEA ECX,dword ptr [ESI + 0xa08] */
    s3_instruction(c, 0x005a4b7du, 1u, 0x57ull, 0x0ull);
    {   /* 005a4b7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4b7eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 005a4b7e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a4b81u);
    s3_instruction(c, 0x005a4b81u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4b81 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4b84u, 5u, 0xffe61aa0e8ull, 0x0ull);
    {   /* 005a4b84 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4b89u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4b89u);
    s3_instruction(c, 0x005a4b89u, 6u, 0x1e94be39ull, 0x0ull);
    {   /* 005a4b89 CMP dword ptr [ESI + 0x1e94],EDI */
        uint32_t ad_ = (c->r[6] + 0x1e94u);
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
    s3_instruction(c, 0x005a4b8fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005a4b8f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005a4b92u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4c0a; }  /* 005a4b92 JE 0x5a4c0a */
    s3_instruction(c, 0x005a4b94u, 2u, 0xc73bull, 0x0ull);
    {   /* 005a4b94 CMP EAX,EDI */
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
    s3_instruction(c, 0x005a4b96u, 2u, 0x727eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4c0a; }  /* 005a4b96 JLE 0x5a4c0a */
    s3_instruction(c, 0x005a4b98u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005a4b98 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005a4b9bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005a4b9b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4b9eu, 5u, 0x12c768ull, 0x0ull);
    {   /* 005a4b9e PUSH 0x12c7 */
        uint32_t v_ = 0x12c7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ba4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005a4ba4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a4babu, 5u, 0x1f9c55e8ull, 0x0ull);
    {   /* 005a4bab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bb0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4bb0u);
    s3_instruction(c, 0x005a4bb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4bb0 MOV ECX,EAX */
    s3_instruction(c, 0x005a4bb2u, 5u, 0xffe6189ee8ull, 0x0ull);
    {   /* 005a4bb2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bb7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4bb7u);
    s3_instruction(c, 0x005a4bb7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005a4bb7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a4bbau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a4bba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a4bbcu, 1u, 0x53ull, 0x0ull);
    {   /* 005a4bbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bbdu, 2u, 0xcb03ull, 0x0ull);
    {   /* 005a4bbd ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x005a4bbfu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4bbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bc0u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4bc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bc1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a4bc1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bc5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a4bc5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a4bc9u, 5u, 0xffea0f7de8ull, 0x0ull);
    {   /* 005a4bc9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bceu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a4bceu);
    s3_instruction(c, 0x005a4bceu, 3u, 0x10c483ull, 0x0ull);
    {   /* 005a4bce ADD ESP,0x10 */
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
    s3_instruction(c, 0x005a4bd1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a4bd1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4bd4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a4bd4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a4bd8u, 5u, 0xffe61702e8ull, 0x0ull);
    {   /* 005a4bd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a4bddu);
    s3_instruction(c, 0x005a4bddu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4bdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bdeu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4bde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bdfu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4bdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4be0u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4be0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4be1u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4be1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4be2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a4be2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4be5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005a4be5 MOV ECX,ESP */
    s3_instruction(c, 0x005a4be7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005a4be7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005a4beau, 1u, 0x50ull, 0x0ull);
    {   /* 005a4bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4bebu, 5u, 0xffe83621e8ull, 0x0ull);
    {   /* 005a4beb CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bf0u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x005a4bf0u);
    s3_instruction(c, 0x005a4bf0u, 5u, 0x3edde8e8ull, 0x0ull);
    {   /* 005a4bf0 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4bf5u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4bf5u);
    s3_instruction(c, 0x005a4bf5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4bf5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4bf9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4bf9 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4bfcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005a4bfc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a4bffu, 6u, 0x1e94be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e94u), (uint32_t)(c->r[7]));  /* 005a4bff MOV dword ptr [ESI + 0x1e94],EDI */
    s3_instruction(c, 0x005a4c05u, 5u, 0xffe616d5e8ull, 0x0ull);
    {   /* 005a4c05 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c0au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a4c0au);
L_005a4c0a: ;
    s3_instruction(c, 0x005a4c0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4c0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4c0du, 5u, 0xffe619e1e8ull, 0x0ull);
    {   /* 005a4c0d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c12u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4c12u);
    s3_instruction(c, 0x005a4c12u, 2u, 0xc084ull, 0x0ull);
    {   /* 005a4c12 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4c14u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4c19; }  /* 005a4c14 JE 0x5a4c19 */
    s3_instruction(c, 0x005a4c16u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4c16 MOV dword ptr [ESI + 0x18],EDI */
L_005a4c19: ;
    s3_instruction(c, 0x005a4c19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a4c19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4c1cu, 1u, 0x5full, 0x0ull);
    {   /* 005a4c1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4c1du, 1u, 0x5eull, 0x0ull);
    {   /* 005a4c1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4c1eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4c1e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a4c25u, 1u, 0x5bull, 0x0ull);
    {   /* 005a4c25 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4c26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4c26 LEAVE */
    s3_instruction(c, 0x005a4c27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4c27 RET 0x4 */
}
void fn_005a4c2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4c2au, 1u, 0x56ull, 0x0ull);
    {   /* 005a4c2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4c2b MOV ESI,ECX */
    s3_instruction(c, 0x005a4c2du, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a4c2d MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a4c31u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4c31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c32u, 5u, 0xffe619bce8ull, 0x0ull);
    {   /* 005a4c32 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c37u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4c37u);
    s3_instruction(c, 0x005a4c37u, 4u, 0x186683ull, 0x0ull);
    {   /* 005a4c37 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4c3bu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4c3b MOVZX EDI,AL */
    s3_instruction(c, 0x005a4c3eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4c3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c3fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4c3f MOV ECX,ESI */
    s3_instruction(c, 0x005a4c41u, 5u, 0xfffffb0ce8ull, 0x0ull);
    {   /* 005a4c41 CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c46u);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a4c46u);
    s3_instruction(c, 0x005a4c46u, 3u, 0x49ff83ull, 0x0ull);
    {   /* 005a4c46 CMP EDI,0x49 */
        uint32_t a_ = c->r[7], b_ = 0x49u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4c49u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4c52; }  /* 005a4c49 JNE 0x5a4c52 */
    s3_instruction(c, 0x005a4c4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4c4b MOV ECX,ESI */
    s3_instruction(c, 0x005a4c4du, 5u, 0xffffa2d9e8ull, 0x0ull);
    {   /* 005a4c4d CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c52u);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a4c52u);
L_005a4c52: ;
    s3_instruction(c, 0x005a4c52u, 1u, 0x5full, 0x0ull);
    {   /* 005a4c52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4c53u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4c53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4c54u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4c54 RET 0x4 */
}
void fn_005a4c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4c57u, 5u, 0xa909c4b8ull, 0x0ull);
    c->r[0] = 0xa909c4u;  /* 005a4c57 MOV EAX,0xa909c4 */
    s3_instruction(c, 0x005a4c5cu, 5u, 0x4bbf37e8ull, 0x0ull);
    {   /* 005a4c5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a4c61u);
    s3_instruction(c, 0x005a4c61u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005a4c61 SUB ESP,0xc */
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
    s3_instruction(c, 0x005a4c64u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c65u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c66u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4c66 MOV ESI,ECX */
    s3_instruction(c, 0x005a4c68u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4c68 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4c6bu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4c6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c6cu, 5u, 0xffe619b8e8ull, 0x0ull);
    {   /* 005a4c6c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c71u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4c71u);
    s3_instruction(c, 0x005a4c71u, 3u, 0x487e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x48u);  /* 005a4c71 LEA EDI,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x005a4c74u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a4c74 MOV ECX,EDI */
    s3_instruction(c, 0x005a4c76u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a4c76 MOV EBX,EAX */
    s3_instruction(c, 0x005a4c78u, 5u, 0xffffb2e2e8ull, 0x0ull);
    {   /* 005a4c78 CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c7du);
        recomp_call(c, 0x59ff5fu);
    }
    s3_verify_return(c, 0x005a4c7du);
    s3_instruction(c, 0x005a4c7du, 2u, 0xdb85ull, 0x0ull);
    {   /* 005a4c7d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4c7fu, 2u, 0x447eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4cc5; }  /* 005a4c7f JLE 0x5a4cc5 */
    s3_instruction(c, 0x005a4c81u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005a4c81 MOV dword ptr [EBP + -0x10],EBX */
L_005a4c84: ;
    s3_instruction(c, 0x005a4c84u, 3u, 0x875ffull, 0x0ull);
    {   /* 005a4c84 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c87u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005a4c87 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4c8au, 1u, 0x50ull, 0x0ull);
    {   /* 005a4c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c8bu, 5u, 0xffffdf7fe8ull, 0x0ull);
    {   /* 005a4c8b CALL 0x5a2c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4c90u);
        CALL_FN(005a2c0f);
    }
    s3_verify_return(c, 0x005a4c90u);
    s3_instruction(c, 0x005a4c90u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4c90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4c91u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4c91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4c92u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005a4c92 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4c95u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4c95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c96u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005a4c96 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4c98u, 2u, 0xff6aull, 0x0ull);
    {   /* 005a4c98 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4c9au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a4c9a MOV ECX,EDI */
    s3_instruction(c, 0x005a4c9cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a4c9c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a4c9fu, 5u, 0x8d4e8ull, 0x0ull);
    {   /* 005a4c9f CALL 0x5a5578 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ca4u);
        CALL_FN(005a5578);
    }
    s3_verify_return(c, 0x005a4ca4u);
    s3_instruction(c, 0x005a4ca4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4ca4 MOV ECX,EAX */
    s3_instruction(c, 0x005a4ca6u, 5u, 0x811e8ull, 0x0ull);
    {   /* 005a4ca6 CALL 0x5a54bc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4cabu);
        recomp_call(c, 0x5a54bcu);
    }
    s3_verify_return(c, 0x005a4cabu);
    s3_instruction(c, 0x005a4cabu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4cab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4cafu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 005a4caf CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4cb2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4cc0; }  /* 005a4cb2 JE 0x5a4cc0 */
    s3_instruction(c, 0x005a4cb4u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4cb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4cb5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a4cb5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4cb8u, 5u, 0xffee1c06e8ull, 0x0ull);
    {   /* 005a4cb8 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4cbdu);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a4cbdu);
    s3_instruction(c, 0x005a4cbdu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005a4cbd MOV dword ptr [EBP + -0x14],EBX */
L_005a4cc0: ;
    s3_instruction(c, 0x005a4cc0u, 3u, 0xf04dffull, 0x0ull);
    {   /* 005a4cc0 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005a4cc3u, 2u, 0xbf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005a4c84; }  /* 005a4cc3 JNE 0x5a4c84 */
L_005a4cc5: ;
    s3_instruction(c, 0x005a4cc5u, 6u, 0x46c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x46cu));  /* 005a4cc5 MOV EAX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x005a4ccbu, 6u, 0x46c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x46cu);  /* 005a4ccb LEA ECX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x005a4cd1u, 2u, 0x6aull, 0x0ull);
    {   /* 005a4cd1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4cd3u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 005a4cd3 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5a4cd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a4cd6u);
    s3_instruction(c, 0x005a4cd6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a4cd6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4cd9u, 1u, 0x5full, 0x0ull);
    {   /* 005a4cd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4cdau, 1u, 0x5eull, 0x0ull);
    {   /* 005a4cda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4cdbu, 1u, 0x5bull, 0x0ull);
    {   /* 005a4cdb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4cdcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4cdc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a4ce3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4ce3 LEAVE */
    s3_instruction(c, 0x005a4ce4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4ce4 RET 0x4 */
}
void fn_005a4ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4ce7u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4ce7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ce8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4ce8 MOV ESI,ECX */
    s3_instruction(c, 0x005a4ceau, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a4cea MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a4ceeu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4cee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4cefu, 5u, 0xffe618ffe8ull, 0x0ull);
    {   /* 005a4cef CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4cf4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4cf4u);
    s3_instruction(c, 0x005a4cf4u, 4u, 0x186683ull, 0x0ull);
    {   /* 005a4cf4 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4cf8u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4cf8 MOVZX EDI,AL */
    s3_instruction(c, 0x005a4cfbu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4cfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4cfcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4cfc MOV ECX,ESI */
    s3_instruction(c, 0x005a4cfeu, 5u, 0xfffffa4fe8ull, 0x0ull);
    {   /* 005a4cfe CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d03u);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a4d03u);
    s3_instruction(c, 0x005a4d03u, 3u, 0x49ff83ull, 0x0ull);
    {   /* 005a4d03 CMP EDI,0x49 */
        uint32_t a_ = c->r[7], b_ = 0x49u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4d06u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4d0f; }  /* 005a4d06 JNE 0x5a4d0f */
    s3_instruction(c, 0x005a4d08u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4d08 MOV ECX,ESI */
    s3_instruction(c, 0x005a4d0au, 5u, 0xffffa21ce8ull, 0x0ull);
    {   /* 005a4d0a CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d0fu);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a4d0fu);
L_005a4d0f: ;
    s3_instruction(c, 0x005a4d0fu, 1u, 0x5full, 0x0ull);
    {   /* 005a4d0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4d10u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4d10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4d11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4d11 RET 0x4 */
}
void fn_005a4d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4d14u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4d14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d15u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4d15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d16u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d17u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4d17 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4d19u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d1au, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d1bu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d1cu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4d1d MOV ESI,ECX */
    s3_instruction(c, 0x005a4d1fu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d20u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4d20 MOV EAX,ESP */
    s3_instruction(c, 0x005a4d22u, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a4d22 MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a4d26u, 5u, 0x12b268ull, 0x0ull);
    {   /* 005a4d26 PUSH 0x12b2 */
        uint32_t v_ = 0x12b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a4d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d2cu, 5u, 0x1f9ad4e8ull, 0x0ull);
    {   /* 005a4d2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4d31u);
    s3_instruction(c, 0x005a4d31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4d31 MOV ECX,EAX */
    s3_instruction(c, 0x005a4d33u, 5u, 0xffe6171de8ull, 0x0ull);
    {   /* 005a4d33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4d38u);
    s3_instruction(c, 0x005a4d38u, 5u, 0x3edca0e8ull, 0x0ull);
    {   /* 005a4d38 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d3du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4d3du);
    s3_instruction(c, 0x005a4d3du, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4d3d ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4d40u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4d40 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4d43u, 1u, 0x5full, 0x0ull);
    {   /* 005a4d43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4d44u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4d44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4d45u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4d45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4d46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4d46 RET 0x4 */
}
void fn_005a4d49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4d49u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4d49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4d4a MOV ESI,ECX */
    s3_instruction(c, 0x005a4d4cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a4d4c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a4d50u, 5u, 0xffe6189ee8ull, 0x0ull);
    {   /* 005a4d50 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d55u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4d55u);
    s3_instruction(c, 0x005a4d55u, 4u, 0x186683ull, 0x0ull);
    {   /* 005a4d55 AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4d59u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4d59 MOVZX EAX,AL */
    s3_instruction(c, 0x005a4d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a4d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4d5d MOV ECX,ESI */
    s3_instruction(c, 0x005a4d5fu, 5u, 0xfffff9eee8ull, 0x0ull);
    {   /* 005a4d5f CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d64u);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a4d64u);
    s3_instruction(c, 0x005a4d64u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4d64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4d65u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4d65 RET 0x4 */
}
void fn_005a4d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4d68u, 1u, 0x55ull, 0x0ull);
    {   /* 005a4d68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d69u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a4d69 MOV EBP,ESP */
    s3_instruction(c, 0x005a4d6bu, 1u, 0x53ull, 0x0ull);
    {   /* 005a4d6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d6cu, 1u, 0x56ull, 0x0ull);
    {   /* 005a4d6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4d6d MOV ESI,ECX */
    s3_instruction(c, 0x005a4d6fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4d6f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4d72u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d73u, 5u, 0xffe618b1e8ull, 0x0ull);
    {   /* 005a4d73 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d78u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4d78u);
    s3_instruction(c, 0x005a4d78u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4d78 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4d7bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a4d7b MOV EDI,EAX */
    s3_instruction(c, 0x005a4d7du, 5u, 0xffe618a7e8ull, 0x0ull);
    {   /* 005a4d7d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d82u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4d82u);
    s3_instruction(c, 0x005a4d82u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005a4d82 MOV EBX,EAX */
    s3_instruction(c, 0x005a4d84u, 5u, 0xbed8a4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed8a4u);  /* 005a4d84 MOV EAX,dword ptr [0xbed8a4] */
    s3_instruction(c, 0x005a4d89u, 3u, 0x70488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x70u));  /* 005a4d89 MOV ECX,dword ptr [EAX + 0x70] */
    s3_instruction(c, 0x005a4d8cu, 1u, 0x4full, 0x0ull);
    {   /* 005a4d8c DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4d8du, 1u, 0x57ull, 0x0ull);
    {   /* 005a4d8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d8eu, 5u, 0xfff3970ee8ull, 0x0ull);
    {   /* 005a4d8e CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d93u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x005a4d93u);
    s3_instruction(c, 0x005a4d93u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4d93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4d94u, 6u, 0xf9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf9cu);  /* 005a4d94 LEA ECX,dword ptr [ESI + 0xf9c] */
    s3_instruction(c, 0x005a4d9au, 5u, 0xed61e8ull, 0x0ull);
    {   /* 005a4d9a CALL 0x5b3b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4d9fu);
        recomp_call(c, 0x5b3b00u);
    }
    s3_verify_return(c, 0x005a4d9fu);
    s3_instruction(c, 0x005a4d9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4d9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4da1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4da1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4da2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4da2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4da3u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4da3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4da4u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4da4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4da5u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4da5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4da6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4da6 MOV EAX,ESP */
    s3_instruction(c, 0x005a4da8u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4da8 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4dabu, 5u, 0x12b368ull, 0x0ull);
    {   /* 005a4dab PUSH 0x12b3 */
        uint32_t v_ = 0x12b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4db0u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4db1u, 5u, 0x1f9a4fe8ull, 0x0ull);
    {   /* 005a4db1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4db6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4db6u);
    s3_instruction(c, 0x005a4db6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4db6 MOV ECX,EAX */
    s3_instruction(c, 0x005a4db8u, 5u, 0xffe61698e8ull, 0x0ull);
    {   /* 005a4db8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4dbdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4dbdu);
    s3_instruction(c, 0x005a4dbdu, 5u, 0x3edc1be8ull, 0x0ull);
    {   /* 005a4dbd CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4dc2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4dc2u);
    s3_instruction(c, 0x005a4dc2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4dc2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4dc5u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4dc5 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4dc8u, 1u, 0x5full, 0x0ull);
    {   /* 005a4dc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4dc9u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4dc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4dcau, 1u, 0x5bull, 0x0ull);
    {   /* 005a4dca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4dcbu, 1u, 0x5dull, 0x0ull);
    {   /* 005a4dcb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005a4dccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4dcc RET 0x4 */
}
void fn_005a4dcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4dcfu, 1u, 0x56ull, 0x0ull);
    {   /* 005a4dcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4dd0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4dd0 MOV ESI,ECX */
    s3_instruction(c, 0x005a4dd2u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005a4dd2 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005a4dd6u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4dd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4dd7u, 5u, 0xffe61817e8ull, 0x0ull);
    {   /* 005a4dd7 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ddcu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a4ddcu);
    s3_instruction(c, 0x005a4ddcu, 4u, 0x186683ull, 0x0ull);
    {   /* 005a4ddc AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4de0u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005a4de0 MOVZX EDI,AL */
    s3_instruction(c, 0x005a4de3u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4de3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4de4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4de4 MOV ECX,ESI */
    s3_instruction(c, 0x005a4de6u, 5u, 0xfffff967e8ull, 0x0ull);
    {   /* 005a4de6 CALL 0x5a4752 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4debu);
        CALL_FN(005a4752);
    }
    s3_verify_return(c, 0x005a4debu);
    s3_instruction(c, 0x005a4debu, 3u, 0x41ff83ull, 0x0ull);
    {   /* 005a4deb CMP EDI,0x41 */
        uint32_t a_ = c->r[7], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4deeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4df7; }  /* 005a4dee JNE 0x5a4df7 */
    s3_instruction(c, 0x005a4df0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a4df0 MOV ECX,ESI */
    s3_instruction(c, 0x005a4df2u, 5u, 0xffffa134e8ull, 0x0ull);
    {   /* 005a4df2 CALL 0x59ef2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4df7u);
        recomp_call(c, 0x59ef2bu);
    }
    s3_verify_return(c, 0x005a4df7u);
L_005a4df7: ;
    s3_instruction(c, 0x005a4df7u, 1u, 0x5full, 0x0ull);
    {   /* 005a4df7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4df8u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4df8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4df9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4df9 RET 0x4 */
}
void fn_005a4dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4dfcu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4dfc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4dfdu, 1u, 0x56ull, 0x0ull);
    {   /* 005a4dfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4dfeu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4dfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4dffu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4dff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4e01u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e02u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e03u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e04u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4e05 MOV ESI,ECX */
    s3_instruction(c, 0x005a4e07u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e08u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4e08 MOV EAX,ESP */
    s3_instruction(c, 0x005a4e0au, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a4e0a MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a4e0eu, 5u, 0x12b468ull, 0x0ull);
    {   /* 005a4e0e PUSH 0x12b4 */
        uint32_t v_ = 0x12b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e13u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e14u, 5u, 0x1f99ece8ull, 0x0ull);
    {   /* 005a4e14 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e19u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4e19u);
    s3_instruction(c, 0x005a4e19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4e19 MOV ECX,EAX */
    s3_instruction(c, 0x005a4e1bu, 5u, 0xffe61635e8ull, 0x0ull);
    {   /* 005a4e1b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e20u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4e20u);
    s3_instruction(c, 0x005a4e20u, 5u, 0x3edbb8e8ull, 0x0ull);
    {   /* 005a4e20 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e25u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4e25u);
    s3_instruction(c, 0x005a4e25u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4e25 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4e28u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4e28 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4e2bu, 1u, 0x5full, 0x0ull);
    {   /* 005a4e2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4e2cu, 1u, 0x5eull, 0x0ull);
    {   /* 005a4e2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4e2du, 1u, 0x59ull, 0x0ull);
    {   /* 005a4e2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4e2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4e2e RET 0x4 */
}
void fn_005a4e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4e31u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e32u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4e32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e33u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e34u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4e34 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4e36u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e37u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e38u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e39u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e3au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4e3a MOV ESI,ECX */
    s3_instruction(c, 0x005a4e3cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e3du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4e3d MOV EAX,ESP */
    s3_instruction(c, 0x005a4e3fu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a4e3f MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a4e43u, 5u, 0x12b568ull, 0x0ull);
    {   /* 005a4e43 PUSH 0x12b5 */
        uint32_t v_ = 0x12b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e48u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e49u, 5u, 0x1f99b7e8ull, 0x0ull);
    {   /* 005a4e49 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e4eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4e4eu);
    s3_instruction(c, 0x005a4e4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4e4e MOV ECX,EAX */
    s3_instruction(c, 0x005a4e50u, 5u, 0xffe61600e8ull, 0x0ull);
    {   /* 005a4e50 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e55u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4e55u);
    s3_instruction(c, 0x005a4e55u, 5u, 0x3edb83e8ull, 0x0ull);
    {   /* 005a4e55 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e5au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4e5au);
    s3_instruction(c, 0x005a4e5au, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4e5a ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4e5du, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4e5d MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4e60u, 1u, 0x5full, 0x0ull);
    {   /* 005a4e60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4e61u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4e61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4e62u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4e63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4e63 RET 0x4 */
}
void fn_005a4e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4e66u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e67u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4e67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4e69u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e6au, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e6cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e6du, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e6eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4e6e MOV EAX,ESP */
    s3_instruction(c, 0x005a4e70u, 4u, 0x14246489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[4]));  /* 005a4e70 MOV dword ptr [ESP + 0x14],ESP */
    s3_instruction(c, 0x005a4e74u, 5u, 0x12b668ull, 0x0ull);
    {   /* 005a4e74 PUSH 0x12b6 */
        uint32_t v_ = 0x12b6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e79u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e7au, 5u, 0x1f9986e8ull, 0x0ull);
    {   /* 005a4e7a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e7fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4e7fu);
    s3_instruction(c, 0x005a4e7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4e7f MOV ECX,EAX */
    s3_instruction(c, 0x005a4e81u, 5u, 0xffe615cfe8ull, 0x0ull);
    {   /* 005a4e81 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e86u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4e86u);
    s3_instruction(c, 0x005a4e86u, 5u, 0x3edb52e8ull, 0x0ull);
    {   /* 005a4e86 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4e8bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4e8bu);
    s3_instruction(c, 0x005a4e8bu, 3u, 0x18c483ull, 0x0ull);
    {   /* 005a4e8b ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005a4e8eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4e8e RET 0x4 */
}
void fn_005a4e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4e91u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e92u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4e92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e93u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e94u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4e94 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4e96u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e97u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e98u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e99u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4e99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4e9a MOV ESI,ECX */
    s3_instruction(c, 0x005a4e9cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4e9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4e9du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4e9d MOV EAX,ESP */
    s3_instruction(c, 0x005a4e9fu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a4e9f MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a4ea3u, 5u, 0x12b768ull, 0x0ull);
    {   /* 005a4ea3 PUSH 0x12b7 */
        uint32_t v_ = 0x12b7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ea9u, 5u, 0x1f9957e8ull, 0x0ull);
    {   /* 005a4ea9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4eaeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4eaeu);
    s3_instruction(c, 0x005a4eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4eae MOV ECX,EAX */
    s3_instruction(c, 0x005a4eb0u, 5u, 0xffe615a0e8ull, 0x0ull);
    {   /* 005a4eb0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4eb5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4eb5u);
    s3_instruction(c, 0x005a4eb5u, 5u, 0x3edb23e8ull, 0x0ull);
    {   /* 005a4eb5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ebau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4ebau);
    s3_instruction(c, 0x005a4ebau, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4eba ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4ebdu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4ebd MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4ec0u, 1u, 0x5full, 0x0ull);
    {   /* 005a4ec0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4ec1u, 1u, 0x5eull, 0x0ull);
    {   /* 005a4ec1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4ec2u, 1u, 0x59ull, 0x0ull);
    {   /* 005a4ec2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4ec3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4ec3 RET 0x4 */
}
static void body_005a4ec6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5a4fcbu: goto L_005a4fcb;
    default: break;
    }
    s3_instruction(c, 0x005a4ec6u, 5u, 0xa909eab8ull, 0x0ull);
    c->r[0] = 0xa909eau;  /* 005a4ec6 MOV EAX,0xa909ea */
    s3_instruction(c, 0x005a4ecbu, 5u, 0x4bbcc8e8ull, 0x0ull);
    {   /* 005a4ecb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ed0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a4ed0u);
    s3_instruction(c, 0x005a4ed0u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005a4ed0 SUB ESP,0x18 */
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
    s3_instruction(c, 0x005a4ed3u, 1u, 0x53ull, 0x0ull);
    {   /* 005a4ed3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ed4u, 1u, 0x56ull, 0x0ull);
    {   /* 005a4ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ed5u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4ed5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4ed6 MOV ESI,ECX */
    s3_instruction(c, 0x005a4ed8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a4ed8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a4edbu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4edb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4eddu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a4edd MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a4ee0u, 5u, 0xffe61744e8ull, 0x0ull);
    {   /* 005a4ee0 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ee5u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a4ee5u);
    s3_instruction(c, 0x005a4ee5u, 3u, 0x505e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x50u);  /* 005a4ee5 LEA EBX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x005a4ee8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4ee8 MOV ECX,EBX */
    s3_instruction(c, 0x005a4eeau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005a4eea MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005a4eedu, 5u, 0xffffb06de8ull, 0x0ull);
    {   /* 005a4eed CALL 0x59ff5f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ef2u);
        recomp_call(c, 0x59ff5fu);
    }
    s3_verify_return(c, 0x005a4ef2u);
    s3_instruction(c, 0x005a4ef2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005a4ef2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a4ef5u, 2u, 0xc73bull, 0x0ull);
    {   /* 005a4ef5 CMP EAX,EDI */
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
    s3_instruction(c, 0x005a4ef7u, 2u, 0x567eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a4f4f; }  /* 005a4ef7 JLE 0x5a4f4f */
    s3_instruction(c, 0x005a4ef9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005a4ef9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005a4efcu, 2u, 0x2ebull, 0x0ull);
    goto L_005a4f00;  /* 005a4efc JMP 0x5a4f00 */
L_005a4efe: ;
    s3_instruction(c, 0x005a4efeu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4efe XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a4f00: ;
    s3_instruction(c, 0x005a4f00u, 3u, 0x875ffull, 0x0ull);
    {   /* 005a4f00 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f03u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005a4f03 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a4f06u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f07u, 5u, 0xffffdd03e8ull, 0x0ull);
    {   /* 005a4f07 CALL 0x5a2c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f0cu);
        CALL_FN(005a2c0f);
    }
    s3_verify_return(c, 0x005a4f0cu);
    s3_instruction(c, 0x005a4f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 005a4f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4f0du, 1u, 0x59ull, 0x0ull);
    {   /* 005a4f0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a4f0eu, 2u, 0xff6aull, 0x0ull);
    {   /* 005a4f0e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f10u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a4f10 MOV ECX,EBX */
    s3_instruction(c, 0x005a4f12u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005a4f12 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005a4f15u, 5u, 0x65ee8ull, 0x0ull);
    {   /* 005a4f15 CALL 0x5a5578 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f1au);
        CALL_FN(005a5578);
    }
    s3_verify_return(c, 0x005a4f1au);
    s3_instruction(c, 0x005a4f1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a4f1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a4f1du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a4f1d MOV EDI,EAX */
    s3_instruction(c, 0x005a4f1fu, 5u, 0xffffe27ce8ull, 0x0ull);
    {   /* 005a4f1f CALL 0x5a31a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f24u);
        CALL_FN(005a31a0);
    }
    s3_verify_return(c, 0x005a4f24u);
    s3_instruction(c, 0x005a4f24u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a4f24 MOV ECX,EDI */
    s3_instruction(c, 0x005a4f26u, 5u, 0xffffe287e8ull, 0x0ull);
    {   /* 005a4f26 CALL 0x5a31b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f2bu);
        recomp_call(c, 0x5a31b2u);
    }
    s3_verify_return(c, 0x005a4f2bu);
    s3_instruction(c, 0x005a4f2bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005a4f2b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a4f2eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4f2e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4f32u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005a4f32 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x005a4f35u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4f35 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4f37u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 005a4f37 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x005a4f3au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4f48; }  /* 005a4f3a JE 0x5a4f48 */
    s3_instruction(c, 0x005a4f3cu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4f3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f3du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a4f3d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a4f40u, 5u, 0xffee197ee8ull, 0x0ull);
    {   /* 005a4f40 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f45u);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a4f45u);
    s3_instruction(c, 0x005a4f45u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 005a4f45 MOV dword ptr [EBP + -0x18],EDI */
L_005a4f48: ;
    s3_instruction(c, 0x005a4f48u, 3u, 0xf04dffull, 0x0ull);
    {   /* 005a4f48 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005a4f4bu, 2u, 0xb175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005a4efe; }  /* 005a4f4b JNE 0x5a4efe */
    s3_instruction(c, 0x005a4f4du, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4f4d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a4f4f: ;
    s3_instruction(c, 0x005a4f4fu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 005a4f4f CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005a4f52u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a4f7a; }  /* 005a4f52 JNE 0x5a4f7a */
    s3_instruction(c, 0x005a4f54u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4f54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f55u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4f55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f56u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4f56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f57u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4f57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f58u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4f58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f59u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4f59 MOV EAX,ESP */
    s3_instruction(c, 0x005a4f5bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a4f5b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a4f5eu, 5u, 0x12b868ull, 0x0ull);
    {   /* 005a4f5e PUSH 0x12b8 */
        uint32_t v_ = 0x12b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f63u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4f63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f64u, 5u, 0x1f989ce8ull, 0x0ull);
    {   /* 005a4f64 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f69u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4f69u);
    s3_instruction(c, 0x005a4f69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4f69 MOV ECX,EAX */
    s3_instruction(c, 0x005a4f6bu, 5u, 0xffe614e5e8ull, 0x0ull);
    {   /* 005a4f6b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f70u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a4f70u);
    s3_instruction(c, 0x005a4f70u, 5u, 0x3eda68e8ull, 0x0ull);
    {   /* 005a4f70 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f75u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a4f75u);
    s3_instruction(c, 0x005a4f75u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a4f75 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a4f78u, 2u, 0x51ebull, 0x0ull);
    goto L_005a4fcb;  /* 005a4f78 JMP 0x5a4fcb */
L_005a4f7a: ;
    s3_instruction(c, 0x005a4f7au, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 005a4f7a MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x005a4f7du, 5u, 0x5ac68ull, 0x0ull);
    {   /* 005a4f7d PUSH 0x5ac */
        uint32_t v_ = 0x5acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a4f82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a4f87u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005a4f87 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a4f8eu, 5u, 0xffe5e0d2e8ull, 0x0ull);
    {   /* 005a4f8e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4f93u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005a4f93u);
    TAIL_FN2(005a4f93); return;
L_005a4fcb: ;
    s3_instruction(c, 0x005a4fcbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a4fcb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a4fceu, 1u, 0x5full, 0x0ull);
    {   /* 005a4fce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a4fcfu, 1u, 0x5eull, 0x0ull);
    {   /* 005a4fcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a4fd0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a4fd0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a4fd7u, 1u, 0x5bull, 0x0ull);
    {   /* 005a4fd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a4fd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a4fd8 LEAVE */
    s3_instruction(c, 0x005a4fd9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a4fd9 RET 0x4 */
}
void fn_005a4ec6(X86 *RECOMP_CTX c) { body_005a4ec6(c, 0u); }
void fn_005a4fcb(X86 *RECOMP_CTX c) { body_005a4ec6(c, 0x5a4fcbu); }
void fn_005a4f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4f93u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005a4f93 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005a4f96u, 2u, 0xc73bull, 0x0ull);
    {   /* 005a4f96 CMP EAX,EDI */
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
    s3_instruction(c, 0x005a4f98u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a4f98 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a4f9cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a4fa8; }  /* 005a4f9c JE 0x5a4fa8 */
    s3_instruction(c, 0x005a4f9eu, 1u, 0x56ull, 0x0ull);
    {   /* 005a4f9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4f9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4f9f MOV ECX,EAX */
    s3_instruction(c, 0x005a4fa1u, 5u, 0x5a14e8ull, 0x0ull);
    {   /* 005a4fa1 CALL 0x5aa9ba */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4fa6u);
        CALL_FN(005aa9ba);
    }
    s3_verify_return(c, 0x005a4fa6u);
    s3_instruction(c, 0x005a4fa6u, 2u, 0x2ebull, 0x0ull);
    goto L_005a4faa;  /* 005a4fa6 JMP 0x5a4faa */
L_005a4fa8: ;
    s3_instruction(c, 0x005a4fa8u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a4fa8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a4faa: ;
    s3_instruction(c, 0x005a4faau, 1u, 0x50ull, 0x0ull);
    {   /* 005a4faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fabu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005a4fab LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005a4faeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a4fae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a4fb2u, 5u, 0x4c0e8ull, 0x0ull);
    {   /* 005a4fb2 CALL 0x5a5477 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4fb7u);
        CALL_FN(005a5477);
    }
    s3_verify_return(c, 0x005a4fb7u);
    s3_instruction(c, 0x005a4fb7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 005a4fb7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005a4fbau, 5u, 0xfff48be2e8ull, 0x0ull);
    {   /* 005a4fba CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4fbfu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005a4fbfu);
    s3_instruction(c, 0x005a4fbfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a4fbf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4fc3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005a4fc3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005a4fc6u, 5u, 0x52ae8ull, 0x0ull);
    {   /* 005a4fc6 CALL 0x5a54f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4fcbu);
        CALL_FN(005a54f5);
    }
    s3_verify_return(c, 0x005a4fcbu);
    TAIL_FN(005a4fcb); return;
}
void fn_005a4fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a4fdcu, 1u, 0x51ull, 0x0ull);
    {   /* 005a4fdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fddu, 1u, 0x56ull, 0x0ull);
    {   /* 005a4fdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fdeu, 1u, 0x57ull, 0x0ull);
    {   /* 005a4fde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fdfu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a4fdf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a4fe1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4fe1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fe2u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4fe2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fe3u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4fe3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fe4u, 1u, 0x57ull, 0x0ull);
    {   /* 005a4fe4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fe5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a4fe5 MOV ESI,ECX */
    s3_instruction(c, 0x005a4fe7u, 1u, 0x51ull, 0x0ull);
    {   /* 005a4fe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4fe8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a4fe8 MOV EAX,ESP */
    s3_instruction(c, 0x005a4feau, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a4fea MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a4feeu, 5u, 0x12b968ull, 0x0ull);
    {   /* 005a4fee PUSH 0x12b9 */
        uint32_t v_ = 0x12b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ff3u, 1u, 0x50ull, 0x0ull);
    {   /* 005a4ff3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a4ff4u, 5u, 0x1f980ce8ull, 0x0ull);
    {   /* 005a4ff4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a4ff9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a4ff9u);
    s3_instruction(c, 0x005a4ff9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a4ff9 MOV ECX,EAX */
    s3_instruction(c, 0x005a4ffbu, 5u, 0xffe61455e8ull, 0x0ull);
    {   /* 005a4ffb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5000u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5000u);
    s3_instruction(c, 0x005a5000u, 5u, 0x3ed9d8e8ull, 0x0ull);
    {   /* 005a5000 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5005u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5005u);
    s3_instruction(c, 0x005a5005u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a5005 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a5008u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a5008 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a500bu, 1u, 0x5full, 0x0ull);
    {   /* 005a500b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a500cu, 1u, 0x5eull, 0x0ull);
    {   /* 005a500c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a500du, 1u, 0x59ull, 0x0ull);
    {   /* 005a500d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a500eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a500e RET 0x4 */
}
void fn_005a5011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5011u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5012u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a5012 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5014u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5015u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5016u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5017u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5018u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5018 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5019u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a5019 MOV EAX,ESP */
    s3_instruction(c, 0x005a501bu, 4u, 0x14246489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[4]));  /* 005a501b MOV dword ptr [ESP + 0x14],ESP */
    s3_instruction(c, 0x005a501fu, 5u, 0x12ba68ull, 0x0ull);
    {   /* 005a501f PUSH 0x12ba */
        uint32_t v_ = 0x12bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5024u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5025u, 5u, 0x1f97dbe8ull, 0x0ull);
    {   /* 005a5025 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a502au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a502au);
    s3_instruction(c, 0x005a502au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a502a MOV ECX,EAX */
    s3_instruction(c, 0x005a502cu, 5u, 0xffe61424e8ull, 0x0ull);
    {   /* 005a502c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5031u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5031u);
    s3_instruction(c, 0x005a5031u, 5u, 0x3ed9a7e8ull, 0x0ull);
    {   /* 005a5031 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5036u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5036u);
    s3_instruction(c, 0x005a5036u, 3u, 0x18c483ull, 0x0ull);
    {   /* 005a5036 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005a5039u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5039 RET 0x4 */
}
void fn_005a503c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a503cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a503c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a503du, 1u, 0x56ull, 0x0ull);
    {   /* 005a503d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a503eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a503e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a503fu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a503f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5041u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5041 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5042u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5043u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5043 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5044u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5044 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5045u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a5045 MOV ESI,ECX */
    s3_instruction(c, 0x005a5047u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5047 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5048u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a5048 MOV EAX,ESP */
    s3_instruction(c, 0x005a504au, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a504a MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a504eu, 5u, 0x12bb68ull, 0x0ull);
    {   /* 005a504e PUSH 0x12bb */
        uint32_t v_ = 0x12bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5053u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5054u, 5u, 0x1f97ace8ull, 0x0ull);
    {   /* 005a5054 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5059u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a5059u);
    s3_instruction(c, 0x005a5059u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a5059 MOV ECX,EAX */
    s3_instruction(c, 0x005a505bu, 5u, 0xffe613f5e8ull, 0x0ull);
    {   /* 005a505b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5060u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5060u);
    s3_instruction(c, 0x005a5060u, 5u, 0x3ed978e8ull, 0x0ull);
    {   /* 005a5060 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5065u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5065u);
    s3_instruction(c, 0x005a5065u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a5065 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a5068u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a5068 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a506bu, 1u, 0x5full, 0x0ull);
    {   /* 005a506b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a506cu, 1u, 0x5eull, 0x0ull);
    {   /* 005a506c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a506du, 1u, 0x59ull, 0x0ull);
    {   /* 005a506d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a506eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a506e RET 0x4 */
}
void fn_005a5071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5071u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5071 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5072u, 1u, 0x56ull, 0x0ull);
    {   /* 005a5072 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5073u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5073 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5074u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a5074 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5076u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5076 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5077u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5077 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5078u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5078 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5079u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5079 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a507au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a507a MOV ESI,ECX */
    s3_instruction(c, 0x005a507cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a507c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a507du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a507d MOV EAX,ESP */
    s3_instruction(c, 0x005a507fu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a507f MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a5083u, 5u, 0x12bc68ull, 0x0ull);
    {   /* 005a5083 PUSH 0x12bc */
        uint32_t v_ = 0x12bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5088u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5089u, 5u, 0x1f9777e8ull, 0x0ull);
    {   /* 005a5089 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a508eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a508eu);
    s3_instruction(c, 0x005a508eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a508e MOV ECX,EAX */
    s3_instruction(c, 0x005a5090u, 5u, 0xffe613c0e8ull, 0x0ull);
    {   /* 005a5090 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5095u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5095u);
    s3_instruction(c, 0x005a5095u, 5u, 0x3ed943e8ull, 0x0ull);
    {   /* 005a5095 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a509au);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a509au);
    s3_instruction(c, 0x005a509au, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a509a ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a509du, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a509d MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a50a0u, 1u, 0x5full, 0x0ull);
    {   /* 005a50a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a50a1u, 1u, 0x5eull, 0x0ull);
    {   /* 005a50a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a50a2u, 1u, 0x59ull, 0x0ull);
    {   /* 005a50a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a50a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a50a3 RET 0x4 */
}
void fn_005a50df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a50dfu, 1u, 0x51ull, 0x0ull);
    {   /* 005a50df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e0u, 1u, 0x56ull, 0x0ull);
    {   /* 005a50e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a50e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e2u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a50e2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a50e4u, 1u, 0x57ull, 0x0ull);
    {   /* 005a50e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e5u, 1u, 0x57ull, 0x0ull);
    {   /* 005a50e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e6u, 1u, 0x57ull, 0x0ull);
    {   /* 005a50e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e7u, 1u, 0x57ull, 0x0ull);
    {   /* 005a50e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a50e8 MOV ESI,ECX */
    s3_instruction(c, 0x005a50eau, 1u, 0x51ull, 0x0ull);
    {   /* 005a50ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50ebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a50eb MOV EAX,ESP */
    s3_instruction(c, 0x005a50edu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a50ed MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a50f1u, 5u, 0x12bd68ull, 0x0ull);
    {   /* 005a50f1 PUSH 0x12bd */
        uint32_t v_ = 0x12bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005a50f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a50f7u, 5u, 0x1f9709e8ull, 0x0ull);
    {   /* 005a50f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a50fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a50fcu);
    s3_instruction(c, 0x005a50fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a50fc MOV ECX,EAX */
    s3_instruction(c, 0x005a50feu, 5u, 0xffe61352e8ull, 0x0ull);
    {   /* 005a50fe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5103u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5103u);
    s3_instruction(c, 0x005a5103u, 5u, 0x3ed8d5e8ull, 0x0ull);
    {   /* 005a5103 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5108u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5108u);
    s3_instruction(c, 0x005a5108u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a5108 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a510bu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a510b MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a510eu, 1u, 0x5full, 0x0ull);
    {   /* 005a510e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a510fu, 1u, 0x5eull, 0x0ull);
    {   /* 005a510f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5110u, 1u, 0x59ull, 0x0ull);
    {   /* 005a5110 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a5111u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5111 RET 0x4 */
}
void fn_005a5114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5114u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5114 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5115u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a5115 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5117u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5118u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5119u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a511au, 1u, 0x50ull, 0x0ull);
    {   /* 005a511a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a511bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a511b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a511cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a511c MOV EAX,ESP */
    s3_instruction(c, 0x005a511eu, 4u, 0x14246489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[4]));  /* 005a511e MOV dword ptr [ESP + 0x14],ESP */
    s3_instruction(c, 0x005a5122u, 5u, 0x15e268ull, 0x0ull);
    {   /* 005a5122 PUSH 0x15e2 */
        uint32_t v_ = 0x15e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5127u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5128u, 5u, 0x1f96d8e8ull, 0x0ull);
    {   /* 005a5128 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a512du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a512du);
    s3_instruction(c, 0x005a512du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a512d MOV ECX,EAX */
    s3_instruction(c, 0x005a512fu, 5u, 0xffe61321e8ull, 0x0ull);
    {   /* 005a512f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5134u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5134u);
    s3_instruction(c, 0x005a5134u, 5u, 0x3ed8a4e8ull, 0x0ull);
    {   /* 005a5134 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5139u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5139u);
    s3_instruction(c, 0x005a5139u, 3u, 0x18c483ull, 0x0ull);
    {   /* 005a5139 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005a513cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a513c RET 0x4 */
}
void fn_005a513f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a513fu, 1u, 0x51ull, 0x0ull);
    {   /* 005a513f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5140u, 1u, 0x56ull, 0x0ull);
    {   /* 005a5140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5141u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5141 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5142u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a5142 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5144u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5144 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5145u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5145 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5146u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5146 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5147u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5148u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a5148 MOV ESI,ECX */
    s3_instruction(c, 0x005a514au, 1u, 0x51ull, 0x0ull);
    {   /* 005a514a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a514bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a514b MOV EAX,ESP */
    s3_instruction(c, 0x005a514du, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a514d MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a5151u, 5u, 0x15a368ull, 0x0ull);
    {   /* 005a5151 PUSH 0x15a3 */
        uint32_t v_ = 0x15a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5156u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5157u, 5u, 0x1f96a9e8ull, 0x0ull);
    {   /* 005a5157 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a515cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a515cu);
    s3_instruction(c, 0x005a515cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a515c MOV ECX,EAX */
    s3_instruction(c, 0x005a515eu, 5u, 0xffe612f2e8ull, 0x0ull);
    {   /* 005a515e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5163u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5163u);
    s3_instruction(c, 0x005a5163u, 5u, 0x3ed875e8ull, 0x0ull);
    {   /* 005a5163 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5168u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5168u);
    s3_instruction(c, 0x005a5168u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a5168 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a516bu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a516b MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a516eu, 1u, 0x5full, 0x0ull);
    {   /* 005a516e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a516fu, 1u, 0x5eull, 0x0ull);
    {   /* 005a516f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5170u, 1u, 0x59ull, 0x0ull);
    {   /* 005a5170 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a5171u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5171 RET 0x4 */
}
void fn_005a5174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5174u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5174 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5175u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a5175 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5177u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5178u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5179u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a517au, 1u, 0x50ull, 0x0ull);
    {   /* 005a517a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a517bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a517b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a517cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a517c MOV EAX,ESP */
    s3_instruction(c, 0x005a517eu, 4u, 0x14246489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[4]));  /* 005a517e MOV dword ptr [ESP + 0x14],ESP */
    s3_instruction(c, 0x005a5182u, 5u, 0x15e268ull, 0x0ull);
    {   /* 005a5182 PUSH 0x15e2 */
        uint32_t v_ = 0x15e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5187u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5188u, 5u, 0x1f9678e8ull, 0x0ull);
    {   /* 005a5188 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a518du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a518du);
    s3_instruction(c, 0x005a518du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a518d MOV ECX,EAX */
    s3_instruction(c, 0x005a518fu, 5u, 0xffe612c1e8ull, 0x0ull);
    {   /* 005a518f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5194u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5194u);
    s3_instruction(c, 0x005a5194u, 5u, 0x3ed844e8ull, 0x0ull);
    {   /* 005a5194 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5199u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5199u);
    s3_instruction(c, 0x005a5199u, 3u, 0x18c483ull, 0x0ull);
    {   /* 005a5199 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005a519cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a519c RET 0x4 */
}
void fn_005a519f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a519fu, 1u, 0x51ull, 0x0ull);
    {   /* 005a519f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005a51a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a2u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a51a2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a51a4u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a5u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a6u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a7u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a51a8 MOV ESI,ECX */
    s3_instruction(c, 0x005a51aau, 1u, 0x51ull, 0x0ull);
    {   /* 005a51aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51abu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a51ab MOV EAX,ESP */
    s3_instruction(c, 0x005a51adu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a51ad MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a51b1u, 5u, 0x15a368ull, 0x0ull);
    {   /* 005a51b1 PUSH 0x15a3 */
        uint32_t v_ = 0x15a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005a51b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51b7u, 5u, 0x1f9649e8ull, 0x0ull);
    {   /* 005a51b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a51bcu);
    s3_instruction(c, 0x005a51bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a51bc MOV ECX,EAX */
    s3_instruction(c, 0x005a51beu, 5u, 0xffe61292e8ull, 0x0ull);
    {   /* 005a51be CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51c3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a51c3u);
    s3_instruction(c, 0x005a51c3u, 5u, 0x3ed815e8ull, 0x0ull);
    {   /* 005a51c3 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51c8u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a51c8u);
    s3_instruction(c, 0x005a51c8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a51c8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a51cbu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a51cb MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a51ceu, 1u, 0x5full, 0x0ull);
    {   /* 005a51ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a51cfu, 1u, 0x5eull, 0x0ull);
    {   /* 005a51cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a51d0u, 1u, 0x59ull, 0x0ull);
    {   /* 005a51d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a51d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a51d1 RET 0x4 */
}
void fn_005a51d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a51d4u, 1u, 0x51ull, 0x0ull);
    {   /* 005a51d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51d5u, 1u, 0x56ull, 0x0ull);
    {   /* 005a51d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51d6u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a51d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a51d9u, 1u, 0x57ull, 0x0ull);
    {   /* 005a51d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51dau, 1u, 0x57ull, 0x0ull);
    {   /* 005a51da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51dbu, 1u, 0x57ull, 0x0ull);
    {   /* 005a51db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51dcu, 1u, 0x57ull, 0x0ull);
    {   /* 005a51dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a51dd MOV ESI,ECX */
    s3_instruction(c, 0x005a51dfu, 1u, 0x51ull, 0x0ull);
    {   /* 005a51df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51e0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a51e0 MOV EAX,ESP */
    s3_instruction(c, 0x005a51e2u, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a51e2 MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a51e6u, 5u, 0x12be68ull, 0x0ull);
    {   /* 005a51e6 PUSH 0x12be */
        uint32_t v_ = 0x12beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005a51eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a51ecu, 5u, 0x1f9614e8ull, 0x0ull);
    {   /* 005a51ec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51f1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a51f1u);
    s3_instruction(c, 0x005a51f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a51f1 MOV ECX,EAX */
    s3_instruction(c, 0x005a51f3u, 5u, 0xffe6125de8ull, 0x0ull);
    {   /* 005a51f3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51f8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a51f8u);
    s3_instruction(c, 0x005a51f8u, 5u, 0x3ed7e0e8ull, 0x0ull);
    {   /* 005a51f8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a51fdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a51fdu);
    s3_instruction(c, 0x005a51fdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a51fd ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a5200u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a5200 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a5203u, 1u, 0x5full, 0x0ull);
    {   /* 005a5203 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a5204u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5204 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5205u, 1u, 0x59ull, 0x0ull);
    {   /* 005a5205 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a5206u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5206 RET 0x4 */
}
void fn_005a5209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5209u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5209 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a520au, 1u, 0x56ull, 0x0ull);
    {   /* 005a520a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a520bu, 1u, 0x57ull, 0x0ull);
    {   /* 005a520b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a520cu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a520c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a520eu, 1u, 0x57ull, 0x0ull);
    {   /* 005a520e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a520fu, 1u, 0x57ull, 0x0ull);
    {   /* 005a520f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5210u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5210 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5211u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5211 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5212u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a5212 MOV ESI,ECX */
    s3_instruction(c, 0x005a5214u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5214 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5215u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a5215 MOV EAX,ESP */
    s3_instruction(c, 0x005a5217u, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 005a5217 MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x005a521bu, 5u, 0x12bf68ull, 0x0ull);
    {   /* 005a521b PUSH 0x12bf */
        uint32_t v_ = 0x12bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5220u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5221u, 5u, 0x1f95dfe8ull, 0x0ull);
    {   /* 005a5221 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5226u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a5226u);
    s3_instruction(c, 0x005a5226u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a5226 MOV ECX,EAX */
    s3_instruction(c, 0x005a5228u, 5u, 0xffe61228e8ull, 0x0ull);
    {   /* 005a5228 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a522du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a522du);
    s3_instruction(c, 0x005a522du, 5u, 0x3ed7abe8ull, 0x0ull);
    {   /* 005a522d CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5232u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a5232u);
    s3_instruction(c, 0x005a5232u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a5232 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a5235u, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 005a5235 MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x005a5238u, 1u, 0x5full, 0x0ull);
    {   /* 005a5238 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a5239u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5239 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a523au, 1u, 0x59ull, 0x0ull);
    {   /* 005a523a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a523bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a523b RET 0x4 */
}
void fn_005a523e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a523eu, 5u, 0xa90a04b8ull, 0x0ull);
    c->r[0] = 0xa90a04u;  /* 005a523e MOV EAX,0xa90a04 */
    s3_instruction(c, 0x005a5243u, 5u, 0x4bb950e8ull, 0x0ull);
    {   /* 005a5243 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5248u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a5248u);
    s3_instruction(c, 0x005a5248u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5248 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5249u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5249 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a524au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a524a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a524du, 1u, 0x53ull, 0x0ull);
    {   /* 005a524d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a524eu, 1u, 0x56ull, 0x0ull);
    {   /* 005a524e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a524fu, 1u, 0x57ull, 0x0ull);
    {   /* 005a524f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5250u, 5u, 0xffe613d4e8ull, 0x0ull);
    {   /* 005a5250 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5255u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a5255u);
    s3_instruction(c, 0x005a5255u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a5255 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a5258u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005a5258 MOV ESI,EAX */
    s3_instruction(c, 0x005a525au, 5u, 0xffe613cae8ull, 0x0ull);
    {   /* 005a525a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a525fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a525fu);
    s3_instruction(c, 0x005a525fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005a525f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5261u, 2u, 0xf33bull, 0x0ull);
    {   /* 005a5261 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5263u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a5263 MOV EDI,EAX */
    s3_instruction(c, 0x005a5265u, 2u, 0x667cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005a52cd; }  /* 005a5265 JL 0x5a52cd */
    s3_instruction(c, 0x005a5267u, 2u, 0xfb3bull, 0x0ull);
    {   /* 005a5267 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5269u, 2u, 0x627eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a52cd; }  /* 005a5269 JLE 0x5a52cd */
    s3_instruction(c, 0x005a526bu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 005a526b MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x005a526eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a526e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a5271u, 5u, 0x12cf68ull, 0x0ull);
    {   /* 005a5271 PUSH 0x12cf */
        uint32_t v_ = 0x12cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5276u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5277u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a5277 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a527au, 5u, 0x1f9586e8ull, 0x0ull);
    {   /* 005a527a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a527fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a527fu);
    s3_instruction(c, 0x005a527fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a527f MOV ECX,EAX */
    s3_instruction(c, 0x005a5281u, 5u, 0xffe611cfe8ull, 0x0ull);
    {   /* 005a5281 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5286u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5286u);
    s3_instruction(c, 0x005a5286u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a5286 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a5288u, 1u, 0x56ull, 0x0ull);
    {   /* 005a5288 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5289u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5289 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a528au, 1u, 0x50ull, 0x0ull);
    {   /* 005a528a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a528bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005a528b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a528eu, 1u, 0x50ull, 0x0ull);
    {   /* 005a528e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a528fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a528f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a5293u, 5u, 0xffea08b3e8ull, 0x0ull);
    {   /* 005a5293 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5298u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a5298u);
    s3_instruction(c, 0x005a5298u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005a5298 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005a529bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005a529b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a529eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005a529e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005a52a1u, 5u, 0xffe61039e8ull, 0x0ull);
    {   /* 005a52a1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52a6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a52a6u);
    s3_instruction(c, 0x005a52a6u, 1u, 0x53ull, 0x0ull);
    {   /* 005a52a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52a7u, 1u, 0x53ull, 0x0ull);
    {   /* 005a52a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52a8u, 1u, 0x53ull, 0x0ull);
    {   /* 005a52a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52a9u, 1u, 0x53ull, 0x0ull);
    {   /* 005a52a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52aau, 1u, 0x51ull, 0x0ull);
    {   /* 005a52aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52abu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005a52ab LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a52aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005a52ae MOV ECX,ESP */
    s3_instruction(c, 0x005a52b0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005a52b0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005a52b3u, 1u, 0x50ull, 0x0ull);
    {   /* 005a52b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52b4u, 5u, 0xffe82f58e8ull, 0x0ull);
    {   /* 005a52b4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52b9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x005a52b9u);
    s3_instruction(c, 0x005a52b9u, 5u, 0x3ed71fe8ull, 0x0ull);
    {   /* 005a52b9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52beu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a52beu);
    s3_instruction(c, 0x005a52beu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a52be OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a52c2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a52c2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a52c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005a52c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a52c8u, 5u, 0xffe61012e8ull, 0x0ull);
    {   /* 005a52c8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52cdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a52cdu);
L_005a52cd: ;
    s3_instruction(c, 0x005a52cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a52cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a52d0u, 1u, 0x5full, 0x0ull);
    {   /* 005a52d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a52d1u, 1u, 0x5eull, 0x0ull);
    {   /* 005a52d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a52d2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a52d2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a52d9u, 1u, 0x5bull, 0x0ull);
    {   /* 005a52d9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a52dau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a52da LEAVE */
    s3_instruction(c, 0x005a52dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a52db RET 0x4 */
}
void fn_005a52de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a52deu, 5u, 0xa90a38b8ull, 0x0ull);
    c->r[0] = 0xa90a38u;  /* 005a52de MOV EAX,0xa90a38 */
    s3_instruction(c, 0x005a52e3u, 5u, 0x4bb8b0e8ull, 0x0ull);
    {   /* 005a52e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a52e8u);
    s3_instruction(c, 0x005a52e8u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 005a52e8 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x005a52ebu, 1u, 0x53ull, 0x0ull);
    {   /* 005a52eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52ecu, 1u, 0x56ull, 0x0ull);
    {   /* 005a52ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52edu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005a52ed MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a52f0u, 1u, 0x57ull, 0x0ull);
    {   /* 005a52f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a52f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a52f1 MOV ECX,ESI */
    s3_instruction(c, 0x005a52f3u, 5u, 0xffe612fbe8ull, 0x0ull);
    {   /* 005a52f3 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a52f8u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005a52f8u);
    s3_instruction(c, 0x005a52f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a52f8 MOV ECX,ESI */
    s3_instruction(c, 0x005a52fau, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 005a52fa MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x005a52fdu, 5u, 0xffe61327e8ull, 0x0ull);
    {   /* 005a52fd CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5302u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a5302u);
    s3_instruction(c, 0x005a5302u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005a5302 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5304u, 2u, 0xc33bull, 0x0ull);
    {   /* 005a5304 CMP EAX,EBX */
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
    s3_instruction(c, 0x005a5306u, 6u, 0x1278e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005a5433; }  /* 005a5306 JLE 0x5a5433 */
    s3_instruction(c, 0x005a530cu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 005a530c MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005a5312u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5313u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005a5313 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a5316u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5317u, 5u, 0x2a322e8ull, 0x0ull);
    {   /* 005a5317 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a531cu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x005a531cu);
    s3_instruction(c, 0x005a531cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a531c MOV ECX,ESI */
    s3_instruction(c, 0x005a531eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a531e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a5321u, 5u, 0xffe61303e8ull, 0x0ull);
    {   /* 005a5321 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5326u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005a5326u);
    s3_instruction(c, 0x005a5326u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a5326 MOV EDI,EAX */
    s3_instruction(c, 0x005a5328u, 2u, 0x86aull, 0x0ull);
    {   /* 005a5328 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a532au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005a532a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005a532du, 1u, 0x50ull, 0x0ull);
    {   /* 005a532d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a532eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a532e MOV ECX,ESI */
    s3_instruction(c, 0x005a5330u, 5u, 0xffe8cf22e8ull, 0x0ull);
    {   /* 005a5330 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5335u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x005a5335u);
    s3_instruction(c, 0x005a5335u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005a5335 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005a5338u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5339u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005a5339 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005a533cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a533c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a533du, 6u, 0xbf03b815ffull, 0x0ull);
    {   /* 005a533d CALL dword ptr [0xbf03b8] */
        uint32_t t_ = rd32(0xbf03b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a5343u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a5343u);
    s3_instruction(c, 0x005a5343u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005a5343 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005a5346u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005a5346 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005a5349u, 4u, 0xd845b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffd8u)));  /* 005a5349 MOVZX EAX,word ptr [EBP + -0x28] */
    s3_instruction(c, 0x005a534du, 1u, 0x50ull, 0x0ull);
    {   /* 005a534d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a534eu, 4u, 0xd645b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffd6u)));  /* 005a534e MOVZX EAX,word ptr [EBP + -0x2a] */
    s3_instruction(c, 0x005a5352u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5353u, 4u, 0xd445b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffd4u)));  /* 005a5353 MOVZX EAX,word ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005a5357u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5358u, 4u, 0xd245b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffd2u)));  /* 005a5358 MOVZX EAX,word ptr [EBP + -0x2e] */
    s3_instruction(c, 0x005a535cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a535c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a535du, 4u, 0xce45b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffceu)));  /* 005a535d MOVZX EAX,word ptr [EBP + -0x32] */
    s3_instruction(c, 0x005a5361u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5362u, 4u, 0xcc45b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffccu)));  /* 005a5362 MOVZX EAX,word ptr [EBP + -0x34] */
    s3_instruction(c, 0x005a5366u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5367u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005a5367 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a536au, 5u, 0xaf5ce068ull, 0x0ull);
    {   /* 005a536a PUSH 0xaf5ce0 */
        uint32_t v_ = 0xaf5ce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a536fu, 1u, 0x50ull, 0x0ull);
    {   /* 005a536f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5370u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a5370 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a5374u, 5u, 0xffea07d2e8ull, 0x0ull);
    {   /* 005a5374 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5379u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a5379u);
    s3_instruction(c, 0x005a5379u, 3u, 0x20c483ull, 0x0ull);
    {   /* 005a5379 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005a537cu, 4u, 0x10b7d80ull, 0x0ull);
    {   /* 005a537c CMP byte ptr [EBP + 0xb],0x1 */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5380u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a53ba; }  /* 005a5380 JNE 0x5a53ba */
    s3_instruction(c, 0x005a5382u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005a5382 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a5385u, 5u, 0x129968ull, 0x0ull);
    {   /* 005a5385 PUSH 0x1299 */
        uint32_t v_ = 0x1299u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a538au, 1u, 0x50ull, 0x0ull);
    {   /* 005a538a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a538bu, 5u, 0x1f9475e8ull, 0x0ull);
    {   /* 005a538b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5390u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a5390u);
    s3_instruction(c, 0x005a5390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a5390 MOV ECX,EAX */
    s3_instruction(c, 0x005a5392u, 5u, 0xffe610bee8ull, 0x0ull);
    {   /* 005a5392 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5397u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5397u);
    s3_instruction(c, 0x005a5397u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a5397 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a5399u, 1u, 0x57ull, 0x0ull);
    {   /* 005a5399 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a539au, 3u, 0xe875ffull, 0x0ull);
    {   /* 005a539a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a539du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005a539d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005a53a1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005a53a1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a53a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a53a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a53a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005a53a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53a9u, 5u, 0xffea079de8ull, 0x0ull);
    {   /* 005a53a9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a53aeu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a53aeu);
    s3_instruction(c, 0x005a53aeu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a53ae ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a53b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a53b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a53b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005a53b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a53b8u, 2u, 0x36ebull, 0x0ull);
    goto L_005a53f0;  /* 005a53b8 JMP 0x5a53f0 */
L_005a53ba: ;
    s3_instruction(c, 0x005a53bau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005a53ba LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a53bdu, 5u, 0x129a68ull, 0x0ull);
    {   /* 005a53bd PUSH 0x129a */
        uint32_t v_ = 0x129au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005a53c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53c3u, 5u, 0x1f943de8ull, 0x0ull);
    {   /* 005a53c3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a53c8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a53c8u);
    s3_instruction(c, 0x005a53c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a53c8 MOV ECX,EAX */
    s3_instruction(c, 0x005a53cau, 5u, 0xffe61086e8ull, 0x0ull);
    {   /* 005a53ca CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a53cfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a53cfu);
    s3_instruction(c, 0x005a53cfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a53cf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a53d1u, 1u, 0x57ull, 0x0ull);
    {   /* 005a53d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53d2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 005a53d2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53d5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005a53d5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005a53d9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 005a53d9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005a53dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53ddu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a53dd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a53e0u, 1u, 0x50ull, 0x0ull);
    {   /* 005a53e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53e1u, 5u, 0xffea0765e8ull, 0x0ull);
    {   /* 005a53e1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a53e6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005a53e6u);
    s3_instruction(c, 0x005a53e6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a53e6 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a53e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005a53e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a53edu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a53ed LEA ECX,dword ptr [EBP + -0x1c] */
L_005a53f0: ;
    s3_instruction(c, 0x005a53f0u, 5u, 0xffe60eeae8ull, 0x0ull);
    {   /* 005a53f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a53f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a53f5u);
    s3_instruction(c, 0x005a53f5u, 1u, 0x53ull, 0x0ull);
    {   /* 005a53f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53f6u, 1u, 0x53ull, 0x0ull);
    {   /* 005a53f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53f7u, 1u, 0x53ull, 0x0ull);
    {   /* 005a53f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53f8u, 1u, 0x53ull, 0x0ull);
    {   /* 005a53f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53f9u, 1u, 0x51ull, 0x0ull);
    {   /* 005a53f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a53fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005a53fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a53fdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005a53fd MOV ECX,ESP */
    s3_instruction(c, 0x005a53ffu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005a53ff MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005a5402u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5403u, 5u, 0xffe82e09e8ull, 0x0ull);
    {   /* 005a5403 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5408u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x005a5408u);
    s3_instruction(c, 0x005a5408u, 5u, 0x3ed5d0e8ull, 0x0ull);
    {   /* 005a5408 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a540du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a540du);
    s3_instruction(c, 0x005a540du, 3u, 0x14c483ull, 0x0ull);
    {   /* 005a540d ADD ESP,0x14 */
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
    s3_instruction(c, 0x005a5410u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005a5410 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005a5413u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a5413 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a5417u, 5u, 0xffe60ec3e8ull, 0x0ull);
    {   /* 005a5417 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a541cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a541cu);
    s3_instruction(c, 0x005a541cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005a541c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a541fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005a541f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005a5422u, 5u, 0xffe60eb8e8ull, 0x0ull);
    {   /* 005a5422 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5427u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a5427u);
    s3_instruction(c, 0x005a5427u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a5427 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a542bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a542b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a542eu, 5u, 0xffe60eace8ull, 0x0ull);
    {   /* 005a542e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5433u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a5433u);
L_005a5433: ;
    s3_instruction(c, 0x005a5433u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a5433 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a5436u, 1u, 0x5full, 0x0ull);
    {   /* 005a5436 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a5437u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5437 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5438u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a5438 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a543fu, 1u, 0x5bull, 0x0ull);
    {   /* 005a543f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a5440u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a5440 LEAVE */
    s3_instruction(c, 0x005a5441u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5441 RET 0x4 */
}
void fn_005a5444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5444u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5444 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5445u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a5445 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5447u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5448u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5449u, 1u, 0x50ull, 0x0ull);
    {   /* 005a5449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a544au, 1u, 0x50ull, 0x0ull);
    {   /* 005a544a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a544bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a544b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a544cu, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 005a544c MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x005a544fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a544f MOV EAX,ESP */
    s3_instruction(c, 0x005a5451u, 4u, 0x14246489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[4]));  /* 005a5451 MOV dword ptr [ESP + 0x14],ESP */
    s3_instruction(c, 0x005a5455u, 5u, 0x129868ull, 0x0ull);
    {   /* 005a5455 PUSH 0x1298 */
        uint32_t v_ = 0x1298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a545au, 1u, 0x50ull, 0x0ull);
    {   /* 005a545a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a545bu, 5u, 0x1f93a5e8ull, 0x0ull);
    {   /* 005a545b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5460u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005a5460u);
    s3_instruction(c, 0x005a5460u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a5460 MOV ECX,EAX */
    s3_instruction(c, 0x005a5462u, 5u, 0xffe60feee8ull, 0x0ull);
    {   /* 005a5462 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5467u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005a5467u);
    s3_instruction(c, 0x005a5467u, 5u, 0x3ed571e8ull, 0x0ull);
    {   /* 005a5467 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a546cu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005a546cu);
    s3_instruction(c, 0x005a546cu, 3u, 0x18c483ull, 0x0ull);
    {   /* 005a546c ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005a546fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a546f RET 0x4 */
}
void fn_005a5477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5477u, 1u, 0x55ull, 0x0ull);
    {   /* 005a5477 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5478u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a5478 MOV EBP,ESP */
    s3_instruction(c, 0x005a547au, 1u, 0x51ull, 0x0ull);
    {   /* 005a547a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a547bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a547b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a547cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a547c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a547fu, 1u, 0x56ull, 0x0ull);
    {   /* 005a547f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5480u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a5480 MOV ESI,ECX */
    s3_instruction(c, 0x005a5482u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005a5482 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005a5485u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005a5485 NEG EAX */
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
    s3_instruction(c, 0x005a5487u, 2u, 0xc01bull, 0x0ull);
    {   /* 005a5487 SBB EAX,EAX */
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
    s3_instruction(c, 0x005a5489u, 2u, 0xc123ull, 0x0ull);
    {   /* 005a5489 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a548bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a548b MOV ECX,EAX */
    s3_instruction(c, 0x005a548du, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005a548d ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005a5490u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005a5490 NEG ECX */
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
    s3_instruction(c, 0x005a5492u, 2u, 0xc91bull, 0x0ull);
    {   /* 005a5492 SBB ECX,ECX */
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
    s3_instruction(c, 0x005a5494u, 2u, 0xc823ull, 0x0ull);
    {   /* 005a5494 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5496u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 005a5496 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x005a5499u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 005a5499 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005a549cu, 5u, 0x6ae8ull, 0x0ull);
    {   /* 005a549c CALL 0x5a550b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a54a1u);
        CALL_FN(005a550b);
    }
    s3_verify_return(c, 0x005a54a1u);
    s3_instruction(c, 0x005a54a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 005a54a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005a54a4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005a54a4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005a54a7u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 005a54a7 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x005a54aau, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 005a54aa LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005a54adu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005a54ad MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005a54b0u, 5u, 0x40e8ull, 0x0ull);
    {   /* 005a54b0 CALL 0x5a54f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a54b5u);
        CALL_FN(005a54f5);
    }
    s3_verify_return(c, 0x005a54b5u);
    s3_instruction(c, 0x005a54b5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a54b5 MOV EAX,ESI */
    s3_instruction(c, 0x005a54b7u, 1u, 0x5eull, 0x0ull);
    {   /* 005a54b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a54b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a54b8 LEAVE */
    s3_instruction(c, 0x005a54b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a54b9 RET 0x4 */
}
void fn_005a54f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a54f5u, 1u, 0x56ull, 0x0ull);
    {   /* 005a54f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a54f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a54f6 MOV ESI,ECX */
    s3_instruction(c, 0x005a54f8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005a54f8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005a54fcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a5509; }  /* 005a54fc JE 0x5a5509 */
    s3_instruction(c, 0x005a54feu, 2u, 0x6aull, 0x0ull);
    {   /* 005a54fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5500u, 5u, 0x23e8ull, 0x0ull);
    {   /* 005a5500 CALL 0x5a5528 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5505u);
        CALL_FN(005a5528);
    }
    s3_verify_return(c, 0x005a5505u);
    s3_instruction(c, 0x005a5505u, 4u, 0x46683ull, 0x0ull);
    {   /* 005a5505 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a5509: ;
    s3_instruction(c, 0x005a5509u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5509 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a550au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a550a RET */
}
void fn_005a550b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a550bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005a550b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005a550eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a550e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5510u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a5527; }  /* 005a5510 JE 0x5a5527 */
    s3_instruction(c, 0x005a5512u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a5512 MOV ECX,EAX */
    s3_instruction(c, 0x005a5514u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005a5514 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005a5517u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005a5517 NEG ECX */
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
    s3_instruction(c, 0x005a5519u, 2u, 0xc91bull, 0x0ull);
    {   /* 005a5519 SBB ECX,ECX */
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
    s3_instruction(c, 0x005a551bu, 2u, 0xc823ull, 0x0ull);
    {   /* 005a551b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a551du, 3u, 0x4c183ull, 0x0ull);
    {   /* 005a551d ADD ECX,0x4 */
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
    s3_instruction(c, 0x005a5520u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5520 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5521u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005a5521 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a5527u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a5527u);
L_005a5527: ;
    s3_instruction(c, 0x005a5527u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a5527 RET */
}
void fn_005a5528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5528u, 1u, 0x56ull, 0x0ull);
    {   /* 005a5528 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5529u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a5529 MOV ESI,ECX */
    s3_instruction(c, 0x005a552bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005a552b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005a552eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a552e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5530u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a5537; }  /* 005a5530 JE 0x5a5537 */
    s3_instruction(c, 0x005a5532u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005a5532 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005a5535u, 2u, 0x2ebull, 0x0ull);
    goto L_005a5539;  /* 005a5535 JMP 0x5a5539 */
L_005a5537: ;
    s3_instruction(c, 0x005a5537u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a5537 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a5539: ;
    s3_instruction(c, 0x005a5539u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005a5539 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005a553cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a553c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a553du, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005a553d CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a5543u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a5543u);
    s3_instruction(c, 0x005a5543u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a5543 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5545u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a5574; }  /* 005a5545 JNE 0x5a5574 */
    s3_instruction(c, 0x005a5547u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005a5547 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005a554au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a554a MOV ECX,EAX */
    s3_instruction(c, 0x005a554cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 005a554c ADD EAX,0x8 */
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
    s3_instruction(c, 0x005a554fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005a554f NEG ECX */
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
    s3_instruction(c, 0x005a5551u, 2u, 0xc91bull, 0x0ull);
    {   /* 005a5551 SBB ECX,ECX */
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
    s3_instruction(c, 0x005a5553u, 2u, 0xc823ull, 0x0ull);
    {   /* 005a5553 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5555u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005a5555 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005a5558u, 1u, 0x51ull, 0x0ull);
    {   /* 005a5558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5559u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005a5559 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a555fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a555fu);
    s3_instruction(c, 0x005a555fu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 005a555f MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005a5562u, 2u, 0xf685ull, 0x0ull);
    {   /* 005a5562 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5564u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a556b; }  /* 005a5564 JE 0x5a556b */
    s3_instruction(c, 0x005a5566u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 005a5566 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005a5569u, 2u, 0x2ebull, 0x0ull);
    goto L_005a556d;  /* 005a5569 JMP 0x5a556d */
L_005a556b: ;
    s3_instruction(c, 0x005a556bu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a556b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a556d: ;
    s3_instruction(c, 0x005a556du, 1u, 0x50ull, 0x0ull);
    {   /* 005a556d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a556eu, 5u, 0xffe5d7bbe8ull, 0x0ull);
    {   /* 005a556e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a5573u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005a5573u);
    s3_instruction(c, 0x005a5573u, 1u, 0x59ull, 0x0ull);
    {   /* 005a5573 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a5574: ;
    s3_instruction(c, 0x005a5574u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5575u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5575 RET 0x4 */
}
void fn_005a5578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a5578u, 1u, 0x55ull, 0x0ull);
    {   /* 005a5578 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5579u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a5579 MOV EBP,ESP */
    s3_instruction(c, 0x005a557bu, 1u, 0x51ull, 0x0ull);
    {   /* 005a557b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a557cu, 1u, 0x51ull, 0x0ull);
    {   /* 005a557c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a557du, 1u, 0x53ull, 0x0ull);
    {   /* 005a557d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a557eu, 1u, 0x56ull, 0x0ull);
    {   /* 005a557e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a557fu, 1u, 0x57ull, 0x0ull);
    {   /* 005a557f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a5580u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005a5580 MOV EDI,ECX */
    s3_instruction(c, 0x005a5582u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005a5582 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005a5584u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a5584 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a5586u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 005a5586 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x005a5589u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a5590; }  /* 005a5589 JNE 0x5a5590 */
    s3_instruction(c, 0x005a558bu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 005a558b AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a558eu, 2u, 0x6ebull, 0x0ull);
    goto L_005a5596;  /* 005a558e JMP 0x5a5596 */
L_005a5590: ;
    s3_instruction(c, 0x005a5590u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005a5590 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005a5593u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005a5593 MOV dword ptr [EBP + -0x4],EAX */
L_005a5596: ;
    s3_instruction(c, 0x005a5596u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005a5596 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a5599u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 005a5599 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a559cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a55a1; }  /* 005a559c JNE 0x5a55a1 */
    s3_instruction(c, 0x005a559eu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 005a559e MOV ESI,dword ptr [EBP + -0x4] */
L_005a55a1: ;
    s3_instruction(c, 0x005a55a1u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 005a55a1 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x005a55a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a55a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55a5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 005a55a5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005a55a8u, 2u, 0x26aull, 0x0ull);
    {   /* 005a55a8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55aau, 1u, 0x40ull, 0x0ull);
    {   /* 005a55aa INC EAX */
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
    s3_instruction(c, 0x005a55abu, 1u, 0x50ull, 0x0ull);
    {   /* 005a55ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a55ac MOV ECX,EDI */
    s3_instruction(c, 0x005a55aeu, 5u, 0x1661e8ull, 0x0ull);
    {   /* 005a55ae CALL 0x5a6c14 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a55b3u);
        CALL_FN(005a6c14);
    }
    s3_verify_return(c, 0x005a55b3u);
    s3_instruction(c, 0x005a55b3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005a55b3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005a55b5u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 005a55b5 MOV EBX,ESI */
    s3_instruction(c, 0x005a55b7u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 005a55b7 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x005a55beu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 005a55be IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x005a55c4u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 005a55c4 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x005a55c7u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 005a55c7 SHL EBX,0x3 */
    s3_instruction(c, 0x005a55cau, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 005a55ca SHL ESI,0x3 */
    s3_instruction(c, 0x005a55cdu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 005a55cd LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005a55d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005a55d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55d1u, 1u, 0x51ull, 0x0ull);
    {   /* 005a55d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55d2u, 2u, 0xc703ull, 0x0ull);
    {   /* 005a55d2 ADD EAX,EDI */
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
    s3_instruction(c, 0x005a55d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a55d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55d5u, 5u, 0x4bbf76e8ull, 0x0ull);
    {   /* 005a55d5 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a55dau);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x005a55dau);
    s3_instruction(c, 0x005a55dau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 005a55da MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005a55ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005a55dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005a55dfu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 005a55df LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x005a55e2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005a55e2 ADD ESP,0xc */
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
    s3_instruction(c, 0x005a55e5u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 005a55e5 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_005a55e8: ;
    s3_instruction(c, 0x005a55e8u, 2u, 0xfe3bull, 0x0ull);
    {   /* 005a55e8 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a55eau, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005a55fa; }  /* 005a55ea JAE 0x5a55fa */
    s3_instruction(c, 0x005a55ecu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005a55ec MOV EAX,EDI */
    s3_instruction(c, 0x005a55eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005a55ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a55efu, 3u, 0x8c783ull, 0x0ull);
    {   /* 005a55ef ADD EDI,0x8 */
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
    s3_instruction(c, 0x005a55f2u, 5u, 0x1717e8ull, 0x0ull);
    {   /* 005a55f2 CALL 0x5a6d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a55f7u);
        CALL_FN(005a6d0e);
    }
    s3_verify_return(c, 0x005a55f7u);
    s3_instruction(c, 0x005a55f7u, 1u, 0x59ull, 0x0ull);
    {   /* 005a55f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a55f8u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005a55e8;  /* 005a55f8 JMP 0x5a55e8 */
L_005a55fa: ;
    s3_instruction(c, 0x005a55fau, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 005a55fa MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005a55fdu, 1u, 0x5full, 0x0ull);
    {   /* 005a55fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a55feu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005a55fe MOV EAX,EBX */
    s3_instruction(c, 0x005a5600u, 2u, 0x103ull, 0x0ull);
    {   /* 005a5600 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x005a5602u, 1u, 0x5eull, 0x0ull);
    {   /* 005a5602 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a5603u, 1u, 0x5bull, 0x0ull);
    {   /* 005a5603 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a5604u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a5604 LEAVE */
    s3_instruction(c, 0x005a5605u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a5605 RET 0x4 */
}
static void body_005a6c14(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5a6cf9u: goto L_005a6cf9;
    default: break;
    }
    s3_instruction(c, 0x005a6c14u, 1u, 0x55ull, 0x0ull);
    {   /* 005a6c14 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c15u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005a6c15 MOV EBP,ESP */
    s3_instruction(c, 0x005a6c17u, 1u, 0x51ull, 0x0ull);
    {   /* 005a6c17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c18u, 1u, 0x53ull, 0x0ull);
    {   /* 005a6c18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c19u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005a6c19 MOV EBX,ECX */
    s3_instruction(c, 0x005a6c1bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6c1b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6c1du, 2u, 0xc085ull, 0x0ull);
    {   /* 005a6c1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c1fu, 1u, 0x56ull, 0x0ull);
    {   /* 005a6c1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c20u, 1u, 0x57ull, 0x0ull);
    {   /* 005a6c20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c21u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a6c21 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a6c24u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a6c2a; }  /* 005a6c24 JNE 0x5a6c2a */
    s3_instruction(c, 0x005a6c26u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a6c26 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c28u, 2u, 0x3ebull, 0x0ull);
    goto L_005a6c2d;  /* 005a6c28 JMP 0x5a6c2d */
L_005a6c2a: ;
    s3_instruction(c, 0x005a6c2au, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 005a6c2a MOV EDI,dword ptr [EAX + -0x4] */
L_005a6c2d: ;
    s3_instruction(c, 0x005a6c2du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005a6c2d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a6c30u, 2u, 0xf73bull, 0x0ull);
    {   /* 005a6c30 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c32u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005a6c59; }  /* 005a6c32 JA 0x5a6c59 */
    s3_instruction(c, 0x005a6c34u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 005a6c34 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x005a6c37u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 005a6c37 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x005a6c3au, 2u, 0xf93bull, 0x0ull);
    {   /* 005a6c3a CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c3cu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005a6c3c MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005a6c3fu, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005a6cfc; }  /* 005a6c3f JAE 0x5a6cfc */
L_005a6c45: ;
    s3_instruction(c, 0x005a6c45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a6c45 MOV ECX,EDI */
    s3_instruction(c, 0x005a6c47u, 5u, 0xffffc566e8ull, 0x0ull);
    {   /* 005a6c47 CALL 0x5a31b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6c4cu);
        recomp_call(c, 0x5a31b2u);
    }
    s3_verify_return(c, 0x005a6c4cu);
    s3_instruction(c, 0x005a6c4cu, 3u, 0x8c783ull, 0x0ull);
    {   /* 005a6c4c ADD EDI,0x8 */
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
    s3_instruction(c, 0x005a6c4fu, 3u, 0x87d3bull, 0x0ull);
    {   /* 005a6c4f CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c52u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005a6c45; }  /* 005a6c52 JB 0x5a6c45 */
    s3_instruction(c, 0x005a6c54u, 5u, 0xa3e9ull, 0x0ull);
    goto L_005a6cfc;  /* 005a6c54 JMP 0x5a6cfc */
L_005a6c59: ;
    s3_instruction(c, 0x005a6c59u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005a6c59 MOV ECX,EBX */
    s3_instruction(c, 0x005a6c5bu, 5u, 0x16aee8ull, 0x0ull);
    {   /* 005a6c5b CALL 0x5a830e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6c60u);
        CALL_FN(005a830e);
    }
    s3_verify_return(c, 0x005a6c60u);
    s3_instruction(c, 0x005a6c60u, 2u, 0xf03bull, 0x0ull);
    {   /* 005a6c60 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c62u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005a6c90; }  /* 005a6c62 JA 0x5a6c90 */
    s3_instruction(c, 0x005a6c64u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005a6c64 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c68u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005a6cfc; }  /* 005a6c68 JNE 0x5a6cfc */
    s3_instruction(c, 0x005a6c6eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6c6e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6c70u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 005a6c70 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x005a6c73u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 005a6c73 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x005a6c76u, 2u, 0xf13bull, 0x0ull);
    {   /* 005a6c76 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c78u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 005a6c78 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x005a6c7bu, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005a6cf9; }  /* 005a6c7b JAE 0x5a6cf9 */
L_005a6c7d: ;
    s3_instruction(c, 0x005a6c7du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a6c7d MOV EAX,ESI */
    s3_instruction(c, 0x005a6c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 005a6c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c80u, 3u, 0x8c683ull, 0x0ull);
    {   /* 005a6c80 ADD ESI,0x8 */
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
    s3_instruction(c, 0x005a6c83u, 5u, 0x86e8ull, 0x0ull);
    {   /* 005a6c83 CALL 0x5a6d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6c88u);
        CALL_FN(005a6d0e);
    }
    s3_verify_return(c, 0x005a6c88u);
    s3_instruction(c, 0x005a6c88u, 3u, 0xc753bull, 0x0ull);
    {   /* 005a6c88 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6c8bu, 1u, 0x59ull, 0x0ull);
    {   /* 005a6c8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a6c8cu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005a6c7d; }  /* 005a6c8c JB 0x5a6c7d */
    s3_instruction(c, 0x005a6c8eu, 2u, 0x69ebull, 0x0ull);
    goto L_005a6cf9;  /* 005a6c8e JMP 0x5a6cf9 */
L_005a6c90: ;
    s3_instruction(c, 0x005a6c90u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 005a6c90 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x005a6c97u, 1u, 0x50ull, 0x0ull);
    {   /* 005a6c97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6c98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a6c98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a6c9du, 5u, 0xffe5c3c3e8ull, 0x0ull);
    {   /* 005a6c9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6ca2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005a6ca2u);
    TAIL_FN2(005a6ca2); return;
L_005a6cf9: ;
    s3_instruction(c, 0x005a6cf9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005a6cf9 MOV ESI,dword ptr [EBP + 0x8] */
L_005a6cfc: ;
    s3_instruction(c, 0x005a6cfcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6cfc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6cfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a6cfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6d00u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a6d05; }  /* 005a6d00 JE 0x5a6d05 */
    s3_instruction(c, 0x005a6d02u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005a6d02 MOV dword ptr [EAX + -0x4],ESI */
L_005a6d05: ;
    s3_instruction(c, 0x005a6d05u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6d05 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6d07u, 1u, 0x5full, 0x0ull);
    {   /* 005a6d07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a6d08u, 1u, 0x5eull, 0x0ull);
    {   /* 005a6d08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a6d09u, 1u, 0x5bull, 0x0ull);
    {   /* 005a6d09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a6d0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a6d0a LEAVE */
    s3_instruction(c, 0x005a6d0bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005a6d0b RET 0xc */
}
void fn_005a6c14(X86 *RECOMP_CTX c) { body_005a6c14(c, 0u); }
void fn_005a6cf9(X86 *RECOMP_CTX c) { body_005a6c14(c, 0x5a6cf9u); }
void fn_005a6ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a6ca2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005a6ca2 MOV ESI,EAX */
    s3_instruction(c, 0x005a6ca4u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005a6ca4 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005a6ca7u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005a6ca7 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6cabu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a6ccb; }  /* 005a6cab JNE 0x5a6ccb */
    s3_instruction(c, 0x005a6cadu, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 005a6cad LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x005a6cb0u, 2u, 0xcebull, 0x0ull);
    goto L_005a6cbe;  /* 005a6cb0 JMP 0x5a6cbe */
L_005a6cb2: ;
    s3_instruction(c, 0x005a6cb2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005a6cb2 MOV EAX,EBX */
    s3_instruction(c, 0x005a6cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 005a6cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6cb5u, 3u, 0x8c383ull, 0x0ull);
    {   /* 005a6cb5 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6cb8u, 5u, 0x51e8ull, 0x0ull);
    {   /* 005a6cb8 CALL 0x5a6d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6cbdu);
        CALL_FN(005a6d0e);
    }
    s3_verify_return(c, 0x005a6cbdu);
    s3_instruction(c, 0x005a6cbdu, 1u, 0x59ull, 0x0ull);
    {   /* 005a6cbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005a6cbe: ;
    s3_instruction(c, 0x005a6cbeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a6cbe MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a6cc1u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 005a6cc1 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x005a6cc4u, 2u, 0xd83bull, 0x0ull);
    {   /* 005a6cc4 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6cc6u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005a6cb2; }  /* 005a6cc6 JB 0x5a6cb2 */
    s3_instruction(c, 0x005a6cc8u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 005a6cc8 MOV EBX,dword ptr [EBP + -0x4] */
L_005a6ccb: ;
    s3_instruction(c, 0x005a6ccbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6ccb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6ccdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a6ccd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6ccfu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a6cf7; }  /* 005a6ccf JE 0x5a6cf7 */
    s3_instruction(c, 0x005a6cd1u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 005a6cd1 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6cd5u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a6ce7; }  /* 005a6cd5 JNE 0x5a6ce7 */
    s3_instruction(c, 0x005a6cd7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a6cd7 MOV ECX,EDI */
    s3_instruction(c, 0x005a6cd9u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 005a6cd9 SHL ECX,0x3 */
    s3_instruction(c, 0x005a6cdcu, 1u, 0x51ull, 0x0ull);
    {   /* 005a6cdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6cddu, 1u, 0x50ull, 0x0ull);
    {   /* 005a6cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6cdeu, 1u, 0x56ull, 0x0ull);
    {   /* 005a6cde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6cdfu, 5u, 0x4b9f1ce8ull, 0x0ull);
    {   /* 005a6cdf CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6ce4u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x005a6ce4u);
    s3_instruction(c, 0x005a6ce4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005a6ce4 ADD ESP,0xc */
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
L_005a6ce7: ;
    s3_instruction(c, 0x005a6ce7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005a6ce7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005a6ce9u, 3u, 0x4e883ull, 0x0ull);
    {   /* 005a6ce9 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005a6cecu, 1u, 0x50ull, 0x0ull);
    {   /* 005a6cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a6cedu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a6ced MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a6cf2u, 5u, 0xffe5c4f6e8ull, 0x0ull);
    {   /* 005a6cf2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5a6cf7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005a6cf7u);
L_005a6cf7: ;
    s3_instruction(c, 0x005a6cf7u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 005a6cf7 MOV dword ptr [EBX],ESI */
    TAIL_FN(005a6cf9); return;
}
void fn_005a6d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a6d0eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005a6d0e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005a6d12u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a6d12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6d14u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a6d1b; }  /* 005a6d14 JE 0x5a6d1b */
    s3_instruction(c, 0x005a6d16u, 4u, 0x46083ull, 0x0ull);
    {   /* 005a6d16 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6d1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a6d1a RET */
L_005a6d1b: ;
    s3_instruction(c, 0x005a6d1bu, 2u, 0xc033ull, 0x0ull);
    {   /* 005a6d1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a6d1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a6d1d RET */
}
void fn_005a830e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a830eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005a830e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005a8310u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a8310 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a8312u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a8315; }  /* 005a8312 JNE 0x5a8315 */
    s3_instruction(c, 0x005a8314u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a8314 RET */
L_005a8315: ;
    s3_instruction(c, 0x005a8315u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 005a8315 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x005a8318u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a8318 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a831au, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005a831e; }  /* 005a831a JGE 0x5a831e */
    s3_instruction(c, 0x005a831cu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 005a831c NOT EAX */
L_005a831e: ;
    s3_instruction(c, 0x005a831eu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 005a831e ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x005a8321u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 005a8321 SHR EAX,0x3 */
    s3_instruction(c, 0x005a8324u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a8324 RET */
}
void fn_005aa9ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005aa9bau, 5u, 0xa91039b8ull, 0x0ull);
    c->r[0] = 0xa91039u;  /* 005aa9ba MOV EAX,0xa91039 */
    s3_instruction(c, 0x005aa9bfu, 5u, 0x4b61d4e8ull, 0x0ull);
    {   /* 005aa9bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5aa9c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005aa9c4u);
    s3_instruction(c, 0x005aa9c4u, 1u, 0x51ull, 0x0ull);
    {   /* 005aa9c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aa9c5u, 1u, 0x56ull, 0x0ull);
    {   /* 005aa9c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aa9c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005aa9c6 MOV ESI,ECX */
    s3_instruction(c, 0x005aa9c8u, 1u, 0x57ull, 0x0ull);
    {   /* 005aa9c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aa9c9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005aa9c9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005aa9ccu, 5u, 0xfff4302be8ull, 0x0ull);
    {   /* 005aa9cc CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5aa9d1u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005aa9d1u);
    s3_instruction(c, 0x005aa9d1u, 7u, 0xff000000808e83ull, 0x0ull);
    {   /* 005aa9d1 OR dword ptr [ESI + 0x80],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x80u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aa9d8u, 7u, 0xff000000848e83ull, 0x0ull);
    {   /* 005aa9d8 OR dword ptr [ESI + 0x84],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aa9dfu, 2u, 0xff33ull, 0x0ull);
    {   /* 005aa9df XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aa9e1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005aa9e1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005aa9e4u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 005aa9e4 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x005aa9eau, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 005aa9ea MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x005aa9f0u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 005aa9f0 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x005aa9f6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005aa9f6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005aa9fau, 5u, 0x339fb6e8ull, 0x0ull);
    {   /* 005aa9fa CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5aa9ffu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x005aa9ffu);
    s3_instruction(c, 0x005aa9ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005aa9ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005aaa02u, 1u, 0x57ull, 0x0ull);
    {   /* 005aaa02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aaa03u, 2u, 0x16aull, 0x0ull);
    {   /* 005aaa03 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aaa05u, 1u, 0x57ull, 0x0ull);
    {   /* 005aaa05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aaa06u, 1u, 0x57ull, 0x0ull);
    {   /* 005aaa06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005aaa07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005aaa07 MOV ECX,ESI */
    s3_instruction(c, 0x005aaa09u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005aaa09 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005aaa0du, 6u, 0xaf5e6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5e68u));  /* 005aaa0d MOV dword ptr [ESI],0xaf5e68 */
    s3_instruction(c, 0x005aaa13u, 7u, 0xaf5e1c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5e1cu));  /* 005aaa13 MOV dword ptr [ESI + 0x4],0xaf5e1c */
    s3_instruction(c, 0x005aaa1au, 7u, 0xaf5e180846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5e18u));  /* 005aaa1a MOV dword ptr [ESI + 0x8],0xaf5e18 */
    s3_instruction(c, 0x005aaa21u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 005aaa21 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x005aaa24u, 5u, 0xfff4308ee8ull, 0x0ull);
    {   /* 005aaa24 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5aaa29u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005aaa29u);
    s3_instruction(c, 0x005aaa29u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005aaa29 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005aaa2cu, 1u, 0x5full, 0x0ull);
    {   /* 005aaa2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005aaa2du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005aaa2d MOV EAX,ESI */
    s3_instruction(c, 0x005aaa2fu, 1u, 0x5eull, 0x0ull);
    {   /* 005aaa2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005aaa30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005aaa30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005aaa37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005aaa37 LEAVE */
    s3_instruction(c, 0x005aaa38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005aaa38 RET 0x4 */
}
