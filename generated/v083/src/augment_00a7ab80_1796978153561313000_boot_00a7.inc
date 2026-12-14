#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7ab80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab80u, 5u, 0xb4b850b8ull, 0x0ull);
    c->r[0] = 0xb4b850u;  /* 00a7ab80 MOV EAX,0xb4b850 */
    s3_instruction(c, 0x00a7ab85u, 5u, 0xfffe5cace9ull, 0x0ull);
    c->eip = 0xa7ab85u; recomp_jump(c, 0xa60836u); return;  /* 00a7ab85 JMP 0xa60836 */
}
