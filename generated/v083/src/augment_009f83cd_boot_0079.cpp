#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00793e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793e86u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00793e86 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00793e8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793e8c RET */
}
