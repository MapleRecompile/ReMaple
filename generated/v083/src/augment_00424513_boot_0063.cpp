#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00637645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00637645u, 6u, 0x3d4818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x3d4u);  /* 00637645 LEA EAX,dword ptr [ECX + 0x3d4] */
    s3_instruction(c, 0x0063764bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063764b RET */
}
