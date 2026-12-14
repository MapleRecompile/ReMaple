#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b5f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b5f05u, 4u, 0x707983ull, 0x0ull);
    {   /* 004b5f05 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x004b5f09u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004b5f24; }  /* 004b5f09 JNE 0x4b5f24 */
    s3_instruction(c, 0x004b5f0bu, 4u, 0x147983ull, 0x0ull);
    {   /* 004b5f0b CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x004b5f0fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004b5f0f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004b5f13u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 004b5f13 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x004b5f16u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 004b5f16 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x004b5f1du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b5f24; }  /* 004b5f1d JE 0x4b5f24 */
    s3_instruction(c, 0x004b5f1fu, 5u, 0x52a18be8ull, 0x0ull);
    {   /* 004b5f1f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4b5f24u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004b5f24u);
L_004b5f24: ;
    s3_instruction(c, 0x004b5f24u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b5f24 RET 0x4 */
}
