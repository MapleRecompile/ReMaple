#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004138b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004138b4u, 5u, 0xbe78acb9ull, 0x0ull);
    c->r[1] = 0xbe78acu;  /* 004138b4 MOV ECX,0xbe78ac */
    s3_instruction(c, 0x004138b9u, 5u, 0xfffefad6e9ull, 0x0ull);
    c->eip = 0x4138b9u; recomp_jump(c, 0x403394u); return;  /* 004138b9 JMP 0x403394 */
}
void fn_0041460d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041460du, 5u, 0xbe78b4b9ull, 0x0ull);
    c->r[1] = 0xbe78b4u;  /* 0041460d MOV ECX,0xbe78b4 */
    s3_instruction(c, 0x00414612u, 5u, 0xffff1cc8e9ull, 0x0ull);
    c->eip = 0x414612u; recomp_jump(c, 0x4062dfu); return;  /* 00414612 JMP 0x4062df */
}
void fn_0041fe4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041fe4eu, 7u, 0x100be78a805f6ull, 0x0ull);
    {   /* 0041fe4e TEST byte ptr [0xbe78a8],0x1 */
        uint32_t r_ = (rd8(0xbe78a8u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041fe55u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041fe68; }  /* 0041fe55 JNE 0x41fe68 */
    s3_instruction(c, 0x0041fe57u, 7u, 0x100be78a80d80ull, 0x0ull);
    {   /* 0041fe57 OR byte ptr [0xbe78a8],0x1 */
        uint32_t ad_ = 0xbe78a8u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041fe5eu, 5u, 0xbf6b44b9ull, 0x0ull);
    c->r[1] = 0xbf6b44u;  /* 0041fe5e MOV ECX,0xbf6b44 */
    s3_instruction(c, 0x0041fe63u, 5u, 0xfffe6477e9ull, 0x0ull);
    c->eip = 0x41fe63u; recomp_jump(c, 0x4062dfu); return;  /* 0041fe63 JMP 0x4062df */
L_0041fe68: ;
    s3_instruction(c, 0x0041fe68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041fe68 RET */
}
