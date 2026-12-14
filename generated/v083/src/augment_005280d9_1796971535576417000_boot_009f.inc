#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f1743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1743u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009f1743 MOV EAX,ECX */
    s3_instruction(c, 0x009f1745u, 2u, 0xc933ull, 0x0ull);
    {   /* 009f1745 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1747u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 009f1747 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x009f174au, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 009f174a MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x009f174du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 009f174d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x009f1750u, 3u, 0x1c4889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 009f1750 MOV dword ptr [EAX + 0x1c],ECX */
    s3_instruction(c, 0x009f1753u, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 009f1753 MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x009f1756u, 3u, 0x284889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 009f1756 MOV dword ptr [EAX + 0x28],ECX */
    s3_instruction(c, 0x009f1759u, 3u, 0x2c4889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 009f1759 MOV dword ptr [EAX + 0x2c],ECX */
    s3_instruction(c, 0x009f175cu, 3u, 0x384889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 009f175c MOV dword ptr [EAX + 0x38],ECX */
    s3_instruction(c, 0x009f175fu, 3u, 0x3c4889ull, 0x0ull);
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 009f175f MOV dword ptr [EAX + 0x3c],ECX */
    s3_instruction(c, 0x009f1762u, 3u, 0x404889ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[1]));  /* 009f1762 MOV dword ptr [EAX + 0x40],ECX */
    s3_instruction(c, 0x009f1765u, 7u, 0xaf12183040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0xaf1218u));  /* 009f1765 MOV dword ptr [EAX + 0x30],0xaf1218 */
    s3_instruction(c, 0x009f176cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f176c RET */
}
