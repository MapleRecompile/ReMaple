#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00482a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00482a5eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00482a5e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00482a62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00482a62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00482a64u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00482a6b; }  /* 00482a64 JE 0x482a6b */
    s3_instruction(c, 0x00482a66u, 4u, 0x86083ull, 0x0ull);
    {   /* 00482a66 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00482a6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00482a6a RET */
L_00482a6b: ;
    s3_instruction(c, 0x00482a6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00482a6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00482a6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00482a6d RET */
}
