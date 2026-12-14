#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a315db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a315dbu, 5u, 0xbf558cb9ull, 0x0ull);
    c->r[1] = 0xbf558cu;  /* 00a315db MOV ECX,0xbf558c */
    s3_instruction(c, 0x00a315e0u, 5u, 0xff9d4cfae9ull, 0x0ull);
    c->eip = 0xa315e0u; recomp_jump(c, 0x4062dfu); return;  /* 00a315e0 JMP 0x4062df */
}
void fn_00a32955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a32955u, 5u, 0xbf5594b9ull, 0x0ull);
    c->r[1] = 0xbf5594u;  /* 00a32955 MOV ECX,0xbf5594 */
    s3_instruction(c, 0x00a3295au, 5u, 0xff9d3980e9ull, 0x0ull);
    c->eip = 0xa3295au; recomp_jump(c, 0x4062dfu); return;  /* 00a3295a JMP 0x4062df */
}
void fn_00a3520b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3520bu, 5u, 0xbf559cb9ull, 0x0ull);
    c->r[1] = 0xbf559cu;  /* 00a3520b MOV ECX,0xbf559c */
    s3_instruction(c, 0x00a35210u, 5u, 0xff9d10cae9ull, 0x0ull);
    c->eip = 0xa35210u; recomp_jump(c, 0x4062dfu); return;  /* 00a35210 JMP 0x4062df */
}
void fn_00a37486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a37486u, 5u, 0xbf55b4b9ull, 0x0ull);
    c->r[1] = 0xbf55b4u;  /* 00a37486 MOV ECX,0xbf55b4 */
    s3_instruction(c, 0x00a3748bu, 5u, 0xff9cee4fe9ull, 0x0ull);
    c->eip = 0xa3748bu; recomp_jump(c, 0x4062dfu); return;  /* 00a3748b JMP 0x4062df */
}
void fn_00a3e25a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3e25au, 5u, 0xbf55bcb9ull, 0x0ull);
    c->r[1] = 0xbf55bcu;  /* 00a3e25a MOV ECX,0xbf55bc */
    s3_instruction(c, 0x00a3e25fu, 5u, 0xff9c807be9ull, 0x0ull);
    c->eip = 0xa3e25fu; recomp_jump(c, 0x4062dfu); return;  /* 00a3e25f JMP 0x4062df */
}
