#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00775fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775fc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00775fc6 RET */
}
void fn_00775fc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00775fc7u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00775fc7 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00775fcdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00775fcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fcfu, 4u, 0x4244439ull, 0x0ull);
    {   /* 00775fcf CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fd3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00775fe3; }  /* 00775fd3 JE 0x775fe3 */
    s3_instruction(c, 0x00775fd5u, 6u, 0x9b48139ull, 0x0ull);
    {   /* 00775fd5 CMP dword ptr [ECX + 0x9b4],EAX */
        uint32_t ad_ = (c->r[1] + 0x9b4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00775fdbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00775fe3; }  /* 00775fdb JE 0x775fe3 */
    s3_instruction(c, 0x00775fddu, 1u, 0x50ull, 0x0ull);
    {   /* 00775fdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00775fdeu, 5u, 0xffe246f6e8ull, 0x0ull);
    {   /* 00775fde CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x775fe3u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00775fe3u);
L_00775fe3: ;
    s3_instruction(c, 0x00775fe3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00775fe3 RET 0x4 */
}
