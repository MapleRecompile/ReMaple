#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0060b02a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b02au, 5u, 0xbeda84b9ull, 0x0ull);
    c->r[1] = 0xbeda84u;  /* 0060b02a MOV ECX,0xbeda84 */
    s3_instruction(c, 0x0060b02fu, 5u, 0xffdfb2abe9ull, 0x0ull);
    c->eip = 0x60b02fu; recomp_jump(c, 0x4062dfu); return;  /* 0060b02f JMP 0x4062df */
}
