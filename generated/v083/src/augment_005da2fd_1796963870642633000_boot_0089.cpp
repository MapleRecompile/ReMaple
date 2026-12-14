#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00893ab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893ab2u, 5u, 0xbf1008b9ull, 0x0ull);
    c->r[1] = 0xbf1008u;  /* 00893ab2 MOV ECX,0xbf1008 */
    s3_instruction(c, 0x00893ab7u, 5u, 0xffb72823e9ull, 0x0ull);
    c->eip = 0x893ab7u; recomp_jump(c, 0x4062dfu); return;  /* 00893ab7 JMP 0x4062df */
}
void fn_00896295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00896295u, 5u, 0xbf1020b9ull, 0x0ull);
    c->r[1] = 0xbf1020u;  /* 00896295 MOV ECX,0xbf1020 */
    s3_instruction(c, 0x0089629au, 5u, 0xffb70040e9ull, 0x0ull);
    c->eip = 0x89629au; recomp_jump(c, 0x4062dfu); return;  /* 0089629a JMP 0x4062df */
}
void fn_008982bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008982bbu, 5u, 0xbf1030b9ull, 0x0ull);
    c->r[1] = 0xbf1030u;  /* 008982bb MOV ECX,0xbf1030 */
    s3_instruction(c, 0x008982c0u, 5u, 0xffb6e01ae9ull, 0x0ull);
    c->eip = 0x8982c0u; recomp_jump(c, 0x4062dfu); return;  /* 008982c0 JMP 0x4062df */
}
void fn_0089bac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089bac3u, 5u, 0xbf1038b9ull, 0x0ull);
    c->r[1] = 0xbf1038u;  /* 0089bac3 MOV ECX,0xbf1038 */
    s3_instruction(c, 0x0089bac8u, 5u, 0xffb6a812e9ull, 0x0ull);
    c->eip = 0x89bac8u; recomp_jump(c, 0x4062dfu); return;  /* 0089bac8 JMP 0x4062df */
}
