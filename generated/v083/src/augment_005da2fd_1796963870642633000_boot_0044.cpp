#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0044e53a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044e53au, 5u, 0xbec1d868ull, 0x0ull);
    {   /* 0044e53a PUSH 0xbec1d8 */
        uint32_t v_ = 0xbec1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044e53fu, 6u, 0xaf01a415ffull, 0x0ull);
    {   /* 0044e53f CALL dword ptr [0xaf01a4] */
        uint32_t t_ = rd32(0xaf01a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x44e545u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044e545u);
    s3_instruction(c, 0x0044e545u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044e545 RET */
}
