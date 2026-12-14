#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c50c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c50c1u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009c50c1 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009c50c5u, 6u, 0x2608189ull, 0x0ull);
    wr32((c->r[1] + 0x260u), (uint32_t)(c->r[0]));  /* 009c50c5 MOV dword ptr [ECX + 0x260],EAX */
    s3_instruction(c, 0x009c50cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009c50cb RET 0x4 */
}
