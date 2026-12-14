#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c3c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c3c34u, 5u, 0xbf0da4b9ull, 0x0ull);
    c->r[1] = 0xbf0da4u;  /* 007c3c34 MOV ECX,0xbf0da4 */
    s3_instruction(c, 0x007c3c39u, 5u, 0xffc426a1e9ull, 0x0ull);
    c->eip = 0x7c3c39u; recomp_jump(c, 0x4062dfu); return;  /* 007c3c39 JMP 0x4062df */
}
void fn_007c9151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c9151u, 5u, 0xbf0db0b9ull, 0x0ull);
    c->r[1] = 0xbf0db0u;  /* 007c9151 MOV ECX,0xbf0db0 */
    s3_instruction(c, 0x007c9156u, 5u, 0xffc3d184e9ull, 0x0ull);
    c->eip = 0x7c9156u; recomp_jump(c, 0x4062dfu); return;  /* 007c9156 JMP 0x4062df */
}
