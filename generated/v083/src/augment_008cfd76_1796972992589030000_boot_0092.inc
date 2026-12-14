#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092c5ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c5aeu, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 0092c5ae CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c5b6u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092c5c9; }  /* 0092c5b6 JNE 0x92c5c9 */
    s3_instruction(c, 0x0092c5b8u, 6u, 0x588b1ffull, 0x0ull);
    {   /* 0092c5b8 PUSH dword ptr [ECX + 0x588] */
        uint32_t v_ = rd32((c->r[1] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c5beu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0092c5be MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0092c5c4u, 5u, 0xd9d52e8ull, 0x0ull);
    {   /* 0092c5c4 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x92c5c9u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x0092c5c9u);
L_0092c5c9: ;
    s3_instruction(c, 0x0092c5c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092c5c9 RET 0x4 */
}
