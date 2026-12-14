#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b4ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b4ad8u, 5u, 0xbf0d8cb9ull, 0x0ull);
    c->r[1] = 0xbf0d8cu;  /* 007b4ad8 MOV ECX,0xbf0d8c */
    s3_instruction(c, 0x007b4addu, 5u, 0xffc517fde9ull, 0x0ull);
    c->eip = 0x7b4addu; recomp_jump(c, 0x4062dfu); return;  /* 007b4add JMP 0x4062df */
}
void fn_007b9256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b9256u, 5u, 0xbf0d94b9ull, 0x0ull);
    c->r[1] = 0xbf0d94u;  /* 007b9256 MOV ECX,0xbf0d94 */
    s3_instruction(c, 0x007b925bu, 5u, 0xffc4d07fe9ull, 0x0ull);
    c->eip = 0x7b925bu; recomp_jump(c, 0x4062dfu); return;  /* 007b925b JMP 0x4062df */
}
void fn_007be66b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be66bu, 5u, 0xbf0d9cb9ull, 0x0ull);
    c->r[1] = 0xbf0d9cu;  /* 007be66b MOV ECX,0xbf0d9c */
    s3_instruction(c, 0x007be670u, 5u, 0xffc47c6ae9ull, 0x0ull);
    c->eip = 0x7be670u; recomp_jump(c, 0x4062dfu); return;  /* 007be670 JMP 0x4062df */
}
