#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00581ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581ffau, 5u, 0xbed848b9ull, 0x0ull);
    c->r[1] = 0xbed848u;  /* 00581ffa MOV ECX,0xbed848 */
    s3_instruction(c, 0x00581fffu, 5u, 0xffe842dbe9ull, 0x0ull);
    c->eip = 0x581fffu; recomp_jump(c, 0x4062dfu); return;  /* 00581fff JMP 0x4062df */
}
void fn_00585455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00585455u, 5u, 0xbed850b9ull, 0x0ull);
    c->r[1] = 0xbed850u;  /* 00585455 MOV ECX,0xbed850 */
    s3_instruction(c, 0x0058545au, 5u, 0xffe80e80e9ull, 0x0ull);
    c->eip = 0x58545au; recomp_jump(c, 0x4062dfu); return;  /* 0058545a JMP 0x4062df */
}
void fn_00588e25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588e25u, 5u, 0xbed858b9ull, 0x0ull);
    c->r[1] = 0xbed858u;  /* 00588e25 MOV ECX,0xbed858 */
    s3_instruction(c, 0x00588e2au, 5u, 0xffe7d4b0e9ull, 0x0ull);
    c->eip = 0x588e2au; recomp_jump(c, 0x4062dfu); return;  /* 00588e2a JMP 0x4062df */
}
void fn_0058e29e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058e29eu, 5u, 0xbed860b9ull, 0x0ull);
    c->r[1] = 0xbed860u;  /* 0058e29e MOV ECX,0xbed860 */
    s3_instruction(c, 0x0058e2a3u, 5u, 0xffe78037e9ull, 0x0ull);
    c->eip = 0x58e2a3u; recomp_jump(c, 0x4062dfu); return;  /* 0058e2a3 JMP 0x4062df */
}
void fn_0058fd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fd4fu, 5u, 0xbed868b9ull, 0x0ull);
    c->r[1] = 0xbed868u;  /* 0058fd4f MOV ECX,0xbed868 */
    s3_instruction(c, 0x0058fd54u, 5u, 0xffe76586e9ull, 0x0ull);
    c->eip = 0x58fd54u; recomp_jump(c, 0x4062dfu); return;  /* 0058fd54 JMP 0x4062df */
}
