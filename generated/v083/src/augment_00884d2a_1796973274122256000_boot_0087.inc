#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0087eac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087eac0u, 5u, 0xbf0fd0b8ull, 0x0ull);
    c->r[0] = 0xbf0fd0u;  /* 0087eac0 MOV EAX,0xbf0fd0 */
    s3_instruction(c, 0x0087eac5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087eac5 RET */
}
void fn_0087eac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087eac6u, 5u, 0xbf0fd0b8ull, 0x0ull);
    c->r[0] = 0xbf0fd0u;  /* 0087eac6 MOV EAX,0xbf0fd0 */
    s3_instruction(c, 0x0087eacbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087eacb MOV ECX,EAX */
    s3_instruction(c, 0x0087eacdu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087eacd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087eacfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087eadd; }  /* 0087eacf JE 0x87eadd */
L_0087ead1: ;
    s3_instruction(c, 0x0087ead1u, 4u, 0x424443bull, 0x0ull);
    {   /* 0087ead1 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0087ead5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087eae2; }  /* 0087ead5 JE 0x87eae2 */
    s3_instruction(c, 0x0087ead7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087ead7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087ead9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087ead9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087eadbu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0087ead1; }  /* 0087eadb JNE 0x87ead1 */
L_0087eadd: ;
    s3_instruction(c, 0x0087eaddu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087eadd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087eadf: ;
    s3_instruction(c, 0x0087eadfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087eadf RET 0x4 */
L_0087eae2: ;
    s3_instruction(c, 0x0087eae2u, 2u, 0x16aull, 0x0ull);
    {   /* 0087eae2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eae4u, 1u, 0x58ull, 0x0ull);
    {   /* 0087eae4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087eae5u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087eadf;  /* 0087eae5 JMP 0x87eadf */
}
