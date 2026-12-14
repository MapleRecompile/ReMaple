#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e1615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e1615u, 1u, 0x56ull, 0x0ull);
    {   /* 004e1615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1616u, 1u, 0x57ull, 0x0ull);
    {   /* 004e1616 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1617u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e1617 MOV EDI,ECX */
    s3_instruction(c, 0x004e1619u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004e1619 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004e161cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e161c MOV ECX,ESI */
    s3_instruction(c, 0x004e161eu, 5u, 0xfff21b43e8ull, 0x0ull);
    {   /* 004e161e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1623u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004e1623u);
    s3_instruction(c, 0x004e1623u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004e1623 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004e1626u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004e1626 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e162au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e162a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004e162cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004e162c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004e162fu, 3u, 0x44effull, 0x0ull);
    {   /* 004e162f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004e1632u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e1637; }  /* 004e1632 JNE 0x4e1637 */
    s3_instruction(c, 0x004e1634u, 3u, 0x2683ull, 0x0ull);
    {   /* 004e1634 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e1637: ;
    s3_instruction(c, 0x004e1637u, 1u, 0x5full, 0x0ull);
    {   /* 004e1637 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e1638u, 1u, 0x5eull, 0x0ull);
    {   /* 004e1638 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e1639u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e1639 RET 0x4 */
}
void fn_004e166e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e166eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004e166e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e1673u, 1u, 0x56ull, 0x0ull);
    {   /* 004e1673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1674u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e1674 MOV ESI,ECX */
    s3_instruction(c, 0x004e1676u, 6u, 0xaf30a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf30a0u));  /* 004e1676 MOV dword ptr [ESI],0xaf30a0 */
    s3_instruction(c, 0x004e167cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e168a; }  /* 004e167c JE 0x4e168a */
    s3_instruction(c, 0x004e167eu, 6u, 0xbf69e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e0u);  /* 004e167e MOV ECX,dword ptr [0xbf69e0] */
    s3_instruction(c, 0x004e1684u, 1u, 0x56ull, 0x0ull);
    {   /* 004e1684 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1685u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 004e1685 CALL 0x4e1615 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e168au);
        CALL_FN(004e1615);
    }
    s3_verify_return(c, 0x004e168au);
L_004e168a: ;
    s3_instruction(c, 0x004e168au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e168a MOV EAX,ESI */
    s3_instruction(c, 0x004e168cu, 1u, 0x5eull, 0x0ull);
    {   /* 004e168c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e168du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e168d RET 0x4 */
}
void fn_004e1690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e1690u, 1u, 0x56ull, 0x0ull);
    {   /* 004e1690 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e1691u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e1691 MOV ESI,ECX */
    s3_instruction(c, 0x004e1693u, 5u, 0x19e8ull, 0x0ull);
    {   /* 004e1693 CALL 0x4e16b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e1698u);
        CALL_FN(004e16b1);
    }
    s3_verify_return(c, 0x004e1698u);
    s3_instruction(c, 0x004e1698u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004e1698 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e169du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e16ab; }  /* 004e169d JE 0x4e16ab */
    s3_instruction(c, 0x004e169fu, 6u, 0xbf69e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e0u);  /* 004e169f MOV ECX,dword ptr [0xbf69e0] */
    s3_instruction(c, 0x004e16a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004e16a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e16a6u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 004e16a6 CALL 0x4e1615 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e16abu);
        CALL_FN(004e1615);
    }
    s3_verify_return(c, 0x004e16abu);
L_004e16ab: ;
    s3_instruction(c, 0x004e16abu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e16ab MOV EAX,ESI */
    s3_instruction(c, 0x004e16adu, 1u, 0x5eull, 0x0ull);
    {   /* 004e16ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e16aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e16ae RET 0x4 */
}
void fn_004e16b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e16b1u, 5u, 0xa86954b8ull, 0x0ull);
    c->r[0] = 0xa86954u;  /* 004e16b1 MOV EAX,0xa86954 */
    s3_instruction(c, 0x004e16b6u, 5u, 0x57f4dde8ull, 0x0ull);
    {   /* 004e16b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e16bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e16bbu);
    s3_instruction(c, 0x004e16bbu, 1u, 0x51ull, 0x0ull);
    {   /* 004e16bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e16bcu, 1u, 0x56ull, 0x0ull);
    {   /* 004e16bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e16bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e16bd MOV ESI,ECX */
    s3_instruction(c, 0x004e16bfu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004e16bf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004e16c2u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004e16c2 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004e16c5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004e16c5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e16ccu, 5u, 0xffffebf2e8ull, 0x0ull);
    {   /* 004e16cc CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e16d1u);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004e16d1u);
    s3_instruction(c, 0x004e16d1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e16d1 MOV EAX,ESI */
    s3_instruction(c, 0x004e16d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e16d3 NEG EAX */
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
    s3_instruction(c, 0x004e16d5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e16d5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e16d8u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e16d8 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e16dau, 2u, 0xc123ull, 0x0ull);
    {   /* 004e16da AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e16dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e16dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e16dfu, 6u, 0xaf30a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf30a0u));  /* 004e16df MOV dword ptr [EAX],0xaf30a0 */
    s3_instruction(c, 0x004e16e5u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004e16e5 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004e16ebu, 1u, 0x5eull, 0x0ull);
    {   /* 004e16eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e16ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e16ec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e16f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e16f3 LEAVE */
    s3_instruction(c, 0x004e16f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e16f4 RET */
}
void fn_004e174d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e174du, 3u, 0xce983ull, 0x0ull);
    {   /* 004e174d SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x004e1750u, 5u, 0xffffff3be9ull, 0x0ull);
    TAIL_FN(004e1690); return;  /* 004e1750 JMP 0x4e1690 */
}
