#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00590064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00590064u, 2u, 0x3302ull, 0x0ull);
    {   /* 00590064 ADD DH,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)(c->r[2] >> 8), b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00590066u, 7u, 0xc300bf6c54a3c0ull, 0x0ull);
    {   /* 00590066 SHL byte ptr [EBX + 0xbf6c54],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6c54u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x590066u; recomp_jump(c, 0x59006du); return;
}
void fn_00590077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00590077u, 2u, 0xffe7ull, 0x0ull);
    recomp_out(c, 0xffu, c->r[0], 4);  /* 00590077 OUT 0xff,EAX */
    c->eip = 0x590077u; recomp_jump(c, 0x590079u); return;
}
