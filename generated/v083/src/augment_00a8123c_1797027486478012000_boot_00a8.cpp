#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8123c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8123cu, 5u, 0xb53268b8ull, 0x0ull);
    c->r[0] = 0xb53268u;  /* 00a8123c MOV EAX,0xb53268 */
    s3_instruction(c, 0x00a81241u, 5u, 0xfffdf5f0e9ull, 0x0ull);
    c->eip = 0xa81241u; recomp_jump(c, 0xa60836u); return;  /* 00a81241 JMP 0xa60836 */
}
