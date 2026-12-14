#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009febba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009febbau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009febba MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009febbdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009febbd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009febc0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009febc0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009febc3u, 3u, 0x384189ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[0]));  /* 009febc3 MOV dword ptr [ECX + 0x38],EAX */
    s3_instruction(c, 0x009febc6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009febc6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009febccu, 2u, 0xc985ull, 0x0ull);
    {   /* 009febcc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009febceu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009febd5; }  /* 009febce JE 0x9febd5 */
    s3_instruction(c, 0x009febd0u, 5u, 0x5c31e8ull, 0x0ull);
    {   /* 009febd0 CALL 0xa04806 */
        c->r[4] -= 4; wr32(c->r[4], 0x9febd5u);
        recomp_call(c, 0xa04806u);
    }
    s3_verify_return(c, 0x009febd5u);
L_009febd5: ;
    s3_instruction(c, 0x009febd5u, 5u, 0x9fea80b8ull, 0x0ull);
    c->r[0] = 0x9fea80u;  /* 009febd5 MOV EAX,0x9fea80 */
    s3_instruction(c, 0x009febdau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009febda RET */
}
void fn_009febdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009febdbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009febdb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009febdeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009febde MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009febe1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009febe1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009febe3u, 3u, 0x344189ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[0]));  /* 009febe3 MOV dword ptr [ECX + 0x34],EAX */
    s3_instruction(c, 0x009febe6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009febe6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009febecu, 2u, 0xc985ull, 0x0ull);
    {   /* 009febec TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009febeeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009febf5; }  /* 009febee JE 0x9febf5 */
    s3_instruction(c, 0x009febf0u, 5u, 0x5c11e8ull, 0x0ull);
    {   /* 009febf0 CALL 0xa04806 */
        c->r[4] -= 4; wr32(c->r[4], 0x9febf5u);
        recomp_call(c, 0xa04806u);
    }
    s3_verify_return(c, 0x009febf5u);
L_009febf5: ;
    s3_instruction(c, 0x009febf5u, 5u, 0x9fea80b8ull, 0x0ull);
    c->r[0] = 0x9fea80u;  /* 009febf5 MOV EAX,0x9fea80 */
    s3_instruction(c, 0x009febfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009febfa RET */
}
