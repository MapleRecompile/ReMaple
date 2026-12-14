#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e0023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0023u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006e0023 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006e0028u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006e0028 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006e002bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006e002b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006e002eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006e002e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006e0031u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 006e0031 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x006e0037u, 2u, 0x2ebull, 0x0ull);
    goto L_006e003b;  /* 006e0037 JMP 0x6e003b */
L_006e003b: ;
    s3_instruction(c, 0x006e003bu, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 006e003b MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x006e0040u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e0040 RET */
}
