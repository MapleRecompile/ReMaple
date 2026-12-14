#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a9fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a9fdcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a9fdc RET 0x8 */
}
