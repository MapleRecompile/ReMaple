#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006c37cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c37cdu, 1u, 0x53ull, 0x0ull);
    {   /* 006c37cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006c37ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c37cf MOV ESI,ECX */
    s3_instruction(c, 0x006c37d1u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c37d1 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c37d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006c37d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37d5u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 006c37d5 MOV EDI,dword ptr [ESI + 0x4] */
L_006c37d8: ;
    s3_instruction(c, 0x006c37d8u, 2u, 0xfb3bull, 0x0ull);
    {   /* 006c37d8 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c37dau, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c37ec; }  /* 006c37da JE 0x6c37ec */
    s3_instruction(c, 0x006c37dcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006c37dc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006c37deu, 2u, 0x6aull, 0x0ull);
    {   /* 006c37de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37e0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006c37e0 MOV ECX,EDI */
    s3_instruction(c, 0x006c37e2u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c37e2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c37e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c37e4u);
    s3_instruction(c, 0x006c37e4u, 6u, 0x5f0c781ull, 0x0ull);
    {   /* 006c37e4 ADD EDI,0x5f0 */
        uint32_t a_ = c->r[7], b_ = 0x5f0u;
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
    s3_instruction(c, 0x006c37eau, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c37d8;  /* 006c37ea JMP 0x6c37d8 */
L_006c37ec: ;
    s3_instruction(c, 0x006c37ecu, 3u, 0x476ffull, 0x0ull);
    {   /* 006c37ec PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c37efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c37ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c37f4u, 5u, 0xffd3f9f4e8ull, 0x0ull);
    {   /* 006c37f4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c37f9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c37f9u);
    s3_instruction(c, 0x006c37f9u, 4u, 0x46683ull, 0x0ull);
    {   /* 006c37f9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c37fdu, 4u, 0x86683ull, 0x0ull);
    {   /* 006c37fd AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3801u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006c3801 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c3805u, 1u, 0x5full, 0x0ull);
    {   /* 006c3805 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c3806u, 1u, 0x5eull, 0x0ull);
    {   /* 006c3806 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c3807u, 1u, 0x5bull, 0x0ull);
    {   /* 006c3807 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c3808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c3808 RET */
}
void fn_006c3a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c3a1fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006c3a1f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a23u, 2u, 0x16aull, 0x0ull);
    {   /* 006c3a23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a25u, 3u, 0x871ffull, 0x0ull);
    {   /* 006c3a25 PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c3a28u, 5u, 0x3dcce8ull, 0x0ull);
    {   /* 006c3a28 CALL 0x6c77f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c3a2du);
        CALL_FN(006c77f9);
    }
    s3_verify_return(c, 0x006c3a2du);
    s3_instruction(c, 0x006c3a2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006c3a2d RET 0x4 */
}
void fn_006c66e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c66e6u, 1u, 0x55ull, 0x0ull);
    {   /* 006c66e6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c66e7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c66e7 MOV EBP,ESP */
    s3_instruction(c, 0x006c66e9u, 1u, 0x51ull, 0x0ull);
    {   /* 006c66e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c66eau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c66ea MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c66edu, 1u, 0x53ull, 0x0ull);
    {   /* 006c66ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c66eeu, 1u, 0x56ull, 0x0ull);
    {   /* 006c66ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c66efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006c66ef MOV ESI,ECX */
    s3_instruction(c, 0x006c66f1u, 3u, 0x85e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x8u));  /* 006c66f1 MOV EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c66f4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c66f4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c66f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c66f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c66fau, 2u, 0xc33bull, 0x0ull);
    {   /* 006c66fa CMP EAX,EBX */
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
    s3_instruction(c, 0x006c66fcu, 1u, 0x57ull, 0x0ull);
    {   /* 006c66fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c66fdu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c66fd MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c6700u, 5u, 0x5f0bfull, 0x0ull);
    c->r[7] = 0x5f0u;  /* 006c6700 MOV EDI,0x5f0 */
    s3_instruction(c, 0x006c6705u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c671d; }  /* 006c6705 JE 0x6c671d */
L_006c6707: ;
    s3_instruction(c, 0x006c6707u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c6707 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c670au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c670a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c670du, 5u, 0xfffd7770e8ull, 0x0ull);
    {   /* 006c670d CALL 0x69de82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c6712u);
        CALL_FN(0069de82);
    }
    s3_verify_return(c, 0x006c6712u);
    s3_instruction(c, 0x006c6712u, 3u, 0xc7d01ull, 0x0ull);
    {   /* 006c6712 ADD dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x006c6715u, 3u, 0xfc7d01ull, 0x0ull);
    {   /* 006c6715 ADD dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x006c6718u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 006c6718 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006c671bu, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c6707; }  /* 006c671b JNE 0x6c6707 */
L_006c671d: ;
    s3_instruction(c, 0x006c671du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006c671d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006c6720u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006c6720 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c6723u, 2u, 0xd83bull, 0x0ull);
    {   /* 006c6723 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6725u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c6725 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c6728u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c6739; }  /* 006c6728 JE 0x6c6739 */
L_006c672a: ;
    s3_instruction(c, 0x006c672au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006c672a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006c672cu, 2u, 0x6aull, 0x0ull);
    {   /* 006c672c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c672eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c672e MOV ECX,EBX */
    s3_instruction(c, 0x006c6730u, 2u, 0x10ffull, 0x0ull);
    {   /* 006c6730 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c6732u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c6732u);
    s3_instruction(c, 0x006c6732u, 2u, 0xdf03ull, 0x0ull);
    {   /* 006c6732 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x006c6734u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c6734 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c6737u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c672a; }  /* 006c6737 JNE 0x6c672a */
L_006c6739: ;
    s3_instruction(c, 0x006c6739u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c6739 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c673cu, 1u, 0x5full, 0x0ull);
    {   /* 006c673c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c673du, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006c673d MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006c6740u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c6740 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c6743u, 1u, 0x5eull, 0x0ull);
    {   /* 006c6743 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c6744u, 1u, 0x5bull, 0x0ull);
    {   /* 006c6744 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c6745u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c6745 LEAVE */
    s3_instruction(c, 0x006c6746u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006c6746 RET 0x8 */
}
static void body_006c77f9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6c7a8cu: goto L_006c7a8c;
    default: break;
    }
    s3_instruction(c, 0x006c77f9u, 1u, 0x55ull, 0x0ull);
    {   /* 006c77f9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c77fau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006c77fa MOV EBP,ESP */
    s3_instruction(c, 0x006c77fcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006c77fc SUB ESP,0x10 */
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
    s3_instruction(c, 0x006c77ffu, 1u, 0x53ull, 0x0ull);
    {   /* 006c77ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7800u, 1u, 0x56ull, 0x0ull);
    {   /* 006c7800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7801u, 1u, 0x57ull, 0x0ull);
    {   /* 006c7801 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7802u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006c7802 MOV EDI,ECX */
    s3_instruction(c, 0x006c7804u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c7804 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c7807u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006c7807 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006c780au, 2u, 0xc12bull, 0x0ull);
    {   /* 006c780a SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006c780cu, 5u, 0x5f0beull, 0x0ull);
    c->r[6] = 0x5f0u;  /* 006c780c MOV ESI,0x5f0 */
    s3_instruction(c, 0x006c7811u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c7811 CDQ */
    s3_instruction(c, 0x006c7812u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006c7812 MOV EBX,ESI */
    s3_instruction(c, 0x006c7814u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c7814u);  /* 006c7814 IDIV EBX */
    s3_instruction(c, 0x006c7816u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006c7816 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006c7819u, 3u, 0xc453bull, 0x0ull);
    {   /* 006c7819 CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c781cu, 6u, 0x13d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c795f; }  /* 006c781c JAE 0x6c795f */
    s3_instruction(c, 0x006c7822u, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c7822 MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c7825u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c7825 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7827u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7837; }  /* 006c7827 JE 0x6c7837 */
    s3_instruction(c, 0x006c7829u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7829 MOV EAX,ECX */
    s3_instruction(c, 0x006c782bu, 2u, 0xc22bull, 0x0ull);
    {   /* 006c782b SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006c782du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c782d CDQ */
    s3_instruction(c, 0x006c782eu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6c782eu);  /* 006c782e IDIV EBX */
    s3_instruction(c, 0x006c7830u, 3u, 0xc4539ull, 0x0ull);
    {   /* 006c7830 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7833u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006c7833 MOV EBX,EAX */
    s3_instruction(c, 0x006c7835u, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006c783a; }  /* 006c7835 JB 0x6c783a */
L_006c7837: ;
    s3_instruction(c, 0x006c7837u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006c7837 MOV EBX,dword ptr [EBP + 0xc] */
L_006c783a: ;
    s3_instruction(c, 0x006c783au, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c783a MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c783du, 2u, 0xd285ull, 0x0ull);
    {   /* 006c783d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c783fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c7845; }  /* 006c783f JNE 0x6c7845 */
    s3_instruction(c, 0x006c7841u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c7841 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7843u, 2u, 0x9ebull, 0x0ull);
    goto L_006c784e;  /* 006c7843 JMP 0x6c784e */
L_006c7845: ;
    s3_instruction(c, 0x006c7845u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7845 MOV EAX,ECX */
    s3_instruction(c, 0x006c7847u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c7847 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006c7849u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c7849 CDQ */
    s3_instruction(c, 0x006c784au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c784a MOV ECX,ESI */
    s3_instruction(c, 0x006c784cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c784cu);  /* 006c784c IDIV ECX */
L_006c784e: ;
    s3_instruction(c, 0x006c784eu, 2u, 0xd803ull, 0x0ull);
    {   /* 006c784e ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x006c7850u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006c7850 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7852u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006c7852 MOV EAX,EBX */
    s3_instruction(c, 0x006c7854u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006c7858; }  /* 006c7854 JGE 0x6c7858 */
    s3_instruction(c, 0x006c7856u, 2u, 0xc033ull, 0x0ull);
    {   /* 006c7856 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006c7858: ;
    s3_instruction(c, 0x006c7858u, 6u, 0x5f0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x5f0u);  /* 006c7858 IMUL EAX,EAX,0x5f0 */
    s3_instruction(c, 0x006c785eu, 1u, 0x50ull, 0x0ull);
    {   /* 006c785e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c785fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c785f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c7864u, 5u, 0xffd3b7fce8ull, 0x0ull);
    {   /* 006c7864 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7869u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006c7869u);
    TAIL_FN2(006c7869); return;
L_006c795f: ;
    s3_instruction(c, 0x006c795fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006c795f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7962u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7962 MOV EAX,ECX */
    s3_instruction(c, 0x006c7964u, 2u, 0xc32bull, 0x0ull);
    {   /* 006c7964 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x006c7966u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c7966 CDQ */
    s3_instruction(c, 0x006c7967u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c7967 MOV ECX,ESI */
    s3_instruction(c, 0x006c7969u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c7969u);  /* 006c7969 IDIV ECX */
    s3_instruction(c, 0x006c796bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c796b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c796eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006c796e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7970u, 6u, 0x86830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006c79fc; }  /* 006c7970 JAE 0x6c79fc */
    s3_instruction(c, 0x006c7976u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7976 MOV EAX,ECX */
    s3_instruction(c, 0x006c7978u, 6u, 0x5f0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x5f0u);  /* 006c7978 IMUL EAX,EAX,0x5f0 */
    s3_instruction(c, 0x006c797eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c797e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c7981u, 2u, 0xc303ull, 0x0ull);
    {   /* 006c7981 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x006c7983u, 3u, 0xfc5d3bull, 0x0ull);
    {   /* 006c7983 CMP EBX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7986u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 006c7986 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x006c7989u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c79a9; }  /* 006c7989 JE 0x6c79a9 */
    s3_instruction(c, 0x006c798bu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c798b MOV dword ptr [EBP + -0xc],EAX */
L_006c798e: ;
    s3_instruction(c, 0x006c798eu, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c798e PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7991u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c7991 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7994u, 5u, 0x3aebe8ull, 0x0ull);
    {   /* 006c7994 CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7999u);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c7999u);
    s3_instruction(c, 0x006c7999u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c7999 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c799cu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c799c MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c799fu, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c799f ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c79a2u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c79a2 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c79a5u, 1u, 0x59ull, 0x0ull);
    {   /* 006c79a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c79a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006c79a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c79a7u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c798e; }  /* 006c79a7 JNE 0x6c798e */
L_006c79a9: ;
    s3_instruction(c, 0x006c79a9u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c79a9 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c79acu, 2u, 0xc32bull, 0x0ull);
    {   /* 006c79ac SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x006c79aeu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c79ae CDQ */
    s3_instruction(c, 0x006c79afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006c79af MOV ECX,ESI */
    s3_instruction(c, 0x006c79b1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6c79b1u);  /* 006c79b1 IDIV ECX */
    s3_instruction(c, 0x006c79b3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c79b3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c79b6u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c79b6 SUB ECX,EAX */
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
    s3_instruction(c, 0x006c79b8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c79b8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c79bbu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c79bb MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c79beu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c79d8; }  /* 006c79be JE 0x6c79d8 */
    s3_instruction(c, 0x006c79c0u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c79c0 MOV dword ptr [EBP + -0xc],ECX */
L_006c79c3: ;
    s3_instruction(c, 0x006c79c3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c79c3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c79c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006c79c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c79c9u, 5u, 0x3ab6e8ull, 0x0ull);
    {   /* 006c79c9 CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c79ceu);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c79ceu);
    s3_instruction(c, 0x006c79ceu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c79ce ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c79d1u, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c79d1 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x006c79d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006c79d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c79d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006c79d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c79d6u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c79c3; }  /* 006c79d6 JNE 0x6c79c3 */
L_006c79d8: ;
    s3_instruction(c, 0x006c79d8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c79d8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c79dbu, 2u, 0xd83bull, 0x0ull);
    {   /* 006c79db CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c79ddu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006c79dd MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x006c79e0u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006c7a86; }  /* 006c79e0 JE 0x6c7a86 */
L_006c79e6: ;
    s3_instruction(c, 0x006c79e6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c79e6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c79e9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c79e9 MOV ECX,EBX */
    s3_instruction(c, 0x006c79ebu, 5u, 0xfffd6492e8ull, 0x0ull);
    {   /* 006c79eb CALL 0x69de82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c79f0u);
        CALL_FN(0069de82);
    }
    s3_verify_return(c, 0x006c79f0u);
    s3_instruction(c, 0x006c79f0u, 2u, 0xde03ull, 0x0ull);
    {   /* 006c79f0 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x006c79f2u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c79f2 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c79f5u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c79e6; }  /* 006c79f5 JNE 0x6c79e6 */
    s3_instruction(c, 0x006c79f7u, 5u, 0x8ae9ull, 0x0ull);
    goto L_006c7a86;  /* 006c79f7 JMP 0x6c7a86 */
L_006c79fc: ;
    s3_instruction(c, 0x006c79fcu, 2u, 0xc985ull, 0x0ull);
    {   /* 006c79fc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c79feu, 6u, 0x88860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c7a8c; }  /* 006c79fe JBE 0x6c7a8c */
    s3_instruction(c, 0x006c7a04u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7a04 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7a07u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006c7a07 MOV EAX,ECX */
    s3_instruction(c, 0x006c7a09u, 6u, 0x5f0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x5f0u);  /* 006c7a09 IMUL EAX,EAX,0x5f0 */
    s3_instruction(c, 0x006c7a0fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006c7a0f MOV ECX,EDX */
    s3_instruction(c, 0x006c7a11u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c7a11 SUB ECX,EAX */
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
    s3_instruction(c, 0x006c7a13u, 2u, 0xca3bull, 0x0ull);
    {   /* 006c7a13 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a15u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 006c7a15 MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x006c7a18u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006c7a18 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006c7a1bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c7a1b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c7a1eu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7a41; }  /* 006c7a1e JE 0x6c7a41 */
    s3_instruction(c, 0x006c7a20u, 2u, 0x3ebull, 0x0ull);
    goto L_006c7a25;  /* 006c7a20 JMP 0x6c7a25 */
L_006c7a22: ;
    s3_instruction(c, 0x006c7a22u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c7a22 MOV ECX,dword ptr [EBP + 0xc] */
L_006c7a25: ;
    s3_instruction(c, 0x006c7a25u, 1u, 0x51ull, 0x0ull);
    {   /* 006c7a25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7a26u, 3u, 0xf475ffull, 0x0ull);
    {   /* 006c7a26 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7a29u, 5u, 0x3a56e8ull, 0x0ull);
    {   /* 006c7a29 CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7a2eu);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c7a2eu);
    s3_instruction(c, 0x006c7a2eu, 3u, 0xc7501ull, 0x0ull);
    {   /* 006c7a2e ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c7a31u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c7a31 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c7a34u, 3u, 0xf47501ull, 0x0ull);
    {   /* 006c7a34 ADD dword ptr [EBP + -0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c7a37u, 3u, 0xfc453bull, 0x0ull);
    {   /* 006c7a37 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a3au, 1u, 0x59ull, 0x0ull);
    {   /* 006c7a3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c7a3bu, 1u, 0x59ull, 0x0ull);
    {   /* 006c7a3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c7a3cu, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7a22; }  /* 006c7a3c JNE 0x6c7a22 */
    s3_instruction(c, 0x006c7a3eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c7a3e MOV EAX,dword ptr [EBP + 0x8] */
L_006c7a41: ;
    s3_instruction(c, 0x006c7a41u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 006c7a41 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c7a44u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c7a44 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c7a47u, 2u, 0xc82bull, 0x0ull);
    {   /* 006c7a47 SUB ECX,EAX */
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
    s3_instruction(c, 0x006c7a49u, 2u, 0xd93bull, 0x0ull);
    {   /* 006c7a49 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a4bu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7a6b; }  /* 006c7a4b JE 0x6c7a6b */
    s3_instruction(c, 0x006c7a4du, 2u, 0x3ebull, 0x0ull);
    goto L_006c7a52;  /* 006c7a4d JMP 0x6c7a52 */
L_006c7a4f: ;
    s3_instruction(c, 0x006c7a4fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006c7a4f MOV ECX,dword ptr [EBP + -0xc] */
L_006c7a52: ;
    s3_instruction(c, 0x006c7a52u, 3u, 0xc7529ull, 0x0ull);
    {   /* 006c7a52 SUB dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a55u, 2u, 0xce2bull, 0x0ull);
    {   /* 006c7a55 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x006c7a57u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 006c7a57 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x006c7a5au, 1u, 0x51ull, 0x0ull);
    {   /* 006c7a5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7a5bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006c7a5b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c7a5eu, 5u, 0xfffd641fe8ull, 0x0ull);
    {   /* 006c7a5e CALL 0x69de82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7a63u);
        CALL_FN(0069de82);
    }
    s3_verify_return(c, 0x006c7a63u);
    s3_instruction(c, 0x006c7a63u, 3u, 0xf45d39ull, 0x0ull);
    {   /* 006c7a63 CMP dword ptr [EBP + -0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x006c7a66u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7a4f; }  /* 006c7a66 JNE 0x6c7a4f */
    s3_instruction(c, 0x006c7a68u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c7a68 MOV EAX,dword ptr [EBP + 0x8] */
L_006c7a6b: ;
    s3_instruction(c, 0x006c7a6bu, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 006c7a6b LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x006c7a6eu, 2u, 0xd93bull, 0x0ull);
    {   /* 006c7a6e CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a70u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006c7a70 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006c7a73u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7a89; }  /* 006c7a73 JE 0x6c7a89 */
L_006c7a75: ;
    s3_instruction(c, 0x006c7a75u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c7a75 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7a78u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006c7a78 MOV ECX,EBX */
    s3_instruction(c, 0x006c7a7au, 5u, 0xfffd6403e8ull, 0x0ull);
    {   /* 006c7a7a CALL 0x69de82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7a7fu);
        CALL_FN(0069de82);
    }
    s3_verify_return(c, 0x006c7a7fu);
    s3_instruction(c, 0x006c7a7fu, 2u, 0xde03ull, 0x0ull);
    {   /* 006c7a7f ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x006c7a81u, 3u, 0xc5d3bull, 0x0ull);
    {   /* 006c7a81 CMP EBX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7a84u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7a75; }  /* 006c7a84 JNE 0x6c7a75 */
L_006c7a86: ;
    s3_instruction(c, 0x006c7a86u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c7a86 MOV EAX,dword ptr [EBP + 0x8] */
L_006c7a89: ;
    s3_instruction(c, 0x006c7a89u, 3u, 0x84701ull, 0x0ull);
    {   /* 006c7a89 ADD dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
L_006c7a8c: ;
    s3_instruction(c, 0x006c7a8cu, 1u, 0x5full, 0x0ull);
    {   /* 006c7a8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006c7a8du, 1u, 0x5eull, 0x0ull);
    {   /* 006c7a8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006c7a8eu, 1u, 0x5bull, 0x0ull);
    {   /* 006c7a8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006c7a8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006c7a8f LEAVE */
    s3_instruction(c, 0x006c7a90u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006c7a90 RET 0xc */
}
void fn_006c77f9(X86 *RECOMP_CTX c) { body_006c77f9(c, 0u); }
void fn_006c7a8c(X86 *RECOMP_CTX c) { body_006c77f9(c, 0x6c7a8cu); }
void fn_006c7869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7869u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006c7869 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006c786cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006c786c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006c786fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006c786f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c7872u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c7872 MOV dword ptr [EBP + -0x8],EAX */
L_006c7875: ;
    s3_instruction(c, 0x006c7875u, 3u, 0x8453bull, 0x0ull);
    {   /* 006c7875 CMP EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x006c7878u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7892; }  /* 006c7878 JE 0x6c7892 */
    s3_instruction(c, 0x006c787au, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c787a PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c787du, 3u, 0xfc75ffull, 0x0ull);
    {   /* 006c787d PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c7880u, 5u, 0x3bffe8ull, 0x0ull);
    {   /* 006c7880 CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7885u);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c7885u);
    s3_instruction(c, 0x006c7885u, 3u, 0xfc7501ull, 0x0ull);
    {   /* 006c7885 ADD dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c7888u, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c7888 ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c788bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006c788b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006c788eu, 1u, 0x59ull, 0x0ull);
    {   /* 006c788e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c788fu, 1u, 0x59ull, 0x0ull);
    {   /* 006c788f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c7890u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006c7875;  /* 006c7890 JMP 0x6c7875 */
L_006c7892: ;
    s3_instruction(c, 0x006c7892u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006c7892 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c7895u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006c7895 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006c7898u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c7898 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c789bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006c789b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c789du, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006c78b7; }  /* 006c789d JBE 0x6c78b7 */
    s3_instruction(c, 0x006c789fu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c789f MOV dword ptr [EBP + -0xc],EAX */
L_006c78a2: ;
    s3_instruction(c, 0x006c78a2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c78a2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c78a5u, 3u, 0xf875ffull, 0x0ull);
    {   /* 006c78a5 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c78a8u, 5u, 0x3bd7e8ull, 0x0ull);
    {   /* 006c78a8 CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c78adu);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c78adu);
    s3_instruction(c, 0x006c78adu, 3u, 0xf87501ull, 0x0ull);
    {   /* 006c78ad ADD dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c78b0u, 3u, 0xf44dffull, 0x0ull);
    {   /* 006c78b0 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x006c78b3u, 1u, 0x59ull, 0x0ull);
    {   /* 006c78b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c78b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006c78b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c78b5u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c78a2; }  /* 006c78b5 JNE 0x6c78a2 */
L_006c78b7: ;
    s3_instruction(c, 0x006c78b7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006c78b7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c78bau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 006c78ba MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006c78bdu, 6u, 0x5f0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x5f0u);  /* 006c78bd IMUL EAX,EAX,0x5f0 */
    s3_instruction(c, 0x006c78c3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 006c78c3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c78c6u, 2u, 0xc803ull, 0x0ull);
    {   /* 006c78c6 ADD ECX,EAX */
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
    s3_instruction(c, 0x006c78c8u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c78c8 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c78cbu, 2u, 0xd03bull, 0x0ull);
    {   /* 006c78cb CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c78cdu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 006c78cd MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x006c78d0u, 3u, 0x105589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[2]));  /* 006c78d0 MOV dword ptr [EBP + 0x10],EDX */
    s3_instruction(c, 0x006c78d3u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c78f3; }  /* 006c78d3 JE 0x6c78f3 */
    s3_instruction(c, 0x006c78d5u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c78d5 MOV dword ptr [EBP + 0x8],ECX */
L_006c78d8: ;
    s3_instruction(c, 0x006c78d8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006c78d8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c78dbu, 3u, 0x875ffull, 0x0ull);
    {   /* 006c78db PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c78deu, 5u, 0x3ba1e8ull, 0x0ull);
    {   /* 006c78de CALL 0x6cb484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6c78e3u);
        CALL_FN(006cb484);
    }
    s3_verify_return(c, 0x006c78e3u);
    s3_instruction(c, 0x006c78e3u, 3u, 0x107501ull, 0x0ull);
    {   /* 006c78e3 ADD dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c78e6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006c78e6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006c78e9u, 3u, 0x87501ull, 0x0ull);
    {   /* 006c78e9 ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c78ecu, 3u, 0xf4453bull, 0x0ull);
    {   /* 006c78ec CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c78efu, 1u, 0x59ull, 0x0ull);
    {   /* 006c78ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c78f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006c78f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006c78f1u, 2u, 0xe575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c78d8; }  /* 006c78f1 JNE 0x6c78d8 */
L_006c78f3: ;
    s3_instruction(c, 0x006c78f3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c78f3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c78f6u, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 006c78f6 MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c78f9u, 2u, 0xc83bull, 0x0ull);
    {   /* 006c78f9 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c78fbu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006c78fb MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x006c78feu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006c78fe MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006c7901u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006c7919; }  /* 006c7901 JE 0x6c7919 */
    s3_instruction(c, 0x006c7903u, 2u, 0x3ebull, 0x0ull);
    goto L_006c7908;  /* 006c7903 JMP 0x6c7908 */
L_006c7905: ;
    s3_instruction(c, 0x006c7905u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006c7905 MOV ECX,dword ptr [EBP + 0x8] */
L_006c7908: ;
    s3_instruction(c, 0x006c7908u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006c7908 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006c790au, 2u, 0x6aull, 0x0ull);
    {   /* 006c790a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c790cu, 2u, 0x10ffull, 0x0ull);
    {   /* 006c790c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6c790eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006c790eu);
    s3_instruction(c, 0x006c790eu, 3u, 0x87501ull, 0x0ull);
    {   /* 006c790e ADD dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x006c7911u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006c7911 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006c7914u, 3u, 0x10453bull, 0x0ull);
    {   /* 006c7914 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7917u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006c7905; }  /* 006c7917 JNE 0x6c7905 */
L_006c7919: ;
    s3_instruction(c, 0x006c7919u, 3u, 0x477ffull, 0x0ull);
    {   /* 006c7919 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006c791cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006c791c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006c7921u, 5u, 0xffd3b8c7e8ull, 0x0ull);
    {   /* 006c7921 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6c7926u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006c7926u);
    TAIL_FN(006c7926); return;
}
void fn_006c7926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c7926u, 6u, 0x5f0db69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x5f0u);  /* 006c7926 IMUL EBX,EBX,0x5f0 */
    s3_instruction(c, 0x006c792cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006c792c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006c792fu, 3u, 0x4578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 006c792f MOV EDX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006c7932u, 2u, 0xd903ull, 0x0ull);
    {   /* 006c7932 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x006c7934u, 2u, 0xd285ull, 0x0ull);
    {   /* 006c7934 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c7936u, 3u, 0xc5f89ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[3]));  /* 006c7936 MOV dword ptr [EDI + 0xc],EBX */
    s3_instruction(c, 0x006c7939u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006c793f; }  /* 006c7939 JNE 0x6c793f */
    s3_instruction(c, 0x006c793bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006c793b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006c793du, 2u, 0x8ebull, 0x0ull);
    goto L_006c7947;  /* 006c793d JMP 0x6c7947 */
L_006c793f: ;
    s3_instruction(c, 0x006c793fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 006c793f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x006c7942u, 2u, 0xc22bull, 0x0ull);
    {   /* 006c7942 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006c7944u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006c7944 CDQ */
    s3_instruction(c, 0x006c7945u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x6c7945u);  /* 006c7945 IDIV ESI */
L_006c7947: ;
    s3_instruction(c, 0x006c7947u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006c7947 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006c794au, 2u, 0xc203ull, 0x0ull);
    {   /* 006c794a ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006c794cu, 6u, 0x5f0c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x5f0u);  /* 006c794c IMUL EAX,EAX,0x5f0 */
    s3_instruction(c, 0x006c7952u, 2u, 0xc103ull, 0x0ull);
    {   /* 006c7952 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006c7954u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006c7954 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006c7957u, 3u, 0x44f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 006c7957 MOV dword ptr [EDI + 0x4],ECX */
    s3_instruction(c, 0x006c795au, 5u, 0x12de9ull, 0x0ull);
    TAIL_FN(006c7a8c); return;  /* 006c795a JMP 0x6c7a8c */
}
void fn_006cb484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb484u, 5u, 0xaa917eb8ull, 0x0ull);
    c->r[0] = 0xaa917eu;  /* 006cb484 MOV EAX,0xaa917e */
    s3_instruction(c, 0x006cb489u, 5u, 0x39570ae8ull, 0x0ull);
    {   /* 006cb489 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb48eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cb48eu);
    s3_instruction(c, 0x006cb48eu, 1u, 0x51ull, 0x0ull);
    {   /* 006cb48e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb48fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006cb48f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb492u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cb492 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cb495u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006cb495 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb499u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cb499 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb49bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cb4a5; }  /* 006cb49b JE 0x6cb4a5 */
    s3_instruction(c, 0x006cb49du, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cb49d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb4a0u, 5u, 0x1448e8ull, 0x0ull);
    {   /* 006cb4a0 CALL 0x6cc8ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb4a5u);
        CALL_FN(006cc8ed);
    }
    s3_verify_return(c, 0x006cb4a5u);
L_006cb4a5: ;
    s3_instruction(c, 0x006cb4a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cb4a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cb4a8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cb4a8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cb4afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cb4af LEAVE */
    s3_instruction(c, 0x006cb4b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cb4b0 RET */
}
void fn_006cc8ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc8edu, 1u, 0x53ull, 0x0ull);
    {   /* 006cc8ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8eeu, 1u, 0x55ull, 0x0ull);
    {   /* 006cc8ee PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8efu, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 006cc8ef MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006cc8f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006cc8f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8f4u, 1u, 0x57ull, 0x0ull);
    {   /* 006cc8f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8f5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006cc8f5 MOV EBX,ECX */
    s3_instruction(c, 0x006cc8f7u, 1u, 0x55ull, 0x0ull);
    {   /* 006cc8f7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8f8u, 5u, 0x766e8ull, 0x0ull);
    {   /* 006cc8f8 CALL 0x6cd063 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc8fdu);
        CALL_FN(006cd063);
    }
    s3_verify_return(c, 0x006cc8fdu);
    s3_instruction(c, 0x006cc8fdu, 2u, 0x66aull, 0x0ull);
    {   /* 006cc8fd PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc8ffu, 1u, 0x59ull, 0x0ull);
    {   /* 006cc8ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cc900u, 2u, 0x86aull, 0x0ull);
    {   /* 006cc900 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc902u, 6u, 0xa8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xa8u);  /* 006cc902 LEA ESI,dword ptr [EBP + 0xa8] */
    s3_instruction(c, 0x006cc908u, 6u, 0xa8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xa8u);  /* 006cc908 LEA EDI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006cc90eu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cc90e MOVSD.REP */
    s3_instruction(c, 0x006cc910u, 1u, 0x59ull, 0x0ull);
    {   /* 006cc910 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cc911u, 2u, 0x406aull, 0x0ull);
    {   /* 006cc911 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc913u, 6u, 0xc0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xc0u);  /* 006cc913 LEA ESI,dword ptr [EBP + 0xc0] */
    s3_instruction(c, 0x006cc919u, 6u, 0xc0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xc0u);  /* 006cc919 LEA EDI,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x006cc91fu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cc91f MOVSD.REP */
    s3_instruction(c, 0x006cc921u, 1u, 0x59ull, 0x0ull);
    {   /* 006cc921 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cc922u, 6u, 0xe0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xe0u);  /* 006cc922 LEA ESI,dword ptr [EBP + 0xe0] */
    s3_instruction(c, 0x006cc928u, 6u, 0xe0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xe0u);  /* 006cc928 LEA EDI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x006cc92eu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cc92e MOVSD.REP */
    s3_instruction(c, 0x006cc930u, 2u, 0x86aull, 0x0ull);
    {   /* 006cc930 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc932u, 6u, 0x1e0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x1e0u);  /* 006cc932 LEA ESI,dword ptr [EBP + 0x1e0] */
    s3_instruction(c, 0x006cc938u, 6u, 0x1e0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1e0u);  /* 006cc938 LEA EDI,dword ptr [EBX + 0x1e0] */
    s3_instruction(c, 0x006cc93eu, 5u, 0xfab9ull, 0x0ull);
    c->r[1] = 0xfau;  /* 006cc93e MOV ECX,0xfa */
    s3_instruction(c, 0x006cc943u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cc943 MOVSD.REP */
    s3_instruction(c, 0x006cc945u, 1u, 0x59ull, 0x0ull);
    {   /* 006cc945 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cc946u, 6u, 0x5c8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x5c8u);  /* 006cc946 LEA ESI,dword ptr [EBP + 0x5c8] */
    s3_instruction(c, 0x006cc94cu, 6u, 0x5c8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x5c8u);  /* 006cc94c LEA EDI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x006cc952u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006cc952 MOVSD.REP */
    s3_instruction(c, 0x006cc954u, 6u, 0x5e8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x5e8u));  /* 006cc954 MOV EAX,dword ptr [EBP + 0x5e8] */
    s3_instruction(c, 0x006cc95au, 1u, 0x5full, 0x0ull);
    {   /* 006cc95a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cc95bu, 6u, 0x5e88389ull, 0x0ull);
    wr32((c->r[3] + 0x5e8u), (uint32_t)(c->r[0]));  /* 006cc95b MOV dword ptr [EBX + 0x5e8],EAX */
    s3_instruction(c, 0x006cc961u, 6u, 0x5ec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x5ecu));  /* 006cc961 MOV EAX,dword ptr [EBP + 0x5ec] */
    s3_instruction(c, 0x006cc967u, 1u, 0x5eull, 0x0ull);
    {   /* 006cc967 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cc968u, 6u, 0x5ec8389ull, 0x0ull);
    wr32((c->r[3] + 0x5ecu), (uint32_t)(c->r[0]));  /* 006cc968 MOV dword ptr [EBX + 0x5ec],EAX */
    s3_instruction(c, 0x006cc96eu, 1u, 0x5dull, 0x0ull);
    {   /* 006cc96e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006cc96fu, 6u, 0xaf870803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf8708u));  /* 006cc96f MOV dword ptr [EBX],0xaf8708 */
    s3_instruction(c, 0x006cc975u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006cc975 MOV EAX,EBX */
    s3_instruction(c, 0x006cc977u, 1u, 0x5bull, 0x0ull);
    {   /* 006cc977 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cc978u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cc978 RET 0x4 */
}
void fn_006cd063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd063u, 1u, 0x53ull, 0x0ull);
    {   /* 006cd063 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd064u, 1u, 0x55ull, 0x0ull);
    {   /* 006cd064 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd065u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 006cd065 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006cd069u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd069 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd06au, 1u, 0x57ull, 0x0ull);
    {   /* 006cd06a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd06bu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006cd06b MOV EBX,ECX */
    s3_instruction(c, 0x006cd06du, 1u, 0x55ull, 0x0ull);
    {   /* 006cd06d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd06eu, 5u, 0xffff2d94e8ull, 0x0ull);
    {   /* 006cd06e CALL 0x6bfe07 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd073u);
        CALL_FN(006bfe07);
    }
    s3_verify_return(c, 0x006cd073u);
    s3_instruction(c, 0x006cd073u, 7u, 0x8c8d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0x8cu))) & 0xffffu);  /* 006cd073 MOV CX,word ptr [EBP + 0x8c] */
    s3_instruction(c, 0x006cd07au, 7u, 0x8c8b8966ull, 0x0ull);
    wr16((c->r[3] + 0x8cu), (uint16_t)((uint16_t)c->r[1]));  /* 006cd07a MOV word ptr [EBX + 0x8c],CX */
    s3_instruction(c, 0x006cd081u, 6u, 0x8e8d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x8eu))) & 0xffu);  /* 006cd081 MOV CL,byte ptr [EBP + 0x8e] */
    s3_instruction(c, 0x006cd087u, 6u, 0x88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x88u);  /* 006cd087 LEA ESI,dword ptr [EBP + 0x88] */
    s3_instruction(c, 0x006cd08du, 6u, 0x88838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x88u);  /* 006cd08d LEA EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x006cd093u, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006cd093 MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006cd096u, 3u, 0x74e8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x7u))) & 0xffu);  /* 006cd096 MOV CL,byte ptr [ESI + 0x7] */
    s3_instruction(c, 0x006cd099u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006cd099 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006cd09cu, 6u, 0xaf866800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8668u));  /* 006cd09c MOV dword ptr [EAX],0xaf8668 */
    s3_instruction(c, 0x006cd0a2u, 6u, 0x90b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x90u);  /* 006cd0a2 LEA ESI,dword ptr [EBP + 0x90] */
    s3_instruction(c, 0x006cd0a8u, 6u, 0x90bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x90u);  /* 006cd0a8 LEA EDI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x006cd0aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd0ae MOVSD */
    s3_instruction(c, 0x006cd0afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd0af MOVSD */
    s3_instruction(c, 0x006cd0b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd0b0 MOVSD */
    s3_instruction(c, 0x006cd0b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd0b1 MOVSD */
    s3_instruction(c, 0x006cd0b2u, 6u, 0xa0858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xa0u))) & 0xffu);  /* 006cd0b2 MOV AL,byte ptr [EBP + 0xa0] */
    s3_instruction(c, 0x006cd0b8u, 1u, 0x5full, 0x0ull);
    {   /* 006cd0b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cd0b9u, 1u, 0x5eull, 0x0ull);
    {   /* 006cd0b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cd0bau, 6u, 0xa08388ull, 0x0ull);
    wr8((c->r[3] + 0xa0u), (uint8_t)((uint8_t)c->r[0]));  /* 006cd0ba MOV byte ptr [EBX + 0xa0],AL */
    s3_instruction(c, 0x006cd0c0u, 1u, 0x5dull, 0x0ull);
    {   /* 006cd0c0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006cd0c1u, 6u, 0xaf86c803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf86c8u));  /* 006cd0c1 MOV dword ptr [EBX],0xaf86c8 */
    s3_instruction(c, 0x006cd0c7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006cd0c7 MOV EAX,EBX */
    s3_instruction(c, 0x006cd0c9u, 1u, 0x5bull, 0x0ull);
    {   /* 006cd0c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cd0cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cd0ca RET 0x4 */
}
