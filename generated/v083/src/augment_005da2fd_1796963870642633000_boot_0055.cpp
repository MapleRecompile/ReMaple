#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005514e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005514e5u, 5u, 0xbed7b8b9ull, 0x0ull);
    c->r[1] = 0xbed7b8u;  /* 005514e5 MOV ECX,0xbed7b8 */
    s3_instruction(c, 0x005514eau, 5u, 0xffeb4df0e9ull, 0x0ull);
    c->eip = 0x5514eau; recomp_jump(c, 0x4062dfu); return;  /* 005514ea JMP 0x4062df */
}
void fn_005558fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005558feu, 5u, 0xbed7c0b9ull, 0x0ull);
    c->r[1] = 0xbed7c0u;  /* 005558fe MOV ECX,0xbed7c0 */
    s3_instruction(c, 0x00555903u, 5u, 0xffeb09d7e9ull, 0x0ull);
    c->eip = 0x555903u; recomp_jump(c, 0x4062dfu); return;  /* 00555903 JMP 0x4062df */
}
void fn_00558c83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00558c83u, 5u, 0xbed7c8b9ull, 0x0ull);
    c->r[1] = 0xbed7c8u;  /* 00558c83 MOV ECX,0xbed7c8 */
    s3_instruction(c, 0x00558c88u, 5u, 0xffead652e9ull, 0x0ull);
    c->eip = 0x558c88u; recomp_jump(c, 0x4062dfu); return;  /* 00558c88 JMP 0x4062df */
}
void fn_0055c264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055c264u, 5u, 0xbed7d0b9ull, 0x0ull);
    c->r[1] = 0xbed7d0u;  /* 0055c264 MOV ECX,0xbed7d0 */
    s3_instruction(c, 0x0055c269u, 5u, 0xffeaa071e9ull, 0x0ull);
    c->eip = 0x55c269u; recomp_jump(c, 0x4062dfu); return;  /* 0055c269 JMP 0x4062df */
}
