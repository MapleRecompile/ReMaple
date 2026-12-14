#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0081cfae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081cfaeu, 5u, 0xbf0ea8b8ull, 0x0ull);
    c->r[0] = 0xbf0ea8u;  /* 0081cfae MOV EAX,0xbf0ea8 */
    s3_instruction(c, 0x0081cfb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081cfb3 RET */
}
void fn_0081cfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081cfb4u, 5u, 0xbf0ea8b8ull, 0x0ull);
    c->r[0] = 0xbf0ea8u;  /* 0081cfb4 MOV EAX,0xbf0ea8 */
    s3_instruction(c, 0x0081cfb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081cfb9 MOV ECX,EAX */
    s3_instruction(c, 0x0081cfbbu, 2u, 0xc985ull, 0x0ull);
    {   /* 0081cfbb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081cfbdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081cfcb; }  /* 0081cfbd JE 0x81cfcb */
L_0081cfbf: ;
    s3_instruction(c, 0x0081cfbfu, 4u, 0x424443bull, 0x0ull);
    {   /* 0081cfbf CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0081cfc3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081cfd0; }  /* 0081cfc3 JE 0x81cfd0 */
    s3_instruction(c, 0x0081cfc5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081cfc5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081cfc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081cfc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081cfc9u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0081cfbf; }  /* 0081cfc9 JNE 0x81cfbf */
L_0081cfcb: ;
    s3_instruction(c, 0x0081cfcbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0081cfcb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081cfcd: ;
    s3_instruction(c, 0x0081cfcdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081cfcd RET 0x4 */
L_0081cfd0: ;
    s3_instruction(c, 0x0081cfd0u, 2u, 0x16aull, 0x0ull);
    {   /* 0081cfd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081cfd2u, 1u, 0x58ull, 0x0ull);
    {   /* 0081cfd2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0081cfd3u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081cfcd;  /* 0081cfd3 JMP 0x81cfcd */
}
