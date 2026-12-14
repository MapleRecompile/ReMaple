#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00740049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00740049u, 2u, 0x1ull, 0x0ull);
    {   /* 00740049 ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074004bu, 6u, 0xbe7910a100ull, 0x0ull);
    {   /* 0074004b ADD byte ptr [ECX + 0xbe7910],AH */
        uint32_t ad_ = (c->r[1] + 0xbe7910u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[0] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00740051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00740053u, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x740053u; recomp_jump(c, 0x74023du); return; }  /* 00740053 JE 0x74023d */
    s3_instruction(c, 0x00740059u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00740059 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074005cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074005c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074005eu, 5u, 0xbedd8868ull, 0x0ull);
    {   /* 0074005e PUSH 0xbedd88 */
        uint32_t v_ = 0xbedd88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x74005eu; recomp_jump(c, 0x740063u); return;
}
