#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f1176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f1176u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 004f1176 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004f117au, 2u, 0xc033ull, 0x0ull);
    {   /* 004f117a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f117cu, 3u, 0x1fa83ull, 0x0ull);
    {   /* 004f117c CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f117fu, 2u, 0x2e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004f11af; }  /* 004f117f JL 0x4f11af */
    s3_instruction(c, 0x004f1181u, 3u, 0x5fa83ull, 0x0ull);
    {   /* 004f1181 CMP EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f1184u, 2u, 0x297full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004f11af; }  /* 004f1184 JG 0x4f11af */
    s3_instruction(c, 0x004f1186u, 7u, 0x447918c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] * 4u + 0x447u);  /* 004f1186 LEA ECX,dword ptr [ECX + EDX*0x4 + 0x447] */
    s3_instruction(c, 0x004f118du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004f118d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004f118fu, 2u, 0xd285ull, 0x0ull);
    {   /* 004f118f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f1191u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f1196; }  /* 004f1191 JE 0x4f1196 */
    s3_instruction(c, 0x004f1193u, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 004f1193 MOV EDX,dword ptr [EDX + -0x4] */
L_004f1196: ;
    s3_instruction(c, 0x004f1196u, 1u, 0x4aull, 0x0ull);
    {   /* 004f1196 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f1197u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 004f1197 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f119au, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004f11b1; }  /* 004f119a JL 0x4f11b1 */
    s3_instruction(c, 0x004f119cu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004f119c MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004f119eu, 3u, 0xcc183ull, 0x0ull);
    {   /* 004f119e ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
L_004f11a1: ;
    s3_instruction(c, 0x004f11a1u, 3u, 0x3983ull, 0x0ull);
    {   /* 004f11a1 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x004f11a4u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f11a7; }  /* 004f11a4 JNE 0x4f11a7 */
    s3_instruction(c, 0x004f11a6u, 1u, 0x40ull, 0x0ull);
    {   /* 004f11a6 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f11a7: ;
    s3_instruction(c, 0x004f11a7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 004f11a7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x004f11aau, 1u, 0x4aull, 0x0ull);
    {   /* 004f11aa DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f11abu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f11a1; }  /* 004f11ab JNE 0x4f11a1 */
    s3_instruction(c, 0x004f11adu, 2u, 0x2ebull, 0x0ull);
    goto L_004f11b1;  /* 004f11ad JMP 0x4f11b1 */
L_004f11af: ;
    s3_instruction(c, 0x004f11afu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f11af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f11b1: ;
    s3_instruction(c, 0x004f11b1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f11b1 RET 0x4 */
}
