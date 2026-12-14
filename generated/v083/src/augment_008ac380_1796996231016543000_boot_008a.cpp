#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008ac380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ac380u, 5u, 0xbf1058b9ull, 0x0ull);
    c->r[1] = 0xbf1058u;  /* 008ac380 MOV ECX,0xbf1058 */
    s3_instruction(c, 0x008ac385u, 5u, 0x1cf8e9ull, 0x0ull);
    c->eip = 0x8ac385u; recomp_jump(c, 0x8ae082u); return;  /* 008ac385 JMP 0x8ae082 */
}
