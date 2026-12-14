#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c8afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c8afeu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 009c8afe CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x009c8b03u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009c8b0e; }  /* 009c8b03 JNE 0x9c8b0e */
    s3_instruction(c, 0x009c8b05u, 7u, 0x254a183ull, 0x0ull);
    {   /* 009c8b05 AND dword ptr [ECX + 0x254],0x0 */
        uint32_t ad_ = (c->r[1] + 0x254u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8b0cu, 2u, 0x27ebull, 0x0ull);
    goto L_009c8b35;  /* 009c8b0c JMP 0x9c8b35 */
L_009c8b0e: ;
    s3_instruction(c, 0x009c8b0eu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 009c8b0e MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009c8b12u, 6u, 0x2549139ull, 0x0ull);
    {   /* 009c8b12 CMP dword ptr [ECX + 0x254],EDX */
        uint32_t ad_ = (c->r[1] + 0x254u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8b18u, 6u, 0x254818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x254u);  /* 009c8b18 LEA EAX,dword ptr [ECX + 0x254] */
    s3_instruction(c, 0x009c8b1eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009c8b35; }  /* 009c8b1e JE 0x9c8b35 */
    s3_instruction(c, 0x009c8b20u, 2u, 0x146aull, 0x0ull);
    {   /* 009c8b20 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8b22u, 6u, 0x268c181ull, 0x0ull);
    {   /* 009c8b22 ADD ECX,0x268 */
        uint32_t a_ = c->r[1], b_ = 0x268u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009c8b28u, 2u, 0x6aull, 0x0ull);
    {   /* 009c8b28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8b2au, 1u, 0x51ull, 0x0ull);
    {   /* 009c8b2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c8b2bu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 009c8b2b MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x009c8b2du, 5u, 0x9850ee8ull, 0x0ull);
    {   /* 009c8b2d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c8b32u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009c8b32u);
    s3_instruction(c, 0x009c8b32u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009c8b32 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009c8b35: ;
    s3_instruction(c, 0x009c8b35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009c8b35 RET 0x8 */
}
