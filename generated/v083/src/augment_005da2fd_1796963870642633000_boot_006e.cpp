#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e9b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e9b08u, 5u, 0xbedc88b9ull, 0x0ull);
    c->r[1] = 0xbedc88u;  /* 006e9b08 MOV ECX,0xbedc88 */
    s3_instruction(c, 0x006e9b0du, 5u, 0xffd1c7cde9ull, 0x0ull);
    c->eip = 0x6e9b0du; recomp_jump(c, 0x4062dfu); return;  /* 006e9b0d JMP 0x4062df */
}
