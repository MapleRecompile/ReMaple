#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00734688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00734688u, 5u, 0xab13d0b8ull, 0x0ull);
    c->r[0] = 0xab13d0u;  /* 00734688 MOV EAX,0xab13d0 */
    s3_instruction(c, 0x0073468du, 5u, 0x32c506e8ull, 0x0ull);
    {   /* 0073468d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x734692u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00734692u);
    s3_instruction(c, 0x00734692u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00734692 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00734695u, 1u, 0x53ull, 0x0ull);
    {   /* 00734695 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734696u, 3u, 0x24598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x24u));  /* 00734696 MOV EBX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x00734699u, 1u, 0x56ull, 0x0ull);
    {   /* 00734699 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073469au, 1u, 0x57ull, 0x0ull);
    {   /* 0073469a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073469bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0073469b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0073469eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0073469e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007346a0: ;
    s3_instruction(c, 0x007346a0u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007346a0 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346a2u, 6u, 0x176840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073481e; }  /* 007346a2 JE 0x73481e */
    s3_instruction(c, 0x007346a8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007346a8 MOV ECX,EBX */
    s3_instruction(c, 0x007346aau, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007346aa MOV EAX,EBX */
    s3_instruction(c, 0x007346acu, 3u, 0xf0c383ull, 0x0ull);
    {   /* 007346ac ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346afu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007346af NEG EAX */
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
    s3_instruction(c, 0x007346b1u, 2u, 0xc01bull, 0x0ull);
    {   /* 007346b1 SBB EAX,EAX */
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
    s3_instruction(c, 0x007346b3u, 2u, 0xc323ull, 0x0ull);
    {   /* 007346b3 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346b5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007346b5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007346b8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007346b8 MOV EDX,EAX */
    s3_instruction(c, 0x007346bau, 3u, 0x10c083ull, 0x0ull);
    {   /* 007346ba ADD EAX,0x10 */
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
    s3_instruction(c, 0x007346bdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007346bd NEG EDX */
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
    s3_instruction(c, 0x007346bfu, 2u, 0xd21bull, 0x0ull);
    {   /* 007346bf SBB EDX,EDX */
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
    s3_instruction(c, 0x007346c1u, 2u, 0xd023ull, 0x0ull);
    {   /* 007346c1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346c3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007346c3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007346c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007346c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007346c9u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 007346c9 MOV EBX,EDX */
    s3_instruction(c, 0x007346cbu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007346cb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007346ceu, 5u, 0x1b0ae8ull, 0x0ull);
    {   /* 007346ce CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7346d3u);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x007346d3u);
    s3_instruction(c, 0x007346d3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007346d3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007346d6u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 007346d6 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x007346d9u, 1u, 0x49ull, 0x0ull);
    {   /* 007346d9 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346dau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007346da MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007346ddu, 6u, 0xd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_007347bb; }  /* 007346dd JE 0x7347bb */
    s3_instruction(c, 0x007346e3u, 1u, 0x49ull, 0x0ull);
    {   /* 007346e3 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346e4u, 6u, 0x92840full, 0x0ull);
    if (c->eflags_zf) { goto L_0073477c; }  /* 007346e4 JE 0x73477c */
    s3_instruction(c, 0x007346eau, 1u, 0x49ull, 0x0ull);
    {   /* 007346ea DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346ebu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00734766; }  /* 007346eb JE 0x734766 */
    s3_instruction(c, 0x007346edu, 1u, 0x49ull, 0x0ull);
    {   /* 007346ed DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007346eeu, 6u, 0x10d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00734801; }  /* 007346ee JNE 0x734801 */
    s3_instruction(c, 0x007346f4u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 007346f4 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x007346f7u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007346f7 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007346fau, 2u, 0xd12bull, 0x0ull);
    {   /* 007346fa SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x007346fcu, 6u, 0xff880full, 0x0ull);
    if (c->eflags_sf) { goto L_00734801; }  /* 007346fc JS 0x734801 */
    s3_instruction(c, 0x00734702u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00734702 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734704u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00734726; }  /* 00734704 JE 0x734726 */
    s3_instruction(c, 0x00734706u, 1u, 0x51ull, 0x0ull);
    {   /* 00734706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734707u, 1u, 0x51ull, 0x0ull);
    {   /* 00734707 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734708u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00734708 MOV ECX,ESP */
    s3_instruction(c, 0x0073470au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073470a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0073470du, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0073470d MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00734710u, 5u, 0x1ac8e8ull, 0x0ull);
    {   /* 00734710 CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x734715u);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x00734715u);
    s3_instruction(c, 0x00734715u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00734715 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00734718u, 5u, 0x183e8ull, 0x0ull);
    {   /* 00734718 CALL 0x7348a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x73471du);
        recomp_call(c, 0x7348a0u);
    }
    s3_verify_return(c, 0x0073471du);
    s3_instruction(c, 0x0073471du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0073471d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00734720u, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 00734720 MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x00734723u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00734723 MOV EAX,dword ptr [EBP + -0x18] */
L_00734726: ;
    s3_instruction(c, 0x00734726u, 3u, 0x387839ull, 0x0ull);
    {   /* 00734726 CMP dword ptr [EAX + 0x38],EDI */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x00734729u, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 00734729 LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0073472cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00734738; }  /* 0073472c JNE 0x734738 */
    s3_instruction(c, 0x0073472eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0073472e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734733u, 5u, 0x32b6ace8ull, 0x0ull);
    {   /* 00734733 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x734738u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00734738u);
L_00734738: ;
    s3_instruction(c, 0x00734738u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00734738 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0073473au, 5u, 0xffd0f6f7e8ull, 0x0ull);
    {   /* 0073473a CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x73473fu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x0073473fu);
    s3_instruction(c, 0x0073473fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073473f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734741u, 6u, 0xb7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007347fe; }  /* 00734741 JNE 0x7347fe */
    s3_instruction(c, 0x00734747u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00734747 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073474au, 1u, 0x51ull, 0x0ull);
    {   /* 0073474a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073474bu, 1u, 0x51ull, 0x0ull);
    {   /* 0073474b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073474cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0073474c MOV ECX,ESP */
    s3_instruction(c, 0x0073474eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0073474e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00734751u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00734751 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00734754u, 5u, 0x1a84e8ull, 0x0ull);
    {   /* 00734754 CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x734759u);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x00734759u);
    s3_instruction(c, 0x00734759u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00734759 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073475cu, 5u, 0xcee8ull, 0x0ull);
    {   /* 0073475c CALL 0x73482f */
        c->r[4] -= 4; wr32(c->r[4], 0x734761u);
        CALL_FN(0073482f);
    }
    s3_verify_return(c, 0x00734761u);
    s3_instruction(c, 0x00734761u, 5u, 0x98e9ull, 0x0ull);
    goto L_007347fe;  /* 00734761 JMP 0x7347fe */
L_00734766: ;
    s3_instruction(c, 0x00734766u, 4u, 0xfe247883ull, 0x0ull);
    {   /* 00734766 CMP dword ptr [EAX + 0x24],-0x2 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073476au, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_00734801; }  /* 0073476a JE 0x734801 */
    s3_instruction(c, 0x00734770u, 7u, 0x23040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x2u));  /* 00734770 MOV dword ptr [EAX + 0x30],0x2 */
    s3_instruction(c, 0x00734777u, 5u, 0x82e9ull, 0x0ull);
    goto L_007347fe;  /* 00734777 JMP 0x7347fe */
L_0073477c: ;
    s3_instruction(c, 0x0073477cu, 3u, 0x387839ull, 0x0ull);
    {   /* 0073477c CMP dword ptr [EAX + 0x38],EDI */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    s3_instruction(c, 0x0073477fu, 3u, 0x38708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38u);  /* 0073477f LEA ESI,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00734782u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073478e; }  /* 00734782 JNE 0x73478e */
    s3_instruction(c, 0x00734784u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00734784 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734789u, 5u, 0x32b656e8ull, 0x0ull);
    {   /* 00734789 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73478eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0073478eu);
L_0073478e: ;
    s3_instruction(c, 0x0073478eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0073478e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00734790u, 5u, 0xffd0f6a1e8ull, 0x0ull);
    {   /* 00734790 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x734795u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00734795u);
    s3_instruction(c, 0x00734795u, 2u, 0xc085ull, 0x0ull);
    {   /* 00734795 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734797u, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007347fe; }  /* 00734797 JNE 0x7347fe */
    s3_instruction(c, 0x00734799u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00734799 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0073479cu, 1u, 0x51ull, 0x0ull);
    {   /* 0073479c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073479du, 1u, 0x51ull, 0x0ull);
    {   /* 0073479d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073479eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0073479e MOV ECX,ESP */
    s3_instruction(c, 0x007347a0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007347a0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007347a3u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007347a3 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007347a6u, 5u, 0x1a32e8ull, 0x0ull);
    {   /* 007347a6 CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7347abu);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x007347abu);
    s3_instruction(c, 0x007347abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007347ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007347aeu, 5u, 0xede8ull, 0x0ull);
    {   /* 007347ae CALL 0x7348a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7347b3u);
        recomp_call(c, 0x7348a0u);
    }
    s3_verify_return(c, 0x007347b3u);
    s3_instruction(c, 0x007347b3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007347b3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007347b6u, 3u, 0x307889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[7]));  /* 007347b6 MOV dword ptr [EAX + 0x30],EDI */
    s3_instruction(c, 0x007347b9u, 2u, 0x43ebull, 0x0ull);
    goto L_007347fe;  /* 007347b9 JMP 0x7347fe */
L_007347bb: ;
    s3_instruction(c, 0x007347bbu, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 007347bb MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x007347beu, 2u, 0xcf3bull, 0x0ull);
    {   /* 007347be CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347c0u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00734801; }  /* 007347c0 JE 0x734801 */
    s3_instruction(c, 0x007347c2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007347c2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007347c5u, 2u, 0xd12bull, 0x0ull);
    {   /* 007347c5 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x007347c7u, 2u, 0xd285ull, 0x0ull);
    {   /* 007347c7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347c9u, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00734801; }  /* 007347c9 JLE 0x734801 */
    s3_instruction(c, 0x007347cbu, 1u, 0x51ull, 0x0ull);
    {   /* 007347cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007347ccu, 1u, 0x51ull, 0x0ull);
    {   /* 007347cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007347cdu, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 007347cd MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x007347d0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007347d0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007347d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007347d3 MOV ECX,ESP */
    s3_instruction(c, 0x007347d5u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007347d5 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007347d8u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007347d8 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007347dbu, 5u, 0x19fde8ull, 0x0ull);
    {   /* 007347db CALL 0x7361dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7347e0u);
        recomp_call(c, 0x7361ddu);
    }
    s3_verify_return(c, 0x007347e0u);
    s3_instruction(c, 0x007347e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007347e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007347e3u, 5u, 0xb8e8ull, 0x0ull);
    {   /* 007347e3 CALL 0x7348a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7347e8u);
        recomp_call(c, 0x7348a0u);
    }
    s3_verify_return(c, 0x007347e8u);
    s3_instruction(c, 0x007347e8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007347e8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007347ebu, 3u, 0x307839ull, 0x0ull);
    {   /* 007347eb CMP dword ptr [EAX + 0x30],EDI */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x007347eeu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00734801; }  /* 007347ee JE 0x734801 */
    s3_instruction(c, 0x007347f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007347f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347f2u, 4u, 0xfe247883ull, 0x0ull);
    {   /* 007347f2 CMP dword ptr [EAX + 0x24],-0x2 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347f6u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007347f6 SETE CL */
    s3_instruction(c, 0x007347f9u, 1u, 0x41ull, 0x0ull);
    {   /* 007347f9 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347fau, 1u, 0x41ull, 0x0ull);
    {   /* 007347fa INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007347fbu, 3u, 0x304889ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 007347fb MOV dword ptr [EAX + 0x30],ECX */
L_007347fe: ;
    s3_instruction(c, 0x007347feu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007347fe MOV EAX,dword ptr [EBP + -0x18] */
L_00734801: ;
    s3_instruction(c, 0x00734801u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00734801 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734805u, 2u, 0xc73bull, 0x0ull);
    {   /* 00734805 CMP EAX,EDI */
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
    s3_instruction(c, 0x00734807u, 6u, 0xfffffe93840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007346a0; }  /* 00734807 JE 0x7346a0 */
    s3_instruction(c, 0x0073480du, 1u, 0x57ull, 0x0ull);
    {   /* 0073480d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073480eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0073480e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00734811u, 5u, 0x1a10e8ull, 0x0ull);
    {   /* 00734811 CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x734816u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00734816u);
    s3_instruction(c, 0x00734816u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00734816 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00734819u, 5u, 0xfffffe82e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007346a0;  /* 00734819 JMP 0x7346a0 */
L_0073481e: ;
    s3_instruction(c, 0x0073481eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073481e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00734821u, 1u, 0x5full, 0x0ull);
    {   /* 00734821 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00734822u, 1u, 0x5eull, 0x0ull);
    {   /* 00734822 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00734823u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00734823 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073482au, 1u, 0x5bull, 0x0ull);
    {   /* 0073482a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073482bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073482b LEAVE */
    s3_instruction(c, 0x0073482cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073482c RET 0x4 */
}
void fn_0073482f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073482fu, 5u, 0xab13e4b8ull, 0x0ull);
    c->r[0] = 0xab13e4u;  /* 0073482f MOV EAX,0xab13e4 */
    s3_instruction(c, 0x00734834u, 5u, 0x32c35fe8ull, 0x0ull);
    {   /* 00734834 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x734839u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00734839u);
    s3_instruction(c, 0x00734839u, 1u, 0x51ull, 0x0ull);
    {   /* 00734839 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073483au, 1u, 0x56ull, 0x0ull);
    {   /* 0073483a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073483bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073483b MOV ESI,ECX */
    s3_instruction(c, 0x0073483du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0073483d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00734840u, 3u, 0x4870ffull, 0x0ull);
    {   /* 00734840 PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734843u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00734843 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734847u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00734847 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0073484au, 5u, 0x1c1fe8ull, 0x0ull);
    {   /* 0073484a CALL 0x73646e */
        c->r[4] -= 4; wr32(c->r[4], 0x73484fu);
        CALL_FN(0073646e);
    }
    s3_verify_return(c, 0x0073484fu);
    s3_instruction(c, 0x0073484fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0073484f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00734852u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00734852 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00734854u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00734854 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00734857u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00734857 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073485au, 1u, 0x50ull, 0x0ull);
    {   /* 0073485a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073485bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073485b MOV ECX,ESI */
    s3_instruction(c, 0x0073485du, 5u, 0x1b60e8ull, 0x0ull);
    {   /* 0073485d CALL 0x7363c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x734862u);
        CALL_FN(007363c2);
    }
    s3_verify_return(c, 0x00734862u);
    s3_instruction(c, 0x00734862u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00734862 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00734865u, 3u, 0x44488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x44u));  /* 00734865 MOV ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00734868u, 3u, 0x44c083ull, 0x0ull);
    {   /* 00734868 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x0073486bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0073486b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073486du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073487d; }  /* 0073486d JE 0x73487d */
    s3_instruction(c, 0x0073486fu, 3u, 0x3980ull, 0x0ull);
    {   /* 0073486f CMP byte ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734872u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073487d; }  /* 00734872 JE 0x73487d */
    s3_instruction(c, 0x00734874u, 1u, 0x50ull, 0x0ull);
    {   /* 00734874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00734875u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 00734875 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00734878u, 5u, 0x1ee6e8ull, 0x0ull);
    {   /* 00734878 CALL 0x736763 */
        c->r[4] -= 4; wr32(c->r[4], 0x73487du);
        CALL_FN(00736763);
    }
    s3_verify_return(c, 0x0073487du);
L_0073487d: ;
    s3_instruction(c, 0x0073487du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0073487d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00734881u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00734881 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00734885u, 1u, 0x5eull, 0x0ull);
    {   /* 00734885 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00734886u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00734892; }  /* 00734886 JE 0x734892 */
    s3_instruction(c, 0x00734888u, 2u, 0x6aull, 0x0ull);
    {   /* 00734888 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073488au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0073488a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073488du, 5u, 0x1994e8ull, 0x0ull);
    {   /* 0073488d CALL 0x736226 */
        c->r[4] -= 4; wr32(c->r[4], 0x734892u);
        recomp_call(c, 0x736226u);
    }
    s3_verify_return(c, 0x00734892u);
L_00734892: ;
    s3_instruction(c, 0x00734892u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00734892 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00734895u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00734895 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073489cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073489c LEAVE */
    s3_instruction(c, 0x0073489du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0073489d RET 0x8 */
}
void fn_007363c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007363c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007363c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007363c3 MOV ESI,ECX */
    s3_instruction(c, 0x007363c5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007363c5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007363c9u, 1u, 0x57ull, 0x0ull);
    {   /* 007363c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363cau, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736429; }  /* 007363ca JE 0x736429 */
    s3_instruction(c, 0x007363ccu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007363cc MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007363d0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007363d0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007363d2u, 2u, 0x56aull, 0x0ull);
    {   /* 007363d2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007363d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363d5u, 5u, 0x32ac2ae8ull, 0x0ull);
    {   /* 007363d5 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x7363dau);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x007363dau);
    s3_instruction(c, 0x007363dau, 2u, 0xd233ull, 0x0ull);
    {   /* 007363da XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007363dcu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x7363dcu);  /* 007363dc DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007363dfu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007363df MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007363e2u, 1u, 0x59ull, 0x0ull);
    {   /* 007363e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007363e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007363e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007363e4u, 3u, 0x900c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 007363e4 MOV ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007363e7u, 2u, 0xc985ull, 0x0ull);
    {   /* 007363e7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007363e9u, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 007363e9 LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x007363ecu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736429; }  /* 007363ec JE 0x736429 */
    s3_instruction(c, 0x007363eeu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 007363ee MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x007363f0u, 3u, 0x87939ull, 0x0ull);
    {   /* 007363f0 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x007363f3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007363fc; }  /* 007363f3 JNE 0x7363fc */
    s3_instruction(c, 0x007363f5u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 007363f5 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007363f8u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 007363f8 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x007363fau, 2u, 0x1bebull, 0x0ull);
    goto L_00736417;  /* 007363fa JMP 0x736417 */
L_007363fc: ;
    s3_instruction(c, 0x007363fcu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007363fc MOV EAX,dword ptr [ECX + 0x4] */
L_007363ff: ;
    s3_instruction(c, 0x007363ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 007363ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736401u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736429; }  /* 00736401 JE 0x736429 */
    s3_instruction(c, 0x00736403u, 3u, 0x87839ull, 0x0ull);
    {   /* 00736403 CMP dword ptr [EAX + 0x8],EDI */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x00736406u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073640f; }  /* 00736406 JE 0x73640f */
    s3_instruction(c, 0x00736408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00736408 MOV ECX,EAX */
    s3_instruction(c, 0x0073640au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0073640a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0073640du, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007363ff;  /* 0073640d JMP 0x7363ff */
L_0073640f: ;
    s3_instruction(c, 0x0073640fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0073640f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00736412u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 00736412 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x00736415u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00736415 MOV ECX,EAX */
L_00736417: ;
    s3_instruction(c, 0x00736417u, 2u, 0xc985ull, 0x0ull);
    {   /* 00736417 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736419u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00736421; }  /* 00736419 JE 0x736421 */
    s3_instruction(c, 0x0073641bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073641b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073641du, 2u, 0x16aull, 0x0ull);
    {   /* 0073641d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073641fu, 2u, 0x10ffull, 0x0ull);
    {   /* 0073641f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x736421u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00736421u);
L_00736421: ;
    s3_instruction(c, 0x00736421u, 3u, 0xc4effull, 0x0ull);
    {   /* 00736421 DEC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x00736424u, 2u, 0x16aull, 0x0ull);
    {   /* 00736424 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736426u, 1u, 0x58ull, 0x0ull);
    {   /* 00736426 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00736427u, 2u, 0x2ebull, 0x0ull);
    goto L_0073642b;  /* 00736427 JMP 0x73642b */
L_00736429: ;
    s3_instruction(c, 0x00736429u, 2u, 0xc033ull, 0x0ull);
    {   /* 00736429 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073642b: ;
    s3_instruction(c, 0x0073642bu, 1u, 0x5full, 0x0ull);
    {   /* 0073642b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073642cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073642c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073642du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073642d RET 0x4 */
}
void fn_0073646e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073646eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073646e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073646fu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0073646f MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00736473u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00736473 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00736476u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00736476 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736478u, 2u, 0xf61bull, 0x0ull);
    {   /* 00736478 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073647au, 2u, 0xf023ull, 0x0ull);
    {   /* 0073647a AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073647cu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0073647c MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0073647fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0073647f MOV EAX,EDX */
    s3_instruction(c, 0x00736481u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00736481 NEG EAX */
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
    s3_instruction(c, 0x00736483u, 1u, 0x57ull, 0x0ull);
    {   /* 00736483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736484u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00736484 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00736487u, 2u, 0xc01bull, 0x0ull);
    {   /* 00736487 SBB EAX,EAX */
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
    s3_instruction(c, 0x00736489u, 2u, 0xc785ull, 0x0ull);
    {   /* 00736489 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073648bu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007364d8; }  /* 0073648b JNE 0x7364d8 */
    s3_instruction(c, 0x0073648du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0073648d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00736490u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00736490 MOV EDX,EAX */
    s3_instruction(c, 0x00736492u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00736492 NEG EDX */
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
    s3_instruction(c, 0x00736494u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00736494 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00736497u, 2u, 0xd21bull, 0x0ull);
    {   /* 00736497 SBB EDX,EDX */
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
    s3_instruction(c, 0x00736499u, 2u, 0xd785ull, 0x0ull);
    {   /* 00736499 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073649bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007364aa; }  /* 0073649b JNE 0x7364aa */
    s3_instruction(c, 0x0073649du, 4u, 0x106183ull, 0x0ull);
    {   /* 0073649d AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364a1u, 4u, 0xc6183ull, 0x0ull);
    {   /* 007364a1 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364a5u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00736571;  /* 007364a5 JMP 0x736571 */
L_007364aa: ;
    s3_instruction(c, 0x007364aau, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007364aa MOV EDX,EAX */
    s3_instruction(c, 0x007364acu, 3u, 0x10c083ull, 0x0ull);
    {   /* 007364ac ADD EAX,0x10 */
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
    s3_instruction(c, 0x007364afu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007364af NEG EDX */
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
    s3_instruction(c, 0x007364b1u, 2u, 0xd21bull, 0x0ull);
    {   /* 007364b1 SBB EDX,EDX */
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
    s3_instruction(c, 0x007364b3u, 2u, 0xd023ull, 0x0ull);
    {   /* 007364b3 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364b5u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 007364b5 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x007364b8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007364b8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007364bbu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007364bb LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007364beu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007364be NEG EAX */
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
    s3_instruction(c, 0x007364c0u, 2u, 0xc01bull, 0x0ull);
    {   /* 007364c0 SBB EAX,EAX */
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
    s3_instruction(c, 0x007364c2u, 2u, 0xc223ull, 0x0ull);
    {   /* 007364c2 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364c4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007364c4 MOV EDX,EAX */
    s3_instruction(c, 0x007364c6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007364c6 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007364c9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007364c9 NEG EDX */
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
    s3_instruction(c, 0x007364cbu, 2u, 0xd21bull, 0x0ull);
    {   /* 007364cb SBB EDX,EDX */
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
    s3_instruction(c, 0x007364cdu, 2u, 0xd023ull, 0x0ull);
    {   /* 007364cd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364cfu, 4u, 0x86283ull, 0x0ull);
    {   /* 007364cf AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364d3u, 5u, 0x99e9ull, 0x0ull);
    goto L_00736571;  /* 007364d3 JMP 0x736571 */
L_007364d8: ;
    s3_instruction(c, 0x007364d8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007364d8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007364dbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007364db MOV EDI,EAX */
    s3_instruction(c, 0x007364ddu, 2u, 0xdff7ull, 0x0ull);
    {   /* 007364dd NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364dfu, 1u, 0x53ull, 0x0ull);
    {   /* 007364df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007364e0u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 007364e0 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007364e3u, 2u, 0xff1bull, 0x0ull);
    {   /* 007364e3 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364e5u, 2u, 0xfb85ull, 0x0ull);
    {   /* 007364e5 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364e7u, 1u, 0x5bull, 0x0ull);
    {   /* 007364e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007364e8u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00736515; }  /* 007364e8 JNE 0x736515 */
    s3_instruction(c, 0x007364eau, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007364ea MOV EAX,EDX */
    s3_instruction(c, 0x007364ecu, 3u, 0x10c283ull, 0x0ull);
    {   /* 007364ec ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x007364efu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007364ef NEG EAX */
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
    s3_instruction(c, 0x007364f1u, 2u, 0xc01bull, 0x0ull);
    {   /* 007364f1 SBB EAX,EAX */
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
    s3_instruction(c, 0x007364f3u, 2u, 0xc223ull, 0x0ull);
    {   /* 007364f3 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007364f5u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 007364f5 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x007364f8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007364f8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007364fbu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007364fb LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007364feu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007364fe NEG EAX */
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
    s3_instruction(c, 0x00736500u, 2u, 0xc01bull, 0x0ull);
    {   /* 00736500 SBB EAX,EAX */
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
    s3_instruction(c, 0x00736502u, 2u, 0xc223ull, 0x0ull);
    {   /* 00736502 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736504u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00736504 MOV EDX,EAX */
    s3_instruction(c, 0x00736506u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00736506 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00736509u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00736509 NEG EDX */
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
    s3_instruction(c, 0x0073650bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0073650b SBB EDX,EDX */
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
    s3_instruction(c, 0x0073650du, 2u, 0xd023ull, 0x0ull);
    {   /* 0073650d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073650fu, 4u, 0x46283ull, 0x0ull);
    {   /* 0073650f AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736513u, 2u, 0x5cebull, 0x0ull);
    goto L_00736571;  /* 00736513 JMP 0x736571 */
L_00736515: ;
    s3_instruction(c, 0x00736515u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00736515 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00736518u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00736518 NEG EAX */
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
    s3_instruction(c, 0x0073651au, 2u, 0xc01bull, 0x0ull);
    {   /* 0073651a SBB EAX,EAX */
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
    s3_instruction(c, 0x0073651cu, 2u, 0xc723ull, 0x0ull);
    {   /* 0073651c AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073651eu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0073651e LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00736521u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00736521 NEG EDX */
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
    s3_instruction(c, 0x00736523u, 2u, 0xd21bull, 0x0ull);
    {   /* 00736523 SBB EDX,EDX */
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
    s3_instruction(c, 0x00736525u, 2u, 0xd723ull, 0x0ull);
    {   /* 00736525 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736527u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00736527 MOV EDI,EAX */
    s3_instruction(c, 0x00736529u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00736529 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0073652cu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0073652c NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073652eu, 2u, 0xff1bull, 0x0ull);
    {   /* 0073652e SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736530u, 2u, 0xf823ull, 0x0ull);
    {   /* 00736530 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736532u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00736532 MOV EAX,EDX */
    s3_instruction(c, 0x00736534u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00736534 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00736537u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00736537 NEG EAX */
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
    s3_instruction(c, 0x00736539u, 2u, 0xc01bull, 0x0ull);
    {   /* 00736539 SBB EAX,EAX */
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
    s3_instruction(c, 0x0073653bu, 2u, 0xc223ull, 0x0ull);
    {   /* 0073653b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073653du, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0073653d MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00736540u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00736540 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00736543u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00736543 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00736546u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00736546 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00736549u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00736549 NEG EAX */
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
    s3_instruction(c, 0x0073654bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0073654b SBB EAX,EAX */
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
    s3_instruction(c, 0x0073654du, 2u, 0xc723ull, 0x0ull);
    {   /* 0073654d AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073654fu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0073654f LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00736552u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00736552 NEG EDX */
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
    s3_instruction(c, 0x00736554u, 2u, 0xd21bull, 0x0ull);
    {   /* 00736554 SBB EDX,EDX */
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
    s3_instruction(c, 0x00736556u, 2u, 0xd723ull, 0x0ull);
    {   /* 00736556 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736558u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00736558 MOV EDI,EAX */
    s3_instruction(c, 0x0073655au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0073655a ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0073655du, 2u, 0xdff7ull, 0x0ull);
    {   /* 0073655d NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073655fu, 2u, 0xff1bull, 0x0ull);
    {   /* 0073655f SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736561u, 2u, 0xf823ull, 0x0ull);
    {   /* 00736561 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736563u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00736563 MOV EAX,EDX */
    s3_instruction(c, 0x00736565u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00736565 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00736568u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00736568 NEG EAX */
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
    s3_instruction(c, 0x0073656au, 2u, 0xc01bull, 0x0ull);
    {   /* 0073656a SBB EAX,EAX */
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
    s3_instruction(c, 0x0073656cu, 2u, 0xc223ull, 0x0ull);
    {   /* 0073656c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073656eu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0073656e MOV dword ptr [EAX + 0x8],EDI */
L_00736571: ;
    s3_instruction(c, 0x00736571u, 3u, 0x849ffull, 0x0ull);
    {   /* 00736571 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00736574u, 1u, 0x56ull, 0x0ull);
    {   /* 00736574 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736575u, 5u, 0xffccc7b4e8ull, 0x0ull);
    {   /* 00736575 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x73657au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0073657au);
    s3_instruction(c, 0x0073657au, 1u, 0x59ull, 0x0ull);
    {   /* 0073657a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073657bu, 1u, 0x5full, 0x0ull);
    {   /* 0073657b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073657cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073657c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073657du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073657d RET 0x4 */
}
void fn_00736763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736763u, 1u, 0x53ull, 0x0ull);
    {   /* 00736763 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736764u, 1u, 0x55ull, 0x0ull);
    {   /* 00736764 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736765u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00736765 MOV EBX,ECX */
    s3_instruction(c, 0x00736767u, 4u, 0x47b83ull, 0x0ull);
    {   /* 00736767 CMP dword ptr [EBX + 0x4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x0073676bu, 1u, 0x56ull, 0x0ull);
    {   /* 0073676b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073676cu, 1u, 0x57ull, 0x0ull);
    {   /* 0073676c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073676du, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007367d9; }  /* 0073676d JE 0x7367d9 */
    s3_instruction(c, 0x0073676fu, 4u, 0x14246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x14u));  /* 0073676f MOV EBP,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00736773u, 3u, 0x75ffull, 0x0ull);
    {   /* 00736773 PUSH dword ptr [EBP] */
        uint32_t v_ = rd32(c->r[5]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736776u, 5u, 0xffce18a8e8ull, 0x0ull);
    {   /* 00736776 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x73677bu);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x0073677bu);
    s3_instruction(c, 0x0073677bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0073677b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073677du, 3u, 0x873f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[3] + 0x8u))), 0x73677du);  /* 0073677d DIV dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00736780u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00736780 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00736783u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00736783 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00736786u, 2u, 0xf685ull, 0x0ull);
    {   /* 00736786 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736788u, 1u, 0x59ull, 0x0ull);
    {   /* 00736788 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00736789u, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 00736789 LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0073678cu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007367d9; }  /* 0073678c JE 0x7367d9 */
    s3_instruction(c, 0x0073678eu, 1u, 0x55ull, 0x0ull);
    {   /* 0073678e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073678fu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0073678f LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00736792u, 5u, 0xffd3db9de8ull, 0x0ull);
    {   /* 00736792 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x736797u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00736797u);
    s3_instruction(c, 0x00736797u, 2u, 0xc085ull, 0x0ull);
    {   /* 00736797 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736799u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007367a2; }  /* 00736799 JE 0x7367a2 */
    s3_instruction(c, 0x0073679bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0073679b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0073679eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0073679e MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x007367a0u, 2u, 0x23ebull, 0x0ull);
    goto L_007367c5;  /* 007367a0 JMP 0x7367c5 */
L_007367a2: ;
    s3_instruction(c, 0x007367a2u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 007367a2 MOV EDI,dword ptr [ESI + 0x4] */
L_007367a5: ;
    s3_instruction(c, 0x007367a5u, 2u, 0xff85ull, 0x0ull);
    {   /* 007367a5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007367a7u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007367d9; }  /* 007367a7 JE 0x7367d9 */
    s3_instruction(c, 0x007367a9u, 1u, 0x55ull, 0x0ull);
    {   /* 007367a9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007367aau, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 007367aa LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x007367adu, 5u, 0xffd3db82e8ull, 0x0ull);
    {   /* 007367ad CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x7367b2u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x007367b2u);
    s3_instruction(c, 0x007367b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007367b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007367b4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007367bd; }  /* 007367b4 JNE 0x7367bd */
    s3_instruction(c, 0x007367b6u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007367b6 MOV ESI,EDI */
    s3_instruction(c, 0x007367b8u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 007367b8 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007367bbu, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007367a5;  /* 007367bb JMP 0x7367a5 */
L_007367bd: ;
    s3_instruction(c, 0x007367bdu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007367bd MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007367c0u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007367c0 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007367c3u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007367c3 MOV ESI,EDI */
L_007367c5: ;
    s3_instruction(c, 0x007367c5u, 2u, 0xf685ull, 0x0ull);
    {   /* 007367c5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007367c7u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007367d1; }  /* 007367c7 JE 0x7367d1 */
    s3_instruction(c, 0x007367c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007367c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007367cbu, 2u, 0x16aull, 0x0ull);
    {   /* 007367cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007367cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007367cd MOV ECX,ESI */
    s3_instruction(c, 0x007367cfu, 2u, 0x10ffull, 0x0ull);
    {   /* 007367cf CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7367d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007367d1u);
L_007367d1: ;
    s3_instruction(c, 0x007367d1u, 3u, 0xc4bffull, 0x0ull);
    {   /* 007367d1 DEC dword ptr [EBX + 0xc] */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    s3_instruction(c, 0x007367d4u, 2u, 0x16aull, 0x0ull);
    {   /* 007367d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007367d6u, 1u, 0x58ull, 0x0ull);
    {   /* 007367d6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007367d7u, 2u, 0x2ebull, 0x0ull);
    goto L_007367db;  /* 007367d7 JMP 0x7367db */
L_007367d9: ;
    s3_instruction(c, 0x007367d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007367d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007367db: ;
    s3_instruction(c, 0x007367dbu, 1u, 0x5full, 0x0ull);
    {   /* 007367db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007367dcu, 1u, 0x5eull, 0x0ull);
    {   /* 007367dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007367ddu, 1u, 0x5dull, 0x0ull);
    {   /* 007367dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007367deu, 1u, 0x5bull, 0x0ull);
    {   /* 007367de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007367dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007367df RET 0x4 */
}
