#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004cc588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc588u, 5u, 0xbed5e8b9ull, 0x0ull);
    c->r[1] = 0xbed5e8u;  /* 004cc588 MOV ECX,0xbed5e8 */
    s3_instruction(c, 0x004cc58du, 5u, 0xfff39d4de9ull, 0x0ull);
    c->eip = 0x4cc58du; recomp_jump(c, 0x4062dfu); return;  /* 004cc58d JMP 0x4062df */
}
