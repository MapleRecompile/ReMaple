#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00610745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00610745u, 5u, 0xbeda8cb9ull, 0x0ull);
    c->r[1] = 0xbeda8cu;  /* 00610745 MOV ECX,0xbeda8c */
    s3_instruction(c, 0x0061074au, 5u, 0xffdf5b90e9ull, 0x0ull);
    c->eip = 0x61074au; recomp_jump(c, 0x4062dfu); return;  /* 0061074a JMP 0x4062df */
}
void fn_0061a638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061a638u, 5u, 0xbeda94b9ull, 0x0ull);
    c->r[1] = 0xbeda94u;  /* 0061a638 MOV ECX,0xbeda94 */
    s3_instruction(c, 0x0061a63du, 5u, 0xffdebc9de9ull, 0x0ull);
    c->eip = 0x61a63du; recomp_jump(c, 0x4062dfu); return;  /* 0061a63d JMP 0x4062df */
}
void fn_0061e60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e60cu, 5u, 0xbeda9cb9ull, 0x0ull);
    c->r[1] = 0xbeda9cu;  /* 0061e60c MOV ECX,0xbeda9c */
    s3_instruction(c, 0x0061e611u, 5u, 0xffde7cc9e9ull, 0x0ull);
    c->eip = 0x61e611u; recomp_jump(c, 0x4062dfu); return;  /* 0061e611 JMP 0x4062df */
}
