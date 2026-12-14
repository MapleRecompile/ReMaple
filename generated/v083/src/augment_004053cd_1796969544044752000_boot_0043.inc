#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00431783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00431783u, 5u, 0xa78ee4b8ull, 0x0ull);
    c->r[0] = 0xa78ee4u;  /* 00431783 MOV EAX,0xa78ee4 */
    s3_instruction(c, 0x00431788u, 5u, 0x62f40be8ull, 0x0ull);
    {   /* 00431788 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43178du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043178du);
    s3_instruction(c, 0x0043178du, 3u, 0xcec83ull, 0x0ull);
    {   /* 0043178d SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00431790u, 1u, 0x53ull, 0x0ull);
    {   /* 00431790 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431791u, 1u, 0x56ull, 0x0ull);
    {   /* 00431791 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431792u, 1u, 0x57ull, 0x0ull);
    {   /* 00431792 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431793u, 2u, 0xff33ull, 0x0ull);
    {   /* 00431793 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431795u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00431795 MOV ESI,ECX */
    s3_instruction(c, 0x00431797u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00431797 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0043179au, 5u, 0x555ab8e8ull, 0x0ull);
    {   /* 0043179a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x43179fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0043179fu);
    s3_instruction(c, 0x0043179fu, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 0043179f MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004317a2u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004317a2 MOV EBX,EAX */
L_004317a4: ;
    s3_instruction(c, 0x004317a4u, 2u, 0xf73bull, 0x0ull);
    {   /* 004317a4 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317a6u, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043184f; }  /* 004317a6 JE 0x43184f */
    s3_instruction(c, 0x004317acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004317ac MOV ECX,ESI */
    s3_instruction(c, 0x004317aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004317ae MOV EAX,ESI */
    s3_instruction(c, 0x004317b0u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004317b0 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004317b3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004317b3 NEG EAX */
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
    s3_instruction(c, 0x004317b5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004317b5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004317b7u, 2u, 0xc623ull, 0x0ull);
    {   /* 004317b7 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317b9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004317b9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004317bcu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004317bc MOV EDX,EAX */
    s3_instruction(c, 0x004317beu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004317be ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x004317c1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004317c1 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317c3u, 2u, 0xd21bull, 0x0ull);
    {   /* 004317c3 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317c5u, 2u, 0xd023ull, 0x0ull);
    {   /* 004317c5 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317c7u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004317c7 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004317cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004317ca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004317cdu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 004317cd MOV ESI,EDX */
    s3_instruction(c, 0x004317cfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004317cf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004317d2u, 5u, 0x15f4e8ull, 0x0ull);
    {   /* 004317d2 CALL 0x432dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x4317d7u);
        recomp_call(c, 0x432dcbu);
    }
    s3_verify_return(c, 0x004317d7u);
    s3_instruction(c, 0x004317d7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004317d7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004317dau, 3u, 0x47839ull, 0x0ull);
    {   /* 004317da CMP dword ptr [EAX + 0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317ddu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004317dd MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004317e0u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00431806; }  /* 004317e0 JNE 0x431806 */
    s3_instruction(c, 0x004317e2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004317e2 MOV ECX,EBX */
    s3_instruction(c, 0x004317e4u, 3u, 0x14482bull, 0x0ull);
    {   /* 004317e4 SUB ECX,dword ptr [EAX + 0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317e7u, 2u, 0x1d78ull, 0x0ull);
    if (c->eflags_sf) { goto L_00431806; }  /* 004317e7 JS 0x431806 */
    s3_instruction(c, 0x004317e9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004317e9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004317ecu, 3u, 0x20c083ull, 0x0ull);
    {   /* 004317ec ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x004317efu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004317ef PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004317f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004317f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004317f3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004317f3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4317f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004317f9u);
    s3_instruction(c, 0x004317f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004317f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004317fbu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043181c; }  /* 004317fb JNE 0x43181c */
    s3_instruction(c, 0x004317fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004317fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431801u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00431801 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431804u, 2u, 0x6ebull, 0x0ull);
    goto L_0043180c;  /* 00431804 JMP 0x43180c */
L_00431806: ;
    s3_instruction(c, 0x00431806u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00431806 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043180au, 2u, 0xc73bull, 0x0ull);
    {   /* 0043180a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043180c: ;
    s3_instruction(c, 0x0043180cu, 2u, 0x9674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004317a4; }  /* 0043180c JE 0x4317a4 */
    s3_instruction(c, 0x0043180eu, 1u, 0x57ull, 0x0ull);
    {   /* 0043180e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043180fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0043180f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431812u, 5u, 0x15e7e8ull, 0x0ull);
    {   /* 00431812 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x431817u);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x00431817u);
    s3_instruction(c, 0x00431817u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00431817 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0043181au, 2u, 0x88ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004317a4;  /* 0043181a JMP 0x4317a4 */
L_0043181c: ;
    s3_instruction(c, 0x0043181cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0043181c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043181fu, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0043181f MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00431822u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00431822 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00431825u, 2u, 0xc933ull, 0x0ull);
    {   /* 00431825 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431827u, 3u, 0xc688aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[0] + 0xcu))) & 0xffu) << 8);  /* 00431827 MOV CH,byte ptr [EAX + 0xc] */
    s3_instruction(c, 0x0043182au, 3u, 0x10488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x10u))) & 0xffu);  /* 0043182a MOV CL,byte ptr [EAX + 0x10] */
    s3_instruction(c, 0x0043182du, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0043182d MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x0043182fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043182f MOV ECX,ESI */
    s3_instruction(c, 0x00431831u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00431831 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00431834u, 5u, 0x1592e8ull, 0x0ull);
    {   /* 00431834 CALL 0x432dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x431839u);
        recomp_call(c, 0x432dcbu);
    }
    s3_verify_return(c, 0x00431839u);
    s3_instruction(c, 0x00431839u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00431839 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043183du, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0043183d CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431840u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043184b; }  /* 00431840 JE 0x43184b */
    s3_instruction(c, 0x00431842u, 1u, 0x57ull, 0x0ull);
    {   /* 00431842 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431843u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00431843 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431846u, 5u, 0x15b3e8ull, 0x0ull);
    {   /* 00431846 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x43184bu);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x0043184bu);
L_0043184b: ;
    s3_instruction(c, 0x0043184bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0043184b MOV EAX,ESI */
    s3_instruction(c, 0x0043184du, 2u, 0x6ebull, 0x0ull);
    goto L_00431855;  /* 0043184d JMP 0x431855 */
L_0043184f: ;
    s3_instruction(c, 0x0043184fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043184f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00431852u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00431852 MOV dword ptr [EAX + 0x4],EDI */
L_00431855: ;
    s3_instruction(c, 0x00431855u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00431855 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00431858u, 1u, 0x5full, 0x0ull);
    {   /* 00431858 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00431859u, 1u, 0x5eull, 0x0ull);
    {   /* 00431859 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043185au, 1u, 0x5bull, 0x0ull);
    {   /* 0043185a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043185bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043185b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00431862u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00431862 LEAVE */
    s3_instruction(c, 0x00431863u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00431863 RET 0x10 */
}
void fn_0043193a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043193au, 5u, 0xa78f0cb8ull, 0x0ull);
    c->r[0] = 0xa78f0cu;  /* 0043193a MOV EAX,0xa78f0c */
    s3_instruction(c, 0x0043193fu, 5u, 0x62f254e8ull, 0x0ull);
    {   /* 0043193f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x431944u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00431944u);
    s3_instruction(c, 0x00431944u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00431944 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00431947u, 1u, 0x53ull, 0x0ull);
    {   /* 00431947 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431948u, 1u, 0x56ull, 0x0ull);
    {   /* 00431948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431949u, 1u, 0x57ull, 0x0ull);
    {   /* 00431949 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043194au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043194a MOV ESI,ECX */
    s3_instruction(c, 0x0043194cu, 5u, 0x555906e8ull, 0x0ull);
    {   /* 0043194c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x431951u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00431951u);
    s3_instruction(c, 0x00431951u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 00431951 MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00431954u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00431954 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00431957u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00431957 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00431959: ;
    s3_instruction(c, 0x00431959u, 2u, 0xf33bull, 0x0ull);
    {   /* 00431959 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043195bu, 6u, 0xca840full, 0x0ull);
    if (c->eflags_zf) { goto L_00431a2b; }  /* 0043195b JE 0x431a2b */
    s3_instruction(c, 0x00431961u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00431961 MOV ECX,ESI */
    s3_instruction(c, 0x00431963u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00431963 MOV EAX,ESI */
    s3_instruction(c, 0x00431965u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00431965 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00431968u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00431968 NEG EAX */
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
    s3_instruction(c, 0x0043196au, 2u, 0xc01bull, 0x0ull);
    {   /* 0043196a SBB EAX,EAX */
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
    s3_instruction(c, 0x0043196cu, 2u, 0xc623ull, 0x0ull);
    {   /* 0043196c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043196eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0043196e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00431971u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00431971 MOV EDX,EAX */
    s3_instruction(c, 0x00431973u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00431973 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00431976u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00431976 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431978u, 2u, 0xd21bull, 0x0ull);
    {   /* 00431978 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043197au, 2u, 0xd023ull, 0x0ull);
    {   /* 0043197a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043197cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0043197c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0043197fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0043197f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431982u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00431982 MOV ESI,EDX */
    s3_instruction(c, 0x00431984u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00431984 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00431987u, 5u, 0x143fe8ull, 0x0ull);
    {   /* 00431987 CALL 0x432dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x43198cu);
        recomp_call(c, 0x432dcbu);
    }
    s3_verify_return(c, 0x0043198cu);
    s3_instruction(c, 0x0043198cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0043198c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043198fu, 4u, 0x2047983ull, 0x0ull);
    {   /* 0043198f CMP dword ptr [ECX + 0x4],0x2 */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431993u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00431993 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00431996u, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004319f7; }  /* 00431996 JNE 0x4319f7 */
    s3_instruction(c, 0x00431998u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00431998 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043199bu, 3u, 0x14412bull, 0x0ull);
    {   /* 0043199b SUB EAX,dword ptr [ECX + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x14u));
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
    s3_instruction(c, 0x0043199eu, 2u, 0x5778ull, 0x0ull);
    if (c->eflags_sf) { goto L_004319f7; }  /* 0043199e JS 0x4319f7 */
    s3_instruction(c, 0x004319a0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004319a0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004319a3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004319a3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004319a5u, 2u, 0xff33ull, 0x0ull);
    {   /* 004319a5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319a7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004319a7 MOV EDX,EAX */
L_004319a9: ;
    s3_instruction(c, 0x004319a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004319a9 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319abu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004319c7; }  /* 004319ab JE 0x4319c7 */
    s3_instruction(c, 0x004319adu, 3u, 0xfc783bull, 0x0ull);
    {   /* 004319ad CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319b0u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004319c3; }  /* 004319b0 JAE 0x4319c3 */
    s3_instruction(c, 0x004319b2u, 3u, 0x8598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x8u));  /* 004319b2 MOV EBX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004319b5u, 2u, 0x1a3bull, 0x0ull);
    {   /* 004319b5 CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319b7u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004319c1; }  /* 004319b7 JE 0x4319c1 */
    s3_instruction(c, 0x004319b9u, 1u, 0x47ull, 0x0ull);
    {   /* 004319b9 INC EDI */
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
    s3_instruction(c, 0x004319bau, 3u, 0x4c283ull, 0x0ull);
    {   /* 004319ba ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319bdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004319bd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319bfu, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004319a9;  /* 004319bf JMP 0x4319a9 */
L_004319c1: ;
    s3_instruction(c, 0x004319c1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004319c1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004319c3: ;
    s3_instruction(c, 0x004319c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004319c3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319c5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004319cb; }  /* 004319c5 JNE 0x4319cb */
L_004319c7: ;
    s3_instruction(c, 0x004319c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004319c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319c9u, 2u, 0x3ebull, 0x0ull);
    goto L_004319ce;  /* 004319c9 JMP 0x4319ce */
L_004319cb: ;
    s3_instruction(c, 0x004319cbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004319cb MOV EAX,dword ptr [EAX + -0x4] */
L_004319ce: ;
    s3_instruction(c, 0x004319ceu, 2u, 0xf83bull, 0x0ull);
    {   /* 004319ce CMP EDI,EAX */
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
    s3_instruction(c, 0x004319d0u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004319da; }  /* 004319d0 JNE 0x4319da */
    s3_instruction(c, 0x004319d2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004319d2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004319d5u, 3u, 0x8453bull, 0x0ull);
    {   /* 004319d5 CMP EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x004319d8u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004319f7; }  /* 004319d8 JNE 0x4319f7 */
L_004319da: ;
    s3_instruction(c, 0x004319dau, 3u, 0x1475ffull, 0x0ull);
    {   /* 004319da PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004319ddu, 3u, 0x20c183ull, 0x0ull);
    {   /* 004319dd ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x004319e0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004319e0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004319e3u, 1u, 0x51ull, 0x0ull);
    {   /* 004319e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004319e4u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004319e4 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4319eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004319eau);
    s3_instruction(c, 0x004319eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004319ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319ecu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00431a14; }  /* 004319ec JNE 0x431a14 */
    s3_instruction(c, 0x004319eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004319ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319f2u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 004319f2 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319f5u, 2u, 0x6ebull, 0x0ull);
    goto L_004319fd;  /* 004319f5 JMP 0x4319fd */
L_004319f7: ;
    s3_instruction(c, 0x004319f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004319f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004319fbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004319fb CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004319fd: ;
    s3_instruction(c, 0x004319fdu, 6u, 0xffffff56840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00431959; }  /* 004319fd JE 0x431959 */
    s3_instruction(c, 0x00431a03u, 1u, 0x53ull, 0x0ull);
    {   /* 00431a03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431a04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00431a04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431a07u, 5u, 0x13f2e8ull, 0x0ull);
    {   /* 00431a07 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x431a0cu);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x00431a0cu);
    s3_instruction(c, 0x00431a0cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00431a0c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00431a0fu, 5u, 0xffffff45e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00431959;  /* 00431a0f JMP 0x431959 */
L_00431a14: ;
    s3_instruction(c, 0x00431a14u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00431a14 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431a18u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00431a18 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431a1bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00431a26; }  /* 00431a1b JE 0x431a26 */
    s3_instruction(c, 0x00431a1du, 1u, 0x53ull, 0x0ull);
    {   /* 00431a1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431a1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00431a1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431a21u, 5u, 0x13d8e8ull, 0x0ull);
    {   /* 00431a21 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x431a26u);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x00431a26u);
L_00431a26: ;
    s3_instruction(c, 0x00431a26u, 2u, 0x16aull, 0x0ull);
    {   /* 00431a26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431a28u, 1u, 0x58ull, 0x0ull);
    {   /* 00431a28 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00431a29u, 2u, 0x2ebull, 0x0ull);
    goto L_00431a2d;  /* 00431a29 JMP 0x431a2d */
L_00431a2b: ;
    s3_instruction(c, 0x00431a2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00431a2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00431a2d: ;
    s3_instruction(c, 0x00431a2du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00431a2d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00431a30u, 1u, 0x5full, 0x0ull);
    {   /* 00431a30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00431a31u, 1u, 0x5eull, 0x0ull);
    {   /* 00431a31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00431a32u, 1u, 0x5bull, 0x0ull);
    {   /* 00431a32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00431a33u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00431a33 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00431a3au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00431a3a LEAVE */
    s3_instruction(c, 0x00431a3bu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00431a3b RET 0x10 */
}
void fn_00432c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00432c77u, 7u, 0xbebf682583ull, 0x0ull);
    {   /* 00432c77 AND dword ptr [0xbebf68],0x0 */
        uint32_t ad_ = 0xbebf68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00432c7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00432c7e RET */
}
void fn_00432c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00432c7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00432c7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432c80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00432c80 MOV ESI,ECX */
    s3_instruction(c, 0x00432c82u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00432c82 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00432c86u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00432c93; }  /* 00432c86 JE 0x432c93 */
    s3_instruction(c, 0x00432c88u, 2u, 0x6aull, 0x0ull);
    {   /* 00432c88 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432c8au, 5u, 0x16fe8ull, 0x0ull);
    {   /* 00432c8a CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x432c8fu);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x00432c8fu);
    s3_instruction(c, 0x00432c8fu, 4u, 0x46683ull, 0x0ull);
    {   /* 00432c8f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00432c93: ;
    s3_instruction(c, 0x00432c93u, 1u, 0x5eull, 0x0ull);
    {   /* 00432c93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00432c94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00432c94 RET */
}
void fn_00432cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00432cb1u, 6u, 0xaf0d3801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d38u));  /* 00432cb1 MOV dword ptr [ECX],0xaf0d38 */
    s3_instruction(c, 0x00432cb7u, 5u, 0x464e9ull, 0x0ull);
    c->eip = 0x432cb7u; recomp_jump(c, 0x433120u); return;  /* 00432cb7 JMP 0x433120 */
}
void fn_00433087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00433087u, 1u, 0x56ull, 0x0ull);
    {   /* 00433087 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433088u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00433088 MOV ESI,ECX */
    s3_instruction(c, 0x0043308au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0043308a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0043308eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043309b; }  /* 0043308e JE 0x43309b */
    s3_instruction(c, 0x00433090u, 2u, 0x6aull, 0x0ull);
    {   /* 00433090 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433092u, 5u, 0x6e8ull, 0x0ull);
    {   /* 00433092 CALL 0x43309d */
        c->r[4] -= 4; wr32(c->r[4], 0x433097u);
        recomp_call(c, 0x43309du);
    }
    s3_verify_return(c, 0x00433097u);
    s3_instruction(c, 0x00433097u, 4u, 0x46683ull, 0x0ull);
    {   /* 00433097 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043309b: ;
    s3_instruction(c, 0x0043309bu, 1u, 0x5eull, 0x0ull);
    {   /* 0043309b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043309cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043309c RET */
}
void fn_004333eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004333ebu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004333eb PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004333efu, 6u, 0xbf69880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6988u);  /* 004333ef MOV ECX,dword ptr [0xbf6988] */
    s3_instruction(c, 0x004333f5u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004333f5 CALL 0x4333fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4333fau);
        recomp_call(c, 0x4333fbu);
    }
    s3_verify_return(c, 0x004333fau);
    s3_instruction(c, 0x004333fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004333fa RET */
}
void fn_00434333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00434333u, 6u, 0xaf0d6c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d6cu));  /* 00434333 MOV dword ptr [ECX],0xaf0d6c */
    s3_instruction(c, 0x00434339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434339 RET */
}
void fn_0043440a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043440au, 6u, 0xaf0d5801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d58u));  /* 0043440a MOV dword ptr [ECX],0xaf0d58 */
    s3_instruction(c, 0x00434410u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434410 RET */
}
void fn_004351c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004351c3u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004351c3 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004351c7u, 6u, 0xbf69840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6984u);  /* 004351c7 MOV ECX,dword ptr [0xbf6984] */
    s3_instruction(c, 0x004351cdu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004351cd CALL 0x4351d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4351d2u);
        recomp_call(c, 0x4351d3u);
    }
    s3_verify_return(c, 0x004351d2u);
    s3_instruction(c, 0x004351d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004351d2 RET */
}
void fn_004351fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004351fau, 1u, 0x56ull, 0x0ull);
    {   /* 004351fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004351fbu, 2u, 0xc6aull, 0x0ull);
    {   /* 004351fb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004351fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004351fd MOV ESI,ECX */
    s3_instruction(c, 0x004351ffu, 2u, 0x6aull, 0x0ull);
    {   /* 004351ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435201u, 1u, 0x56ull, 0x0ull);
    {   /* 00435201 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435202u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00435202 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00435208u, 5u, 0x62be33e8ull, 0x0ull);
    {   /* 00435208 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x43520du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0043520du);
    s3_instruction(c, 0x0043520du, 7u, 0xaf0d7c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0d7cu));  /* 0043520d MOV dword ptr [ESI + 0xc],0xaf0d7c */
    s3_instruction(c, 0x00435214u, 4u, 0x146683ull, 0x0ull);
    {   /* 00435214 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435218u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00435218 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043521bu, 6u, 0xaf0d7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d78u));  /* 0043521b MOV dword ptr [ESI],0xaf0d78 */
    s3_instruction(c, 0x00435221u, 7u, 0xaf0d740c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0d74u));  /* 00435221 MOV dword ptr [ESI + 0xc],0xaf0d74 */
    s3_instruction(c, 0x00435228u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00435228 MOV EAX,ESI */
    s3_instruction(c, 0x0043522au, 1u, 0x5eull, 0x0ull);
    {   /* 0043522a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043522bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043522b RET */
}
void fn_004352c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004352c3u, 6u, 0xaf0d7c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d7cu));  /* 004352c3 MOV dword ptr [ECX],0xaf0d7c */
    s3_instruction(c, 0x004352c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004352c9 RET */
}
void fn_004352ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004352cau, 5u, 0xa79230b8ull, 0x0ull);
    c->r[0] = 0xa79230u;  /* 004352ca MOV EAX,0xa79230 */
    s3_instruction(c, 0x004352cfu, 5u, 0x62b8c4e8ull, 0x0ull);
    {   /* 004352cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4352d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004352d4u);
    s3_instruction(c, 0x004352d4u, 1u, 0x51ull, 0x0ull);
    {   /* 004352d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004352d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004352d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004352d6u, 1u, 0x57ull, 0x0ull);
    {   /* 004352d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004352d7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004352d7 MOV EDI,ECX */
    s3_instruction(c, 0x004352d9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004352d9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004352dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004352dc MOV ECX,ESI */
    s3_instruction(c, 0x004352deu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004352de MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004352e1u, 5u, 0xfffcde80e8ull, 0x0ull);
    {   /* 004352e1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4352e6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004352e6u);
    s3_instruction(c, 0x004352e6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004352e6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004352eau, 3u, 0x14c783ull, 0x0ull);
    {   /* 004352ea ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x004352edu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004352ed CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004352f0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004352ff; }  /* 004352f0 JNE 0x4352ff */
    s3_instruction(c, 0x004352f2u, 2u, 0x106aull, 0x0ull);
    {   /* 004352f2 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004352f4u, 2u, 0x186aull, 0x0ull);
    {   /* 004352f4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004352f6u, 5u, 0xfffcde9be8ull, 0x0ull);
    {   /* 004352f6 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4352fbu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004352fbu);
    s3_instruction(c, 0x004352fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004352fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004352fcu, 1u, 0x59ull, 0x0ull);
    {   /* 004352fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004352fdu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004352fd MOV dword ptr [EDI],EAX */
L_004352ff: ;
    s3_instruction(c, 0x004352ffu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004352ff MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00435301u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00435301 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00435303u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00435303 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00435305u, 3u, 0x44effull, 0x0ull);
    {   /* 00435305 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435308u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043530d; }  /* 00435308 JNE 0x43530d */
    s3_instruction(c, 0x0043530au, 3u, 0x2683ull, 0x0ull);
    {   /* 0043530a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043530d: ;
    s3_instruction(c, 0x0043530du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043530d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00435310u, 1u, 0x5full, 0x0ull);
    {   /* 00435310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00435311u, 1u, 0x5eull, 0x0ull);
    {   /* 00435311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00435312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00435312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00435319u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00435319 LEAVE */
    s3_instruction(c, 0x0043531au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043531a RET */
}
void fn_00435abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435abfu, 6u, 0xaf0d9801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d98u));  /* 00435abf MOV dword ptr [ECX],0xaf0d98 */
    s3_instruction(c, 0x00435ac5u, 5u, 0x10cd6e9ull, 0x0ull);
    c->eip = 0x435ac5u; recomp_jump(c, 0x4467a0u); return;  /* 00435ac5 JMP 0x4467a0 */
}
void fn_00435aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435acau, 6u, 0xaf0da801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0da8u));  /* 00435aca MOV dword ptr [ECX],0xaf0da8 */
    s3_instruction(c, 0x00435ad0u, 5u, 0x10e55e9ull, 0x0ull);
    c->eip = 0x435ad0u; recomp_jump(c, 0x44692au); return;  /* 00435ad0 JMP 0x44692a */
}
void fn_00435ad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435ad5u, 6u, 0xaf0dac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dacu));  /* 00435ad5 MOV dword ptr [ECX],0xaf0dac */
    s3_instruction(c, 0x00435adbu, 5u, 0x10fd4e9ull, 0x0ull);
    c->eip = 0x435adbu; recomp_jump(c, 0x446ab4u); return;  /* 00435adb JMP 0x446ab4 */
}
void fn_00435ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435ae0u, 6u, 0xaf0db001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db0u));  /* 00435ae0 MOV dword ptr [ECX],0xaf0db0 */
    s3_instruction(c, 0x00435ae6u, 5u, 0x11153e9ull, 0x0ull);
    c->eip = 0x435ae6u; recomp_jump(c, 0x446c3eu); return;  /* 00435ae6 JMP 0x446c3e */
}
void fn_00435aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435aebu, 6u, 0xaf0db401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db4u));  /* 00435aeb MOV dword ptr [ECX],0xaf0db4 */
    s3_instruction(c, 0x00435af1u, 5u, 0x112d2e9ull, 0x0ull);
    c->eip = 0x435af1u; recomp_jump(c, 0x446dc8u); return;  /* 00435af1 JMP 0x446dc8 */
}
void fn_00435af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435af6u, 6u, 0xaf0db801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db8u));  /* 00435af6 MOV dword ptr [ECX],0xaf0db8 */
    s3_instruction(c, 0x00435afcu, 5u, 0x11451e9ull, 0x0ull);
    c->eip = 0x435afcu; recomp_jump(c, 0x446f52u); return;  /* 00435afc JMP 0x446f52 */
}
void fn_00435b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b01u, 6u, 0xaf0dbc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dbcu));  /* 00435b01 MOV dword ptr [ECX],0xaf0dbc */
    s3_instruction(c, 0x00435b07u, 5u, 0x115d0e9ull, 0x0ull);
    c->eip = 0x435b07u; recomp_jump(c, 0x4470dcu); return;  /* 00435b07 JMP 0x4470dc */
}
void fn_00435b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b0cu, 6u, 0xaf0dc001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc0u));  /* 00435b0c MOV dword ptr [ECX],0xaf0dc0 */
    s3_instruction(c, 0x00435b12u, 5u, 0x1174fe9ull, 0x0ull);
    c->eip = 0x435b12u; recomp_jump(c, 0x447266u); return;  /* 00435b12 JMP 0x447266 */
}
void fn_00435b17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b17u, 6u, 0xaf0dc401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc4u));  /* 00435b17 MOV dword ptr [ECX],0xaf0dc4 */
    s3_instruction(c, 0x00435b1du, 5u, 0x118cee9ull, 0x0ull);
    c->eip = 0x435b1du; recomp_jump(c, 0x4473f0u); return;  /* 00435b1d JMP 0x4473f0 */
}
void fn_00435b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b22u, 6u, 0xaf0dc801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc8u));  /* 00435b22 MOV dword ptr [ECX],0xaf0dc8 */
    s3_instruction(c, 0x00435b28u, 5u, 0x11a4de9ull, 0x0ull);
    c->eip = 0x435b28u; recomp_jump(c, 0x44757au); return;  /* 00435b28 JMP 0x44757a */
}
void fn_00435b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b2du, 6u, 0xaf0dcc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dccu));  /* 00435b2d MOV dword ptr [ECX],0xaf0dcc */
    s3_instruction(c, 0x00435b33u, 5u, 0x11bcce9ull, 0x0ull);
    c->eip = 0x435b33u; recomp_jump(c, 0x447704u); return;  /* 00435b33 JMP 0x447704 */
}
void fn_00435b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b38u, 6u, 0xaf0dd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd0u));  /* 00435b38 MOV dword ptr [ECX],0xaf0dd0 */
    s3_instruction(c, 0x00435b3eu, 5u, 0x11d4be9ull, 0x0ull);
    c->eip = 0x435b3eu; recomp_jump(c, 0x44788eu); return;  /* 00435b3e JMP 0x44788e */
}
void fn_00435b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b43u, 6u, 0xaf0dd401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd4u));  /* 00435b43 MOV dword ptr [ECX],0xaf0dd4 */
    s3_instruction(c, 0x00435b49u, 5u, 0x11ecae9ull, 0x0ull);
    c->eip = 0x435b49u; recomp_jump(c, 0x447a18u); return;  /* 00435b49 JMP 0x447a18 */
}
void fn_00435b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b4eu, 6u, 0xaf0dd801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd8u));  /* 00435b4e MOV dword ptr [ECX],0xaf0dd8 */
    s3_instruction(c, 0x00435b54u, 5u, 0x12049e9ull, 0x0ull);
    c->eip = 0x435b54u; recomp_jump(c, 0x447ba2u); return;  /* 00435b54 JMP 0x447ba2 */
}
void fn_00435b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b59u, 6u, 0xaf0ddc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0ddcu));  /* 00435b59 MOV dword ptr [ECX],0xaf0ddc */
    s3_instruction(c, 0x00435b5fu, 5u, 0x121c8e9ull, 0x0ull);
    c->eip = 0x435b5fu; recomp_jump(c, 0x447d2cu); return;  /* 00435b5f JMP 0x447d2c */
}
void fn_00435b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b64u, 6u, 0xaf0d9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d94u));  /* 00435b64 MOV dword ptr [ECX],0xaf0d94 */
    s3_instruction(c, 0x00435b6au, 5u, 0x12347e9ull, 0x0ull);
    c->eip = 0x435b6au; recomp_jump(c, 0x447eb6u); return;  /* 00435b6a JMP 0x447eb6 */
}
void fn_0043b433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043b433u, 5u, 0xa7a120b8ull, 0x0ull);
    c->r[0] = 0xa7a120u;  /* 0043b433 MOV EAX,0xa7a120 */
    s3_instruction(c, 0x0043b438u, 5u, 0x62575be8ull, 0x0ull);
    {   /* 0043b438 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b43du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043b43du);
    s3_instruction(c, 0x0043b43du, 3u, 0x74ec83ull, 0x0ull);
    {   /* 0043b43d SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x0043b440u, 1u, 0x53ull, 0x0ull);
    {   /* 0043b440 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b441u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b441 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b442u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b442 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b443u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 0043b443 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x0043b446u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043b446 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b448u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043b448 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043b44bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0043b44b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0043b44eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043b44e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043b453u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b453 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b454u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0043b454 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043b457u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043b457 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043b45bu, 5u, 0xfffc7b25e8ull, 0x0ull);
    {   /* 0043b45b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b460u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043b460u);
    s3_instruction(c, 0x0043b460u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b460 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b461u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0043b461 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043b464u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043b464 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043b468u, 5u, 0xfffc7b18e8ull, 0x0ull);
    {   /* 0043b468 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b46du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043b46du);
    s3_instruction(c, 0x0043b46du, 1u, 0x53ull, 0x0ull);
    {   /* 0043b46d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b46eu, 1u, 0x53ull, 0x0ull);
    {   /* 0043b46e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b46fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0043b46f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043b472u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b473u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0043b473 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043b476u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b477u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b477 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b478u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b478 MOV ECX,ESP */
    s3_instruction(c, 0x0043b47au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0043b47a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0043b47du, 5u, 0xaf0e5468ull, 0x0ull);
    {   /* 0043b47d PUSH 0xaf0e54 */
        uint32_t v_ = 0xaf0e54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b482u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0043b482 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0043b486u, 5u, 0xfffc7ef7e8ull, 0x0ull);
    {   /* 0043b486 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b48bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0043b48bu);
    s3_instruction(c, 0x0043b48bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0043b48b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043b48eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b48e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b48fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0043b48f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0043b493u, 5u, 0xfffcafdae8ull, 0x0ull);
    {   /* 0043b493 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b498u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0043b498u);
    s3_instruction(c, 0x0043b498u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b498 MOV ECX,EAX */
    s3_instruction(c, 0x0043b49au, 5u, 0xfffc71e1e8ull, 0x0ull);
    {   /* 0043b49a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b49fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0043b49fu);
    s3_instruction(c, 0x0043b49fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b49f MOV ECX,EAX */
    s3_instruction(c, 0x0043b4a1u, 5u, 0xfffc85ede8ull, 0x0ull);
    {   /* 0043b4a1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4a6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0043b4a6u);
    s3_instruction(c, 0x0043b4a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b4a6 MOV ECX,EAX */
    s3_instruction(c, 0x0043b4a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043b4a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043b4acu, 5u, 0xfffc7e01e8ull, 0x0ull);
    {   /* 0043b4ac CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4b1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0043b4b1u);
    s3_instruction(c, 0x0043b4b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b4b1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b4b3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0043b4b3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0043b4b6u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0043b4b6 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0043b4b9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b4d8; }  /* 0043b4b9 JE 0x43b4d8 */
    s3_instruction(c, 0x0043b4bbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0043b4bb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043b4beu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b4bfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0043b4bf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0043b4c2u, 5u, 0xfffe3060e8ull, 0x0ull);
    {   /* 0043b4c2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4c7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0043b4c7u);
    s3_instruction(c, 0x0043b4c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b4c7 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b4c9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b4d8; }  /* 0043b4c9 JGE 0x43b4d8 */
    s3_instruction(c, 0x0043b4cbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0043b4cb CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b4d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b4d8; }  /* 0043b4d0 JE 0x43b4d8 */
    s3_instruction(c, 0x0043b4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b4d3u, 5u, 0x62490ce8ull, 0x0ull);
    {   /* 0043b4d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b4d8u);
L_0043b4d8: ;
    s3_instruction(c, 0x0043b4d8u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0043b4d8 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043b4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b4dcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043b4dc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043b4e0u, 5u, 0xfffc7438e8ull, 0x0ull);
    {   /* 0043b4e0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4e5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b4e5u);
    s3_instruction(c, 0x0043b4e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b4e5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b4e7u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b4e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b4e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b4f0; }  /* 0043b4e8 JGE 0x43b4f0 */
    s3_instruction(c, 0x0043b4eau, 1u, 0x50ull, 0x0ull);
    {   /* 0043b4ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b4ebu, 5u, 0x6248f4e8ull, 0x0ull);
    {   /* 0043b4eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b4f0u);
L_0043b4f0: ;
    s3_instruction(c, 0x0043b4f0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0043b4f0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043b4f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b4f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b4f4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0043b4f4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0043b4f8u, 5u, 0xfffc7420e8ull, 0x0ull);
    {   /* 0043b4f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b4fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b4fdu);
    s3_instruction(c, 0x0043b4fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b4fd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b4ffu, 1u, 0x59ull, 0x0ull);
    {   /* 0043b4ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b500u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b508; }  /* 0043b500 JGE 0x43b508 */
    s3_instruction(c, 0x0043b502u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b503u, 5u, 0x6248dce8ull, 0x0ull);
    {   /* 0043b503 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b508u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b508u);
L_0043b508: ;
    s3_instruction(c, 0x0043b508u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0043b508 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043b50bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b50b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b50cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0043b50c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0043b510u, 5u, 0xfffc7408e8ull, 0x0ull);
    {   /* 0043b510 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b515u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b515u);
    s3_instruction(c, 0x0043b515u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b515 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b517u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b517 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b518u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b520; }  /* 0043b518 JGE 0x43b520 */
    s3_instruction(c, 0x0043b51au, 1u, 0x50ull, 0x0ull);
    {   /* 0043b51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b51bu, 5u, 0x6248c4e8ull, 0x0ull);
    {   /* 0043b51b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b520u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b520u);
L_0043b520: ;
    s3_instruction(c, 0x0043b520u, 4u, 0xffec4d83ull, 0x0ull);
    {   /* 0043b520 OR dword ptr [EBP + -0x14],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b524u, 2u, 0x5ebull, 0x0ull);
    goto L_0043b52b;  /* 0043b524 JMP 0x43b52b */
L_0043b526: ;
    s3_instruction(c, 0x0043b526u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043b526 MOV ESI,0xbf6300 */
L_0043b52b: ;
    s3_instruction(c, 0x0043b52bu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0043b52b CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b52eu, 2u, 0x1c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0043b54c; }  /* 0043b52e JL 0x43b54c */
    s3_instruction(c, 0x0043b530u, 2u, 0x206aull, 0x0ull);
    {   /* 0043b530 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b532u, 1u, 0x58ull, 0x0ull);
    {   /* 0043b532 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043b533u, 5u, 0x625c58e8ull, 0x0ull);
    {   /* 0043b533 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b538u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0043b538u);
    s3_instruction(c, 0x0043b538u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043b538 MOV EAX,ESP */
    s3_instruction(c, 0x0043b53au, 2u, 0xa6aull, 0x0ull);
    {   /* 0043b53a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b53cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b53du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0043b53d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b540u, 5u, 0x625c7ae8ull, 0x0ull);
    {   /* 0043b540 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x43b545u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x0043b545u);
    s3_instruction(c, 0x0043b545u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0043b545 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b548u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0043b548 MOV EDI,EAX */
    s3_instruction(c, 0x0043b54au, 2u, 0x5ebull, 0x0ull);
    goto L_0043b551;  /* 0043b54a JMP 0x43b551 */
L_0043b54c: ;
    s3_instruction(c, 0x0043b54cu, 5u, 0xaf0e08bfull, 0x0ull);
    c->r[7] = 0xaf0e08u;  /* 0043b54c MOV EDI,0xaf0e08 */
L_0043b551: ;
    s3_instruction(c, 0x0043b551u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0043b551 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043b554u, 5u, 0x3c668ull, 0x0ull);
    {   /* 0043b554 PUSH 0x3c6 */
        uint32_t v_ = 0x3c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b559u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b55au, 5u, 0x3632a6e8ull, 0x0ull);
    {   /* 0043b55a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b55fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0043b55fu);
    s3_instruction(c, 0x0043b55fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b55f MOV ECX,EAX */
    s3_instruction(c, 0x0043b561u, 5u, 0xfffcad10e8ull, 0x0ull);
    {   /* 0043b561 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b566u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0043b566u);
    s3_instruction(c, 0x0043b566u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0043b566 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b568u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b568 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b569u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043b569 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b56cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043b56c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043b570u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b571u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0043b571 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043b574u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b575u, 5u, 0xfffdb2a7e8ull, 0x0ull);
    {   /* 0043b575 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b57au);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0043b57au);
    s3_instruction(c, 0x0043b57au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0043b57a ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b57du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0043b57d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043b580u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0043b580 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0043b584u, 5u, 0xfffc70d5e8ull, 0x0ull);
    {   /* 0043b584 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43b589u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043b589u);
    s3_instruction(c, 0x0043b589u, 1u, 0x53ull, 0x0ull);
    {   /* 0043b589 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b58au, 5u, 0xff68ull, 0x0ull);
    {   /* 0043b58a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b58fu, 2u, 0x36aull, 0x0ull);
    {   /* 0043b58f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b591u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b591 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b592u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043b592 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043b595u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b595 MOV ECX,ESP */
    s3_instruction(c, 0x0043b597u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0043b597 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0043b59au, 1u, 0x50ull, 0x0ull);
    {   /* 0043b59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b59bu, 5u, 0xfffd900be8ull, 0x0ull);
    {   /* 0043b59b CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5a0u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043b5a0u);
    s3_instruction(c, 0x0043b5a0u, 1u, 0x53ull, 0x0ull);
    {   /* 0043b5a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5a1u, 1u, 0x53ull, 0x0ull);
    {   /* 0043b5a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5a2u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b5a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5a3u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043b5a3 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043b5a6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b5a6 MOV ECX,ESP */
    s3_instruction(c, 0x0043b5a8u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0043b5a8 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0043b5abu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5acu, 5u, 0x9949e8ull, 0x0ull);
    {   /* 0043b5ac CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5b1u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043b5b1u);
    s3_instruction(c, 0x0043b5b1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0043b5b1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0043b5b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043b5b7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0043b5b7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0043b5bbu, 5u, 0xfffd90cce8ull, 0x0ull);
    {   /* 0043b5bb CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5c0u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043b5c0u);
    s3_instruction(c, 0x0043b5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5c1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043b5c1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b5c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5c5u, 5u, 0x32a5e8ull, 0x0ull);
    {   /* 0043b5c5 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5cau);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043b5cau);
    s3_instruction(c, 0x0043b5cau, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043b5ca ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b5cdu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0043b5cd CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b5d0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043b5d0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043b5d4u, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043b6d8; }  /* 0043b5d4 JE 0x43b6d8 */
    s3_instruction(c, 0x0043b5dau, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0043b5da MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0043b5e0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043b5e0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043b5e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5e4u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0043b5e4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x43b5e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b5e6u);
    s3_instruction(c, 0x0043b5e6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043b5e6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043b5e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b5e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5eau, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5ebu, 5u, 0xfffc759ce8ull, 0x0ull);
    {   /* 0043b5eb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5f0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043b5f0u);
    s3_instruction(c, 0x0043b5f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b5f0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b5f2u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b5f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b5f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b5f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b5f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b5fc; }  /* 0043b5f4 JGE 0x43b5fc */
    s3_instruction(c, 0x0043b5f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b5f7u, 5u, 0x6247e8e8ull, 0x0ull);
    {   /* 0043b5f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b5fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b5fcu);
L_0043b5fc: ;
    s3_instruction(c, 0x0043b5fcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043b5fc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043b5ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b600u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0043b600 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0043b604u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0043b604 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x43b606u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b606u);
    s3_instruction(c, 0x0043b606u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043b606 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043b609u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b60au, 1u, 0x50ull, 0x0ull);
    {   /* 0043b60a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b60bu, 5u, 0xfffc757ce8ull, 0x0ull);
    {   /* 0043b60b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43b610u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043b610u);
    s3_instruction(c, 0x0043b610u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b610 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b612u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b613u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b613 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b614u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b61c; }  /* 0043b614 JGE 0x43b61c */
    s3_instruction(c, 0x0043b616u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b617u, 5u, 0x6247c8e8ull, 0x0ull);
    {   /* 0043b617 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b61cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b61cu);
L_0043b61c: ;
    s3_instruction(c, 0x0043b61cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043b61c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b61fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b61f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b621u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0043b621 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0043b625u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043b634; }  /* 0043b625 JNE 0x43b634 */
    s3_instruction(c, 0x0043b627u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043b627 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b62cu, 5u, 0x6247b3e8ull, 0x0ull);
    {   /* 0043b62c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b631u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b631u);
    s3_instruction(c, 0x0043b631u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043b631 MOV EAX,dword ptr [EBP + -0x10] */
L_0043b634: ;
    s3_instruction(c, 0x0043b634u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043b634 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043b637u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043b637 MOV EDI,ESP */
    s3_instruction(c, 0x0043b639u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0043b639 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043b63cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b63c MOVSD */
    s3_instruction(c, 0x0043b63du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b63d MOVSD */
    s3_instruction(c, 0x0043b63eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b63e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b640u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b640 MOVSD */
    s3_instruction(c, 0x0043b641u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b641 MOVSD */
    s3_instruction(c, 0x0043b642u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043b642 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043b645u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043b645 MOV EDI,ESP */
    s3_instruction(c, 0x0043b647u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0043b647 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043b64au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b64a MOVSD */
    s3_instruction(c, 0x0043b64bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b64b MOVSD */
    s3_instruction(c, 0x0043b64cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b64c MOVSD */
    s3_instruction(c, 0x0043b64du, 1u, 0x53ull, 0x0ull);
    {   /* 0043b64d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b64eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b64e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b64fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0043b64f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0043b652u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043b652 MOVSD */
    s3_instruction(c, 0x0043b653u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043b653 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b659u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b659u);
    s3_instruction(c, 0x0043b659u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b659 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b65bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b66b; }  /* 0043b65b JGE 0x43b66b */
    s3_instruction(c, 0x0043b65du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043b65d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b662u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0043b662 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b665u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b666u, 5u, 0x624787e8ull, 0x0ull);
    {   /* 0043b666 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b66bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043b66bu);
L_0043b66b: ;
    s3_instruction(c, 0x0043b66bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043b66b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043b66eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b66e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b66fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0043b66f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0043b673u, 5u, 0xfffc72a5e8ull, 0x0ull);
    {   /* 0043b673 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b678u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b678u);
    s3_instruction(c, 0x0043b678u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b678 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b67au, 1u, 0x59ull, 0x0ull);
    {   /* 0043b67a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b67bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b683; }  /* 0043b67b JGE 0x43b683 */
    s3_instruction(c, 0x0043b67du, 1u, 0x50ull, 0x0ull);
    {   /* 0043b67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b67eu, 5u, 0x624761e8ull, 0x0ull);
    {   /* 0043b67e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b683u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b683u);
L_0043b683: ;
    s3_instruction(c, 0x0043b683u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043b683 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043b686u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b687u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043b687 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043b68bu, 5u, 0xfffc728de8ull, 0x0ull);
    {   /* 0043b68b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b690u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b690u);
    s3_instruction(c, 0x0043b690u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b690 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b692u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b692 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b693u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b69b; }  /* 0043b693 JGE 0x43b69b */
    s3_instruction(c, 0x0043b695u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b696u, 5u, 0x624749e8ull, 0x0ull);
    {   /* 0043b696 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b69bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b69bu);
L_0043b69b: ;
    s3_instruction(c, 0x0043b69bu, 1u, 0x51ull, 0x0ull);
    {   /* 0043b69b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b69cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0043b69c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b69fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043b69f MOV EAX,ESP */
    s3_instruction(c, 0x0043b6a1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0043b6a1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0043b6a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043b6a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b6a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b6a6 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b6a8u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0043b6a8 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0043b6abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b6b3; }  /* 0043b6ab JE 0x43b6b3 */
    s3_instruction(c, 0x0043b6adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b6ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b6afu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b6af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b6b0u, 3u, 0x451ffull, 0x0ull);
    {   /* 0043b6b0 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b6b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b6b3u);
L_0043b6b3: ;
    s3_instruction(c, 0x0043b6b3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0043b6b3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043b6b6u, 5u, 0xffffa6b4e8ull, 0x0ull);
    {   /* 0043b6b6 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x43b6bbu);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0043b6bbu);
    s3_instruction(c, 0x0043b6bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043b6bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b6beu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b6be CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b6c0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0043b6c0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0043b6c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b6cc; }  /* 0043b6c4 JE 0x43b6cc */
    s3_instruction(c, 0x0043b6c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b6c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b6c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b6c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b6c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b6c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b6ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b6ccu);
L_0043b6cc: ;
    s3_instruction(c, 0x0043b6ccu, 3u, 0xec45ffull, 0x0ull);
    {   /* 0043b6cc INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0043b6cfu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0043b6cf CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b6d2u, 6u, 0xfffffe4e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0043b526; }  /* 0043b6d2 JLE 0x43b526 */
L_0043b6d8: ;
    s3_instruction(c, 0x0043b6d8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0043b6d8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0043b6dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b6db CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b6ddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043b6dd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043b6e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b6e9; }  /* 0043b6e1 JE 0x43b6e9 */
    s3_instruction(c, 0x0043b6e3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b6e3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b6e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b6e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b6e6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b6e6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b6e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b6e9u);
L_0043b6e9: ;
    s3_instruction(c, 0x0043b6e9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0043b6e9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043b6ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b6ec CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b6eeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043b6ee MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043b6f2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b6fe; }  /* 0043b6f2 JE 0x43b6fe */
    s3_instruction(c, 0x0043b6f4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0043b6f4 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0043b6f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b6f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b6f8u, 5u, 0xfffc7caae8ull, 0x0ull);
    {   /* 0043b6f8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b6fdu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0043b6fdu);
    s3_instruction(c, 0x0043b6fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0043b6fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0043b6fe: ;
    s3_instruction(c, 0x0043b6feu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043b6fe MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043b701u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b701 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b703u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043b703 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043b706u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b70e; }  /* 0043b706 JE 0x43b70e */
    s3_instruction(c, 0x0043b708u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b708 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b70au, 1u, 0x50ull, 0x0ull);
    {   /* 0043b70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b70bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b70b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b70eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b70eu);
L_0043b70e: ;
    s3_instruction(c, 0x0043b70eu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043b70e MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043b711u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043b711 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b715u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043b715 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b717u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b71f; }  /* 0043b717 JE 0x43b71f */
    s3_instruction(c, 0x0043b719u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b719 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b71bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b71b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b71cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b71c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b71fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b71fu);
L_0043b71f: ;
    s3_instruction(c, 0x0043b71fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043b71f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043b722u, 6u, 0xffffff74a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff74u);  /* 0043b722 LEA ESP,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0043b728u, 1u, 0x5full, 0x0ull);
    {   /* 0043b728 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043b729u, 1u, 0x5eull, 0x0ull);
    {   /* 0043b729 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043b72au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043b72a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043b731u, 1u, 0x5bull, 0x0ull);
    {   /* 0043b731 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043b732u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043b732 LEAVE */
    s3_instruction(c, 0x0043b733u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0043b733 RET 0x10 */
}
void fn_0043be97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043be97u, 5u, 0xa7a2d4b8ull, 0x0ull);
    c->r[0] = 0xa7a2d4u;  /* 0043be97 MOV EAX,0xa7a2d4 */
    s3_instruction(c, 0x0043be9cu, 5u, 0x624cf7e8ull, 0x0ull);
    {   /* 0043be9c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bea1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043bea1u);
    s3_instruction(c, 0x0043bea1u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0043bea1 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0043bea4u, 1u, 0x53ull, 0x0ull);
    {   /* 0043bea4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bea5u, 1u, 0x56ull, 0x0ull);
    {   /* 0043bea5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bea6u, 1u, 0x57ull, 0x0ull);
    {   /* 0043bea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bea7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0043bea7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0043beaau, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043beaa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043beacu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043beac MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043beafu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0043beaf MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0043beb2u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043beb2 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043beb5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043beb5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043beb9u, 5u, 0xaf0f7cb8ull, 0x0ull);
    c->r[0] = 0xaf0f7cu;  /* 0043beb9 MOV EAX,0xaf0f7c */
    s3_instruction(c, 0x0043bebeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043bec5; }  /* 0043bebe JE 0x43bec5 */
    s3_instruction(c, 0x0043bec0u, 5u, 0xaf0f30b8ull, 0x0ull);
    c->r[0] = 0xaf0f30u;  /* 0043bec0 MOV EAX,0xaf0f30 */
L_0043bec5: ;
    s3_instruction(c, 0x0043bec5u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043bec5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bec7u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bec8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043bec8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043becbu, 5u, 0xfffe019ce8ull, 0x0ull);
    {   /* 0043becb CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43bed0u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043bed0u);
    s3_instruction(c, 0x0043bed0u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043bed0 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bed3u, 1u, 0x53ull, 0x0ull);
    {   /* 0043bed3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bed4u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043bed4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bed9u, 2u, 0x36aull, 0x0ull);
    {   /* 0043bed9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bedbu, 1u, 0x51ull, 0x0ull);
    {   /* 0043bedb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bedcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043bedc MOV ECX,ESP */
    s3_instruction(c, 0x0043bedeu, 6u, 0x13a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c01e; }  /* 0043bede JNE 0x43c01e */
    s3_instruction(c, 0x0043bee4u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043bee4 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043bee7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0043bee7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0043beeau, 1u, 0x50ull, 0x0ull);
    {   /* 0043beea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043beebu, 5u, 0xfffd86bbe8ull, 0x0ull);
    {   /* 0043beeb CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43bef0u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043bef0u);
    s3_instruction(c, 0x0043bef0u, 2u, 0x516aull, 0x0ull);
    {   /* 0043bef0 PUSH 0x51 */
        uint32_t v_ = 0x51u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bef2u, 2u, 0x5b6aull, 0x0ull);
    {   /* 0043bef2 PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bef4u, 1u, 0x51ull, 0x0ull);
    {   /* 0043bef4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bef5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043bef5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043bef8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043bef8 MOV ECX,ESP */
    s3_instruction(c, 0x0043befau, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043befa MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043befdu, 1u, 0x50ull, 0x0ull);
    {   /* 0043befd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043befeu, 5u, 0x8ff7e8ull, 0x0ull);
    {   /* 0043befe CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf03u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043bf03u);
    s3_instruction(c, 0x0043bf03u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043bf03 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043bf06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043bf09u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043bf09 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043bf0du, 5u, 0xfffd877ae8ull, 0x0ull);
    {   /* 0043bf0d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf12u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043bf12u);
    s3_instruction(c, 0x0043bf12u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bf12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf13u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043bf13 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043bf16u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bf16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf17u, 5u, 0x2953e8ull, 0x0ull);
    {   /* 0043bf17 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf1cu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043bf1cu);
    s3_instruction(c, 0x0043bf1cu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043bf1c ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bf1fu, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043bf1f CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bf22u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043bf22 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043bf26u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043bf5a; }  /* 0043bf26 JNE 0x43bf5a */
    s3_instruction(c, 0x0043bf28u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0043bf28 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043bf2bu, 5u, 0xfffd9795e8ull, 0x0ull);
    {   /* 0043bf2b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf30u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043bf30u);
    s3_instruction(c, 0x0043bf30u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043bf30 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043bf33u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043bf33 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bf35u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043bf35 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043bf39u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043bf45; }  /* 0043bf39 JE 0x43bf45 */
    s3_instruction(c, 0x0043bf3bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0043bf3b ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0043bf3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043bf3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf3fu, 5u, 0xfffc7463e8ull, 0x0ull);
    {   /* 0043bf3f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf44u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0043bf44u);
    s3_instruction(c, 0x0043bf44u, 1u, 0x59ull, 0x0ull);
    {   /* 0043bf44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0043bf45: ;
    s3_instruction(c, 0x0043bf45u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0043bf45 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043bf48u, 5u, 0xfffd9751e8ull, 0x0ull);
    {   /* 0043bf48 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf4du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0043bf4du);
    s3_instruction(c, 0x0043bf4du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0043bf4d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043bf50u, 5u, 0xfffd9770e8ull, 0x0ull);
    {   /* 0043bf50 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf55u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043bf55u);
    s3_instruction(c, 0x0043bf55u, 5u, 0x21be9ull, 0x0ull);
    goto L_0043c175;  /* 0043bf55 JMP 0x43c175 */
L_0043bf5a: ;
    s3_instruction(c, 0x0043bf5au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043bf5a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043bf5fu, 1u, 0x56ull, 0x0ull);
    {   /* 0043bf5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf60u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0043bf60 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043bf63u, 5u, 0xfffc701de8ull, 0x0ull);
    {   /* 0043bf63 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf68u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043bf68u);
    s3_instruction(c, 0x0043bf68u, 1u, 0x56ull, 0x0ull);
    {   /* 0043bf68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf69u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0043bf69 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043bf6cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043bf6c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043bf70u, 5u, 0xfffc7010e8ull, 0x0ull);
    {   /* 0043bf70 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf75u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043bf75u);
    s3_instruction(c, 0x0043bf75u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043bf75 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043bf78u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043bf78 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bf7au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0043bf7a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0043bf7eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043bf8d; }  /* 0043bf7e JNE 0x43bf8d */
    s3_instruction(c, 0x0043bf80u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043bf80 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bf85u, 5u, 0x623e5ae8ull, 0x0ull);
    {   /* 0043bf85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bf8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043bf8au);
    s3_instruction(c, 0x0043bf8au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043bf8a MOV EAX,dword ptr [EBP + 0x14] */
L_0043bf8d: ;
    s3_instruction(c, 0x0043bf8du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043bf8d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043bf90u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043bf90 MOV EDI,ESP */
    s3_instruction(c, 0x0043bf92u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0043bf92 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043bf95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bf95 MOVSD */
    s3_instruction(c, 0x0043bf96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bf96 MOVSD */
    s3_instruction(c, 0x0043bf97u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043bf97 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043bf99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bf99 MOVSD */
    s3_instruction(c, 0x0043bf9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bf9a MOVSD */
    s3_instruction(c, 0x0043bf9bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043bf9b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043bf9eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043bf9e MOV EDI,ESP */
    s3_instruction(c, 0x0043bfa0u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0043bfa0 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043bfa3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bfa3 MOVSD */
    s3_instruction(c, 0x0043bfa4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bfa4 MOVSD */
    s3_instruction(c, 0x0043bfa5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bfa5 MOVSD */
    s3_instruction(c, 0x0043bfa6u, 2u, 0x206aull, 0x0ull);
    {   /* 0043bfa6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfa8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfa9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043bfa9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043bfacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043bfac MOVSD */
    s3_instruction(c, 0x0043bfadu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043bfad CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43bfb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043bfb3u);
    s3_instruction(c, 0x0043bfb3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043bfb3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bfb5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043bfc5; }  /* 0043bfb5 JGE 0x43bfc5 */
    s3_instruction(c, 0x0043bfb7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043bfb7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfbcu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043bfbc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfc0u, 5u, 0x623e2de8ull, 0x0ull);
    {   /* 0043bfc0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bfc5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043bfc5u);
L_0043bfc5: ;
    s3_instruction(c, 0x0043bfc5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043bfc5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043bfc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfc9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043bfc9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043bfcdu, 5u, 0xfffc694be8ull, 0x0ull);
    {   /* 0043bfcd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43bfd2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043bfd2u);
    s3_instruction(c, 0x0043bfd2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043bfd2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bfd4u, 1u, 0x59ull, 0x0ull);
    {   /* 0043bfd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043bfd5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043bfdd; }  /* 0043bfd5 JGE 0x43bfdd */
    s3_instruction(c, 0x0043bfd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfd8u, 5u, 0x623e07e8ull, 0x0ull);
    {   /* 0043bfd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bfddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043bfddu);
L_0043bfdd: ;
    s3_instruction(c, 0x0043bfddu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043bfdd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043bfe0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bfe1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043bfe1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043bfe5u, 5u, 0xfffc6933e8ull, 0x0ull);
    {   /* 0043bfe5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43bfeau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043bfeau);
    s3_instruction(c, 0x0043bfeau, 2u, 0xc33bull, 0x0ull);
    {   /* 0043bfea CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043bfecu, 1u, 0x59ull, 0x0ull);
    {   /* 0043bfec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043bfedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043bff5; }  /* 0043bfed JGE 0x43bff5 */
    s3_instruction(c, 0x0043bfefu, 1u, 0x50ull, 0x0ull);
    {   /* 0043bfef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bff0u, 5u, 0x623defe8ull, 0x0ull);
    {   /* 0043bff0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43bff5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043bff5u);
L_0043bff5: ;
    s3_instruction(c, 0x0043bff5u, 5u, 0xa8c68ull, 0x0ull);
    {   /* 0043bff5 PUSH 0xa8c */
        uint32_t v_ = 0xa8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bffau, 1u, 0x51ull, 0x0ull);
    {   /* 0043bffa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043bffbu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043bffb LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043bffeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043bffe MOV ECX,ESP */
    s3_instruction(c, 0x0043c000u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c000 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043c003u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c004u, 5u, 0xfffd85a2e8ull, 0x0ull);
    {   /* 0043c004 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c009u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c009u);
    s3_instruction(c, 0x0043c009u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0043c009 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c00cu, 5u, 0xffff9d9de8ull, 0x0ull);
    {   /* 0043c00c CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x43c011u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x0043c011u);
    s3_instruction(c, 0x0043c011u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0043c011 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c014u, 5u, 0xfffd96ace8ull, 0x0ull);
    {   /* 0043c014 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c019u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0043c019u);
    s3_instruction(c, 0x0043c019u, 5u, 0x12ae9ull, 0x0ull);
    goto L_0043c148;  /* 0043c019 JMP 0x43c148 */
L_0043c01e: ;
    s3_instruction(c, 0x0043c01eu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043c01e LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c021u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043c021 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043c024u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c025u, 5u, 0xfffd8581e8ull, 0x0ull);
    {   /* 0043c025 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43c02au);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043c02au);
    s3_instruction(c, 0x0043c02au, 2u, 0x696aull, 0x0ull);
    {   /* 0043c02a PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c02cu, 2u, 0x596aull, 0x0ull);
    {   /* 0043c02c PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c02eu, 1u, 0x51ull, 0x0ull);
    {   /* 0043c02e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c02fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043c02f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c032u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043c032 MOV ECX,ESP */
    s3_instruction(c, 0x0043c034u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0043c034 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0043c037u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c038u, 5u, 0x8ebde8ull, 0x0ull);
    {   /* 0043c038 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43c03du);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043c03du);
    s3_instruction(c, 0x0043c03du, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c03d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c040u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c040 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c043u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043c043 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043c047u, 5u, 0xfffd8640e8ull, 0x0ull);
    {   /* 0043c047 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c04cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043c04cu);
    s3_instruction(c, 0x0043c04cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c04c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c04du, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043c04d LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c050u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c051u, 5u, 0x2819e8ull, 0x0ull);
    {   /* 0043c051 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c056u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043c056u);
    s3_instruction(c, 0x0043c056u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043c056 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c059u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043c059 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c05cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043c05c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043c060u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043c148; }  /* 0043c060 JE 0x43c148 */
    s3_instruction(c, 0x0043c066u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c066 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c069u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c06au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0043c06a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x43c070u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c070u);
    s3_instruction(c, 0x0043c070u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043c070 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043c075u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c075 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c078u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c079u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c07au, 5u, 0xfffc6b0de8ull, 0x0ull);
    {   /* 0043c07a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43c07fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043c07fu);
    s3_instruction(c, 0x0043c07fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c07f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c081u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c081 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c082u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c083u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c08b; }  /* 0043c083 JGE 0x43c08b */
    s3_instruction(c, 0x0043c085u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c086u, 5u, 0x623d59e8ull, 0x0ull);
    {   /* 0043c086 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c08bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c08bu);
L_0043c08b: ;
    s3_instruction(c, 0x0043c08bu, 1u, 0x56ull, 0x0ull);
    {   /* 0043c08b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c08cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0043c08c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c08fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043c08f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043c093u, 5u, 0xfffc6eede8ull, 0x0ull);
    {   /* 0043c093 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c098u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043c098u);
    s3_instruction(c, 0x0043c098u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c098 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c09bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c09b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c09du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0043c09d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0043c0a1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043c0b0; }  /* 0043c0a1 JNE 0x43c0b0 */
    s3_instruction(c, 0x0043c0a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043c0a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0a8u, 5u, 0x623d37e8ull, 0x0ull);
    {   /* 0043c0a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c0adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c0adu);
    s3_instruction(c, 0x0043c0adu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c0ad MOV EAX,dword ptr [EBP + 0x14] */
L_0043c0b0: ;
    s3_instruction(c, 0x0043c0b0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c0b0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c0b3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c0b3 MOV EDI,ESP */
    s3_instruction(c, 0x0043c0b5u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0043c0b5 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c0b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0b8 MOVSD */
    s3_instruction(c, 0x0043c0b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0b9 MOVSD */
    s3_instruction(c, 0x0043c0bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c0ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c0bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0bc MOVSD */
    s3_instruction(c, 0x0043c0bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0bd MOVSD */
    s3_instruction(c, 0x0043c0beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043c0be SUB ESP,0x10 */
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
    s3_instruction(c, 0x0043c0c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043c0c1 MOV EDI,ESP */
    s3_instruction(c, 0x0043c0c3u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0043c0c3 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c0c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0c6 MOVSD */
    s3_instruction(c, 0x0043c0c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0c7 MOVSD */
    s3_instruction(c, 0x0043c0c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0c8 MOVSD */
    s3_instruction(c, 0x0043c0c9u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c0c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0cau, 1u, 0x50ull, 0x0ull);
    {   /* 0043c0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0cbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043c0cb MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043c0ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043c0ce MOVSD */
    s3_instruction(c, 0x0043c0cfu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043c0cf CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c0d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c0d5u);
    s3_instruction(c, 0x0043c0d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c0d5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c0d7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c0e7; }  /* 0043c0d7 JGE 0x43c0e7 */
    s3_instruction(c, 0x0043c0d9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043c0d9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0deu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043c0de PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c0e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0e2u, 5u, 0x623d0be8ull, 0x0ull);
    {   /* 0043c0e2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c0e7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043c0e7u);
L_0043c0e7: ;
    s3_instruction(c, 0x0043c0e7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043c0e7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043c0eau, 1u, 0x50ull, 0x0ull);
    {   /* 0043c0ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0ebu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043c0eb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043c0efu, 5u, 0xfffc6829e8ull, 0x0ull);
    {   /* 0043c0ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c0f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c0f4u);
    s3_instruction(c, 0x0043c0f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c0f4 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c0f6u, 1u, 0x59ull, 0x0ull);
    {   /* 0043c0f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c0f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c0ff; }  /* 0043c0f7 JGE 0x43c0ff */
    s3_instruction(c, 0x0043c0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c0fau, 5u, 0x623ce5e8ull, 0x0ull);
    {   /* 0043c0fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c0ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c0ffu);
L_0043c0ff: ;
    s3_instruction(c, 0x0043c0ffu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043c0ff LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043c102u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c103u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043c103 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043c107u, 5u, 0xfffc6811e8ull, 0x0ull);
    {   /* 0043c107 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43c10cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043c10cu);
    s3_instruction(c, 0x0043c10cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c10c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c10eu, 1u, 0x59ull, 0x0ull);
    {   /* 0043c10e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043c10fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043c117; }  /* 0043c10f JGE 0x43c117 */
    s3_instruction(c, 0x0043c111u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c112u, 5u, 0x623ccde8ull, 0x0ull);
    {   /* 0043c112 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c117u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043c117u);
L_0043c117: ;
    s3_instruction(c, 0x0043c117u, 1u, 0x51ull, 0x0ull);
    {   /* 0043c117 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c118u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0043c118 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c11bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043c11b MOV EAX,ESP */
    s3_instruction(c, 0x0043c11du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0043c11d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0043c11fu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c11f MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c122u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c122 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c124u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043c124 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043c127u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c12f; }  /* 0043c127 JE 0x43c12f */
    s3_instruction(c, 0x0043c129u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c129 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c12bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043c12b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c12cu, 3u, 0x451ffull, 0x0ull);
    {   /* 0043c12c CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c12fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c12fu);
L_0043c12f: ;
    s3_instruction(c, 0x0043c12fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0043c12f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043c132u, 5u, 0xffff9c38e8ull, 0x0ull);
    {   /* 0043c132 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x43c137u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0043c137u);
    s3_instruction(c, 0x0043c137u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043c137 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043c13au, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c13a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c13cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043c13c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043c140u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c148; }  /* 0043c140 JE 0x43c148 */
    s3_instruction(c, 0x0043c142u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c142 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c144u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c145u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c145 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c148u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c148u);
L_0043c148: ;
    s3_instruction(c, 0x0043c148u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043c148 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043c14bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043c14b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043c14fu, 5u, 0xfffc650ae8ull, 0x0ull);
    {   /* 0043c14f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43c154u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043c154u);
    s3_instruction(c, 0x0043c154u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0043c154 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043c157u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c157 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c159u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043c159 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043c15cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c164; }  /* 0043c15c JE 0x43c164 */
    s3_instruction(c, 0x0043c15eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c15e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c160u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c161u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c161 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c164u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c164u);
L_0043c164: ;
    s3_instruction(c, 0x0043c164u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043c164 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043c167u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043c167 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c16bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043c16b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c16du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043c175; }  /* 0043c16d JE 0x43c175 */
    s3_instruction(c, 0x0043c16fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043c16f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043c171u, 1u, 0x50ull, 0x0ull);
    {   /* 0043c171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c172u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043c172 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43c175u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043c175u);
L_0043c175: ;
    s3_instruction(c, 0x0043c175u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043c175 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043c178u, 1u, 0x5full, 0x0ull);
    {   /* 0043c178 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043c179u, 1u, 0x5eull, 0x0ull);
    {   /* 0043c179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043c17au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043c17a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043c181u, 1u, 0x5bull, 0x0ull);
    {   /* 0043c181 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043c182u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043c182 LEAVE */
    s3_instruction(c, 0x0043c183u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0043c183 RET 0x10 */
}
void fn_0043d71b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043d71bu, 5u, 0x43d721b8ull, 0x0ull);
    c->r[0] = 0x43d721u;  /* 0043d71b MOV EAX,0x43d721 */
    s3_instruction(c, 0x0043d720u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043d720 RET */
}
void fn_0043e6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043e6b2u, 1u, 0x55ull, 0x0ull);
    {   /* 0043e6b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e6b3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0043e6b3 MOV EBP,ESP */
    s3_instruction(c, 0x0043e6b5u, 6u, 0xa8ec81ull, 0x0ull);
    {   /* 0043e6b5 SUB ESP,0xa8 */
        uint32_t a_ = c->r[4], b_ = 0xa8u;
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
    s3_instruction(c, 0x0043e6bbu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043e6bb MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043e6beu, 1u, 0x57ull, 0x0ull);
    {   /* 0043e6be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e6bfu, 3u, 0x207d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x20u));  /* 0043e6bf MOV EDI,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043e6c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043e6c2 MOV ECX,EAX */
    s3_instruction(c, 0x0043e6c4u, 2u, 0xcf2bull, 0x0ull);
    {   /* 0043e6c4 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043e6c6u, 2u, 0xa78ull, 0x0ull);
    if (c->eflags_sf) { goto L_0043e6d2; }  /* 0043e6c6 JS 0x43e6d2 */
    s3_instruction(c, 0x0043e6c8u, 5u, 0x80070057b8ull, 0x0ull);
    c->r[0] = 0x80070057u;  /* 0043e6c8 MOV EAX,0x80070057 */
    s3_instruction(c, 0x0043e6cdu, 5u, 0xf2e9ull, 0x0ull);
    goto L_0043e7c4;  /* 0043e6cd JMP 0x43e7c4 */
L_0043e6d2: ;
    s3_instruction(c, 0x0043e6d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0043e6d2 MOV ECX,EDI */
    s3_instruction(c, 0x0043e6d4u, 2u, 0xc82bull, 0x0ull);
    {   /* 0043e6d4 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043e6d6u, 3u, 0x204d89ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[1]));  /* 0043e6d6 MOV dword ptr [EBP + 0x20],ECX */
    s3_instruction(c, 0x0043e6d9u, 3u, 0x2045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x20u)));  /* 0043e6d9 FILD dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043e6dcu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 0043e6dc MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043e6dfu, 3u, 0x184d2bull, 0x0ull);
    {   /* 0043e6df SUB ECX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043e6e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0043e6e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e6e3u, 3u, 0xf055ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));  /* 0043e6e3 FST double ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043e6e6u, 3u, 0x204d89ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[1]));  /* 0043e6e6 MOV dword ptr [EBP + 0x20],ECX */
    s3_instruction(c, 0x0043e6e9u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 0043e6e9 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043e6efu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0043e6ef MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043e6f2u, 3u, 0x2045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x20u)));  /* 0043e6f2 FILD dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043e6f5u, 6u, 0xffffff58b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[6]));  /* 0043e6f5 MOV dword ptr [EBP + -0xa8],ESI */
    s3_instruction(c, 0x0043e6fbu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 0043e6fb MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x0043e6feu, 3u, 0x887589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[6]));  /* 0043e6fe MOV dword ptr [EBP + -0x78],ESI */
    s3_instruction(c, 0x0043e701u, 2u, 0xf1d8ull, 0x0ull);
    fset(c, 0, fx87(c, fdivz(c, ST(c, 0), ST(c, 1))));  /* 0043e701 FDIV ST1 */
    s3_instruction(c, 0x0043e703u, 3u, 0x2845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x28u)));  /* 0043e703 FILD dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x0043e706u, 3u, 0x1045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 0043e706 FILD dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043e709u, 3u, 0xe855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));  /* 0043e709 FST double ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043e70cu, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 0043e70c FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0043e70fu, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 0043e70f FLD ST1 */
    s3_instruction(c, 0x0043e711u, 2u, 0xcdd8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 5)));  /* 0043e711 FMUL ST5 */
    s3_instruction(c, 0x0043e713u, 2u, 0xebd8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 3) - ST(c, 0)));  /* 0043e713 FSUBR ST3 */
    s3_instruction(c, 0x0043e715u, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0043e715 FSUB ST1 */
    s3_instruction(c, 0x0043e717u, 2u, 0xc5d9ull, 0x0ull);
    fpush_st(c, 5);  /* 0043e717 FLD ST5 */
    s3_instruction(c, 0x0043e719u, 2u, 0xced8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 6)));  /* 0043e719 FMUL ST6 */
    s3_instruction(c, 0x0043e71bu, 2u, 0xf9deull, 0x0ull);
    {   /* 0043e71b FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e71du, 3u, 0xf85dddull, 0x0ull);
    {   /* 0043e71d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e720u, 2u, 0xc4d9ull, 0x0ull);
    fpush_st(c, 4);  /* 0043e720 FLD ST4 */
    s3_instruction(c, 0x0043e722u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 0043e722 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043e728u, 3u, 0x1845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 0043e728 FILD dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0043e72bu, 6u, 0xffffff6095ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffff60u), ST(c, 0));  /* 0043e72b FST double ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043e731u, 2u, 0xc2d9ull, 0x0ull);
    fpush_st(c, 2);  /* 0043e731 FLD ST2 */
    s3_instruction(c, 0x0043e733u, 6u, 0xffffff689dddull, 0x0ull);
    {   /* 0043e733 FSTP double ptr [EBP + -0x98] */
        wrf64((c->r[5] + 0xffffff68u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e739u, 2u, 0xc5d9ull, 0x0ull);
    fpush_st(c, 5);  /* 0043e739 FLD ST5 */
    s3_instruction(c, 0x0043e73bu, 6u, 0xffffff709dddull, 0x0ull);
    {   /* 0043e73b FSTP double ptr [EBP + -0x90] */
        wrf64((c->r[5] + 0xffffff70u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e741u, 2u, 0xc3d9ull, 0x0ull);
    fpush_st(c, 3);  /* 0043e741 FLD ST3 */
    s3_instruction(c, 0x0043e743u, 6u, 0xffffff789dddull, 0x0ull);
    {   /* 0043e743 FSTP double ptr [EBP + -0x88] */
        wrf64((c->r[5] + 0xffffff78u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e749u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 0043e749 FLD ST1 */
    s3_instruction(c, 0x0043e74bu, 2u, 0xced8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 6)));  /* 0043e74b FMUL ST6 */
    s3_instruction(c, 0x0043e74du, 2u, 0xc1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 0043e74d FADD ST1 */
    s3_instruction(c, 0x0043e74fu, 3u, 0x905dddull, 0x0ull);
    {   /* 0043e74f FSTP double ptr [EBP + -0x70] */
        wrf64((c->r[5] + 0xffffff90u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e752u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0043e752 FSTP ST0 */
    s3_instruction(c, 0x0043e754u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 0043e754 FLD ST0 */
    s3_instruction(c, 0x0043e756u, 3u, 0xf84ddcull, 0x0ull);
    {   /* 0043e756 FMUL double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043e759u, 3u, 0x1855ddull, 0x0ull);
    wrf64((c->r[5] + 0x18u), ST(c, 0));  /* 0043e759 FST double ptr [EBP + 0x18] */
    s3_instruction(c, 0x0043e75cu, 2u, 0xc3d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 3)));  /* 0043e75c FADD ST3 */
    s3_instruction(c, 0x0043e75eu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0043e75e FMUL ST1 */
    s3_instruction(c, 0x0043e760u, 2u, 0xc2d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 2)));  /* 0043e760 FADD ST2 */
    s3_instruction(c, 0x0043e762u, 3u, 0x985dddull, 0x0ull);
    {   /* 0043e762 FSTP double ptr [EBP + -0x68] */
        wrf64((c->r[5] + 0xffffff98u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e765u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0043e765 FSTP ST0 */
    s3_instruction(c, 0x0043e767u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0043e767 FSTP ST0 */
    s3_instruction(c, 0x0043e769u, 2u, 0xc2d9ull, 0x0ull);
    fpush_st(c, 2);  /* 0043e769 FLD ST2 */
    s3_instruction(c, 0x0043e76bu, 3u, 0xa05dddull, 0x0ull);
    {   /* 0043e76b FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e76eu, 3u, 0x1845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x18u)));  /* 0043e76e FLD double ptr [EBP + 0x18] */
    s3_instruction(c, 0x0043e771u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0043e771 FADD ST0,ST0 */
    s3_instruction(c, 0x0043e773u, 2u, 0xc1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 0043e773 FADD ST1 */
    s3_instruction(c, 0x0043e775u, 3u, 0xa85dddull, 0x0ull);
    {   /* 0043e775 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e778u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0043e778 FSTP ST0 */
    s3_instruction(c, 0x0043e77au, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 0043e77a FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043e77du, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 0043e77d FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043e783u, 3u, 0x1445daull, 0x0ull);
    {   /* 0043e783 FIADD dword ptr [EBP + 0x14] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x14u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0043e786u, 5u, 0x62388de8ull, 0x0ull);
    {   /* 0043e786 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x43e78bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0043e78bu);
    s3_instruction(c, 0x0043e78bu, 3u, 0x2445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x24u)));  /* 0043e78b FILD dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043e78eu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0043e78e MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0043e791u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0043e791 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0043e797u, 3u, 0xc05dddull, 0x0ull);
    {   /* 0043e797 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e79au, 1u, 0x50ull, 0x0ull);
    {   /* 0043e79a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e79bu, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0043e79b MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0043e79eu, 3u, 0xc85dddull, 0x0ull);
    {   /* 0043e79e FSTP double ptr [EBP + -0x38] */
        wrf64((c->r[5] + 0xffffffc8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e7a1u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0043e7a1 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0043e7a4u, 2u, 0x36aull, 0x0ull);
    {   /* 0043e7a4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e7a6u, 3u, 0xd05dddull, 0x0ull);
    {   /* 0043e7a6 FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e7a9u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 0043e7a9 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x0043e7acu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0043e7ac FMUL ST1 */
    s3_instruction(c, 0x0043e7aeu, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0043e7ae FADD ST0,ST0 */
    s3_instruction(c, 0x0043e7b0u, 3u, 0xe845dcull, 0x0ull);
    {   /* 0043e7b0 FADD double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0043e7b3u, 3u, 0xd85dddull, 0x0ull);
    {   /* 0043e7b3 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043e7b6u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 0043e7b6 FSTP ST0 */
    s3_instruction(c, 0x0043e7b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043e7b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043e7bbu, 5u, 0x7e8ull, 0x0ull);
    {   /* 0043e7bb CALL 0x43e7c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x43e7c0u);
        recomp_call(c, 0x43e7c7u);
    }
    s3_verify_return(c, 0x0043e7c0u);
    s3_instruction(c, 0x0043e7c0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0043e7c0 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043e7c3u, 1u, 0x5eull, 0x0ull);
    {   /* 0043e7c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0043e7c4: ;
    s3_instruction(c, 0x0043e7c4u, 1u, 0x5full, 0x0ull);
    {   /* 0043e7c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043e7c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043e7c5 LEAVE */
    s3_instruction(c, 0x0043e7c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043e7c6 RET */
}
void fn_0043f666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043f666u, 5u, 0x43f655b8ull, 0x0ull);
    c->r[0] = 0x43f655u;  /* 0043f666 MOV EAX,0x43f655 */
    s3_instruction(c, 0x0043f66bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043f66b RET */
}
void fn_0043feca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043fecau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043feca MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043fecdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0043fecd NEG EAX */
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
    s3_instruction(c, 0x0043fecfu, 2u, 0xc01bull, 0x0ull);
    {   /* 0043fecf SBB EAX,EAX */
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
    s3_instruction(c, 0x0043fed1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043fed1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043fed4u, 5u, 0x43fedab8ull, 0x0ull);
    c->r[0] = 0x43fedau;  /* 0043fed4 MOV EAX,0x43feda */
    s3_instruction(c, 0x0043fed9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043fed9 RET */
}
