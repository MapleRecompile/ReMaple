#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006b0053(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6b0075u: goto L_006b0075;
    default: break;
    }
    s3_instruction(c, 0x006b0053u, 2u, 0x0ull, 0x0ull);
    {   /* 006b0053 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x006b0055u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006b0055 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006b0057u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0057 MOV ECX,ESI */
    s3_instruction(c, 0x006b0059u, 3u, 0x450ffull, 0x0ull);
    {   /* 006b0059 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b005cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b005cu);
    s3_instruction(c, 0x006b005cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006b005c MOVZX EAX,AL */
    s3_instruction(c, 0x006b005fu, 6u, 0x2408789ull, 0x0ull);
    wr32((c->r[7] + 0x240u), (uint32_t)(c->r[0]));  /* 006b005f MOV dword ptr [EDI + 0x240],EAX */
    s3_instruction(c, 0x006b0065u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006b0065 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006b0067u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006b0067 MOV ECX,ESI */
    s3_instruction(c, 0x006b0069u, 3u, 0x450ffull, 0x0ull);
    {   /* 006b0069 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6b006cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006b006cu);
    s3_instruction(c, 0x006b006cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006b006c MOVZX EAX,AL */
    s3_instruction(c, 0x006b006fu, 6u, 0x2448789ull, 0x0ull);
    wr32((c->r[7] + 0x244u), (uint32_t)(c->r[0]));  /* 006b006f MOV dword ptr [EDI + 0x244],EAX */
L_006b0075: ;
    s3_instruction(c, 0x006b0075u, 1u, 0x5bull, 0x0ull);
    {   /* 006b0075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006b0076u, 2u, 0x11ebull, 0x0ull);
    goto L_006b0089;  /* 006b0076 JMP 0x6b0089 */
L_006b0089: ;
    s3_instruction(c, 0x006b0089u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006b0089 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006b008cu, 1u, 0x5full, 0x0ull);
    {   /* 006b008c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006b008du, 1u, 0x5eull, 0x0ull);
    {   /* 006b008d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006b008eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006b008e RET 0x8 */
}
void fn_006b0053(X86 *RECOMP_CTX c) { body_006b0053(c, 0u); }
void fn_006b0075(X86 *RECOMP_CTX c) { body_006b0053(c, 0x6b0075u); }
void fn_006b0073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006b0073u, 2u, 0x0ull, 0x0ull);
    {   /* 006b0073 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    TAIL_FN(006b0075); return;
}
