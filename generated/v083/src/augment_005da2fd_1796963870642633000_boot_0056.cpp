#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00561fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00561feeu, 5u, 0xbed7d8b9ull, 0x0ull);
    c->r[1] = 0xbed7d8u;  /* 00561fee MOV ECX,0xbed7d8 */
    s3_instruction(c, 0x00561ff3u, 5u, 0xffea42e7e9ull, 0x0ull);
    c->eip = 0x561ff3u; recomp_jump(c, 0x4062dfu); return;  /* 00561ff3 JMP 0x4062df */
}
void fn_00565e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00565e28u, 5u, 0xbed7e4b9ull, 0x0ull);
    c->r[1] = 0xbed7e4u;  /* 00565e28 MOV ECX,0xbed7e4 */
    s3_instruction(c, 0x00565e2du, 5u, 0xffea04ade9ull, 0x0ull);
    c->eip = 0x565e2du; recomp_jump(c, 0x4062dfu); return;  /* 00565e2d JMP 0x4062df */
}
void fn_0056935a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056935au, 5u, 0xbed7ecb9ull, 0x0ull);
    c->r[1] = 0xbed7ecu;  /* 0056935a MOV ECX,0xbed7ec */
    s3_instruction(c, 0x0056935fu, 5u, 0xffe9cf7be9ull, 0x0ull);
    c->eip = 0x56935fu; recomp_jump(c, 0x4062dfu); return;  /* 0056935f JMP 0x4062df */
}
void fn_0056e507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056e507u, 5u, 0xbed7f4b9ull, 0x0ull);
    c->r[1] = 0xbed7f4u;  /* 0056e507 MOV ECX,0xbed7f4 */
    s3_instruction(c, 0x0056e50cu, 5u, 0xffe97dcee9ull, 0x0ull);
    c->eip = 0x56e50cu; recomp_jump(c, 0x4062dfu); return;  /* 0056e50c JMP 0x4062df */
}
