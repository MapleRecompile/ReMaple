#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00580064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00580064u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00580064 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0058006au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0058006a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00580070u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00580070 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00580073u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00580073 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00580078u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00580078 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0058007bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0058007b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0058007eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0058007e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00580081u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 00580081 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x00580087u, 2u, 0x2ebull, 0x0ull);
    goto L_0058008b;  /* 00580087 JMP 0x58008b */
L_0058008b: ;
    s3_instruction(c, 0x0058008bu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 0058008b MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x00580090u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00580090 RET */
}
void fn_00588cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588cddu, 2u, 0xc033ull, 0x0ull);
    {   /* 00588cdd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588cdfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588cdf RET 0x4 */
}
void fn_0058fb7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fb7eu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0058fb7e CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb83u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fb90; }  /* 0058fb83 JE 0x58fb90 */
    s3_instruction(c, 0x0058fb85u, 2u, 0xc033ull, 0x0ull);
    {   /* 0058fb85 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb87u, 4u, 0x4244439ull, 0x0ull);
    {   /* 0058fb87 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb8bu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0058fb8b SETL AL */
    s3_instruction(c, 0x0058fb8eu, 2u, 0x7ebull, 0x0ull);
    goto L_0058fb97;  /* 0058fb8e JMP 0x58fb97 */
L_0058fb90: ;
    s3_instruction(c, 0x0058fb90u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0058fb90 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0058fb94u, 3u, 0x1e083ull, 0x0ull);
    {   /* 0058fb94 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058fb97: ;
    s3_instruction(c, 0x0058fb97u, 3u, 0x1e083ull, 0x0ull);
    {   /* 0058fb97 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb9au, 3u, 0x6c883ull, 0x0ull);
    {   /* 0058fb9a OR EAX,0x6 */
        uint32_t r_ = (c->r[0] | 0x6u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fb9du, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0058fb9d RET 0x10 */
}
void fn_0058fbf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fbf9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058fbf9 RET 0x4 */
}
