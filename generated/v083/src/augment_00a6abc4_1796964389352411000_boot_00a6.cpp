#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a656fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a656fau, 6u, 0xbf63c835ffull, 0x0ull);
    {   /* 00a656fa PUSH dword ptr [0xbf63c8] */
        uint32_t v_ = rd32(0xbf63c8u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65700u, 6u, 0xaf00c815ffull, 0x0ull);
    {   /* 00a65700 CALL dword ptr [0xaf00c8] */
        uint32_t t_ = rd32(0xaf00c8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa65706u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a65706u);
    s3_instruction(c, 0x00a65706u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a65706 RET */
}
