#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0041eae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041eae2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0041eae2 MOV EAX,ECX */
    s3_instruction(c, 0x0041eae4u, 2u, 0xc933ull, 0x0ull);
    {   /* 0041eae4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041eae6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0041eae6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0041eae9u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0041eae9 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x0041eaecu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0041eaec MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0041eaefu, 7u, 0xaf08640440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0xaf0864u));  /* 0041eaef MOV dword ptr [EAX + 0x4],0xaf0864 */
    s3_instruction(c, 0x0041eaf6u, 3u, 0x284889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 0041eaf6 MOV dword ptr [EAX + 0x28],ECX */
    s3_instruction(c, 0x0041eaf9u, 3u, 0x304889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 0041eaf9 MOV dword ptr [EAX + 0x30],ECX */
    s3_instruction(c, 0x0041eafcu, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 0041eafc MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x0041eb03u, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 0041eb03 MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x0041eb06u, 3u, 0x444889ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 0041eb06 MOV dword ptr [EAX + 0x44],ECX */
    s3_instruction(c, 0x0041eb09u, 3u, 0x484889ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 0041eb09 MOV dword ptr [EAX + 0x48],ECX */
    s3_instruction(c, 0x0041eb0cu, 3u, 0x4c4889ull, 0x0ull);
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[1]));  /* 0041eb0c MOV dword ptr [EAX + 0x4c],ECX */
    s3_instruction(c, 0x0041eb0fu, 7u, 0xaf08603c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(0xaf0860u));  /* 0041eb0f MOV dword ptr [EAX + 0x3c],0xaf0860 */
    s3_instruction(c, 0x0041eb16u, 6u, 0xaf085c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf085cu));  /* 0041eb16 MOV dword ptr [EAX],0xaf085c */
    s3_instruction(c, 0x0041eb1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041eb1c RET */
}
