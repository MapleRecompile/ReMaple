#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00538686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538686u, 6u, 0x7e0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x7e0u));  /* 00538686 MOV EAX,dword ptr [ECX + 0x7e0] */
    s3_instruction(c, 0x0053868cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053868c RET */
}
