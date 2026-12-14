#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f554d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f554du, 5u, 0xbedc90b9ull, 0x0ull);
    c->r[1] = 0xbedc90u;  /* 006f554d MOV ECX,0xbedc90 */
    s3_instruction(c, 0x006f5552u, 5u, 0xffd10d88e9ull, 0x0ull);
    c->eip = 0x6f5552u; recomp_jump(c, 0x4062dfu); return;  /* 006f5552 JMP 0x4062df */
}
void fn_006fd05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fd05cu, 5u, 0xbedc9cb9ull, 0x0ull);
    c->r[1] = 0xbedc9cu;  /* 006fd05c MOV ECX,0xbedc9c */
    s3_instruction(c, 0x006fd061u, 5u, 0xffd09279e9ull, 0x0ull);
    c->eip = 0x6fd061u; recomp_jump(c, 0x4062dfu); return;  /* 006fd061 JMP 0x4062df */
}
