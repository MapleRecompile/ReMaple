#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005fd8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8ecu, 5u, 0x831e9ull, 0x0ull);
    c->eip = 0x5fd8ecu; recomp_jump(c, 0x5fe122u); return;  /* 005fd8ec JMP 0x5fe122 */
}
