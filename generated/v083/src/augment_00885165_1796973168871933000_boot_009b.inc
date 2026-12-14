#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b0de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b0de8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009b0de8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009b0deau, 2u, 0xc085ull, 0x0ull);
    {   /* 009b0dea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b0decu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b0def; }  /* 009b0dec JNE 0x9b0def */
    s3_instruction(c, 0x009b0deeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b0dee RET */
L_009b0def: ;
    s3_instruction(c, 0x009b0defu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 009b0def MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x009b0df2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b0df2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b0df4u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009b0df8; }  /* 009b0df4 JGE 0x9b0df8 */
    s3_instruction(c, 0x009b0df6u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 009b0df6 NOT EAX */
L_009b0df8: ;
    s3_instruction(c, 0x009b0df8u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009b0df8 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b0dfbu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 009b0dfb SHR EAX,0x3 */
    s3_instruction(c, 0x009b0dfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b0dfe RET */
}
