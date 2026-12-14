#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae7d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d3fu, 5u, 0xbcc238b8ull, 0x0ull);
    c->r[0] = 0xbcc238u;  /* 00ae7d3f MOV EAX,0xbcc238 */
    s3_instruction(c, 0x00ae7d44u, 5u, 0xfff78aede9ull, 0x0ull);
    TAIL_FN(00a60836); return;  /* 00ae7d44 JMP 0xa60836 */
}
void fn_00ae7df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7df2u, 5u, 0xbcc5b8b8ull, 0x0ull);
    c->r[0] = 0xbcc5b8u;  /* 00ae7df2 MOV EAX,0xbcc5b8 */
    s3_instruction(c, 0x00ae7df7u, 5u, 0xfff78a3ae9ull, 0x0ull);
    TAIL_FN(00a60836); return;  /* 00ae7df7 JMP 0xa60836 */
}
void fn_00ae7f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f24u, 5u, 0xbcc738b8ull, 0x0ull);
    c->r[0] = 0xbcc738u;  /* 00ae7f24 MOV EAX,0xbcc738 */
    s3_instruction(c, 0x00ae7f29u, 5u, 0xfff78908e9ull, 0x0ull);
    TAIL_FN(00a60836); return;  /* 00ae7f29 JMP 0xa60836 */
}
