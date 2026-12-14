#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0064656c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064656cu, 2u, 0xeb00ull, 0x0ull);
    {   /* 0064656c ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064656eu, 2u, 0x3302ull, 0x0ull);
    {   /* 0064656e ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x00646570u, 7u, 0xc300bf69e4a3c0ull, 0x0ull);
    {   /* 00646570 SHL byte ptr [EBX + 0xbf69e4],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf69e4u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x646570u; recomp_jump(c, 0x646577u); return;
}
void fn_00646e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00646e45u, 2u, 0x7d8ull, 0x0ull);
    {   /* 00646e45 FADD float ptr [EDI] */
        double v_ = (double)rdf32(c->r[7]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00646e47u, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 00646e47 SCASD */
    s3_instruction(c, 0x00646e48u, 2u, 0xeb00ull, 0x0ull);
    {   /* 00646e48 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00646e4au, 2u, 0x3302ull, 0x0ull);
    {   /* 00646e4a ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x00646e4cu, 7u, 0xc300bf6b04a3c0ull, 0x0ull);
    {   /* 00646e4c SHL byte ptr [EBX + 0xbf6b04],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6b04u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x646e4cu; recomp_jump(c, 0x646e53u); return;
}
