#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00578a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578a1cu, 2u, 0x146aull, 0x0ull);
    {   /* 00578a1c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578a1eu, 1u, 0x58ull, 0x0ull);
    {   /* 00578a1e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00578a1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578a1f RET */
}
