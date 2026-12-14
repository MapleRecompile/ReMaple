#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00542fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542fd0u, 5u, 0xbed798b9ull, 0x0ull);
    c->r[1] = 0xbed798u;  /* 00542fd0 MOV ECX,0xbed798 */
    s3_instruction(c, 0x00542fd5u, 5u, 0xffec3305e9ull, 0x0ull);
    c->eip = 0x542fd5u; recomp_jump(c, 0x4062dfu); return;  /* 00542fd5 JMP 0x4062df */
}
void fn_00545dff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545dffu, 5u, 0xbed7a0b9ull, 0x0ull);
    c->r[1] = 0xbed7a0u;  /* 00545dff MOV ECX,0xbed7a0 */
    s3_instruction(c, 0x00545e04u, 5u, 0xffec04d6e9ull, 0x0ull);
    c->eip = 0x545e04u; recomp_jump(c, 0x4062dfu); return;  /* 00545e04 JMP 0x4062df */
}
void fn_00549f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549f66u, 5u, 0xbed7a8b9ull, 0x0ull);
    c->r[1] = 0xbed7a8u;  /* 00549f66 MOV ECX,0xbed7a8 */
    s3_instruction(c, 0x00549f6bu, 5u, 0xffebc36fe9ull, 0x0ull);
    c->eip = 0x549f6bu; recomp_jump(c, 0x4062dfu); return;  /* 00549f6b JMP 0x4062df */
}
void fn_0054de39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054de39u, 5u, 0xbed7b0b9ull, 0x0ull);
    c->r[1] = 0xbed7b0u;  /* 0054de39 MOV ECX,0xbed7b0 */
    s3_instruction(c, 0x0054de3eu, 5u, 0xffeb849ce9ull, 0x0ull);
    c->eip = 0x54de3eu; recomp_jump(c, 0x4062dfu); return;  /* 0054de3e JMP 0x4062df */
}
