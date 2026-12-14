#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8122c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8122cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8122c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8122fu, 5u, 0xff98523de9ull, 0x0ull);
    c->eip = 0xa8122fu; recomp_jump(c, 0x406471u); return;  /* 00a8122f JMP 0x406471 */
}
