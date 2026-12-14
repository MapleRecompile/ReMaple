#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c8b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c8b99u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005c8b99 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005c8b9du, 2u, 0xc085ull, 0x0ull);
    {   /* 005c8b9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c8b9fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c8ba6; }  /* 005c8b9f JE 0x5c8ba6 */
    s3_instruction(c, 0x005c8ba1u, 4u, 0x46083ull, 0x0ull);
    {   /* 005c8ba1 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c8ba5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c8ba5 RET */
L_005c8ba6: ;
    s3_instruction(c, 0x005c8ba6u, 2u, 0xc033ull, 0x0ull);
    {   /* 005c8ba6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c8ba8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c8ba8 RET */
}
