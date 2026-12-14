#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00737361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737361u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00737361 CWDE */
    s3_instruction(c, 0x00737362u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 00737362 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737368u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00737368 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0073736du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0073736d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00737370u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00737370 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00737373u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00737373 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00737376u, 6u, 0xaf0c4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c44u));  /* 00737376 MOV dword ptr [EAX],0xaf0c44 */
    s3_instruction(c, 0x0073737cu, 2u, 0x2ebull, 0x0ull);
    goto L_00737380;  /* 0073737c JMP 0x737380 */
L_00737380: ;
    s3_instruction(c, 0x00737380u, 5u, 0xbf69f8a3ull, 0x0ull);
    wr32(0xbf69f8u, (uint32_t)(c->r[0]));  /* 00737380 MOV dword ptr [0xbf69f8],EAX */
    s3_instruction(c, 0x00737385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00737385 RET */
}
