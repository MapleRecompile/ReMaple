#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a81234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81234u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81234 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81237u, 5u, 0xff9a7401e9ull, 0x0ull);
    c->eip = 0xa81237u; recomp_jump(c, 0x42863du); return;  /* 00a81237 JMP 0x42863d */
}
