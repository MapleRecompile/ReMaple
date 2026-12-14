#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00fa2c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa2c50u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00fa2c50 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00fa2c53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00fa2c53 RET */
}
