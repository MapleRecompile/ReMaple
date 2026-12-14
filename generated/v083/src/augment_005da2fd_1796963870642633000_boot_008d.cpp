#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008d3b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d3b25u, 5u, 0xbf10f8b9ull, 0x0ull);
    c->r[1] = 0xbf10f8u;  /* 008d3b25 MOV ECX,0xbf10f8 */
    s3_instruction(c, 0x008d3b2au, 5u, 0xffb327b0e9ull, 0x0ull);
    c->eip = 0x8d3b2au; recomp_jump(c, 0x4062dfu); return;  /* 008d3b2a JMP 0x4062df */
}
