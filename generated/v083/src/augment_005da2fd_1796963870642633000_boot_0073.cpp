#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00732232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00732232u, 5u, 0xbedd34b9ull, 0x0ull);
    c->r[1] = 0xbedd34u;  /* 00732232 MOV ECX,0xbedd34 */
    s3_instruction(c, 0x00732237u, 5u, 0xffcd40a3e9ull, 0x0ull);
    c->eip = 0x732237u; recomp_jump(c, 0x4062dfu); return;  /* 00732237 JMP 0x4062df */
}
void fn_00733670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00733670u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00733670 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00733675u, 5u, 0xe9ull, 0x0ull);
    TAIL_FN(0073367a); return;  /* 00733675 JMP 0x73367a */
}
void fn_0073615b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073615bu, 5u, 0xbedd5cb9ull, 0x0ull);
    c->r[1] = 0xbedd5cu;  /* 0073615b MOV ECX,0xbedd5c */
    s3_instruction(c, 0x00736160u, 5u, 0xffcd017ae9ull, 0x0ull);
    c->eip = 0x736160u; recomp_jump(c, 0x4062dfu); return;  /* 00736160 JMP 0x4062df */
}
void fn_00739a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00739a4cu, 7u, 0x100bedd6005f6ull, 0x0ull);
    {   /* 00739a4c TEST byte ptr [0xbedd60],0x1 */
        uint32_t r_ = (rd8(0xbedd60u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00739a53u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00739a70; }  /* 00739a53 JNE 0x739a70 */
    s3_instruction(c, 0x00739a55u, 7u, 0x100bedd600d80ull, 0x0ull);
    {   /* 00739a55 OR byte ptr [0xbedd60],0x1 */
        uint32_t ad_ = 0xbedd60u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00739a5cu, 10u, 0xdd4c00bedd6805c7ull, 0xafull);
    wr32(0xbedd68u, (uint32_t)(0xafdd4cu));  /* 00739a5c MOV dword ptr [0xbedd68],0xafdd4c */
    s3_instruction(c, 0x00739a66u, 5u, 0xbedd68b9ull, 0x0ull);
    c->r[1] = 0xbedd68u;  /* 00739a66 MOV ECX,0xbedd68 */
    s3_instruction(c, 0x00739a6bu, 5u, 0x1c4ee9ull, 0x0ull);
    c->eip = 0x739a6bu; recomp_jump(c, 0x73b6beu); return;  /* 00739a6b JMP 0x73b6be */
L_00739a70: ;
    s3_instruction(c, 0x00739a70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00739a70 RET */
}
