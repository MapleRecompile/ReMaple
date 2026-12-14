#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00726f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726f74u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 00726f74 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x00726f7au, 2u, 0x2ebull, 0x0ull);
    goto L_00726f7e;  /* 00726f7a JMP 0x726f7e */
L_00726f7e: ;
    s3_instruction(c, 0x00726f7eu, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 00726f7e MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x00726f83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00726f83 RET */
}
