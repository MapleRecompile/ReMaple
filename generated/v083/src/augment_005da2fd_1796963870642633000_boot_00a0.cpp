#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a01c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a01c04u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00a01c04 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a01c09u, 2u, 0x66aull, 0x0ull);
    {   /* 00a01c09 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a01c0bu, 2u, 0x46aull, 0x0ull);
    {   /* 00a01c0b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a01c0du, 5u, 0xbf54f068ull, 0x0ull);
    {   /* 00a01c0d PUSH 0xbf54f0 */
        uint32_t v_ = 0xbf54f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a01c12u, 5u, 0x5f481e8ull, 0x0ull);
    {   /* 00a01c12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa01c17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a01c17u);
    s3_instruction(c, 0x00a01c17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a01c17 RET */
}
void fn_00a01c47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a01c47u, 5u, 0xbf5508b9ull, 0x0ull);
    c->r[1] = 0xbf5508u;  /* 00a01c47 MOV ECX,0xbf5508 */
    s3_instruction(c, 0x00a01c4cu, 5u, 0xffa0468ee9ull, 0x0ull);
    c->eip = 0xa01c4cu; recomp_jump(c, 0x4062dfu); return;  /* 00a01c4c JMP 0x4062df */
}
void fn_00a01c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a01c71u, 5u, 0xbf1c20b9ull, 0x0ull);
    c->r[1] = 0xbf1c20u;  /* 00a01c71 MOV ECX,0xbf1c20 */
    s3_instruction(c, 0x00a01c76u, 5u, 0xa2ce9ull, 0x0ull);
    c->eip = 0xa01c76u; recomp_jump(c, 0xa026a7u); return;  /* 00a01c76 JMP 0xa026a7 */
}
void fn_00a01cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a01cc0u, 7u, 0x100bf1c0005f6ull, 0x0ull);
    {   /* 00a01cc0 TEST byte ptr [0xbf1c00],0x1 */
        uint32_t r_ = (rd8(0xbf1c00u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a01cc7u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a01ce4; }  /* 00a01cc7 JNE 0xa01ce4 */
    s3_instruction(c, 0x00a01cc9u, 7u, 0x100bf1c000d80ull, 0x0ull);
    {   /* 00a01cc9 OR byte ptr [0xbf1c00],0x1 */
        uint32_t ad_ = 0xbf1c00u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a01cd0u, 10u, 0xcf1000bf1c0805c7ull, 0xb3ull);
    wr32(0xbf1c08u, (uint32_t)(0xb3cf10u));  /* 00a01cd0 MOV dword ptr [0xbf1c08],0xb3cf10 */
    s3_instruction(c, 0x00a01cdau, 5u, 0xbf1c08b9ull, 0x0ull);
    c->r[1] = 0xbf1c08u;  /* 00a01cda MOV ECX,0xbf1c08 */
    s3_instruction(c, 0x00a01cdfu, 5u, 0xfff42240e9ull, 0x0ull);
    c->eip = 0xa01cdfu; recomp_jump(c, 0x943f24u); return;  /* 00a01cdf JMP 0x943f24 */
L_00a01ce4: ;
    s3_instruction(c, 0x00a01ce4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a01ce4 RET */
}
