#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00948b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948b0cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00948b0c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948b11u, 2u, 0x66aull, 0x0ull);
    {   /* 00948b11 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948b13u, 2u, 0x46aull, 0x0ull);
    {   /* 00948b13 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948b15u, 5u, 0xbf12d468ull, 0x0ull);
    {   /* 00948b15 PUSH 0xbf12d4 */
        uint32_t v_ = 0xbf12d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948b1au, 5u, 0x118579e8ull, 0x0ull);
    {   /* 00948b1a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x948b1fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00948b1fu);
    s3_instruction(c, 0x00948b1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948b1f RET */
}
void fn_00948b4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948b4fu, 5u, 0xbf12f0b9ull, 0x0ull);
    c->r[1] = 0xbf12f0u;  /* 00948b4f MOV ECX,0xbf12f0 */
    s3_instruction(c, 0x00948b54u, 5u, 0xffabd786e9ull, 0x0ull);
    c->eip = 0x948b54u; recomp_jump(c, 0x4062dfu); return;  /* 00948b54 JMP 0x4062df */
}
void fn_00948b87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948b87u, 7u, 0x100bf12cd05f6ull, 0x0ull);
    {   /* 00948b87 TEST byte ptr [0xbf12cd],0x1 */
        uint32_t r_ = (rd8(0xbf12cdu) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948b8eu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00948ba1; }  /* 00948b8e JNE 0x948ba1 */
    s3_instruction(c, 0x00948b90u, 7u, 0x100bf12cd0d80ull, 0x0ull);
    {   /* 00948b90 OR byte ptr [0xbf12cd],0x1 */
        uint32_t ad_ = 0xbf12cdu;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948b97u, 5u, 0xbf12d0b9ull, 0x0ull);
    c->r[1] = 0xbf12d0u;  /* 00948b97 MOV ECX,0xbf12d0 */
    s3_instruction(c, 0x00948b9cu, 5u, 0xffb0e6a4e9ull, 0x0ull);
    c->eip = 0x948b9cu; recomp_jump(c, 0x457245u); return;  /* 00948b9c JMP 0x457245 */
L_00948ba1: ;
    s3_instruction(c, 0x00948ba1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948ba1 RET */
}
