#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00584544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00584544u, 2u, 0xc13bull, 0x0ull);
    {   /* 00584544 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00584546u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058456d; }  /* 00584546 JE 0x58456d */
    s3_instruction(c, 0x00584548u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00584548 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0058454eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0058454e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00584554u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00584554 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00584557u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00584557 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0058455cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0058455c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0058455fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0058455f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00584562u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00584562 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00584565u, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 00584565 MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x0058456bu, 2u, 0x2ebull, 0x0ull);
    goto L_0058456f;  /* 0058456b JMP 0x58456f */
L_0058456d: ;
    s3_instruction(c, 0x0058456du, 2u, 0xc033ull, 0x0ull);
    {   /* 0058456d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058456f: ;
    s3_instruction(c, 0x0058456fu, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 0058456f MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x00584574u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00584574 RET */
}
