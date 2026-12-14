#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00801b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801b47u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 00801b47 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x00801b4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00801b4c RET */
}
