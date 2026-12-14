#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a81258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81258u, 5u, 0xb53298b8ull, 0x0ull);
    c->r[0] = 0xb53298u;  /* 00a81258 MOV EAX,0xb53298 */
    s3_instruction(c, 0x00a8125du, 5u, 0xfffdf5d4e9ull, 0x0ull);
    c->eip = 0xa8125du; recomp_jump(c, 0xa60836u); return;  /* 00a8125d JMP 0xa60836 */
}
