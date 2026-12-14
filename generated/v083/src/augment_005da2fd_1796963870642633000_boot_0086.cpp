#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00866a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00866a94u, 5u, 0xbf0f70b9ull, 0x0ull);
    c->r[1] = 0xbf0f70u;  /* 00866a94 MOV ECX,0xbf0f70 */
    s3_instruction(c, 0x00866a99u, 5u, 0xffb9f841e9ull, 0x0ull);
    c->eip = 0x866a99u; recomp_jump(c, 0x4062dfu); return;  /* 00866a99 JMP 0x4062df */
}
