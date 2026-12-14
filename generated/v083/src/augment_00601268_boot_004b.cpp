#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004bc324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004bc324u, 5u, 0xa841c8b8ull, 0x0ull);
    c->r[0] = 0xa841c8u;  /* 004bc324 MOV EAX,0xa841c8 */
    s3_instruction(c, 0x004bc329u, 5u, 0x5a486ae8ull, 0x0ull);
    {   /* 004bc329 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4bc32eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004bc32eu);
    s3_instruction(c, 0x004bc32eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004bc32e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc331u, 4u, 0xf06583ull, 0x0ull);
    {   /* 004bc331 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc335u, 4u, 0xec6583ull, 0x0ull);
    {   /* 004bc335 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc339u, 1u, 0x53ull, 0x0ull);
    {   /* 004bc339 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc33au, 1u, 0x56ull, 0x0ull);
    {   /* 004bc33a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc33bu, 1u, 0x57ull, 0x0ull);
    {   /* 004bc33b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc33cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004bc33c MOV EBX,ECX */
L_004bc33e: ;
    s3_instruction(c, 0x004bc33eu, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 004bc33e MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x004bc344u, 3u, 0x44488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x44u));  /* 004bc344 MOV ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x004bc347u, 2u, 0xc985ull, 0x0ull);
    {   /* 004bc347 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc349u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_004bc3d3; }  /* 004bc349 JE 0x4bc3d3 */
    s3_instruction(c, 0x004bc34fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004bc34f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004bc352u, 3u, 0xfc513bull, 0x0ull);
    {   /* 004bc352 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc355u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004bc3d3; }  /* 004bc355 JAE 0x4bc3d3 */
    s3_instruction(c, 0x004bc357u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004bc357 MOV ESI,ECX */
    s3_instruction(c, 0x004bc359u, 3u, 0xec7503ull, 0x0ull);
    {   /* 004bc359 ADD ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x004bc35cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004bc35c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004bc35fu, 3u, 0xfff883ull, 0x0ull);
    {   /* 004bc35f CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc362u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004bc3c7; }  /* 004bc362 JE 0x4bc3c7 */
    s3_instruction(c, 0x004bc364u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 004bc364 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004bc367u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004bc367 MOV EDI,EAX */
    s3_instruction(c, 0x004bc369u, 2u, 0xc803ull, 0x0ull);
    {   /* 004bc369 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004bc36bu, 2u, 0xf93bull, 0x0ull);
    {   /* 004bc36b CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc36du, 2u, 0x587dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004bc3c7; }  /* 004bc36d JGE 0x4bc3c7 */
L_004bc36f: ;
    s3_instruction(c, 0x004bc36fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004bc36f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004bc375u, 1u, 0x57ull, 0x0ull);
    {   /* 004bc375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc376u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004bc376 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004bc379u, 1u, 0x50ull, 0x0ull);
    {   /* 004bc379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc37au, 5u, 0xffffaee7e8ull, 0x0ull);
    {   /* 004bc37a CALL 0x4b7266 */
        c->r[4] -= 4; wr32(c->r[4], 0x4bc37fu);
        recomp_call(c, 0x4b7266u);
    }
    s3_verify_return(c, 0x004bc37fu);
    s3_instruction(c, 0x004bc37fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004bc37f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004bc382u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 004bc382 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004bc385u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004bc385 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc389u, 3u, 0x8453bull, 0x0ull);
    {   /* 004bc389 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc38cu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004bc3a4; }  /* 004bc38c JNE 0x4bc3a4 */
    s3_instruction(c, 0x004bc38eu, 6u, 0x808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x80u));  /* 004bc38e MOV ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x004bc394u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004bc394 MOV EAX,EDI */
    s3_instruction(c, 0x004bc396u, 3u, 0x10462bull, 0x0ull);
    {   /* 004bc396 SUB EAX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x10u));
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
    s3_instruction(c, 0x004bc399u, 1u, 0x50ull, 0x0ull);
    {   /* 004bc399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc39au, 3u, 0x476ffull, 0x0ull);
    {   /* 004bc39a PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc39du, 2u, 0x36ffull, 0x0ull);
    {   /* 004bc39d PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc39fu, 5u, 0xfffb624be8ull, 0x0ull);
    {   /* 004bc39f CALL 0x4725ef */
        c->r[4] -= 4; wr32(c->r[4], 0x4bc3a4u);
        recomp_call(c, 0x4725efu);
    }
    s3_verify_return(c, 0x004bc3a4u);
L_004bc3a4: ;
    s3_instruction(c, 0x004bc3a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004bc3a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc3a8u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 004bc3a8 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004bc3acu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004bc3bc; }  /* 004bc3ac JE 0x4bc3bc */
    s3_instruction(c, 0x004bc3aeu, 2u, 0x6aull, 0x0ull);
    {   /* 004bc3ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004bc3b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004bc3b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004bc3b3u, 5u, 0xfffb7be6e8ull, 0x0ull);
    {   /* 004bc3b3 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4bc3b8u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x004bc3b8u);
    s3_instruction(c, 0x004bc3b8u, 4u, 0xe86583ull, 0x0ull);
    {   /* 004bc3b8 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004bc3bc: ;
    s3_instruction(c, 0x004bc3bcu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004bc3bc MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004bc3bfu, 3u, 0x144603ull, 0x0ull);
    {   /* 004bc3bf ADD EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc3c2u, 1u, 0x47ull, 0x0ull);
    {   /* 004bc3c2 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc3c3u, 2u, 0xf83bull, 0x0ull);
    {   /* 004bc3c3 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc3c5u, 2u, 0xa87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004bc36f; }  /* 004bc3c5 JL 0x4bc36f */
L_004bc3c7: ;
    s3_instruction(c, 0x004bc3c7u, 3u, 0xf045ffull, 0x0ull);
    {   /* 004bc3c7 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004bc3cau, 4u, 0x1cec4583ull, 0x0ull);
    {   /* 004bc3ca ADD dword ptr [EBP + -0x14],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x004bc3ceu, 5u, 0xffffff6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004bc33e;  /* 004bc3ce JMP 0x4bc33e */
L_004bc3d3: ;
    s3_instruction(c, 0x004bc3d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004bc3d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004bc3d6u, 1u, 0x5full, 0x0ull);
    {   /* 004bc3d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004bc3d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004bc3d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004bc3d8u, 1u, 0x5bull, 0x0ull);
    {   /* 004bc3d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004bc3d9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004bc3d9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004bc3e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004bc3e0 LEAVE */
    s3_instruction(c, 0x004bc3e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004bc3e1 RET 0x4 */
}
