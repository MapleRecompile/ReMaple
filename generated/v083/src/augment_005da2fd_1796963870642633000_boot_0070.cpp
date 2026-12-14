#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0070313f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070313fu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0070313f PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703144u, 2u, 0x66aull, 0x0ull);
    {   /* 00703144 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703146u, 2u, 0x46aull, 0x0ull);
    {   /* 00703146 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703148u, 5u, 0xbedcb468ull, 0x0ull);
    {   /* 00703148 PUSH 0xbedcb4 */
        uint32_t v_ = 0xbedcb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070314du, 5u, 0x35df46e8ull, 0x0ull);
    {   /* 0070314d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x703152u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00703152u);
    s3_instruction(c, 0x00703152u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703152 RET */
}
void fn_0070587a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070587au, 5u, 0xbedcb0b9ull, 0x0ull);
    c->r[1] = 0xbedcb0u;  /* 0070587a MOV ECX,0xbedcb0 */
    s3_instruction(c, 0x0070587fu, 5u, 0xffd00a5be9ull, 0x0ull);
    c->eip = 0x70587fu; recomp_jump(c, 0x4062dfu); return;  /* 0070587f JMP 0x4062df */
}
void fn_0070a945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070a945u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0070a945 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070a94au, 2u, 0x66aull, 0x0ull);
    {   /* 0070a94a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070a94cu, 2u, 0x46aull, 0x0ull);
    {   /* 0070a94c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070a94eu, 5u, 0xbedcfc68ull, 0x0ull);
    {   /* 0070a94e PUSH 0xbedcfc */
        uint32_t v_ = 0xbedcfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070a953u, 5u, 0x356740e8ull, 0x0ull);
    {   /* 0070a953 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x70a958u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0070a958u);
    s3_instruction(c, 0x0070a958u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070a958 RET */
}
void fn_0070a99e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070a99eu, 7u, 0x100bedcd905f6ull, 0x0ull);
    {   /* 0070a99e TEST byte ptr [0xbedcd9],0x1 */
        uint32_t r_ = (rd8(0xbedcd9u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070a9a5u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070a9c2; }  /* 0070a9a5 JNE 0x70a9c2 */
    s3_instruction(c, 0x0070a9a7u, 7u, 0x100bedcd90d80ull, 0x0ull);
    {   /* 0070a9a7 OR byte ptr [0xbedcd9],0x1 */
        uint32_t ad_ = 0xbedcd9u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070a9aeu, 10u, 0xd5f800bedce005c7ull, 0xafull);
    wr32(0xbedce0u, (uint32_t)(0xafd5f8u));  /* 0070a9ae MOV dword ptr [0xbedce0],0xafd5f8 */
    s3_instruction(c, 0x0070a9b8u, 5u, 0xbedce0b9ull, 0x0ull);
    c->r[1] = 0xbedce0u;  /* 0070a9b8 MOV ECX,0xbedce0 */
    s3_instruction(c, 0x0070a9bdu, 5u, 0x3388e9ull, 0x0ull);
    c->eip = 0x70a9bdu; recomp_jump(c, 0x70dd4au); return;  /* 0070a9bd JMP 0x70dd4a */
L_0070a9c2: ;
    s3_instruction(c, 0x0070a9c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070a9c2 RET */
}
void fn_0070d86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070d86cu, 5u, 0xbedcf8b9ull, 0x0ull);
    c->r[1] = 0xbedcf8u;  /* 0070d86c MOV ECX,0xbedcf8 */
    s3_instruction(c, 0x0070d871u, 5u, 0xffcf8a69e9ull, 0x0ull);
    c->eip = 0x70d871u; recomp_jump(c, 0x4062dfu); return;  /* 0070d871 JMP 0x4062df */
}
