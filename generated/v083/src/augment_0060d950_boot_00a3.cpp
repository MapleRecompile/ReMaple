#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a3fa51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fa51u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00a3fa51 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x00a3fa56u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fa56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa57u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fa8c; }  /* 00a3fa57 JE 0xa3fa8c */
    s3_instruction(c, 0x00a3fa59u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00a3fa59 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x00a3fa5eu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fa8c; }  /* 00a3fa5e JE 0xa3fa8c */
    s3_instruction(c, 0x00a3fa60u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a3fa60 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa64u, 6u, 0x3008b98dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x3008u);  /* 00a3fa64 LEA EDI,dword ptr [ECX + 0x3008] */
    s3_instruction(c, 0x00a3fa6au, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00a3fa6a MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00a3fa6cu, 5u, 0x72ee8ull, 0x0ull);
    {   /* 00a3fa6c CALL 0xa4019f */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fa71u);
        recomp_call(c, 0xa4019fu);
    }
    s3_verify_return(c, 0x00a3fa71u);
    s3_instruction(c, 0x00a3fa71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fa71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fa73u, 2u, 0x177cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3fa8c; }  /* 00a3fa73 JL 0xa3fa8c */
    s3_instruction(c, 0x00a3fa75u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fa75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa76u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a3fa76 MOV ESI,EAX */
    s3_instruction(c, 0x00a3fa78u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a3fa78 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a3fa7au, 3u, 0x27f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x27u);  /* 00a3fa7a IMUL ESI,ESI,0x27 */
    s3_instruction(c, 0x00a3fa7du, 2u, 0x3003ull, 0x0ull);
    {   /* 00a3fa7d ADD ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fa7fu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00a3fa7f MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a3fa83u, 2u, 0x96aull, 0x0ull);
    {   /* 00a3fa83 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fa85u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fa85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fa86u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00a3fa86 MOVSD.REP */
    s3_instruction(c, 0x00a3fa88u, 2u, 0xa566ull, 0x0ull);
    movsw(c);  /* 00a3fa88 MOVSW */
    s3_instruction(c, 0x00a3fa8au, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 00a3fa8a MOVSB */
    s3_instruction(c, 0x00a3fa8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fa8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a3fa8c: ;
    s3_instruction(c, 0x00a3fa8cu, 1u, 0x5full, 0x0ull);
    {   /* 00a3fa8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fa8du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a3fa8d RET 0x8 */
}
