#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00870a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870a8cu, 5u, 0xbf0f84b9ull, 0x0ull);
    c->r[1] = 0xbf0f84u;  /* 00870a8c MOV ECX,0xbf0f84 */
    s3_instruction(c, 0x00870a91u, 5u, 0xffb95849e9ull, 0x0ull);
    c->eip = 0x870a91u; recomp_jump(c, 0x4062dfu); return;  /* 00870a91 JMP 0x4062df */
}
void fn_00875d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875d1fu, 5u, 0xbf0f8cb9ull, 0x0ull);
    c->r[1] = 0xbf0f8cu;  /* 00875d1f MOV ECX,0xbf0f8c */
    s3_instruction(c, 0x00875d24u, 5u, 0xffb905b6e9ull, 0x0ull);
    c->eip = 0x875d24u; recomp_jump(c, 0x4062dfu); return;  /* 00875d24 JMP 0x4062df */
}
void fn_00879b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879b5du, 5u, 0xbf0fa0b9ull, 0x0ull);
    c->r[1] = 0xbf0fa0u;  /* 00879b5d MOV ECX,0xbf0fa0 */
    s3_instruction(c, 0x00879b62u, 5u, 0xffb8c778e9ull, 0x0ull);
    c->eip = 0x879b62u; recomp_jump(c, 0x4062dfu); return;  /* 00879b62 JMP 0x4062df */
}
void fn_0087b108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b108u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0087b108 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b10du, 2u, 0x66aull, 0x0ull);
    {   /* 0087b10d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b10fu, 2u, 0x46aull, 0x0ull);
    {   /* 0087b10f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b111u, 5u, 0xbf0fb468ull, 0x0ull);
    {   /* 0087b111 PUSH 0xbf0fb4 */
        uint32_t v_ = 0xbf0fb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087b116u, 5u, 0x1e5f7de8ull, 0x0ull);
    {   /* 0087b116 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x87b11bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0087b11bu);
    s3_instruction(c, 0x0087b11bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087b11b RET */
}
void fn_0087b14b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087b14bu, 5u, 0xbf0fccb9ull, 0x0ull);
    c->r[1] = 0xbf0fccu;  /* 0087b14b MOV ECX,0xbf0fcc */
    s3_instruction(c, 0x0087b150u, 5u, 0xffb8b18ae9ull, 0x0ull);
    c->eip = 0x87b150u; recomp_jump(c, 0x4062dfu); return;  /* 0087b150 JMP 0x4062df */
}
void fn_0087e8ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087e8ceu, 7u, 0x100bf0fb005f6ull, 0x0ull);
    {   /* 0087e8ce TEST byte ptr [0xbf0fb0],0x1 */
        uint32_t r_ = (rd8(0xbf0fb0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e8d5u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087e8f2; }  /* 0087e8d5 JNE 0x87e8f2 */
    s3_instruction(c, 0x0087e8d7u, 7u, 0x100bf0fb00d80ull, 0x0ull);
    {   /* 0087e8d7 OR byte ptr [0xbf0fb0],0x1 */
        uint32_t ad_ = 0xbf0fb0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087e8deu, 10u, 0xd6c000bf0fd805c7ull, 0xafull);
    wr32(0xbf0fd8u, (uint32_t)(0xafd6c0u));  /* 0087e8de MOV dword ptr [0xbf0fd8],0xafd6c0 */
    s3_instruction(c, 0x0087e8e8u, 5u, 0xbf0fd8b9ull, 0x0ull);
    c->r[1] = 0xbf0fd8u;  /* 0087e8e8 MOV ECX,0xbf0fd8 */
    s3_instruction(c, 0x0087e8edu, 5u, 0xffea7d56e9ull, 0x0ull);
    c->eip = 0x87e8edu; recomp_jump(c, 0x726648u); return;  /* 0087e8ed JMP 0x726648 */
L_0087e8f2: ;
    s3_instruction(c, 0x0087e8f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e8f2 RET */
}
