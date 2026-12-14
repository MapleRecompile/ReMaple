#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a75394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75394u, 5u, 0xb44b78b8ull, 0x0ull);
    c->r[0] = 0xb44b78u;  /* 00a75394 MOV EAX,0xb44b78 */
    s3_instruction(c, 0x00a75399u, 5u, 0xfffeb498e9ull, 0x0ull);
    c->eip = 0xa75399u; recomp_jump(c, 0xa60836u); return;  /* 00a75399 JMP 0xa60836 */
}
