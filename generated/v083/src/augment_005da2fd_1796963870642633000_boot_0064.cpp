#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00649913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649913u, 7u, 0x100bedac905f6ull, 0x0ull);
    {   /* 00649913 TEST byte ptr [0xbedac9],0x1 */
        uint32_t r_ = (rd8(0xbedac9u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064991au, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064992d; }  /* 0064991a JNE 0x64992d */
    s3_instruction(c, 0x0064991cu, 7u, 0x100bedac90d80ull, 0x0ull);
    {   /* 0064991c OR byte ptr [0xbedac9],0x1 */
        uint32_t ad_ = 0xbedac9u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649923u, 5u, 0xbf67e4b9ull, 0x0ull);
    c->r[1] = 0xbf67e4u;  /* 00649923 MOV ECX,0xbf67e4 */
    s3_instruction(c, 0x00649928u, 5u, 0xffdb8d31e9ull, 0x0ull);
    c->eip = 0x649928u; recomp_jump(c, 0x40265eu); return;  /* 00649928 JMP 0x40265e */
L_0064992d: ;
    s3_instruction(c, 0x0064992du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064992d RET */
}
void fn_0064bd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064bd04u, 5u, 0xbedae0b9ull, 0x0ull);
    c->r[1] = 0xbedae0u;  /* 0064bd04 MOV ECX,0xbedae0 */
    s3_instruction(c, 0x0064bd09u, 5u, 0xffdba5d1e9ull, 0x0ull);
    c->eip = 0x64bd09u; recomp_jump(c, 0x4062dfu); return;  /* 0064bd09 JMP 0x4062df */
}
