#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0051316f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051316fu, 7u, 0x100bed6d805f6ull, 0x0ull);
    {   /* 0051316f TEST byte ptr [0xbed6d8],0x1 */
        uint32_t r_ = (rd8(0xbed6d8u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00513176u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00513193; }  /* 00513176 JNE 0x513193 */
    s3_instruction(c, 0x00513178u, 7u, 0x100bed6d80d80ull, 0x0ull);
    {   /* 00513178 OR byte ptr [0xbed6d8],0x1 */
        uint32_t ad_ = 0xbed6d8u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051317fu, 10u, 0x381800bed6e005c7ull, 0xafull);
    wr32(0xbed6e0u, (uint32_t)(0xaf3818u));  /* 0051317f MOV dword ptr [0xbed6e0],0xaf3818 */
    s3_instruction(c, 0x00513189u, 5u, 0xbed6e0b9ull, 0x0ull);
    c->r[1] = 0xbed6e0u;  /* 00513189 MOV ECX,0xbed6e0 */
    s3_instruction(c, 0x0051318eu, 5u, 0x979e9ull, 0x0ull);
    c->eip = 0x51318eu; recomp_jump(c, 0x513b0cu); return;  /* 0051318e JMP 0x513b0c */
L_00513193: ;
    s3_instruction(c, 0x00513193u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00513193 RET */
}
void fn_0051995f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051995fu, 5u, 0xbed700b9ull, 0x0ull);
    c->r[1] = 0xbed700u;  /* 0051995f MOV ECX,0xbed700 */
    s3_instruction(c, 0x00519964u, 5u, 0xffeec976e9ull, 0x0ull);
    c->eip = 0x519964u; recomp_jump(c, 0x4062dfu); return;  /* 00519964 JMP 0x4062df */
}
