#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009dc16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009dc16cu, 5u, 0xbf15f0b9ull, 0x0ull);
    c->r[1] = 0xbf15f0u;  /* 009dc16c MOV ECX,0xbf15f0 */
    s3_instruction(c, 0x009dc171u, 5u, 0xffa2a169e9ull, 0x0ull);
    c->eip = 0x9dc171u; recomp_jump(c, 0x4062dfu); return;  /* 009dc171 JMP 0x4062df */
}
