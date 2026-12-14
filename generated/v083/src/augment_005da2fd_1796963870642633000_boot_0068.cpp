#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006883aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006883aau, 7u, 0x100bedb8805f6ull, 0x0ull);
    {   /* 006883aa TEST byte ptr [0xbedb88],0x1 */
        uint32_t r_ = (rd8(0xbedb88u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006883b1u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006883ce; }  /* 006883b1 JNE 0x6883ce */
    s3_instruction(c, 0x006883b3u, 7u, 0x100bedb880d80ull, 0x0ull);
    {   /* 006883b3 OR byte ptr [0xbedb88],0x1 */
        uint32_t ad_ = 0xbedb88u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006883bau, 10u, 0x854400bedb9005c7ull, 0xafull);
    wr32(0xbedb90u, (uint32_t)(0xaf8544u));  /* 006883ba MOV dword ptr [0xbedb90],0xaf8544 */
    s3_instruction(c, 0x006883c4u, 5u, 0xbedb90b9ull, 0x0ull);
    c->r[1] = 0xbedb90u;  /* 006883c4 MOV ECX,0xbedb90 */
    s3_instruction(c, 0x006883c9u, 5u, 0xd0de9ull, 0x0ull);
    c->eip = 0x6883c9u; recomp_jump(c, 0x6890dbu); return;  /* 006883c9 JMP 0x6890db */
L_006883ce: ;
    s3_instruction(c, 0x006883ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006883ce RET */
}
void fn_0068b546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b546u, 5u, 0xbedbacb9ull, 0x0ull);
    c->r[1] = 0xbedbacu;  /* 0068b546 MOV ECX,0xbedbac */
    s3_instruction(c, 0x0068b54bu, 5u, 0xffd7ad8fe9ull, 0x0ull);
    c->eip = 0x68b54bu; recomp_jump(c, 0x4062dfu); return;  /* 0068b54b JMP 0x4062df */
}
