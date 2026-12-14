#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007cebed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cebedu, 2u, 0x646aull, 0x0ull);
    {   /* 007cebed PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cebefu, 5u, 0x192e9ull, 0x0ull);
    c->eip = 0x7cebefu; recomp_jump(c, 0x7ced86u); return;  /* 007cebef JMP 0x7ced86 */
}
void fn_007cebf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cebf4u, 2u, 0x676aull, 0x0ull);
    {   /* 007cebf4 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cebf6u, 5u, 0x18be9ull, 0x0ull);
    c->eip = 0x7cebf6u; recomp_jump(c, 0x7ced86u); return;  /* 007cebf6 JMP 0x7ced86 */
}
void fn_007cebfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cebfbu, 2u, 0x686aull, 0x0ull);
    {   /* 007cebfb PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cebfdu, 5u, 0x184e9ull, 0x0ull);
    c->eip = 0x7cebfdu; recomp_jump(c, 0x7ced86u); return;  /* 007cebfd JMP 0x7ced86 */
}
void fn_007cec02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec02u, 2u, 0x6a6aull, 0x0ull);
    {   /* 007cec02 PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec04u, 5u, 0x17de9ull, 0x0ull);
    c->eip = 0x7cec04u; recomp_jump(c, 0x7ced86u); return;  /* 007cec04 JMP 0x7ced86 */
}
void fn_007cec09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec09u, 2u, 0x696aull, 0x0ull);
    {   /* 007cec09 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec0bu, 5u, 0x176e9ull, 0x0ull);
    c->eip = 0x7cec0bu; recomp_jump(c, 0x7ced86u); return;  /* 007cec0b JMP 0x7ced86 */
}
void fn_007cec10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec10u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007cec10 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec12u, 5u, 0x16fe9ull, 0x0ull);
    c->eip = 0x7cec12u; recomp_jump(c, 0x7ced86u); return;  /* 007cec12 JMP 0x7ced86 */
}
void fn_007cec17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec17u, 2u, 0x6b6aull, 0x0ull);
    {   /* 007cec17 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec19u, 5u, 0x168e9ull, 0x0ull);
    c->eip = 0x7cec19u; recomp_jump(c, 0x7ced86u); return;  /* 007cec19 JMP 0x7ced86 */
}
void fn_007cec1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec1eu, 2u, 0x6d6aull, 0x0ull);
    {   /* 007cec1e PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec20u, 5u, 0x161e9ull, 0x0ull);
    c->eip = 0x7cec20u; recomp_jump(c, 0x7ced86u); return;  /* 007cec20 JMP 0x7ced86 */
}
void fn_007cec25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007cec25u, 2u, 0x6e6aull, 0x0ull);
    {   /* 007cec25 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007cec27u, 5u, 0x15ae9ull, 0x0ull);
    c->eip = 0x7cec27u; recomp_jump(c, 0x7ced86u); return;  /* 007cec27 JMP 0x7ced86 */
}
void fn_007ced42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced42u, 5u, 0x8c68ull, 0x0ull);
    {   /* 007ced42 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced47u, 2u, 0x3debull, 0x0ull);
    goto L_007ced86;  /* 007ced47 JMP 0x7ced86 */
L_007ced86: ;
    s3_instruction(c, 0x007ced86u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ced86 MOV ECX,EDI */
    s3_instruction(c, 0x007ced88u, 5u, 0xa9e8ull, 0x0ull);
    {   /* 007ced88 CALL 0x7cee36 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ced8du);
        recomp_call(c, 0x7cee36u);
    }
    s3_verify_return(c, 0x007ced8du);
    s3_instruction(c, 0x007ced8du, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 007ced8d MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x007ced91u, 4u, 0x747983ull, 0x0ull);
    {   /* 007ced91 CMP dword ptr [ECX + 0x74],0x0 */
        uint32_t ad_ = (c->r[1] + 0x74u);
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
    s3_instruction(c, 0x007ced95u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007cedaa; }  /* 007ced95 JE 0x7cedaa */
    s3_instruction(c, 0x007ced97u, 7u, 0xd0b983ull, 0x0ull);
    {   /* 007ced97 CMP dword ptr [ECX + 0xd0],0x0 */
        uint32_t ad_ = (c->r[1] + 0xd0u);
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
    s3_instruction(c, 0x007ced9eu, 3u, 0x706989ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[5]));  /* 007ced9e MOV dword ptr [ECX + 0x70],EBP */
    s3_instruction(c, 0x007ceda1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007cedaa; }  /* 007ceda1 JNE 0x7cedaa */
    s3_instruction(c, 0x007ceda3u, 2u, 0x26aull, 0x0ull);
    {   /* 007ceda3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ceda5u, 5u, 0x9d6e8ull, 0x0ull);
    {   /* 007ceda5 CALL 0x7cf780 */
        c->r[4] -= 4; wr32(c->r[4], 0x7cedaau);
        recomp_call(c, 0x7cf780u);
    }
    s3_verify_return(c, 0x007cedaau);
L_007cedaa: ;
    s3_instruction(c, 0x007cedaau, 1u, 0x5full, 0x0ull);
    {   /* 007cedaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007cedabu, 1u, 0x5eull, 0x0ull);
    {   /* 007cedab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007cedacu, 1u, 0x5dull, 0x0ull);
    {   /* 007cedac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007cedadu, 1u, 0x5bull, 0x0ull);
    {   /* 007cedad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007cedaeu, 1u, 0x59ull, 0x0ull);
    {   /* 007cedae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007cedafu, 1u, 0x59ull, 0x0ull);
    {   /* 007cedaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007cedb0u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007cedb0 RET 0x10 */
}
void fn_007ced49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced49u, 5u, 0x8d68ull, 0x0ull);
    {   /* 007ced49 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced4eu, 2u, 0x36ebull, 0x0ull);
    c->eip = 0x7ced4eu; recomp_jump(c, 0x7ced86u); return;  /* 007ced4e JMP 0x7ced86 */
}
void fn_007ced50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced50u, 5u, 0x8e68ull, 0x0ull);
    {   /* 007ced50 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced55u, 2u, 0x2febull, 0x0ull);
    c->eip = 0x7ced55u; recomp_jump(c, 0x7ced86u); return;  /* 007ced55 JMP 0x7ced86 */
}
void fn_007ced57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced57u, 5u, 0x8f68ull, 0x0ull);
    {   /* 007ced57 PUSH 0x8f */
        uint32_t v_ = 0x8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced5cu, 2u, 0x28ebull, 0x0ull);
    c->eip = 0x7ced5cu; recomp_jump(c, 0x7ced86u); return;  /* 007ced5c JMP 0x7ced86 */
}
void fn_007ced5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced5eu, 5u, 0x9068ull, 0x0ull);
    {   /* 007ced5e PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced63u, 2u, 0x21ebull, 0x0ull);
    c->eip = 0x7ced63u; recomp_jump(c, 0x7ced86u); return;  /* 007ced63 JMP 0x7ced86 */
}
void fn_007ced65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced65u, 5u, 0x9168ull, 0x0ull);
    {   /* 007ced65 PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced6au, 2u, 0x1aebull, 0x0ull);
    c->eip = 0x7ced6au; recomp_jump(c, 0x7ced86u); return;  /* 007ced6a JMP 0x7ced86 */
}
void fn_007ced6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced6cu, 5u, 0x9268ull, 0x0ull);
    {   /* 007ced6c PUSH 0x92 */
        uint32_t v_ = 0x92u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced71u, 2u, 0x13ebull, 0x0ull);
    c->eip = 0x7ced71u; recomp_jump(c, 0x7ced86u); return;  /* 007ced71 JMP 0x7ced86 */
}
void fn_007ced73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced73u, 5u, 0x9368ull, 0x0ull);
    {   /* 007ced73 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced78u, 2u, 0xcebull, 0x0ull);
    c->eip = 0x7ced78u; recomp_jump(c, 0x7ced86u); return;  /* 007ced78 JMP 0x7ced86 */
}
void fn_007ced7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced7au, 5u, 0x9468ull, 0x0ull);
    {   /* 007ced7a PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ced7fu, 2u, 0x5ebull, 0x0ull);
    c->eip = 0x7ced7fu; recomp_jump(c, 0x7ced86u); return;  /* 007ced7f JMP 0x7ced86 */
}
void fn_007ced81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ced81u, 5u, 0x9568ull, 0x0ull);
    {   /* 007ced81 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x7ced81u; recomp_jump(c, 0x7ced86u); return;
}
void fn_008a09c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09c5u, 2u, 0x646aull, 0x0ull);
    {   /* 008a09c5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09c7u, 5u, 0x192e9ull, 0x0ull);
    c->eip = 0x8a09c7u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09c7 JMP 0x8a0b5e */
}
void fn_008a09cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09ccu, 2u, 0x676aull, 0x0ull);
    {   /* 008a09cc PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09ceu, 5u, 0x18be9ull, 0x0ull);
    c->eip = 0x8a09ceu; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09ce JMP 0x8a0b5e */
}
void fn_008a09d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09d3u, 2u, 0x686aull, 0x0ull);
    {   /* 008a09d3 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09d5u, 5u, 0x184e9ull, 0x0ull);
    c->eip = 0x8a09d5u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09d5 JMP 0x8a0b5e */
}
void fn_008a09da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09dau, 2u, 0x6a6aull, 0x0ull);
    {   /* 008a09da PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09dcu, 5u, 0x17de9ull, 0x0ull);
    c->eip = 0x8a09dcu; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09dc JMP 0x8a0b5e */
}
void fn_008a09e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09e1u, 2u, 0x696aull, 0x0ull);
    {   /* 008a09e1 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09e3u, 5u, 0x176e9ull, 0x0ull);
    c->eip = 0x8a09e3u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09e3 JMP 0x8a0b5e */
}
void fn_008a09e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09e8u, 2u, 0x6c6aull, 0x0ull);
    {   /* 008a09e8 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09eau, 5u, 0x16fe9ull, 0x0ull);
    c->eip = 0x8a09eau; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09ea JMP 0x8a0b5e */
}
void fn_008a09ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09efu, 2u, 0x6b6aull, 0x0ull);
    {   /* 008a09ef PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09f1u, 5u, 0x168e9ull, 0x0ull);
    c->eip = 0x8a09f1u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09f1 JMP 0x8a0b5e */
}
void fn_008a09f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09f6u, 2u, 0x6d6aull, 0x0ull);
    {   /* 008a09f6 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09f8u, 5u, 0x161e9ull, 0x0ull);
    c->eip = 0x8a09f8u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09f8 JMP 0x8a0b5e */
}
void fn_008a09fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09fdu, 2u, 0x6e6aull, 0x0ull);
    {   /* 008a09fd PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09ffu, 5u, 0x15ae9ull, 0x0ull);
    c->eip = 0x8a09ffu; recomp_jump(c, 0x8a0b5eu); return;  /* 008a09ff JMP 0x8a0b5e */
}
void fn_008a0b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b1au, 5u, 0x8c68ull, 0x0ull);
    {   /* 008a0b1a PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b1fu, 2u, 0x3debull, 0x0ull);
    goto L_008a0b5e;  /* 008a0b1f JMP 0x8a0b5e */
L_008a0b5e: ;
    s3_instruction(c, 0x008a0b5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0b5e MOV ECX,EDI */
    s3_instruction(c, 0x008a0b60u, 5u, 0xa9e8ull, 0x0ull);
    {   /* 008a0b60 CALL 0x8a0c0e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0b65u);
        recomp_call(c, 0x8a0c0eu);
    }
    s3_verify_return(c, 0x008a0b65u);
    s3_instruction(c, 0x008a0b65u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 008a0b65 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x008a0b69u, 4u, 0x747983ull, 0x0ull);
    {   /* 008a0b69 CMP dword ptr [ECX + 0x74],0x0 */
        uint32_t ad_ = (c->r[1] + 0x74u);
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
    s3_instruction(c, 0x008a0b6du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0b82; }  /* 008a0b6d JE 0x8a0b82 */
    s3_instruction(c, 0x008a0b6fu, 7u, 0xe4b983ull, 0x0ull);
    {   /* 008a0b6f CMP dword ptr [ECX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xe4u);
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
    s3_instruction(c, 0x008a0b76u, 3u, 0x706989ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[5]));  /* 008a0b76 MOV dword ptr [ECX + 0x70],EBP */
    s3_instruction(c, 0x008a0b79u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0b82; }  /* 008a0b79 JNE 0x8a0b82 */
    s3_instruction(c, 0x008a0b7bu, 2u, 0x36aull, 0x0ull);
    {   /* 008a0b7b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b7du, 5u, 0xaebe8ull, 0x0ull);
    {   /* 008a0b7d CALL 0x8a166d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0b82u);
        recomp_call(c, 0x8a166du);
    }
    s3_verify_return(c, 0x008a0b82u);
L_008a0b82: ;
    s3_instruction(c, 0x008a0b82u, 1u, 0x5full, 0x0ull);
    {   /* 008a0b82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a0b83u, 1u, 0x5eull, 0x0ull);
    {   /* 008a0b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0b84u, 1u, 0x5dull, 0x0ull);
    {   /* 008a0b84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008a0b85u, 1u, 0x5bull, 0x0ull);
    {   /* 008a0b85 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a0b86u, 1u, 0x59ull, 0x0ull);
    {   /* 008a0b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a0b87u, 1u, 0x59ull, 0x0ull);
    {   /* 008a0b87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a0b88u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008a0b88 RET 0x10 */
}
void fn_008a0b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b21u, 5u, 0x8d68ull, 0x0ull);
    {   /* 008a0b21 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b26u, 2u, 0x36ebull, 0x0ull);
    c->eip = 0x8a0b26u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b26 JMP 0x8a0b5e */
}
void fn_008a0b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b28u, 5u, 0x8e68ull, 0x0ull);
    {   /* 008a0b28 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b2du, 2u, 0x2febull, 0x0ull);
    c->eip = 0x8a0b2du; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b2d JMP 0x8a0b5e */
}
void fn_008a0b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b2fu, 5u, 0x8f68ull, 0x0ull);
    {   /* 008a0b2f PUSH 0x8f */
        uint32_t v_ = 0x8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b34u, 2u, 0x28ebull, 0x0ull);
    c->eip = 0x8a0b34u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b34 JMP 0x8a0b5e */
}
void fn_008a0b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b36u, 5u, 0x9068ull, 0x0ull);
    {   /* 008a0b36 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b3bu, 2u, 0x21ebull, 0x0ull);
    c->eip = 0x8a0b3bu; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b3b JMP 0x8a0b5e */
}
void fn_008a0b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b3du, 5u, 0x9168ull, 0x0ull);
    {   /* 008a0b3d PUSH 0x91 */
        uint32_t v_ = 0x91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b42u, 2u, 0x1aebull, 0x0ull);
    c->eip = 0x8a0b42u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b42 JMP 0x8a0b5e */
}
void fn_008a0b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b44u, 5u, 0x9268ull, 0x0ull);
    {   /* 008a0b44 PUSH 0x92 */
        uint32_t v_ = 0x92u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b49u, 2u, 0x13ebull, 0x0ull);
    c->eip = 0x8a0b49u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b49 JMP 0x8a0b5e */
}
void fn_008a0b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b4bu, 5u, 0x9368ull, 0x0ull);
    {   /* 008a0b4b PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b50u, 2u, 0xcebull, 0x0ull);
    c->eip = 0x8a0b50u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b50 JMP 0x8a0b5e */
}
void fn_008a0b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b52u, 5u, 0x9468ull, 0x0ull);
    {   /* 008a0b52 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b57u, 2u, 0x5ebull, 0x0ull);
    c->eip = 0x8a0b57u; recomp_jump(c, 0x8a0b5eu); return;  /* 008a0b57 JMP 0x8a0b5e */
}
void fn_008a0b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b59u, 5u, 0x9568ull, 0x0ull);
    {   /* 008a0b59 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8a0b59u; recomp_jump(c, 0x8a0b5eu); return;
}
