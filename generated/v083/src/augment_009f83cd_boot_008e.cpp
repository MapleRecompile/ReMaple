#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e6b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e6b4du, 1u, 0x56ull, 0x0ull);
    {   /* 008e6b4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e6b4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e6b4e MOV ESI,ECX */
    s3_instruction(c, 0x008e6b50u, 5u, 0x4ee8ull, 0x0ull);
    {   /* 008e6b50 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8e6b55u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008e6b55u);
    s3_instruction(c, 0x008e6b55u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008e6b55 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e6b5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008e6b67; }  /* 008e6b5a JE 0x8e6b67 */
    s3_instruction(c, 0x008e6b5cu, 1u, 0x56ull, 0x0ull);
    {   /* 008e6b5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e6b5du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008e6b5d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008e6b62u, 5u, 0xffb1c686e8ull, 0x0ull);
    {   /* 008e6b62 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8e6b67u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008e6b67u);
L_008e6b67: ;
    s3_instruction(c, 0x008e6b67u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008e6b67 MOV EAX,ESI */
    s3_instruction(c, 0x008e6b69u, 1u, 0x5eull, 0x0ull);
    {   /* 008e6b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e6b6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008e6b6a RET 0x4 */
}
