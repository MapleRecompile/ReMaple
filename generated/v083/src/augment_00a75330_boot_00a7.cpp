#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a75330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75330u, 5u, 0xb44a78b8ull, 0x0ull);
    c->r[0] = 0xb44a78u;  /* 00a75330 MOV EAX,0xb44a78 */
    s3_instruction(c, 0x00a75335u, 5u, 0xfffeb4fce9ull, 0x0ull);
    c->eip = 0xa75335u; recomp_jump(c, 0xa60836u); return;  /* 00a75335 JMP 0xa60836 */
}
