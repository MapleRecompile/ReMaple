#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0071df05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071df05u, 7u, 0x278b983ull, 0x0ull);
    {   /* 0071df05 CMP dword ptr [ECX + 0x278],0x0 */
        uint32_t ad_ = (c->r[1] + 0x278u);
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
    s3_instruction(c, 0x0071df0cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071df18; }  /* 0071df0c JE 0x71df18 */
    s3_instruction(c, 0x0071df0eu, 6u, 0x27c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x27cu));  /* 0071df0e MOV EAX,dword ptr [ECX + 0x27c] */
    s3_instruction(c, 0x0071df14u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0071df14 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0071df17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071df17 RET */
L_0071df18: ;
    s3_instruction(c, 0x0071df18u, 3u, 0xc03366ull, 0x0ull);
    {   /* 0071df18 XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071df1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071df1b RET */
}
