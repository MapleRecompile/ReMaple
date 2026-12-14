#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_004a0074(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4a007eu: goto L_004a007e;
    default: break;
    }
    s3_instruction(c, 0x004a0074u, 1u, 0x50ull, 0x0ull);
    {   /* 004a0074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a0075u, 2u, 0xa304ull, 0x0ull);
    {   /* 004a0075 ADD AL,0xa3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xa3u;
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
    s3_instruction(c, 0x004a0077u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 004a0077 CWDE */
    s3_instruction(c, 0x004a0078u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 004a0078 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a007e: ;
    s3_instruction(c, 0x004a007eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004a007e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004a0081u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 004a0081 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x004a0084u, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 004a0084 MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x004a008au, 2u, 0x2ebull, 0x0ull);
    goto L_004a008e;  /* 004a008a JMP 0x4a008e */
L_004a008e: ;
    s3_instruction(c, 0x004a008eu, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 004a008e MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x004a0093u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a0093 RET */
}
void fn_004a0074(X86 *RECOMP_CTX c) { body_004a0074(c, 0u); }
void fn_004a007e(X86 *RECOMP_CTX c) { body_004a0074(c, 0x4a007eu); }
void fn_004a0079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a0079u, 5u, 0x8488900bfull, 0x0ull);
    c->r[7] = 0x8488900u;  /* 004a0079 MOV EDI,0x8488900 */
    TAIL_FN(004a007e); return;
}
