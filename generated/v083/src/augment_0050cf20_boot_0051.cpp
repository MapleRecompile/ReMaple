#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00510e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510e38u, 1u, 0x56ull, 0x0ull);
    {   /* 00510e38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e39u, 3u, 0x28718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x28u));  /* 00510e39 MOV ESI,dword ptr [ECX + 0x28] */
L_00510e3c: ;
    s3_instruction(c, 0x00510e3cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00510e3c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510e3eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510e4e; }  /* 00510e3e JE 0x510e4e */
    s3_instruction(c, 0x00510e40u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00510e40 MOV EAX,ESI */
    s3_instruction(c, 0x00510e42u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00510e42 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00510e45u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00510e45 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00510e47u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00510e47 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00510e4au, 2u, 0x10ffull, 0x0ull);
    {   /* 00510e4a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x510e4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00510e4cu);
    s3_instruction(c, 0x00510e4cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00510e3c;  /* 00510e4c JMP 0x510e3c */
L_00510e4e: ;
    s3_instruction(c, 0x00510e4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00510e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00510e4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00510e4f RET */
}
