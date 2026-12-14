#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0046d555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d555u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046d555 RET 0x8 */
}
void fn_0046d592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d592u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046d592 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d594u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d594 RET 0x4 */
}
void fn_0046f92f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046f92fu, 6u, 0xbdc181ull, 0x0ull);
    {   /* 0046f92f ADD ECX,0xbd */
        uint32_t a_ = c->r[1], b_ = 0xbdu;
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
    s3_instruction(c, 0x0046f935u, 6u, 0xaf207801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2078u));  /* 0046f935 MOV dword ptr [ECX],0xaf2078 */
    s3_instruction(c, 0x0046f93bu, 5u, 0x4d63e9ull, 0x0ull);
    c->eip = 0x46f93bu; recomp_jump(c, 0x4746a3u); return;  /* 0046f93b JMP 0x4746a3 */
}
