#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005fab8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fab8au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fab8a RET 0x8 */
}
