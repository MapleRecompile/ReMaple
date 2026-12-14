#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e2fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e2fe0u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 009e2fe0 RET 0x1c */
}
