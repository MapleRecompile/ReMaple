#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a02a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a02a8u, 5u, 0xbf0d20b9ull, 0x0ull);
    c->r[1] = 0xbf0d20u;  /* 007a02a8 MOV ECX,0xbf0d20 */
    s3_instruction(c, 0x007a02adu, 5u, 0xffcd449ae9ull, 0x0ull);
    c->eip = 0x7a02adu; recomp_jump(c, 0x47474cu); return;  /* 007a02ad JMP 0x47474c */
}
