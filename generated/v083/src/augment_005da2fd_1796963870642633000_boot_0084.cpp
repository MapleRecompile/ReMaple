#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0084af93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084af93u, 5u, 0xbf0f50b9ull, 0x0ull);
    c->r[1] = 0xbf0f50u;  /* 0084af93 MOV ECX,0xbf0f50 */
    s3_instruction(c, 0x0084af98u, 5u, 0xffbbb342e9ull, 0x0ull);
    c->eip = 0x84af98u; recomp_jump(c, 0x4062dfu); return;  /* 0084af98 JMP 0x4062df */
}
