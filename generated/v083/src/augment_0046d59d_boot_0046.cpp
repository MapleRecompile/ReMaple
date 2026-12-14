#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0046d552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d552u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046d552 RET 0x8 */
}
void fn_0046d558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d558u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046d558 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d55au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d55a RET 0x4 */
}
void fn_0046d565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d565u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d565 RET 0x4 */
}
void fn_0046d58f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d58fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d58f RET 0x4 */
}
void fn_0046d597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d597u, 5u, 0xbeded8b8ull, 0x0ull);
    c->r[0] = 0xbeded8u;  /* 0046d597 MOV EAX,0xbeded8 */
    s3_instruction(c, 0x0046d59cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046d59c RET */
}
void fn_0046d59d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d59du, 5u, 0xbeded8b8ull, 0x0ull);
    c->r[0] = 0xbeded8u;  /* 0046d59d MOV EAX,0xbeded8 */
    s3_instruction(c, 0x0046d5a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d5a2 MOV ECX,EAX */
    s3_instruction(c, 0x0046d5a4u, 2u, 0xc985ull, 0x0ull);
    {   /* 0046d5a4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d5a6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d5b4; }  /* 0046d5a6 JE 0x46d5b4 */
L_0046d5a8: ;
    s3_instruction(c, 0x0046d5a8u, 4u, 0x424443bull, 0x0ull);
    {   /* 0046d5a8 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0046d5acu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d5b9; }  /* 0046d5ac JE 0x46d5b9 */
    s3_instruction(c, 0x0046d5aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d5ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d5b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d5b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d5b2u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0046d5a8; }  /* 0046d5b2 JNE 0x46d5a8 */
L_0046d5b4: ;
    s3_instruction(c, 0x0046d5b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046d5b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046d5b6: ;
    s3_instruction(c, 0x0046d5b6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d5b6 RET 0x4 */
L_0046d5b9: ;
    s3_instruction(c, 0x0046d5b9u, 2u, 0x16aull, 0x0ull);
    {   /* 0046d5b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d5bbu, 1u, 0x58ull, 0x0ull);
    {   /* 0046d5bb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0046d5bcu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046d5b6;  /* 0046d5bc JMP 0x46d5b6 */
}
