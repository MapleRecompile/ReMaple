#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a90000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90000u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a90000 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a90003u, 5u, 0xff984535e9ull, 0x0ull);
    c->eip = 0xa90003u; recomp_jump(c, 0x41453du); return;  /* 00a90003 JMP 0x41453d */
}
void fn_00a90008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90008u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a90008 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9000bu, 5u, 0xff973913e9ull, 0x0ull);
    c->eip = 0xa9000bu; recomp_jump(c, 0x403923u); return;  /* 00a9000b JMP 0x403923 */
}
