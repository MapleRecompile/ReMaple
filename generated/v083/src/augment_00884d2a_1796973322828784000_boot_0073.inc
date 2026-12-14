#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0073d19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d19cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0073d19c RET 0x8 */
}
void fn_0073d19f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d19fu, 5u, 0xbedd88b8ull, 0x0ull);
    c->r[0] = 0xbedd88u;  /* 0073d19f MOV EAX,0xbedd88 */
    s3_instruction(c, 0x0073d1a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073d1a4 RET */
}
void fn_0073d1a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073d1a5u, 5u, 0xbedd88b8ull, 0x0ull);
    c->r[0] = 0xbedd88u;  /* 0073d1a5 MOV EAX,0xbedd88 */
    s3_instruction(c, 0x0073d1aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073d1aa MOV ECX,EAX */
    s3_instruction(c, 0x0073d1acu, 2u, 0xc985ull, 0x0ull);
    {   /* 0073d1ac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d1aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d1bc; }  /* 0073d1ae JE 0x73d1bc */
L_0073d1b0: ;
    s3_instruction(c, 0x0073d1b0u, 4u, 0x424443bull, 0x0ull);
    {   /* 0073d1b0 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d1b4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073d1c1; }  /* 0073d1b4 JE 0x73d1c1 */
    s3_instruction(c, 0x0073d1b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073d1b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073d1b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073d1b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073d1bau, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073d1b0; }  /* 0073d1ba JNE 0x73d1b0 */
L_0073d1bc: ;
    s3_instruction(c, 0x0073d1bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0073d1bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073d1be: ;
    s3_instruction(c, 0x0073d1beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073d1be RET 0x4 */
L_0073d1c1: ;
    s3_instruction(c, 0x0073d1c1u, 2u, 0x16aull, 0x0ull);
    {   /* 0073d1c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073d1c3u, 1u, 0x58ull, 0x0ull);
    {   /* 0073d1c3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0073d1c4u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073d1be;  /* 0073d1c4 JMP 0x73d1be */
}
