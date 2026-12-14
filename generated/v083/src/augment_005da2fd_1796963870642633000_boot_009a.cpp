#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009a25f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a25f5u, 5u, 0xbf155cb9ull, 0x0ull);
    c->r[1] = 0xbf155cu;  /* 009a25f5 MOV ECX,0xbf155c */
    s3_instruction(c, 0x009a25fau, 5u, 0xffa63ce0e9ull, 0x0ull);
    c->eip = 0x9a25fau; recomp_jump(c, 0x4062dfu); return;  /* 009a25fa JMP 0x4062df */
}
void fn_009ad822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad822u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad822 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad823u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad823 MOV ESI,ECX */
    s3_instruction(c, 0x009ad825u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009ad825 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009ad828u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ad828 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad82au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad84e; }  /* 009ad82a JE 0x9ad84e */
    s3_instruction(c, 0x009ad82cu, 1u, 0x57ull, 0x0ull);
    {   /* 009ad82c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009ad82d: ;
    s3_instruction(c, 0x009ad82du, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009ad82d LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009ad830u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad830 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad832u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad832 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad834u, 2u, 0xc123ull, 0x0ull);
    {   /* 009ad834 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad836u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009ad836 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009ad839u, 1u, 0x50ull, 0x0ull);
    {   /* 009ad839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad83au, 5u, 0xffa554efe8ull, 0x0ull);
    {   /* 009ad83a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad83fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009ad83fu);
    s3_instruction(c, 0x009ad83fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009ad83f MOV EAX,EDI */
    s3_instruction(c, 0x009ad841u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009ad841 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad844u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad844 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad846u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad846 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad848u, 2u, 0xc723ull, 0x0ull);
    {   /* 009ad848 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad84au, 1u, 0x59ull, 0x0ull);
    {   /* 009ad84a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ad84bu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009ad82d; }  /* 009ad84b JNE 0x9ad82d */
    s3_instruction(c, 0x009ad84du, 1u, 0x5full, 0x0ull);
    {   /* 009ad84d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009ad84e: ;
    s3_instruction(c, 0x009ad84eu, 4u, 0x106683ull, 0x0ull);
    {   /* 009ad84e AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad852u, 4u, 0xc6683ull, 0x0ull);
    {   /* 009ad852 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad856u, 4u, 0x86683ull, 0x0ull);
    {   /* 009ad856 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad85au, 1u, 0x5eull, 0x0ull);
    {   /* 009ad85a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad85bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ad85b RET */
}
