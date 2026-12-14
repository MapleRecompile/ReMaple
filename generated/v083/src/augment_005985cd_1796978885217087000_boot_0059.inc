#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005985cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005985cdu, 5u, 0x5e9ull, 0x0ull);
    c->eip = 0x5985cdu; recomp_jump(c, 0x5985d7u); return;  /* 005985cd JMP 0x5985d7 */
}
