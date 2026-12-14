#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0069006d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069006du, 5u, 0xffd72ff3e8ull, 0x0ull);
    {   /* 0069006d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690072u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00690072u);
    c->eip = 0x69006du; recomp_jump(c, 0x690072u); return;
}
static void body_00690075(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x69008fu: goto L_0069008f;
    case 0x69009fu: goto L_0069009f;
    default: break;
    }
    s3_instruction(c, 0x00690075u, 5u, 0xc72574c1ull, 0x0ull);
    {   /* 00690075 SAL dword ptr [EBP + -0x39],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc7u);
        wr32(ad_, (uint32_t)(shl32_f(c, rd32(ad_), 0x0u)));
    }
    s3_instruction(c, 0x0069007au, 1u, 0x48ull, 0x0ull);
    {   /* 0069007a DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069007bu, 2u, 0xaf04ull, 0x0ull);
    {   /* 0069007b ADD AL,0xaf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xafu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069007du, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 0069007d ADD byte ptr [EBX + -0x40f667eb],CL */
        uint32_t ad_ = (c->r[3] + 0xbf099815u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00690083u, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 00690083 ADD byte ptr [ECX + -0x675cfbb0],CL */
        uint32_t ad_ = (c->r[1] + 0x98a30450u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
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
    s3_instruction(c, 0x00690089u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00690089 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069008f: ;
    s3_instruction(c, 0x0069008fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069008f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690092u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690092 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690095u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 00690095 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x0069009bu, 2u, 0x2ebull, 0x0ull);
    goto L_0069009f;  /* 0069009b JMP 0x69009f */
L_0069009f: ;
    s3_instruction(c, 0x0069009fu, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 0069009f MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006900a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006900a4 RET */
}
void fn_00690075(X86 *RECOMP_CTX c) { body_00690075(c, 0u); }
void fn_0069008f(X86 *RECOMP_CTX c) { body_00690075(c, 0x69008fu); }
void fn_0069009f(X86 *RECOMP_CTX c) { body_00690075(c, 0x69009fu); }
