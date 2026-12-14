#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a45f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45f52u, 5u, 0xbf55c4b9ull, 0x0ull);
    c->r[1] = 0xbf55c4u;  /* 00a45f52 MOV ECX,0xbf55c4 */
    s3_instruction(c, 0x00a45f57u, 5u, 0xff9c0383e9ull, 0x0ull);
    c->eip = 0xa45f57u; recomp_jump(c, 0x4062dfu); return;  /* 00a45f57 JMP 0x4062df */
}
