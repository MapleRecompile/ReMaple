#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b7cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b7cf1u, 5u, 0xbf1580b9ull, 0x0ull);
    c->r[1] = 0xbf1580u;  /* 009b7cf1 MOV ECX,0xbf1580 */
    s3_instruction(c, 0x009b7cf6u, 5u, 0xffa4e5e4e9ull, 0x0ull);
    c->eip = 0x9b7cf6u; recomp_jump(c, 0x4062dfu); return;  /* 009b7cf6 JMP 0x4062df */
}
void fn_009beda9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009beda9u, 5u, 0xbf1588b9ull, 0x0ull);
    c->r[1] = 0xbf1588u;  /* 009beda9 MOV ECX,0xbf1588 */
    s3_instruction(c, 0x009bedaeu, 5u, 0xffa4752ce9ull, 0x0ull);
    c->eip = 0x9bedaeu; recomp_jump(c, 0x4062dfu); return;  /* 009bedae JMP 0x4062df */
}
