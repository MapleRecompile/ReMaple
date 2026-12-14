#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7a977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a977u, 5u, 0xb4b518b8ull, 0x0ull);
    c->r[0] = 0xb4b518u;  /* 00a7a977 MOV EAX,0xb4b518 */
    s3_instruction(c, 0x00a7a97cu, 5u, 0xfffe5eb5e9ull, 0x0ull);
    c->eip = 0xa7a97cu; recomp_jump(c, 0xa60836u); return;  /* 00a7a97c JMP 0xa60836 */
}
