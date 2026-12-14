#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00496ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496ad2u, 5u, 0xaee9ull, 0x0ull);
    c->eip = 0x496ad2u; recomp_jump(c, 0x496b85u); return;  /* 00496ad2 JMP 0x496b85 */
}
