#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006737dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006737ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006737dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006737deu, 1u, 0x57ull, 0x0ull);
    {   /* 006737de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006737dfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006737df MOV EDI,ECX */
    s3_instruction(c, 0x006737e1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006737e1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006737e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006737e4 MOV ECX,ESI */
    s3_instruction(c, 0x006737e6u, 5u, 0xffd8f97be8ull, 0x0ull);
    {   /* 006737e6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6737ebu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006737ebu);
    s3_instruction(c, 0x006737ebu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006737eb MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006737eeu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006737ee MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006737f2u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006737f2 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006737f4u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006737f4 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006737f7u, 3u, 0x44effull, 0x0ull);
    {   /* 006737f7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006737fau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006737ff; }  /* 006737fa JNE 0x6737ff */
    s3_instruction(c, 0x006737fcu, 3u, 0x2683ull, 0x0ull);
    {   /* 006737fc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006737ff: ;
    s3_instruction(c, 0x006737ffu, 1u, 0x5full, 0x0ull);
    {   /* 006737ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00673800u, 1u, 0x5eull, 0x0ull);
    {   /* 00673800 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673801u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00673801 RET 0x4 */
}
void fn_00673849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673849u, 1u, 0x56ull, 0x0ull);
    {   /* 00673849 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067384au, 1u, 0x57ull, 0x0ull);
    {   /* 0067384a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067384bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067384b MOV EDI,ECX */
    s3_instruction(c, 0x0067384du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0067384d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00673850u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00673850 MOV ECX,ESI */
    s3_instruction(c, 0x00673852u, 5u, 0xffd8f90fe8ull, 0x0ull);
    {   /* 00673852 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x673857u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00673857u);
    s3_instruction(c, 0x00673857u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00673857 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0067385au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0067385a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0067385eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0067385e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00673860u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00673860 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00673863u, 3u, 0x44effull, 0x0ull);
    {   /* 00673863 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00673866u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067386b; }  /* 00673866 JNE 0x67386b */
    s3_instruction(c, 0x00673868u, 3u, 0x2683ull, 0x0ull);
    {   /* 00673868 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067386b: ;
    s3_instruction(c, 0x0067386bu, 1u, 0x5full, 0x0ull);
    {   /* 0067386b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067386cu, 1u, 0x5eull, 0x0ull);
    {   /* 0067386c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067386du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067386d RET 0x4 */
}
void fn_006754de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006754deu, 1u, 0x56ull, 0x0ull);
    {   /* 006754de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006754dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006754df MOV ESI,ECX */
    s3_instruction(c, 0x006754e1u, 5u, 0x19e8ull, 0x0ull);
    {   /* 006754e1 CALL 0x6754ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6754e6u);
        CALL_FN(006754ff);
    }
    s3_verify_return(c, 0x006754e6u);
    s3_instruction(c, 0x006754e6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006754e6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006754ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006754f9; }  /* 006754eb JE 0x6754f9 */
    s3_instruction(c, 0x006754edu, 6u, 0xbf67cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ccu);  /* 006754ed MOV ECX,dword ptr [0xbf67cc] */
    s3_instruction(c, 0x006754f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006754f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006754f4u, 5u, 0xffffe350e8ull, 0x0ull);
    {   /* 006754f4 CALL 0x673849 */
        c->r[4] -= 4; wr32(c->r[4], 0x6754f9u);
        CALL_FN(00673849);
    }
    s3_verify_return(c, 0x006754f9u);
L_006754f9: ;
    s3_instruction(c, 0x006754f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006754f9 MOV EAX,ESI */
    s3_instruction(c, 0x006754fbu, 1u, 0x5eull, 0x0ull);
    {   /* 006754fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006754fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006754fc RET 0x4 */
}
void fn_006754ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006754ffu, 5u, 0xaa2204b8ull, 0x0ull);
    c->r[0] = 0xaa2204u;  /* 006754ff MOV EAX,0xaa2204 */
    s3_instruction(c, 0x00675504u, 5u, 0x3eb68fe8ull, 0x0ull);
    {   /* 00675504 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x675509u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00675509u);
    s3_instruction(c, 0x00675509u, 1u, 0x51ull, 0x0ull);
    {   /* 00675509 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067550au, 1u, 0x56ull, 0x0ull);
    {   /* 0067550a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067550bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067550b MOV ESI,ECX */
    s3_instruction(c, 0x0067550du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0067550d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00675510u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 00675510 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00675513u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00675513 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0067551au, 5u, 0xffdb37d2e8ull, 0x0ull);
    {   /* 0067551a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x67551fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0067551fu);
    s3_instruction(c, 0x0067551fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067551f MOV EAX,ESI */
    s3_instruction(c, 0x00675521u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00675521 NEG EAX */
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
    s3_instruction(c, 0x00675523u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00675523 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00675526u, 2u, 0xc01bull, 0x0ull);
    {   /* 00675526 SBB EAX,EAX */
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
    s3_instruction(c, 0x00675528u, 2u, 0xc123ull, 0x0ull);
    {   /* 00675528 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067552au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067552a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067552du, 6u, 0xaf830c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf830cu));  /* 0067552d MOV dword ptr [EAX],0xaf830c */
    s3_instruction(c, 0x00675533u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00675533 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00675539u, 1u, 0x5eull, 0x0ull);
    {   /* 00675539 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067553au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067553a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00675541u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00675541 LEAVE */
    s3_instruction(c, 0x00675542u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675542 RET */
}
void fn_006755aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006755aau, 1u, 0x56ull, 0x0ull);
    {   /* 006755aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006755ab MOV ESI,ECX */
    s3_instruction(c, 0x006755adu, 5u, 0x99e8ull, 0x0ull);
    {   /* 006755ad CALL 0x67564b */
        c->r[4] -= 4; wr32(c->r[4], 0x6755b2u);
        CALL_FN(0067564b);
    }
    s3_verify_return(c, 0x006755b2u);
    s3_instruction(c, 0x006755b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006755b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006755b7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006755c5; }  /* 006755b7 JE 0x6755c5 */
    s3_instruction(c, 0x006755b9u, 6u, 0xbf67d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67d0u);  /* 006755b9 MOV ECX,dword ptr [0xbf67d0] */
    s3_instruction(c, 0x006755bfu, 1u, 0x56ull, 0x0ull);
    {   /* 006755bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006755c0u, 5u, 0xffffe218e8ull, 0x0ull);
    {   /* 006755c0 CALL 0x6737dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6755c5u);
        CALL_FN(006737dd);
    }
    s3_verify_return(c, 0x006755c5u);
L_006755c5: ;
    s3_instruction(c, 0x006755c5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006755c5 MOV EAX,ESI */
    s3_instruction(c, 0x006755c7u, 1u, 0x5eull, 0x0ull);
    {   /* 006755c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006755c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006755c8 RET 0x4 */
}
void fn_0067564b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067564bu, 5u, 0xaa2218b8ull, 0x0ull);
    c->r[0] = 0xaa2218u;  /* 0067564b MOV EAX,0xaa2218 */
    s3_instruction(c, 0x00675650u, 5u, 0x3eb543e8ull, 0x0ull);
    {   /* 00675650 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x675655u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00675655u);
    s3_instruction(c, 0x00675655u, 1u, 0x51ull, 0x0ull);
    {   /* 00675655 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675656u, 1u, 0x56ull, 0x0ull);
    {   /* 00675656 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675657u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00675657 MOV ESI,ECX */
    s3_instruction(c, 0x00675659u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00675659 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0067565cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0067565c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675660u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00675660 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00675663u, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 00675663 MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x00675669u, 5u, 0xffdff154e8ull, 0x0ull);
    {   /* 00675669 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67566eu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0067566eu);
    s3_instruction(c, 0x0067566eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067566e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00675671u, 6u, 0xaf831406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8314u));  /* 00675671 MOV dword ptr [ESI],0xaf8314 */
    s3_instruction(c, 0x00675677u, 1u, 0x5eull, 0x0ull);
    {   /* 00675677 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675678u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00675678 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067567fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067567f LEAVE */
    s3_instruction(c, 0x00675680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675680 RET */
}
void fn_00677718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677718u, 1u, 0x56ull, 0x0ull);
    {   /* 00677718 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677719u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677719 MOV ESI,ECX */
    s3_instruction(c, 0x0067771bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0067771b CALL 0x677738 */
        c->r[4] -= 4; wr32(c->r[4], 0x677720u);
        CALL_FN(00677738);
    }
    s3_verify_return(c, 0x00677720u);
    s3_instruction(c, 0x00677720u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677720 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677725u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677732; }  /* 00677725 JE 0x677732 */
    s3_instruction(c, 0x00677727u, 1u, 0x56ull, 0x0ull);
    {   /* 00677727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677728u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00677728 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0067772du, 5u, 0xffd8babbe8ull, 0x0ull);
    {   /* 0067772d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x677732u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00677732u);
L_00677732: ;
    s3_instruction(c, 0x00677732u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677732 MOV EAX,ESI */
    s3_instruction(c, 0x00677734u, 1u, 0x5eull, 0x0ull);
    {   /* 00677734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677735u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677735 RET 0x4 */
}
void fn_00677738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677738u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00677738 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0067773eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067773e RET */
}
void fn_00677784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677784u, 1u, 0x56ull, 0x0ull);
    {   /* 00677784 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677785u, 1u, 0x57ull, 0x0ull);
    {   /* 00677785 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677786u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677786 MOV EDI,ECX */
    s3_instruction(c, 0x00677788u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677788 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0067778bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067778b MOV ECX,ESI */
    s3_instruction(c, 0x0067778du, 5u, 0xffd8b9d4e8ull, 0x0ull);
    {   /* 0067778d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x677792u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00677792u);
    s3_instruction(c, 0x00677792u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00677792 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00677795u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00677795 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00677799u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00677799 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0067779bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0067779b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0067779eu, 3u, 0x44effull, 0x0ull);
    {   /* 0067779e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006777a1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006777a6; }  /* 006777a1 JNE 0x6777a6 */
    s3_instruction(c, 0x006777a3u, 3u, 0x2683ull, 0x0ull);
    {   /* 006777a3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006777a6: ;
    s3_instruction(c, 0x006777a6u, 1u, 0x5full, 0x0ull);
    {   /* 006777a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006777a7u, 1u, 0x5eull, 0x0ull);
    {   /* 006777a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006777a8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006777a8 RET 0x4 */
}
void fn_006777f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006777f0u, 1u, 0x56ull, 0x0ull);
    {   /* 006777f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006777f1u, 1u, 0x57ull, 0x0ull);
    {   /* 006777f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006777f2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006777f2 MOV EDI,ECX */
    s3_instruction(c, 0x006777f4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006777f4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006777f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006777f7 MOV ECX,ESI */
    s3_instruction(c, 0x006777f9u, 5u, 0xffd8b968e8ull, 0x0ull);
    {   /* 006777f9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6777feu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006777feu);
    s3_instruction(c, 0x006777feu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006777fe MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00677801u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00677801 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00677805u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00677805 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00677807u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00677807 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0067780au, 3u, 0x44effull, 0x0ull);
    {   /* 0067780a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0067780du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677812; }  /* 0067780d JNE 0x677812 */
    s3_instruction(c, 0x0067780fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0067780f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677812: ;
    s3_instruction(c, 0x00677812u, 1u, 0x5full, 0x0ull);
    {   /* 00677812 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677813u, 1u, 0x5eull, 0x0ull);
    {   /* 00677813 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677814u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677814 RET 0x4 */
}
void fn_0067785c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067785cu, 1u, 0x56ull, 0x0ull);
    {   /* 0067785c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067785du, 1u, 0x57ull, 0x0ull);
    {   /* 0067785d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067785eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067785e MOV EDI,ECX */
    s3_instruction(c, 0x00677860u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677860 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00677863u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00677863 MOV ECX,ESI */
    s3_instruction(c, 0x00677865u, 5u, 0xffd8b8fce8ull, 0x0ull);
    {   /* 00677865 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x67786au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0067786au);
    s3_instruction(c, 0x0067786au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0067786a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0067786du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0067786d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00677871u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00677871 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00677873u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00677873 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00677876u, 3u, 0x44effull, 0x0ull);
    {   /* 00677876 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00677879u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067787e; }  /* 00677879 JNE 0x67787e */
    s3_instruction(c, 0x0067787bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0067787b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067787e: ;
    s3_instruction(c, 0x0067787eu, 1u, 0x5full, 0x0ull);
    {   /* 0067787e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067787fu, 1u, 0x5eull, 0x0ull);
    {   /* 0067787f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677880u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677880 RET 0x4 */
}
void fn_006778c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006778c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006778c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006778c9u, 1u, 0x57ull, 0x0ull);
    {   /* 006778c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006778cau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006778ca MOV EDI,ECX */
    s3_instruction(c, 0x006778ccu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006778cc LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006778cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006778cf MOV ECX,ESI */
    s3_instruction(c, 0x006778d1u, 5u, 0xffd8b890e8ull, 0x0ull);
    {   /* 006778d1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6778d6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006778d6u);
    s3_instruction(c, 0x006778d6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006778d6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006778d9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006778d9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006778ddu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006778dd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006778dfu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006778df MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006778e2u, 3u, 0x44effull, 0x0ull);
    {   /* 006778e2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006778e5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006778ea; }  /* 006778e5 JNE 0x6778ea */
    s3_instruction(c, 0x006778e7u, 3u, 0x2683ull, 0x0ull);
    {   /* 006778e7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006778ea: ;
    s3_instruction(c, 0x006778eau, 1u, 0x5full, 0x0ull);
    {   /* 006778ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006778ebu, 1u, 0x5eull, 0x0ull);
    {   /* 006778eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006778ecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006778ec RET 0x4 */
}
void fn_00677934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677934u, 1u, 0x56ull, 0x0ull);
    {   /* 00677934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677935u, 1u, 0x57ull, 0x0ull);
    {   /* 00677935 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677936u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677936 MOV EDI,ECX */
    s3_instruction(c, 0x00677938u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677938 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0067793bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067793b MOV ECX,ESI */
    s3_instruction(c, 0x0067793du, 5u, 0xffd8b824e8ull, 0x0ull);
    {   /* 0067793d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x677942u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00677942u);
    s3_instruction(c, 0x00677942u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00677942 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00677945u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00677945 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00677949u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00677949 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0067794bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0067794b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0067794eu, 3u, 0x44effull, 0x0ull);
    {   /* 0067794e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00677951u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677956; }  /* 00677951 JNE 0x677956 */
    s3_instruction(c, 0x00677953u, 3u, 0x2683ull, 0x0ull);
    {   /* 00677953 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677956: ;
    s3_instruction(c, 0x00677956u, 1u, 0x5full, 0x0ull);
    {   /* 00677956 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677957u, 1u, 0x5eull, 0x0ull);
    {   /* 00677957 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677958u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677958 RET 0x4 */
}
void fn_006779a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006779a0u, 1u, 0x56ull, 0x0ull);
    {   /* 006779a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006779a1u, 1u, 0x57ull, 0x0ull);
    {   /* 006779a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006779a2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006779a2 MOV EDI,ECX */
    s3_instruction(c, 0x006779a4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006779a4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006779a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006779a7 MOV ECX,ESI */
    s3_instruction(c, 0x006779a9u, 5u, 0xffd8b7b8e8ull, 0x0ull);
    {   /* 006779a9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6779aeu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006779aeu);
    s3_instruction(c, 0x006779aeu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006779ae MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006779b1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006779b1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006779b5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006779b5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006779b7u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006779b7 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006779bau, 3u, 0x44effull, 0x0ull);
    {   /* 006779ba DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006779bdu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006779c2; }  /* 006779bd JNE 0x6779c2 */
    s3_instruction(c, 0x006779bfu, 3u, 0x2683ull, 0x0ull);
    {   /* 006779bf AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006779c2: ;
    s3_instruction(c, 0x006779c2u, 1u, 0x5full, 0x0ull);
    {   /* 006779c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006779c3u, 1u, 0x5eull, 0x0ull);
    {   /* 006779c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006779c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006779c4 RET 0x4 */
}
void fn_00677a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677a0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00677a0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a0du, 1u, 0x57ull, 0x0ull);
    {   /* 00677a0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a0eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677a0e MOV EDI,ECX */
    s3_instruction(c, 0x00677a10u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677a10 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00677a13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00677a13 MOV ECX,ESI */
    s3_instruction(c, 0x00677a15u, 5u, 0xffd8b74ce8ull, 0x0ull);
    {   /* 00677a15 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x677a1au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00677a1au);
    s3_instruction(c, 0x00677a1au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00677a1a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00677a1du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00677a1d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00677a21u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00677a21 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00677a23u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00677a23 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00677a26u, 3u, 0x44effull, 0x0ull);
    {   /* 00677a26 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00677a29u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677a2e; }  /* 00677a29 JNE 0x677a2e */
    s3_instruction(c, 0x00677a2bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00677a2b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677a2e: ;
    s3_instruction(c, 0x00677a2eu, 1u, 0x5full, 0x0ull);
    {   /* 00677a2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677a2fu, 1u, 0x5eull, 0x0ull);
    {   /* 00677a2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677a30u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677a30 RET 0x4 */
}
void fn_00677c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677c77u, 1u, 0x56ull, 0x0ull);
    {   /* 00677c77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677c78 MOV ESI,ECX */
    s3_instruction(c, 0x00677c7au, 5u, 0xdfe8ull, 0x0ull);
    {   /* 00677c7a CALL 0x677d5e */
        c->r[4] -= 4; wr32(c->r[4], 0x677c7fu);
        CALL_FN(00677d5e);
    }
    s3_verify_return(c, 0x00677c7fu);
    s3_instruction(c, 0x00677c7fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677c7f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677c84u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677c92; }  /* 00677c84 JE 0x677c92 */
    s3_instruction(c, 0x00677c86u, 6u, 0xbf694c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf694cu);  /* 00677c86 MOV ECX,dword ptr [0xbf694c] */
    s3_instruction(c, 0x00677c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00677c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c8du, 5u, 0xfffffaf2e8ull, 0x0ull);
    {   /* 00677c8d CALL 0x677784 */
        c->r[4] -= 4; wr32(c->r[4], 0x677c92u);
        CALL_FN(00677784);
    }
    s3_verify_return(c, 0x00677c92u);
L_00677c92: ;
    s3_instruction(c, 0x00677c92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677c92 MOV EAX,ESI */
    s3_instruction(c, 0x00677c94u, 1u, 0x5eull, 0x0ull);
    {   /* 00677c94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677c95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677c95 RET 0x4 */
}
void fn_00677c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677c98u, 1u, 0x56ull, 0x0ull);
    {   /* 00677c98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677c99 MOV ESI,ECX */
    s3_instruction(c, 0x00677c9bu, 5u, 0x10ee8ull, 0x0ull);
    {   /* 00677c9b CALL 0x677dae */
        c->r[4] -= 4; wr32(c->r[4], 0x677ca0u);
        CALL_FN(00677dae);
    }
    s3_verify_return(c, 0x00677ca0u);
    s3_instruction(c, 0x00677ca0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677ca0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677ca5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677cb3; }  /* 00677ca5 JE 0x677cb3 */
    s3_instruction(c, 0x00677ca7u, 6u, 0xbf69480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6948u);  /* 00677ca7 MOV ECX,dword ptr [0xbf6948] */
    s3_instruction(c, 0x00677cadu, 1u, 0x56ull, 0x0ull);
    {   /* 00677cad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677caeu, 5u, 0xfffffb3de8ull, 0x0ull);
    {   /* 00677cae CALL 0x6777f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x677cb3u);
        CALL_FN(006777f0);
    }
    s3_verify_return(c, 0x00677cb3u);
L_00677cb3: ;
    s3_instruction(c, 0x00677cb3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677cb3 MOV EAX,ESI */
    s3_instruction(c, 0x00677cb5u, 1u, 0x5eull, 0x0ull);
    {   /* 00677cb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677cb6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677cb6 RET 0x4 */
}
void fn_00677cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677cb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00677cb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677cbau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677cba MOV ESI,ECX */
    s3_instruction(c, 0x00677cbcu, 5u, 0x15ae8ull, 0x0ull);
    {   /* 00677cbc CALL 0x677e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x677cc1u);
        CALL_FN(00677e1b);
    }
    s3_verify_return(c, 0x00677cc1u);
    s3_instruction(c, 0x00677cc1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677cc1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677cc6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677cd4; }  /* 00677cc6 JE 0x677cd4 */
    s3_instruction(c, 0x00677cc8u, 6u, 0xbf69440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6944u);  /* 00677cc8 MOV ECX,dword ptr [0xbf6944] */
    s3_instruction(c, 0x00677cceu, 1u, 0x56ull, 0x0ull);
    {   /* 00677cce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ccfu, 5u, 0xfffffb88e8ull, 0x0ull);
    {   /* 00677ccf CALL 0x67785c */
        c->r[4] -= 4; wr32(c->r[4], 0x677cd4u);
        CALL_FN(0067785c);
    }
    s3_verify_return(c, 0x00677cd4u);
L_00677cd4: ;
    s3_instruction(c, 0x00677cd4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677cd4 MOV EAX,ESI */
    s3_instruction(c, 0x00677cd6u, 1u, 0x5eull, 0x0ull);
    {   /* 00677cd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677cd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677cd7 RET 0x4 */
}
void fn_00677cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677cdau, 1u, 0x56ull, 0x0ull);
    {   /* 00677cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677cdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677cdb MOV ESI,ECX */
    s3_instruction(c, 0x00677cddu, 5u, 0x151e8ull, 0x0ull);
    {   /* 00677cdd CALL 0x677e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x677ce2u);
        CALL_FN(00677e33);
    }
    s3_verify_return(c, 0x00677ce2u);
    s3_instruction(c, 0x00677ce2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677ce2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677ce7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677cf5; }  /* 00677ce7 JE 0x677cf5 */
    s3_instruction(c, 0x00677ce9u, 6u, 0xbf69400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6940u);  /* 00677ce9 MOV ECX,dword ptr [0xbf6940] */
    s3_instruction(c, 0x00677cefu, 1u, 0x56ull, 0x0ull);
    {   /* 00677cef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677cf0u, 5u, 0xfffffbd3e8ull, 0x0ull);
    {   /* 00677cf0 CALL 0x6778c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x677cf5u);
        CALL_FN(006778c8);
    }
    s3_verify_return(c, 0x00677cf5u);
L_00677cf5: ;
    s3_instruction(c, 0x00677cf5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677cf5 MOV EAX,ESI */
    s3_instruction(c, 0x00677cf7u, 1u, 0x5eull, 0x0ull);
    {   /* 00677cf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677cf8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677cf8 RET 0x4 */
}
void fn_00677cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677cfbu, 1u, 0x56ull, 0x0ull);
    {   /* 00677cfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677cfcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677cfc MOV ESI,ECX */
    s3_instruction(c, 0x00677cfeu, 5u, 0x148e8ull, 0x0ull);
    {   /* 00677cfe CALL 0x677e4b */
        c->r[4] -= 4; wr32(c->r[4], 0x677d03u);
        CALL_FN(00677e4b);
    }
    s3_verify_return(c, 0x00677d03u);
    s3_instruction(c, 0x00677d03u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677d03 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677d08u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677d16; }  /* 00677d08 JE 0x677d16 */
    s3_instruction(c, 0x00677d0au, 6u, 0xbf693c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf693cu);  /* 00677d0a MOV ECX,dword ptr [0xbf693c] */
    s3_instruction(c, 0x00677d10u, 1u, 0x56ull, 0x0ull);
    {   /* 00677d10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d11u, 5u, 0xfffffc1ee8ull, 0x0ull);
    {   /* 00677d11 CALL 0x677934 */
        c->r[4] -= 4; wr32(c->r[4], 0x677d16u);
        CALL_FN(00677934);
    }
    s3_verify_return(c, 0x00677d16u);
L_00677d16: ;
    s3_instruction(c, 0x00677d16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677d16 MOV EAX,ESI */
    s3_instruction(c, 0x00677d18u, 1u, 0x5eull, 0x0ull);
    {   /* 00677d18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677d19u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677d19 RET 0x4 */
}
void fn_00677d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677d1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00677d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677d1d MOV ESI,ECX */
    s3_instruction(c, 0x00677d1fu, 5u, 0x153e8ull, 0x0ull);
    {   /* 00677d1f CALL 0x677e77 */
        c->r[4] -= 4; wr32(c->r[4], 0x677d24u);
        CALL_FN(00677e77);
    }
    s3_verify_return(c, 0x00677d24u);
    s3_instruction(c, 0x00677d24u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677d24 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677d29u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677d37; }  /* 00677d29 JE 0x677d37 */
    s3_instruction(c, 0x00677d2bu, 6u, 0xbf69380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6938u);  /* 00677d2b MOV ECX,dword ptr [0xbf6938] */
    s3_instruction(c, 0x00677d31u, 1u, 0x56ull, 0x0ull);
    {   /* 00677d31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d32u, 5u, 0xfffffc69e8ull, 0x0ull);
    {   /* 00677d32 CALL 0x6779a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x677d37u);
        CALL_FN(006779a0);
    }
    s3_verify_return(c, 0x00677d37u);
L_00677d37: ;
    s3_instruction(c, 0x00677d37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677d37 MOV EAX,ESI */
    s3_instruction(c, 0x00677d39u, 1u, 0x5eull, 0x0ull);
    {   /* 00677d39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677d3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677d3a RET 0x4 */
}
void fn_00677d3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677d3du, 1u, 0x56ull, 0x0ull);
    {   /* 00677d3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677d3e MOV ESI,ECX */
    s3_instruction(c, 0x00677d40u, 5u, 0x14ae8ull, 0x0ull);
    {   /* 00677d40 CALL 0x677e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x677d45u);
        CALL_FN(00677e8f);
    }
    s3_verify_return(c, 0x00677d45u);
    s3_instruction(c, 0x00677d45u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00677d45 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677d4au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677d58; }  /* 00677d4a JE 0x677d58 */
    s3_instruction(c, 0x00677d4cu, 6u, 0xbf69340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6934u);  /* 00677d4c MOV ECX,dword ptr [0xbf6934] */
    s3_instruction(c, 0x00677d52u, 1u, 0x56ull, 0x0ull);
    {   /* 00677d52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d53u, 5u, 0xfffffcb4e8ull, 0x0ull);
    {   /* 00677d53 CALL 0x677a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x677d58u);
        CALL_FN(00677a0c);
    }
    s3_verify_return(c, 0x00677d58u);
L_00677d58: ;
    s3_instruction(c, 0x00677d58u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677d58 MOV EAX,ESI */
    s3_instruction(c, 0x00677d5au, 1u, 0x5eull, 0x0ull);
    {   /* 00677d5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677d5bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677d5b RET 0x4 */
}
void fn_00677d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677d5eu, 5u, 0xaa22f4b8ull, 0x0ull);
    c->r[0] = 0xaa22f4u;  /* 00677d5e MOV EAX,0xaa22f4 */
    s3_instruction(c, 0x00677d63u, 5u, 0x3e8e30e8ull, 0x0ull);
    {   /* 00677d63 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677d68u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677d68u);
    s3_instruction(c, 0x00677d68u, 1u, 0x51ull, 0x0ull);
    {   /* 00677d68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d69u, 1u, 0x56ull, 0x0ull);
    {   /* 00677d69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677d6a MOV ESI,ECX */
    s3_instruction(c, 0x00677d6cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00677d6c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00677d6fu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00677d6f MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00677d72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00677d72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677d74u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00677d74 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00677d7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677d83; }  /* 00677d7b JE 0x677d83 */
    s3_instruction(c, 0x00677d7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00677d7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00677d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00677d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677d80u, 3u, 0x851ffull, 0x0ull);
    {   /* 00677d80 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x677d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00677d83u);
L_00677d83: ;
    s3_instruction(c, 0x00677d83u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677d83 MOV EAX,ESI */
    s3_instruction(c, 0x00677d85u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677d85 NEG EAX */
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
    s3_instruction(c, 0x00677d87u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00677d87 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00677d8au, 2u, 0xc01bull, 0x0ull);
    {   /* 00677d8a SBB EAX,EAX */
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
    s3_instruction(c, 0x00677d8cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00677d8c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677d8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677d8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677d91u, 6u, 0xaf832400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8324u));  /* 00677d91 MOV dword ptr [EAX],0xaf8324 */
    s3_instruction(c, 0x00677d97u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677d97 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677d9du, 1u, 0x5eull, 0x0ull);
    {   /* 00677d9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677d9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677d9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00677da5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00677da5 LEAVE */
    s3_instruction(c, 0x00677da6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677da6 RET */
}
void fn_00677dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677daeu, 5u, 0xaa231cb8ull, 0x0ull);
    c->r[0] = 0xaa231cu;  /* 00677dae MOV EAX,0xaa231c */
    s3_instruction(c, 0x00677db3u, 5u, 0x3e8de0e8ull, 0x0ull);
    {   /* 00677db3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677db8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677db8u);
    s3_instruction(c, 0x00677db8u, 1u, 0x51ull, 0x0ull);
    {   /* 00677db8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677db9u, 1u, 0x56ull, 0x0ull);
    {   /* 00677db9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677dbau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677dba MOV ESI,ECX */
    s3_instruction(c, 0x00677dbcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00677dbc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00677dbfu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00677dbf LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00677dc2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00677dc2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00677dc9u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00677dc9 CALL 0x677df9 */
        c->r[4] -= 4; wr32(c->r[4], 0x677dceu);
        CALL_FN(00677df9);
    }
    s3_verify_return(c, 0x00677dceu);
    s3_instruction(c, 0x00677dceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677dce MOV EAX,ESI */
    s3_instruction(c, 0x00677dd0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677dd0 NEG EAX */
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
    s3_instruction(c, 0x00677dd2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00677dd2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00677dd5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00677dd5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00677dd7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00677dd7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677dd9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677dd9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677ddcu, 6u, 0xaf833000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8330u));  /* 00677ddc MOV dword ptr [EAX],0xaf8330 */
    s3_instruction(c, 0x00677de2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677de2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677de8u, 1u, 0x5eull, 0x0ull);
    {   /* 00677de8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677de9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677de9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00677df0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00677df0 LEAVE */
    s3_instruction(c, 0x00677df1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677df1 RET */
}
void fn_00677df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677df9u, 1u, 0x56ull, 0x0ull);
    {   /* 00677df9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677dfau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677dfa MOV ESI,ECX */
    s3_instruction(c, 0x00677dfcu, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00677dfc MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00677dffu, 2u, 0xc985ull, 0x0ull);
    {   /* 00677dff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e01u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677e0c; }  /* 00677e01 JE 0x677e0c */
    s3_instruction(c, 0x00677e03u, 5u, 0xffd8b09de8ull, 0x0ull);
    {   /* 00677e03 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x677e08u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00677e08u);
    s3_instruction(c, 0x00677e08u, 4u, 0x206683ull, 0x0ull);
    {   /* 00677e08 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677e0c: ;
    s3_instruction(c, 0x00677e0cu, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 00677e0c MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00677e0fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00677e0f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677e19; }  /* 00677e11 JE 0x677e19 */
    s3_instruction(c, 0x00677e13u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00677e13 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00677e15u, 1u, 0x56ull, 0x0ull);
    {   /* 00677e15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677e16u, 3u, 0x850ffull, 0x0ull);
    {   /* 00677e16 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x677e19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00677e19u);
L_00677e19: ;
    s3_instruction(c, 0x00677e19u, 1u, 0x5eull, 0x0ull);
    {   /* 00677e19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677e1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677e1a RET */
}
void fn_00677e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677e1bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00677e1b MOV EAX,ECX */
    s3_instruction(c, 0x00677e1du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677e1d NEG EAX */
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
    s3_instruction(c, 0x00677e1fu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00677e1f LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00677e22u, 2u, 0xc01bull, 0x0ull);
    {   /* 00677e22 SBB EAX,EAX */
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
    s3_instruction(c, 0x00677e24u, 2u, 0xc223ull, 0x0ull);
    {   /* 00677e24 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e26u, 6u, 0xaf833c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf833cu));  /* 00677e26 MOV dword ptr [EAX],0xaf833c */
    s3_instruction(c, 0x00677e2cu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00677e2c MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00677e32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677e32 RET */
}
void fn_00677e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677e33u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00677e33 MOV EAX,ECX */
    s3_instruction(c, 0x00677e35u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677e35 NEG EAX */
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
    s3_instruction(c, 0x00677e37u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00677e37 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00677e3au, 2u, 0xc01bull, 0x0ull);
    {   /* 00677e3a SBB EAX,EAX */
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
    s3_instruction(c, 0x00677e3cu, 2u, 0xc223ull, 0x0ull);
    {   /* 00677e3c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e3eu, 6u, 0xaf834800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8348u));  /* 00677e3e MOV dword ptr [EAX],0xaf8348 */
    s3_instruction(c, 0x00677e44u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00677e44 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00677e4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677e4a RET */
}
void fn_00677e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677e4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00677e4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677e4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677e4c MOV ESI,ECX */
    s3_instruction(c, 0x00677e4eu, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00677e4e MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00677e51u, 2u, 0xc985ull, 0x0ull);
    {   /* 00677e51 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e53u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677e5e; }  /* 00677e53 JE 0x677e5e */
    s3_instruction(c, 0x00677e55u, 5u, 0xffd8b04be8ull, 0x0ull);
    {   /* 00677e55 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x677e5au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00677e5au);
    s3_instruction(c, 0x00677e5au, 4u, 0x206683ull, 0x0ull);
    {   /* 00677e5a AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677e5e: ;
    s3_instruction(c, 0x00677e5eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677e5e MOV EAX,ESI */
    s3_instruction(c, 0x00677e60u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677e60 NEG EAX */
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
    s3_instruction(c, 0x00677e62u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00677e62 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00677e65u, 2u, 0xc01bull, 0x0ull);
    {   /* 00677e65 SBB EAX,EAX */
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
    s3_instruction(c, 0x00677e67u, 2u, 0xc123ull, 0x0ull);
    {   /* 00677e67 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e69u, 6u, 0xaf835400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8354u));  /* 00677e69 MOV dword ptr [EAX],0xaf8354 */
    s3_instruction(c, 0x00677e6fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677e6f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677e75u, 1u, 0x5eull, 0x0ull);
    {   /* 00677e75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677e76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677e76 RET */
}
void fn_00677e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677e77u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00677e77 MOV EAX,ECX */
    s3_instruction(c, 0x00677e79u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677e79 NEG EAX */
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
    s3_instruction(c, 0x00677e7bu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00677e7b LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00677e7eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00677e7e SBB EAX,EAX */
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
    s3_instruction(c, 0x00677e80u, 2u, 0xc223ull, 0x0ull);
    {   /* 00677e80 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677e82u, 6u, 0xaf836000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8360u));  /* 00677e82 MOV dword ptr [EAX],0xaf8360 */
    s3_instruction(c, 0x00677e88u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00677e88 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00677e8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677e8e RET */
}
void fn_00677e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677e8fu, 5u, 0xaa2344b8ull, 0x0ull);
    c->r[0] = 0xaa2344u;  /* 00677e8f MOV EAX,0xaa2344 */
    s3_instruction(c, 0x00677e94u, 5u, 0x3e8cffe8ull, 0x0ull);
    {   /* 00677e94 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677e99u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677e99u);
    s3_instruction(c, 0x00677e99u, 1u, 0x51ull, 0x0ull);
    {   /* 00677e99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677e9au, 1u, 0x56ull, 0x0ull);
    {   /* 00677e9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677e9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00677e9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677e9cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677e9c MOV EDI,ECX */
    s3_instruction(c, 0x00677e9eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00677e9e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00677ea1u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00677ea1 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00677ea5u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00677ea5 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00677ea8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00677ea8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00677eafu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677ebe; }  /* 00677eaf JE 0x677ebe */
    s3_instruction(c, 0x00677eb1u, 2u, 0x6aull, 0x0ull);
    {   /* 00677eb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677eb3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00677eb3 MOV ECX,ESI */
    s3_instruction(c, 0x00677eb5u, 5u, 0xffffa86fe8ull, 0x0ull);
    {   /* 00677eb5 CALL 0x672729 */
        c->r[4] -= 4; wr32(c->r[4], 0x677ebau);
        recomp_call(c, 0x672729u);
    }
    s3_verify_return(c, 0x00677ebau);
    s3_instruction(c, 0x00677ebau, 4u, 0x46683ull, 0x0ull);
    {   /* 00677eba AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677ebe: ;
    s3_instruction(c, 0x00677ebeu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00677ebe MOV EAX,EDI */
    s3_instruction(c, 0x00677ec0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00677ec0 NEG EAX */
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
    s3_instruction(c, 0x00677ec2u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00677ec2 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00677ec5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00677ec5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00677ec7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00677ec7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677ec9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677ec9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677eccu, 6u, 0xaf836c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf836cu));  /* 00677ecc MOV dword ptr [EAX],0xaf836c */
    s3_instruction(c, 0x00677ed2u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00677ed2 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00677ed8u, 1u, 0x5full, 0x0ull);
    {   /* 00677ed8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677ed9u, 1u, 0x5eull, 0x0ull);
    {   /* 00677ed9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677edau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677eda MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00677ee1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00677ee1 LEAVE */
    s3_instruction(c, 0x00677ee2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677ee2 RET */
}
void fn_0067cb5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cb5du, 1u, 0x56ull, 0x0ull);
    {   /* 0067cb5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb5eu, 1u, 0x57ull, 0x0ull);
    {   /* 0067cb5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb5fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067cb5f MOV EDI,ECX */
    s3_instruction(c, 0x0067cb61u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0067cb61 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0067cb64u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067cb64 MOV ECX,ESI */
    s3_instruction(c, 0x0067cb66u, 5u, 0xffd865fbe8ull, 0x0ull);
    {   /* 0067cb66 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb6bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0067cb6bu);
    s3_instruction(c, 0x0067cb6bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0067cb6b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0067cb6eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0067cb6e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0067cb72u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0067cb72 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0067cb74u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0067cb74 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0067cb77u, 3u, 0x44effull, 0x0ull);
    {   /* 0067cb77 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0067cb7au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067cb7f; }  /* 0067cb7a JNE 0x67cb7f */
    s3_instruction(c, 0x0067cb7cu, 3u, 0x2683ull, 0x0ull);
    {   /* 0067cb7c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067cb7f: ;
    s3_instruction(c, 0x0067cb7fu, 1u, 0x5full, 0x0ull);
    {   /* 0067cb7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067cb80u, 1u, 0x5eull, 0x0ull);
    {   /* 0067cb80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cb81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067cb81 RET 0x4 */
}
void fn_0067cbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cbd8u, 1u, 0x56ull, 0x0ull);
    {   /* 0067cbd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cbd9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067cbd9 MOV ESI,ECX */
    s3_instruction(c, 0x0067cbdbu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0067cbdb CALL 0x67cbf9 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cbe0u);
        CALL_FN(0067cbf9);
    }
    s3_verify_return(c, 0x0067cbe0u);
    s3_instruction(c, 0x0067cbe0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0067cbe0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cbe5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067cbf3; }  /* 0067cbe5 JE 0x67cbf3 */
    s3_instruction(c, 0x0067cbe7u, 6u, 0xbf69300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6930u);  /* 0067cbe7 MOV ECX,dword ptr [0xbf6930] */
    s3_instruction(c, 0x0067cbedu, 1u, 0x56ull, 0x0ull);
    {   /* 0067cbed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cbeeu, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 0067cbee CALL 0x67cb5d */
        c->r[4] -= 4; wr32(c->r[4], 0x67cbf3u);
        CALL_FN(0067cb5d);
    }
    s3_verify_return(c, 0x0067cbf3u);
L_0067cbf3: ;
    s3_instruction(c, 0x0067cbf3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067cbf3 MOV EAX,ESI */
    s3_instruction(c, 0x0067cbf5u, 1u, 0x5eull, 0x0ull);
    {   /* 0067cbf5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cbf6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067cbf6 RET 0x4 */
}
void fn_0067cbf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cbf9u, 5u, 0xaa2500b8ull, 0x0ull);
    c->r[0] = 0xaa2500u;  /* 0067cbf9 MOV EAX,0xaa2500 */
    s3_instruction(c, 0x0067cbfeu, 5u, 0x3e3f95e8ull, 0x0ull);
    {   /* 0067cbfe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cc03u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067cc03u);
    s3_instruction(c, 0x0067cc03u, 1u, 0x51ull, 0x0ull);
    {   /* 0067cc03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc04u, 1u, 0x56ull, 0x0ull);
    {   /* 0067cc04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067cc05 MOV ESI,ECX */
    s3_instruction(c, 0x0067cc07u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0067cc07 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0067cc0au, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0067cc0a LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0067cc0du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0067cc0d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0067cc14u, 5u, 0xffdc8e6ee8ull, 0x0ull);
    {   /* 0067cc14 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cc19u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x0067cc19u);
    s3_instruction(c, 0x0067cc19u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067cc19 MOV EAX,ESI */
    s3_instruction(c, 0x0067cc1bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067cc1b NEG EAX */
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
    s3_instruction(c, 0x0067cc1du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0067cc1d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0067cc20u, 2u, 0xc01bull, 0x0ull);
    {   /* 0067cc20 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067cc22u, 2u, 0xc123ull, 0x0ull);
    {   /* 0067cc22 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cc24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067cc24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067cc27u, 6u, 0xaf838800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8388u));  /* 0067cc27 MOV dword ptr [EAX],0xaf8388 */
    s3_instruction(c, 0x0067cc2du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0067cc2d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0067cc33u, 1u, 0x5eull, 0x0ull);
    {   /* 0067cc33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cc34u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067cc34 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067cc3bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067cc3b LEAVE */
    s3_instruction(c, 0x0067cc3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cc3c RET */
}
