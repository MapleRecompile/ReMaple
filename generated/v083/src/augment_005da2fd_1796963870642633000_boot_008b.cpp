#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008b6dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008b6dacu, 5u, 0xbf1088b9ull, 0x0ull);
    c->r[1] = 0xbf1088u;  /* 008b6dac MOV ECX,0xbf1088 */
    s3_instruction(c, 0x008b6db1u, 5u, 0xffb4f529e9ull, 0x0ull);
    c->eip = 0x8b6db1u; recomp_jump(c, 0x4062dfu); return;  /* 008b6db1 JMP 0x4062df */
}
void fn_008bb924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008bb924u, 5u, 0xbf1098b9ull, 0x0ull);
    c->r[1] = 0xbf1098u;  /* 008bb924 MOV ECX,0xbf1098 */
    s3_instruction(c, 0x008bb929u, 5u, 0xffb4a9b1e9ull, 0x0ull);
    c->eip = 0x8bb929u; recomp_jump(c, 0x4062dfu); return;  /* 008bb929 JMP 0x4062df */
}
