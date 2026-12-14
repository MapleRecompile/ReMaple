#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00811b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00811b69u, 5u, 0xbf0e80b9ull, 0x0ull);
    c->r[1] = 0xbf0e80u;  /* 00811b69 MOV ECX,0xbf0e80 */
    s3_instruction(c, 0x00811b6eu, 5u, 0xffbf476ce9ull, 0x0ull);
    c->eip = 0x811b6eu; recomp_jump(c, 0x4062dfu); return;  /* 00811b6e JMP 0x4062df */
}
void fn_00817509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00817509u, 5u, 0xbf0e8cb9ull, 0x0ull);
    c->r[1] = 0xbf0e8cu;  /* 00817509 MOV ECX,0xbf0e8c */
    s3_instruction(c, 0x0081750eu, 5u, 0xffbeedcce9ull, 0x0ull);
    c->eip = 0x81750eu; recomp_jump(c, 0x4062dfu); return;  /* 0081750e JMP 0x4062df */
}
void fn_0081ae86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081ae86u, 5u, 0xbf0e9cb9ull, 0x0ull);
    c->r[1] = 0xbf0e9cu;  /* 0081ae86 MOV ECX,0xbf0e9c */
    s3_instruction(c, 0x0081ae8bu, 5u, 0xffbeb44fe9ull, 0x0ull);
    c->eip = 0x81ae8bu; recomp_jump(c, 0x4062dfu); return;  /* 0081ae8b JMP 0x4062df */
}
void fn_0081f17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081f17du, 5u, 0xbf0eacb9ull, 0x0ull);
    c->r[1] = 0xbf0eacu;  /* 0081f17d MOV ECX,0xbf0eac */
    s3_instruction(c, 0x0081f182u, 5u, 0xffbe7158e9ull, 0x0ull);
    c->eip = 0x81f182u; recomp_jump(c, 0x4062dfu); return;  /* 0081f182 JMP 0x4062df */
}
