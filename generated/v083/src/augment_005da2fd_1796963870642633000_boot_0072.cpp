#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00721d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00721d22u, 5u, 0xbedd28b9ull, 0x0ull);
    c->r[1] = 0xbedd28u;  /* 00721d22 MOV ECX,0xbedd28 */
    s3_instruction(c, 0x00721d27u, 5u, 0xffce45b3e9ull, 0x0ull);
    c->eip = 0x721d27u; recomp_jump(c, 0x4062dfu); return;  /* 00721d27 JMP 0x4062df */
}
