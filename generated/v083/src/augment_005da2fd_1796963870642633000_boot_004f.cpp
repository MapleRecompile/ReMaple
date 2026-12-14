#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f95a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f95a3u, 5u, 0xbed660b9ull, 0x0ull);
    c->r[1] = 0xbed660u;  /* 004f95a3 MOV ECX,0xbed660 */
    s3_instruction(c, 0x004f95a8u, 5u, 0xfff0cd32e9ull, 0x0ull);
    c->eip = 0x4f95a8u; recomp_jump(c, 0x4062dfu); return;  /* 004f95a8 JMP 0x4062df */
}
void fn_004fb4d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fb4d5u, 5u, 0xbed670b9ull, 0x0ull);
    c->r[1] = 0xbed670u;  /* 004fb4d5 MOV ECX,0xbed670 */
    s3_instruction(c, 0x004fb4dau, 5u, 0xfff0ae00e9ull, 0x0ull);
    c->eip = 0x4fb4dau; recomp_jump(c, 0x4062dfu); return;  /* 004fb4da JMP 0x4062df */
}
