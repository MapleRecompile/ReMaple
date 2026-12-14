#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00704bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704bd8u, 6u, 0x90898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x90u));  /* 00704bd8 MOV ECX,dword ptr [ECX + 0x90] */
    s3_instruction(c, 0x00704bdeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00704bde PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704be2u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00704be2 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00704be5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00704be5 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704be7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00704be7 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704be9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00704be9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704bebu, 5u, 0x2c04d1e8ull, 0x0ull);
    {   /* 00704beb CALL 0x9c50c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x704bf0u);
        CALL_FN(009c50c1);
    }
    s3_verify_return(c, 0x00704bf0u);
    s3_instruction(c, 0x00704bf0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00704bf0 RET 0x4 */
}
