#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0049480c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049480cu, 3u, 0x8c183ull, 0x0ull);
    {   /* 0049480c ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049480fu, 5u, 0xfff944dde9ull, 0x0ull);
    c->eip = 0x49480fu; recomp_jump(c, 0x428cf1u); return;  /* 0049480f JMP 0x428cf1 */
}
void fn_00494897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494897u, 6u, 0xaf266001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2660u));  /* 00494897 MOV dword ptr [ECX],0xaf2660 */
    s3_instruction(c, 0x0049489du, 5u, 0x263be9ull, 0x0ull);
    c->eip = 0x49489du; recomp_jump(c, 0x496eddu); return;  /* 0049489d JMP 0x496edd */
}
void fn_00496a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496a74u, 6u, 0xaf265c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf265cu));  /* 00496a74 MOV dword ptr [ECX],0xaf265c */
    s3_instruction(c, 0x00496a7au, 5u, 0x3b2e9ull, 0x0ull);
    c->eip = 0x496a7au; recomp_jump(c, 0x496e31u); return;  /* 00496a7a JMP 0x496e31 */
}
