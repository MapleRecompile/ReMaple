#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a06dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a06dc0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a06dc0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a06dc3u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a06dc3 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00a06dc6u, 5u, 0xe63de8ull, 0x0ull);
    {   /* 00a06dc6 CALL 0xa15408 */
        c->r[4] -= 4; wr32(c->r[4], 0xa06dcbu);
        recomp_call(c, 0xa15408u);
    }
    s3_verify_return(c, 0x00a06dcbu);
    c->eip = 0xa06dc6u; recomp_jump(c, 0xa06dcbu); return;
}
