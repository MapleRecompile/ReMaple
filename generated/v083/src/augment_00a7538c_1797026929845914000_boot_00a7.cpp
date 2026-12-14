#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7538c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7538cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7538c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7538fu, 5u, 0xff98e000e9ull, 0x0ull);
    c->eip = 0xa7538fu; recomp_jump(c, 0x403394u); return;  /* 00a7538f JMP 0x403394 */
}
