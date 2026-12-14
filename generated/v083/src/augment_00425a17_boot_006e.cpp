#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e0049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e0049u, 2u, 0x3018ull, 0x0ull);
    {   /* 006e0049 SBB byte ptr [EAX],DH */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e004bu, 2u, 0xffd2ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff00ffu) | (((sar8_f(c, (uint8_t)(c->r[3] >> 8), (uint32_t)(uint8_t)c->r[1])) & 0xffu) << 8);  /* 006e004b SAR BH,CL */
    s3_instruction(c, 0x006e004du, 2u, 0xc933ull, 0x0ull);
    {   /* 006e004d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e004fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006e004f CMP EAX,ECX */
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
    s3_instruction(c, 0x006e0051u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e0078; }  /* 006e0051 JE 0x6e0078 */
    s3_instruction(c, 0x006e0053u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006e0053 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006e0059u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006e0059 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006e005fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006e005f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006e0062u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006e0062 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006e0067u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006e0067 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006e006au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006e006a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006e006du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006e006d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006e0070u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 006e0070 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x006e0076u, 2u, 0x2ebull, 0x0ull);
    goto L_006e007a;  /* 006e0076 JMP 0x6e007a */
L_006e0078: ;
    s3_instruction(c, 0x006e0078u, 2u, 0xc033ull, 0x0ull);
    {   /* 006e0078 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006e007a: ;
    s3_instruction(c, 0x006e007au, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 006e007a MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x006e007fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e007f RET */
}
