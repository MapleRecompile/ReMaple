#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a81248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81248u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81248 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8124bu, 5u, 0xff985221e9ull, 0x0ull);
    c->eip = 0xa8124bu; recomp_jump(c, 0x406471u); return;  /* 00a8124b JMP 0x406471 */
}
void fn_00a81250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81250u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81250 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81253u, 5u, 0xff9a73e5e9ull, 0x0ull);
    c->eip = 0xa81253u; recomp_jump(c, 0x42863du); return;  /* 00a81253 JMP 0x42863d */
}
