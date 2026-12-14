#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006cb885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb885u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 006cb885 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006cb889u, 2u, 0x16aull, 0x0ull);
    {   /* 006cb889 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb88bu, 5u, 0xffffad27e8ull, 0x0ull);
    {   /* 006cb88b CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb890u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x006cb890u);
    s3_instruction(c, 0x006cb890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb890 RET */
}
