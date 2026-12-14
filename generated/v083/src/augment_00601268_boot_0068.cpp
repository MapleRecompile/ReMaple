#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00681e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00681e9au, 1u, 0x56ull, 0x0ull);
    {   /* 00681e9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681e9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00681e9b MOV ESI,ECX */
    s3_instruction(c, 0x00681e9du, 6u, 0xaf838c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf838cu));  /* 00681e9d MOV dword ptr [ESI],0xaf838c */
    s3_instruction(c, 0x00681ea3u, 5u, 0x4d3e8ull, 0x0ull);
    {   /* 00681ea3 CALL 0x68237b */
        c->r[4] -= 4; wr32(c->r[4], 0x681ea8u);
        recomp_call(c, 0x68237bu);
    }
    s3_verify_return(c, 0x00681ea8u);
    s3_instruction(c, 0x00681ea8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00681ea8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00681eadu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00681eba; }  /* 00681ead JE 0x681eba */
    s3_instruction(c, 0x00681eafu, 1u, 0x56ull, 0x0ull);
    {   /* 00681eaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00681eb0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00681eb0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00681eb5u, 5u, 0xffd81333e8ull, 0x0ull);
    {   /* 00681eb5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x681ebau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00681ebau);
L_00681eba: ;
    s3_instruction(c, 0x00681ebau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00681eba MOV EAX,ESI */
    s3_instruction(c, 0x00681ebcu, 1u, 0x5eull, 0x0ull);
    {   /* 00681ebc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00681ebdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00681ebd RET 0x4 */
}
void fn_00686622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686622u, 1u, 0x56ull, 0x0ull);
    {   /* 00686622 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686623u, 1u, 0x57ull, 0x0ull);
    {   /* 00686623 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686624u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00686624 MOV EDI,ECX */
    s3_instruction(c, 0x00686626u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00686626 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00686629u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00686629 MOV ECX,ESI */
    s3_instruction(c, 0x0068662bu, 5u, 0xffd7cb36e8ull, 0x0ull);
    {   /* 0068662b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x686630u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00686630u);
    s3_instruction(c, 0x00686630u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00686630 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00686633u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00686633 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00686637u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00686637 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00686639u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00686639 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068663cu, 3u, 0x44effull, 0x0ull);
    {   /* 0068663c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0068663fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00686644; }  /* 0068663f JNE 0x686644 */
    s3_instruction(c, 0x00686641u, 3u, 0x2683ull, 0x0ull);
    {   /* 00686641 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00686644: ;
    s3_instruction(c, 0x00686644u, 1u, 0x5full, 0x0ull);
    {   /* 00686644 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00686645u, 1u, 0x5eull, 0x0ull);
    {   /* 00686645 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00686646u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00686646 RET 0x4 */
}
void fn_00686649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686649u, 1u, 0x56ull, 0x0ull);
    {   /* 00686649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068664au, 1u, 0x57ull, 0x0ull);
    {   /* 0068664a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068664bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0068664b MOV EDI,ECX */
    s3_instruction(c, 0x0068664du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0068664d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00686650u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00686650 MOV ECX,ESI */
    s3_instruction(c, 0x00686652u, 5u, 0xffd7cb0fe8ull, 0x0ull);
    {   /* 00686652 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x686657u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00686657u);
    s3_instruction(c, 0x00686657u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00686657 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0068665au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0068665a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0068665eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0068665e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00686660u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00686660 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00686663u, 3u, 0x44effull, 0x0ull);
    {   /* 00686663 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00686666u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068666b; }  /* 00686666 JNE 0x68666b */
    s3_instruction(c, 0x00686668u, 3u, 0x2683ull, 0x0ull);
    {   /* 00686668 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068666b: ;
    s3_instruction(c, 0x0068666bu, 1u, 0x5full, 0x0ull);
    {   /* 0068666b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068666cu, 1u, 0x5eull, 0x0ull);
    {   /* 0068666c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068666du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068666d RET 0x4 */
}
void fn_00686670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686670u, 1u, 0x56ull, 0x0ull);
    {   /* 00686670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686671u, 1u, 0x57ull, 0x0ull);
    {   /* 00686671 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686672u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00686672 MOV EDI,ECX */
    s3_instruction(c, 0x00686674u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00686674 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00686677u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00686677 MOV ECX,ESI */
    s3_instruction(c, 0x00686679u, 5u, 0xffd7cae8e8ull, 0x0ull);
    {   /* 00686679 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x68667eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0068667eu);
    s3_instruction(c, 0x0068667eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0068667e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00686681u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00686681 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00686685u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00686685 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00686687u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00686687 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068668au, 3u, 0x44effull, 0x0ull);
    {   /* 0068668a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0068668du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00686692; }  /* 0068668d JNE 0x686692 */
    s3_instruction(c, 0x0068668fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0068668f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00686692: ;
    s3_instruction(c, 0x00686692u, 1u, 0x5full, 0x0ull);
    {   /* 00686692 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00686693u, 1u, 0x5eull, 0x0ull);
    {   /* 00686693 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00686694u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00686694 RET 0x4 */
}
void fn_00686697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686697u, 1u, 0x56ull, 0x0ull);
    {   /* 00686697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686698u, 1u, 0x57ull, 0x0ull);
    {   /* 00686698 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686699u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00686699 MOV EDI,ECX */
    s3_instruction(c, 0x0068669bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0068669b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068669eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068669e MOV ECX,ESI */
    s3_instruction(c, 0x006866a0u, 5u, 0xffd7cac1e8ull, 0x0ull);
    {   /* 006866a0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6866a5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006866a5u);
    s3_instruction(c, 0x006866a5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006866a5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006866a8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006866a8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006866acu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006866ac MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006866aeu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006866ae MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006866b1u, 3u, 0x44effull, 0x0ull);
    {   /* 006866b1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006866b4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006866b9; }  /* 006866b4 JNE 0x6866b9 */
    s3_instruction(c, 0x006866b6u, 3u, 0x2683ull, 0x0ull);
    {   /* 006866b6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006866b9: ;
    s3_instruction(c, 0x006866b9u, 1u, 0x5full, 0x0ull);
    {   /* 006866b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006866bau, 1u, 0x5eull, 0x0ull);
    {   /* 006866ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006866bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006866bb RET 0x4 */
}
void fn_00686803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686803u, 1u, 0x56ull, 0x0ull);
    {   /* 00686803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686804u, 1u, 0x57ull, 0x0ull);
    {   /* 00686804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686805u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00686805 MOV EDI,ECX */
    s3_instruction(c, 0x00686807u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00686807 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068680au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068680a MOV ECX,ESI */
    s3_instruction(c, 0x0068680cu, 5u, 0xffd7c955e8ull, 0x0ull);
    {   /* 0068680c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x686811u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00686811u);
    s3_instruction(c, 0x00686811u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00686811 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00686814u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00686814 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00686818u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00686818 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0068681au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0068681a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068681du, 3u, 0x44effull, 0x0ull);
    {   /* 0068681d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00686820u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00686825; }  /* 00686820 JNE 0x686825 */
    s3_instruction(c, 0x00686822u, 3u, 0x2683ull, 0x0ull);
    {   /* 00686822 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00686825: ;
    s3_instruction(c, 0x00686825u, 1u, 0x5full, 0x0ull);
    {   /* 00686825 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00686826u, 1u, 0x5eull, 0x0ull);
    {   /* 00686826 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00686827u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00686827 RET 0x4 */
}
void fn_0068682a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068682au, 1u, 0x56ull, 0x0ull);
    {   /* 0068682a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068682bu, 1u, 0x57ull, 0x0ull);
    {   /* 0068682b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068682cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0068682c MOV EDI,ECX */
    s3_instruction(c, 0x0068682eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0068682e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00686831u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00686831 MOV ECX,ESI */
    s3_instruction(c, 0x00686833u, 5u, 0xffd7c92ee8ull, 0x0ull);
    {   /* 00686833 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x686838u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00686838u);
    s3_instruction(c, 0x00686838u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00686838 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0068683bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0068683b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0068683fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0068683f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00686841u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00686841 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00686844u, 3u, 0x44effull, 0x0ull);
    {   /* 00686844 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00686847u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068684c; }  /* 00686847 JNE 0x68684c */
    s3_instruction(c, 0x00686849u, 3u, 0x2683ull, 0x0ull);
    {   /* 00686849 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068684c: ;
    s3_instruction(c, 0x0068684cu, 1u, 0x5full, 0x0ull);
    {   /* 0068684c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068684du, 1u, 0x5eull, 0x0ull);
    {   /* 0068684d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068684eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068684e RET 0x4 */
}
void fn_00687647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687647u, 1u, 0x56ull, 0x0ull);
    {   /* 00687647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687648u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00687648 MOV ESI,ECX */
    s3_instruction(c, 0x0068764au, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0068764a CALL 0x687689 */
        c->r[4] -= 4; wr32(c->r[4], 0x68764fu);
        CALL_FN(00687689);
    }
    s3_verify_return(c, 0x0068764fu);
    s3_instruction(c, 0x0068764fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068764f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687654u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687662; }  /* 00687654 JE 0x687662 */
    s3_instruction(c, 0x00687656u, 6u, 0xbf68a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a0u);  /* 00687656 MOV ECX,dword ptr [0xbf68a0] */
    s3_instruction(c, 0x0068765cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068765c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068765du, 5u, 0xfffff1a1e8ull, 0x0ull);
    {   /* 0068765d CALL 0x686803 */
        c->r[4] -= 4; wr32(c->r[4], 0x687662u);
        CALL_FN(00686803);
    }
    s3_verify_return(c, 0x00687662u);
L_00687662: ;
    s3_instruction(c, 0x00687662u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687662 MOV EAX,ESI */
    s3_instruction(c, 0x00687664u, 1u, 0x5eull, 0x0ull);
    {   /* 00687664 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687665u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687665 RET 0x4 */
}
void fn_00687668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687668u, 1u, 0x56ull, 0x0ull);
    {   /* 00687668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687669u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00687669 MOV ESI,ECX */
    s3_instruction(c, 0x0068766bu, 5u, 0x69e8ull, 0x0ull);
    {   /* 0068766b CALL 0x6876d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x687670u);
        CALL_FN(006876d9);
    }
    s3_verify_return(c, 0x00687670u);
    s3_instruction(c, 0x00687670u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00687670 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687675u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687683; }  /* 00687675 JE 0x687683 */
    s3_instruction(c, 0x00687677u, 6u, 0xbf67bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67bcu);  /* 00687677 MOV ECX,dword ptr [0xbf67bc] */
    s3_instruction(c, 0x0068767du, 1u, 0x56ull, 0x0ull);
    {   /* 0068767d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068767eu, 5u, 0xfffff1a7e8ull, 0x0ull);
    {   /* 0068767e CALL 0x68682a */
        c->r[4] -= 4; wr32(c->r[4], 0x687683u);
        CALL_FN(0068682a);
    }
    s3_verify_return(c, 0x00687683u);
L_00687683: ;
    s3_instruction(c, 0x00687683u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687683 MOV EAX,ESI */
    s3_instruction(c, 0x00687685u, 1u, 0x5eull, 0x0ull);
    {   /* 00687685 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687686u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687686 RET 0x4 */
}
void fn_00687689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687689u, 5u, 0xaa355cb8ull, 0x0ull);
    c->r[0] = 0xaa355cu;  /* 00687689 MOV EAX,0xaa355c */
    s3_instruction(c, 0x0068768eu, 5u, 0x3d9505e8ull, 0x0ull);
    {   /* 0068768e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x687693u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00687693u);
    s3_instruction(c, 0x00687693u, 1u, 0x51ull, 0x0ull);
    {   /* 00687693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687694u, 1u, 0x56ull, 0x0ull);
    {   /* 00687694 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687695u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00687695 MOV ESI,ECX */
    s3_instruction(c, 0x00687697u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00687697 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068769au, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0068769a MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0068769du, 2u, 0xc085ull, 0x0ull);
    {   /* 0068769d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068769fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0068769f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006876a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006876ae; }  /* 006876a6 JE 0x6876ae */
    s3_instruction(c, 0x006876a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006876a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006876aau, 1u, 0x50ull, 0x0ull);
    {   /* 006876aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006876abu, 3u, 0x851ffull, 0x0ull);
    {   /* 006876ab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6876aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006876aeu);
L_006876ae: ;
    s3_instruction(c, 0x006876aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006876ae MOV EAX,ESI */
    s3_instruction(c, 0x006876b0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006876b0 NEG EAX */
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
    s3_instruction(c, 0x006876b2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006876b2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006876b5u, 2u, 0xc01bull, 0x0ull);
    {   /* 006876b5 SBB EAX,EAX */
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
    s3_instruction(c, 0x006876b7u, 2u, 0xc123ull, 0x0ull);
    {   /* 006876b7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006876b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006876b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006876bcu, 6u, 0xaf853400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8534u));  /* 006876bc MOV dword ptr [EAX],0xaf8534 */
    s3_instruction(c, 0x006876c2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006876c2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006876c8u, 1u, 0x5eull, 0x0ull);
    {   /* 006876c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006876c9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006876c9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006876d0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006876d0 LEAVE */
    s3_instruction(c, 0x006876d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006876d1 RET */
}
void fn_006876d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006876d9u, 5u, 0xaa3584b8ull, 0x0ull);
    c->r[0] = 0xaa3584u;  /* 006876d9 MOV EAX,0xaa3584 */
    s3_instruction(c, 0x006876deu, 5u, 0x3d94b5e8ull, 0x0ull);
    {   /* 006876de CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6876e3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006876e3u);
    s3_instruction(c, 0x006876e3u, 1u, 0x51ull, 0x0ull);
    {   /* 006876e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006876e4u, 1u, 0x56ull, 0x0ull);
    {   /* 006876e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006876e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006876e5 MOV ESI,ECX */
    s3_instruction(c, 0x006876e7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006876e7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006876eau, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 006876ea LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006876edu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006876ed MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006876f4u, 5u, 0x24e8ull, 0x0ull);
    {   /* 006876f4 CALL 0x68771d */
        c->r[4] -= 4; wr32(c->r[4], 0x6876f9u);
        CALL_FN(0068771d);
    }
    s3_verify_return(c, 0x006876f9u);
    s3_instruction(c, 0x006876f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006876f9 MOV EAX,ESI */
    s3_instruction(c, 0x006876fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006876fb NEG EAX */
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
    s3_instruction(c, 0x006876fdu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006876fd LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00687700u, 2u, 0xc01bull, 0x0ull);
    {   /* 00687700 SBB EAX,EAX */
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
    s3_instruction(c, 0x00687702u, 2u, 0xc123ull, 0x0ull);
    {   /* 00687702 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687704u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00687704 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00687707u, 6u, 0xaf854000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8540u));  /* 00687707 MOV dword ptr [EAX],0xaf8540 */
    s3_instruction(c, 0x0068770du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0068770d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00687713u, 1u, 0x5eull, 0x0ull);
    {   /* 00687713 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687714u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00687714 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068771bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068771b LEAVE */
    s3_instruction(c, 0x0068771cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068771c RET */
}
void fn_0068771d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068771du, 5u, 0xaa35b9b8ull, 0x0ull);
    c->r[0] = 0xaa35b9u;  /* 0068771d MOV EAX,0xaa35b9 */
    s3_instruction(c, 0x00687722u, 5u, 0x3d9471e8ull, 0x0ull);
    {   /* 00687722 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x687727u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00687727u);
    s3_instruction(c, 0x00687727u, 1u, 0x51ull, 0x0ull);
    {   /* 00687727 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687728u, 1u, 0x56ull, 0x0ull);
    {   /* 00687728 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687729u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00687729 MOV ESI,ECX */
    s3_instruction(c, 0x0068772bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068772b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0068772eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068772e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00687731u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00687731 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00687738u, 5u, 0xffdcfb08e8ull, 0x0ull);
    {   /* 00687738 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x68773du);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0068773du);
    s3_instruction(c, 0x0068773du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0068773d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00687740u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00687740 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00687744u, 5u, 0xffdcfafce8ull, 0x0ull);
    {   /* 00687744 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x687749u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00687749u);
    s3_instruction(c, 0x00687749u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00687749 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068774cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0068774c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00687750u, 5u, 0xffd7eb8ae8ull, 0x0ull);
    {   /* 00687750 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x687755u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00687755u);
    s3_instruction(c, 0x00687755u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00687755 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687759u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00687759 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068775cu, 5u, 0xffd7eb7ee8ull, 0x0ull);
    {   /* 0068775c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x687761u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00687761u);
    s3_instruction(c, 0x00687761u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00687761 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687765u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00687765 MOV ECX,ESI */
    s3_instruction(c, 0x00687767u, 5u, 0xffd7eb73e8ull, 0x0ull);
    {   /* 00687767 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x68776cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0068776cu);
    s3_instruction(c, 0x0068776cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068776c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068776fu, 1u, 0x5eull, 0x0ull);
    {   /* 0068776f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687770u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00687770 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00687777u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00687777 LEAVE */
    s3_instruction(c, 0x00687778u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687778 RET */
}
void fn_006877a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006877a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006877a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006877a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006877a9 MOV ESI,ECX */
    s3_instruction(c, 0x006877abu, 5u, 0x9ce8ull, 0x0ull);
    {   /* 006877ab CALL 0x68784c */
        c->r[4] -= 4; wr32(c->r[4], 0x6877b0u);
        CALL_FN(0068784c);
    }
    s3_verify_return(c, 0x006877b0u);
    s3_instruction(c, 0x006877b0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006877b0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006877b5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006877c3; }  /* 006877b5 JE 0x6877c3 */
    s3_instruction(c, 0x006877b7u, 6u, 0xbf68ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68acu);  /* 006877b7 MOV ECX,dword ptr [0xbf68ac] */
    s3_instruction(c, 0x006877bdu, 1u, 0x56ull, 0x0ull);
    {   /* 006877bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006877beu, 5u, 0xffffee5fe8ull, 0x0ull);
    {   /* 006877be CALL 0x686622 */
        c->r[4] -= 4; wr32(c->r[4], 0x6877c3u);
        CALL_FN(00686622);
    }
    s3_verify_return(c, 0x006877c3u);
L_006877c3: ;
    s3_instruction(c, 0x006877c3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006877c3 MOV EAX,ESI */
    s3_instruction(c, 0x006877c5u, 1u, 0x5eull, 0x0ull);
    {   /* 006877c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006877c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006877c6 RET 0x4 */
}
void fn_006877c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006877c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006877c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006877cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006877ca MOV ESI,ECX */
    s3_instruction(c, 0x006877ccu, 5u, 0xc2e8ull, 0x0ull);
    {   /* 006877cc CALL 0x687893 */
        c->r[4] -= 4; wr32(c->r[4], 0x6877d1u);
        CALL_FN(00687893);
    }
    s3_verify_return(c, 0x006877d1u);
    s3_instruction(c, 0x006877d1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006877d1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006877d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006877e4; }  /* 006877d6 JE 0x6877e4 */
    s3_instruction(c, 0x006877d8u, 6u, 0xbf68a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a8u);  /* 006877d8 MOV ECX,dword ptr [0xbf68a8] */
    s3_instruction(c, 0x006877deu, 1u, 0x56ull, 0x0ull);
    {   /* 006877de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006877dfu, 5u, 0xffffee65e8ull, 0x0ull);
    {   /* 006877df CALL 0x686649 */
        c->r[4] -= 4; wr32(c->r[4], 0x6877e4u);
        CALL_FN(00686649);
    }
    s3_verify_return(c, 0x006877e4u);
L_006877e4: ;
    s3_instruction(c, 0x006877e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006877e4 MOV EAX,ESI */
    s3_instruction(c, 0x006877e6u, 1u, 0x5eull, 0x0ull);
    {   /* 006877e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006877e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006877e7 RET 0x4 */
}
void fn_006877ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006877eau, 1u, 0x56ull, 0x0ull);
    {   /* 006877ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006877ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006877eb MOV ESI,ECX */
    s3_instruction(c, 0x006877edu, 5u, 0xa8e8ull, 0x0ull);
    {   /* 006877ed CALL 0x68789a */
        c->r[4] -= 4; wr32(c->r[4], 0x6877f2u);
        CALL_FN(0068789a);
    }
    s3_verify_return(c, 0x006877f2u);
    s3_instruction(c, 0x006877f2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006877f2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006877f7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687805; }  /* 006877f7 JE 0x687805 */
    s3_instruction(c, 0x006877f9u, 6u, 0xbf69180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6918u);  /* 006877f9 MOV ECX,dword ptr [0xbf6918] */
    s3_instruction(c, 0x006877ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006877ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687800u, 5u, 0xffffee6be8ull, 0x0ull);
    {   /* 00687800 CALL 0x686670 */
        c->r[4] -= 4; wr32(c->r[4], 0x687805u);
        CALL_FN(00686670);
    }
    s3_verify_return(c, 0x00687805u);
L_00687805: ;
    s3_instruction(c, 0x00687805u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687805 MOV EAX,ESI */
    s3_instruction(c, 0x00687807u, 1u, 0x5eull, 0x0ull);
    {   /* 00687807 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687808u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687808 RET 0x4 */
}
void fn_0068780b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068780bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068780b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068780cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068780c MOV ESI,ECX */
    s3_instruction(c, 0x0068780eu, 5u, 0xb7e8ull, 0x0ull);
    {   /* 0068780e CALL 0x6878ca */
        c->r[4] -= 4; wr32(c->r[4], 0x687813u);
        CALL_FN(006878ca);
    }
    s3_verify_return(c, 0x00687813u);
    s3_instruction(c, 0x00687813u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00687813 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687818u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687826; }  /* 00687818 JE 0x687826 */
    s3_instruction(c, 0x0068781au, 6u, 0xbf68a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68a4u);  /* 0068781a MOV ECX,dword ptr [0xbf68a4] */
    s3_instruction(c, 0x00687820u, 1u, 0x56ull, 0x0ull);
    {   /* 00687820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687821u, 5u, 0xffffee71e8ull, 0x0ull);
    {   /* 00687821 CALL 0x686697 */
        c->r[4] -= 4; wr32(c->r[4], 0x687826u);
        CALL_FN(00686697);
    }
    s3_verify_return(c, 0x00687826u);
L_00687826: ;
    s3_instruction(c, 0x00687826u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687826 MOV EAX,ESI */
    s3_instruction(c, 0x00687828u, 1u, 0x5eull, 0x0ull);
    {   /* 00687828 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687829u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687829 RET 0x4 */
}
void fn_0068784c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068784cu, 5u, 0xaa35ccb8ull, 0x0ull);
    c->r[0] = 0xaa35ccu;  /* 0068784c MOV EAX,0xaa35cc */
    s3_instruction(c, 0x00687851u, 5u, 0x3d9342e8ull, 0x0ull);
    {   /* 00687851 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x687856u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00687856u);
    s3_instruction(c, 0x00687856u, 1u, 0x51ull, 0x0ull);
    {   /* 00687856 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687857u, 1u, 0x56ull, 0x0ull);
    {   /* 00687857 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687858u, 1u, 0x57ull, 0x0ull);
    {   /* 00687858 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00687859u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00687859 MOV EDI,ECX */
    s3_instruction(c, 0x0068785bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0068785b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0068785eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0068785e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687862u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00687862 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00687866u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00687866 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00687869u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687878; }  /* 00687869 JE 0x687878 */
    s3_instruction(c, 0x0068786bu, 2u, 0x6aull, 0x0ull);
    {   /* 0068786b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068786du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068786d MOV ECX,ESI */
    s3_instruction(c, 0x0068786fu, 5u, 0xffffe76ee8ull, 0x0ull);
    {   /* 0068786f CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x687874u);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00687874u);
    s3_instruction(c, 0x00687874u, 4u, 0x46683ull, 0x0ull);
    {   /* 00687874 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00687878: ;
    s3_instruction(c, 0x00687878u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00687878 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068787bu, 6u, 0xaf850807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf8508u));  /* 0068787b MOV dword ptr [EDI],0xaf8508 */
    s3_instruction(c, 0x00687881u, 1u, 0x5full, 0x0ull);
    {   /* 00687881 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00687882u, 1u, 0x5eull, 0x0ull);
    {   /* 00687882 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687883u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00687883 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068788au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068788a LEAVE */
    s3_instruction(c, 0x0068788bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068788b RET */
}
void fn_00687893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687893u, 6u, 0xaf851001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8510u));  /* 00687893 MOV dword ptr [ECX],0xaf8510 */
    s3_instruction(c, 0x00687899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687899 RET */
}
void fn_0068789a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068789au, 5u, 0xaa35e0b8ull, 0x0ull);
    c->r[0] = 0xaa35e0u;  /* 0068789a MOV EAX,0xaa35e0 */
    s3_instruction(c, 0x0068789fu, 5u, 0x3d92f4e8ull, 0x0ull);
    {   /* 0068789f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6878a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006878a4u);
    s3_instruction(c, 0x006878a4u, 1u, 0x51ull, 0x0ull);
    {   /* 006878a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878a5u, 1u, 0x56ull, 0x0ull);
    {   /* 006878a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006878a6 MOV ESI,ECX */
    s3_instruction(c, 0x006878a8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006878a8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006878abu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006878ab AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006878afu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 006878af LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006878b2u, 5u, 0xffd7ea28e8ull, 0x0ull);
    {   /* 006878b2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6878b7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006878b7u);
    s3_instruction(c, 0x006878b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006878b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006878bau, 6u, 0xaf851806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8518u));  /* 006878ba MOV dword ptr [ESI],0xaf8518 */
    s3_instruction(c, 0x006878c0u, 1u, 0x5eull, 0x0ull);
    {   /* 006878c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006878c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006878c1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006878c8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006878c8 LEAVE */
    s3_instruction(c, 0x006878c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006878c9 RET */
}
void fn_006878ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006878cau, 5u, 0xaa35f4b8ull, 0x0ull);
    c->r[0] = 0xaa35f4u;  /* 006878ca MOV EAX,0xaa35f4 */
    s3_instruction(c, 0x006878cfu, 5u, 0x3d92c4e8ull, 0x0ull);
    {   /* 006878cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6878d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006878d4u);
    s3_instruction(c, 0x006878d4u, 1u, 0x51ull, 0x0ull);
    {   /* 006878d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878d5u, 1u, 0x56ull, 0x0ull);
    {   /* 006878d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006878d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878d7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006878d7 MOV EDI,ECX */
    s3_instruction(c, 0x006878d9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006878d9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006878dcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006878dc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006878e0u, 4u, 0x107f83ull, 0x0ull);
    {   /* 006878e0 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x006878e4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006878e4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006878e7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006878f6; }  /* 006878e7 JE 0x6878f6 */
    s3_instruction(c, 0x006878e9u, 2u, 0x6aull, 0x0ull);
    {   /* 006878e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006878ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006878eb MOV ECX,ESI */
    s3_instruction(c, 0x006878edu, 5u, 0xffffe71fe8ull, 0x0ull);
    {   /* 006878ed CALL 0x686011 */
        c->r[4] -= 4; wr32(c->r[4], 0x6878f2u);
        recomp_call(c, 0x686011u);
    }
    s3_verify_return(c, 0x006878f2u);
    s3_instruction(c, 0x006878f2u, 4u, 0x46683ull, 0x0ull);
    {   /* 006878f2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006878f6: ;
    s3_instruction(c, 0x006878f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006878f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006878f9u, 6u, 0xaf852007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf8520u));  /* 006878f9 MOV dword ptr [EDI],0xaf8520 */
    s3_instruction(c, 0x006878ffu, 1u, 0x5full, 0x0ull);
    {   /* 006878ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00687900u, 1u, 0x5eull, 0x0ull);
    {   /* 00687900 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687901u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00687901 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00687908u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00687908 LEAVE */
    s3_instruction(c, 0x00687909u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687909 RET */
}
void fn_0068b4f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b4f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b4f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b4f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068b4f2 MOV ESI,ECX */
    s3_instruction(c, 0x0068b4f4u, 6u, 0xaf857806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8578u));  /* 0068b4f4 MOV dword ptr [ESI],0xaf8578 */
    s3_instruction(c, 0x0068b4fau, 5u, 0x2a5e8ull, 0x0ull);
    {   /* 0068b4fa CALL 0x68b7a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b4ffu);
        recomp_call(c, 0x68b7a4u);
    }
    s3_verify_return(c, 0x0068b4ffu);
    s3_instruction(c, 0x0068b4ffu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0068b4ff TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b504u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068b511; }  /* 0068b504 JE 0x68b511 */
    s3_instruction(c, 0x0068b506u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b506 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b507u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0068b507 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0068b50cu, 5u, 0xffd77cdce8ull, 0x0ull);
    {   /* 0068b50c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x68b511u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0068b511u);
L_0068b511: ;
    s3_instruction(c, 0x0068b511u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068b511 MOV EAX,ESI */
    s3_instruction(c, 0x0068b513u, 1u, 0x5eull, 0x0ull);
    {   /* 0068b513 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b514u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b514 RET 0x4 */
}
