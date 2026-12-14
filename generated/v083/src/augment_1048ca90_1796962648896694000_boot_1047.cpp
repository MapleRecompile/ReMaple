#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1047f0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047f0d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047f0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f0d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047f0d1 MOV EBP,ESP */
    s3_instruction(c, 0x1047f0d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1047f0d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f0d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047f0d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047f0d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f0d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f0dau, 2u, 0xc933ull, 0x0ull);
    {   /* 1047f0da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1047f0dcu, 4u, 0xc7883ull, 0x0ull);
    {   /* 1047f0dc CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x1047f0e0u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 1047f0e0 SETE CL */
    s3_instruction(c, 0x1047f0e3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 1047f0e3 MOV EAX,ECX */
    s3_instruction(c, 0x1047f0e5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047f0e5 MOV ESP,EBP */
    s3_instruction(c, 0x1047f0e7u, 1u, 0x5dull, 0x0ull);
    {   /* 1047f0e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047f0e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047f0e8 RET */
}
