#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a953ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953acu, 5u, 0xb6b410b8ull, 0x0ull);
    c->r[0] = 0xb6b410u;  /* 00a953ac MOV EAX,0xb6b410 */
    s3_instruction(c, 0x00a953b1u, 5u, 0xfffcb480e9ull, 0x0ull);
    c->eip = 0xa953b1u; recomp_jump(c, 0xa60836u); return;  /* 00a953b1 JMP 0xa60836 */
}
