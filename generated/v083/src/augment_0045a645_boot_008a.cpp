#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008a0828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0828u, 5u, 0x6408247c83ull, 0x0ull);
    {   /* 008a0828 CMP dword ptr [ESP + 0x8],0x64 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a082du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0838; }  /* 008a082d JNE 0x8a0838 */
    s3_instruction(c, 0x008a082fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 008a082f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0833u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008a0833 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008a0835u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008a0835 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a0838u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a0838u);
L_008a0838: ;
    s3_instruction(c, 0x008a0838u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008a0838 RET 0xc */
}
void fn_008a083b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a083bu, 1u, 0x51ull, 0x0ull);
    {   /* 008a083b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a083cu, 1u, 0x51ull, 0x0ull);
    {   /* 008a083c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a083du, 8u, 0x2010c247c81ull, 0x0ull);
    {   /* 008a083d CMP dword ptr [ESP + 0xc],0x201 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0845u, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 008a0845 MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a084au, 1u, 0x53ull, 0x0ull);
    {   /* 008a084a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a084bu, 1u, 0x55ull, 0x0ull);
    {   /* 008a084b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a084cu, 1u, 0x56ull, 0x0ull);
    {   /* 008a084c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a084du, 1u, 0x57ull, 0x0ull);
    {   /* 008a084d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a084eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a084e MOV ESI,ECX */
    s3_instruction(c, 0x008a0850u, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 008a0850 MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x008a0854u, 6u, 0x328850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b82); return; }  /* 008a0854 JNE 0x8a0b82 */
    s3_instruction(c, 0x008a085au, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 008a085a MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008a0860u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a0860 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0863u, 2u, 0x76aull, 0x0ull);
    {   /* 008a0863 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0865u, 1u, 0x5full, 0x0ull);
    {   /* 008a0865 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a0866u, 2u, 0xb6aull, 0x0ull);
    {   /* 008a0866 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0868u, 1u, 0x5dull, 0x0ull);
    {   /* 008a0868 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008a0869u, 2u, 0x56aull, 0x0ull);
    {   /* 008a0869 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a086bu, 1u, 0x59ull, 0x0ull);
    {   /* 008a086b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a086cu, 2u, 0x46aull, 0x0ull);
    {   /* 008a086c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a086eu, 1u, 0x5aull, 0x0ull);
    {   /* 008a086e POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x008a086fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0877; }  /* 008a086f JNE 0x8a0877 */
L_008a0871: ;
    s3_instruction(c, 0x008a0871u, 4u, 0x1c246c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[5]));  /* 008a0871 MOV dword ptr [ESP + 0x1c],EBP */
    s3_instruction(c, 0x008a0875u, 2u, 0x29ebull, 0x0ull);
    goto L_008a08a0;  /* 008a0875 JMP 0x8a08a0 */
L_008a0877: ;
    s3_instruction(c, 0x008a0877u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008a0877 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a087au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0882; }  /* 008a087a JNE 0x8a0882 */
    s3_instruction(c, 0x008a087cu, 4u, 0x1c244c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[1]));  /* 008a087c MOV dword ptr [ESP + 0x1c],ECX */
    s3_instruction(c, 0x008a0880u, 2u, 0x1eebull, 0x0ull);
    goto L_008a08a0;  /* 008a0880 JMP 0x8a08a0 */
L_008a0882: ;
    s3_instruction(c, 0x008a0882u, 3u, 0x3f883ull, 0x0ull);
    {   /* 008a0882 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0885u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a088d; }  /* 008a0885 JNE 0x8a088d */
    s3_instruction(c, 0x008a0887u, 4u, 0x1c245489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[2]));  /* 008a0887 MOV dword ptr [ESP + 0x1c],EDX */
    s3_instruction(c, 0x008a088bu, 2u, 0x13ebull, 0x0ull);
    goto L_008a08a0;  /* 008a088b JMP 0x8a08a0 */
L_008a088d: ;
    s3_instruction(c, 0x008a088du, 2u, 0xc23bull, 0x0ull);
    {   /* 008a088d CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a088fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0897; }  /* 008a088f JNE 0x8a0897 */
    s3_instruction(c, 0x008a0891u, 4u, 0x1c247c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[7]));  /* 008a0891 MOV dword ptr [ESP + 0x1c],EDI */
    s3_instruction(c, 0x008a0895u, 2u, 0x9ebull, 0x0ull);
    goto L_008a08a0;  /* 008a0895 JMP 0x8a08a0 */
L_008a0897: ;
    s3_instruction(c, 0x008a0897u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a0897 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a0899u, 2u, 0xd674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008a0871; }  /* 008a0899 JE 0x8a0871 */
    s3_instruction(c, 0x008a089bu, 5u, 0x1c246483ull, 0x0ull);
    {   /* 008a089b AND dword ptr [ESP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[4] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a08a0: ;
    s3_instruction(c, 0x008a08a0u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a08a0 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08a3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a08ab; }  /* 008a08a3 JNE 0x8a08ab */
L_008a08a5: ;
    s3_instruction(c, 0x008a08a5u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 008a08a5 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x008a08a9u, 2u, 0x1eebull, 0x0ull);
    goto L_008a08c9;  /* 008a08a9 JMP 0x8a08c9 */
L_008a08ab: ;
    s3_instruction(c, 0x008a08abu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008a08ab CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08aeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a08b6; }  /* 008a08ae JNE 0x8a08b6 */
    s3_instruction(c, 0x008a08b0u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 008a08b0 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x008a08b4u, 2u, 0x13ebull, 0x0ull);
    goto L_008a08c9;  /* 008a08b4 JMP 0x8a08c9 */
L_008a08b6: ;
    s3_instruction(c, 0x008a08b6u, 2u, 0xc23bull, 0x0ull);
    {   /* 008a08b6 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08b8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a08c0; }  /* 008a08b8 JNE 0x8a08c0 */
    s3_instruction(c, 0x008a08bau, 4u, 0x10247c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[7]));  /* 008a08ba MOV dword ptr [ESP + 0x10],EDI */
    s3_instruction(c, 0x008a08beu, 2u, 0x9ebull, 0x0ull);
    goto L_008a08c9;  /* 008a08be JMP 0x8a08c9 */
L_008a08c0: ;
    s3_instruction(c, 0x008a08c0u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a08c0 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a08c2u, 2u, 0xe174ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008a08a5; }  /* 008a08c2 JE 0x8a08a5 */
    s3_instruction(c, 0x008a08c4u, 5u, 0x10246483ull, 0x0ull);
    {   /* 008a08c4 AND dword ptr [ESP + 0x10],0x0 */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a08c9: ;
    s3_instruction(c, 0x008a08c9u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a08c9 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08ccu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a08dc; }  /* 008a08cc JE 0x8a08dc */
    s3_instruction(c, 0x008a08ceu, 2u, 0xc23bull, 0x0ull);
    {   /* 008a08ce CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08d0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a08d6; }  /* 008a08d0 JNE 0x8a08d6 */
    s3_instruction(c, 0x008a08d2u, 2u, 0xef8bull, 0x0ull);
    c->r[5] = c->r[7];  /* 008a08d2 MOV EBP,EDI */
    s3_instruction(c, 0x008a08d4u, 2u, 0x6ebull, 0x0ull);
    goto L_008a08dc;  /* 008a08d4 JMP 0x8a08dc */
L_008a08d6: ;
    s3_instruction(c, 0x008a08d6u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a08d6 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a08d8u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a08dc; }  /* 008a08d8 JE 0x8a08dc */
    s3_instruction(c, 0x008a08dau, 2u, 0xed33ull, 0x0ull);
    {   /* 008a08da XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a08dc: ;
    s3_instruction(c, 0x008a08dcu, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 008a08dc MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x008a08e0u, 3u, 0xd8c083ull, 0x0ull);
    {   /* 008a08e0 ADD EAX,-0x28 */
        uint32_t a_ = c->r[0], b_ = 0xffffffd8u;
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
    s3_instruction(c, 0x008a08e3u, 2u, 0xd6aull, 0x0ull);
    {   /* 008a08e3 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a08e5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008a08e5 CDQ */
    s3_instruction(c, 0x008a08e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008a08e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a08e7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8a08e7u);  /* 008a08e7 IDIV ECX */
    s3_instruction(c, 0x008a08e9u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 008a08e9 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008a08ecu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a08ec MOV ECX,EDI */
    s3_instruction(c, 0x008a08eeu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008a08ee MOV EBX,EAX */
    s3_instruction(c, 0x008a08f0u, 5u, 0x2fce8ull, 0x0ull);
    {   /* 008a08f0 CALL 0x8a0bf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a08f5u);
        CALL_FN(008a0bf1);
    }
    s3_verify_return(c, 0x008a08f5u);
    s3_instruction(c, 0x008a08f5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008a08f5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a08f7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0903); return; }  /* 008a08f7 JNE 0x8a0903 */
    TAIL_FN(008a08f9); return;
}
static void body_008a08f9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8a0903u: goto L_008a0903;
    default: break;
    }
    s3_instruction(c, 0x008a08f9u, 10u, 0x10000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 008a08f9 MOV dword ptr [ESI + 0x84],0x1 */
L_008a0903: ;
    s3_instruction(c, 0x008a0903u, 1u, 0x45ull, 0x0ull);
    {   /* 008a0903 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0904u, 2u, 0xdd3bull, 0x0ull);
    {   /* 008a0904 CMP EBX,EBP */
        uint32_t a_ = c->r[3], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0906u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0912; }  /* 008a0906 JNE 0x8a0912 */
    s3_instruction(c, 0x008a0908u, 10u, 0x20000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x2u));  /* 008a0908 MOV dword ptr [ESI + 0x84],0x2 */
L_008a0912: ;
    s3_instruction(c, 0x008a0912u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 008a0912 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x008a0916u, 3u, 0x2c083ull, 0x0ull);
    {   /* 008a0916 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x008a0919u, 2u, 0xd83bull, 0x0ull);
    {   /* 008a0919 CMP EBX,EAX */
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
    s3_instruction(c, 0x008a091bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0927; }  /* 008a091b JNE 0x8a0927 */
    s3_instruction(c, 0x008a091du, 10u, 0x30000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x3u));  /* 008a091d MOV dword ptr [ESI + 0x84],0x3 */
L_008a0927: ;
    s3_instruction(c, 0x008a0927u, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 008a0927 MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x008a092bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008a092b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x008a092eu, 2u, 0xd83bull, 0x0ull);
    {   /* 008a092e CMP EBX,EAX */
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
    s3_instruction(c, 0x008a0930u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0951; }  /* 008a0930 JNE 0x8a0951 */
    s3_instruction(c, 0x008a0932u, 7u, 0x84a683ull, 0x0ull);
    {   /* 008a0932 AND dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0939u, 5u, 0x12d68ull, 0x0ull);
    {   /* 008a0939 PUSH 0x12d */
        uint32_t v_ = 0x12du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a093eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a093e MOV ECX,EDI */
    s3_instruction(c, 0x008a0940u, 5u, 0x2c9e8ull, 0x0ull);
    {   /* 008a0940 CALL 0x8a0c0e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0945u);
        CALL_FN(008a0c0e);
    }
    s3_verify_return(c, 0x008a0945u);
    s3_instruction(c, 0x008a0945u, 5u, 0x18f68ull, 0x0ull);
    {   /* 008a0945 PUSH 0x18f */
        uint32_t v_ = 0x18fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a094au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a094a MOV ECX,EDI */
    s3_instruction(c, 0x008a094cu, 5u, 0x2bde8ull, 0x0ull);
    {   /* 008a094c CALL 0x8a0c0e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0951u);
        CALL_FN(008a0c0e);
    }
    s3_verify_return(c, 0x008a0951u);
L_008a0951: ;
    s3_instruction(c, 0x008a0951u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 008a0951 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008a0957u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a0957 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a095au, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a098f; }  /* 008a095a JNE 0x8a098f */
    s3_instruction(c, 0x008a095cu, 3u, 0xafb83ull, 0x0ull);
    {   /* 008a095c CMP EBX,0xa */
        uint32_t a_ = c->r[3], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a095fu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a096d; }  /* 008a095f JNE 0x8a096d */
    s3_instruction(c, 0x008a0961u, 10u, 0x40000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x4u));  /* 008a0961 MOV dword ptr [ESI + 0x84],0x4 */
    s3_instruction(c, 0x008a096bu, 2u, 0x14ebull, 0x0ull);
    goto L_008a0981;  /* 008a096b JMP 0x8a0981 */
L_008a096d: ;
    s3_instruction(c, 0x008a096du, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a096d CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0970u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a098f; }  /* 008a0970 JNE 0x8a098f */
    s3_instruction(c, 0x008a0972u, 3u, 0xbfb83ull, 0x0ull);
    {   /* 008a0972 CMP EBX,0xb */
        uint32_t a_ = c->r[3], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0975u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a098f; }  /* 008a0975 JNE 0x8a098f */
    s3_instruction(c, 0x008a0977u, 10u, 0x50000008486c7ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(0x5u));  /* 008a0977 MOV dword ptr [ESI + 0x84],0x5 */
L_008a0981: ;
    s3_instruction(c, 0x008a0981u, 2u, 0x6aull, 0x0ull);
    {   /* 008a0981 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0983u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0983 MOV ECX,EDI */
    s3_instruction(c, 0x008a0985u, 5u, 0x13fb3fe8ull, 0x0ull);
    {   /* 008a0985 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a098au);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008a098au);
    s3_instruction(c, 0x008a098au, 5u, 0x1f3e9ull, 0x0ull);
    TAIL_FN2(008a0b82); return;  /* 008a098a JMP 0x8a0b82 */
L_008a098f: ;
    s3_instruction(c, 0x008a098fu, 3u, 0x4f883ull, 0x0ull);
    {   /* 008a098f CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0992u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a099e; }  /* 008a0992 JNE 0x8a099e */
    s3_instruction(c, 0x008a0994u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008a0994 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0996u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a099e; }  /* 008a0996 JNE 0x8a099e */
    s3_instruction(c, 0x008a0998u, 6u, 0x849e21ull, 0x0ull);
    {   /* 008a0998 AND dword ptr [ESI + 0x84],EBX */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) & c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a099e: ;
    s3_instruction(c, 0x008a099eu, 2u, 0x6aull, 0x0ull);
    {   /* 008a099e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a09a0 MOV ECX,EDI */
    s3_instruction(c, 0x008a09a2u, 5u, 0x13fb22e8ull, 0x0ull);
    {   /* 008a09a2 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a09a7u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008a09a7u);
    s3_instruction(c, 0x008a09a7u, 6u, 0x84b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x84u));  /* 008a09a7 MOV ESI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008a09adu, 2u, 0x16aull, 0x0ull);
    {   /* 008a09ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a09afu, 1u, 0x5dull, 0x0ull);
    {   /* 008a09af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008a09b0u, 2u, 0xf53bull, 0x0ull);
    {   /* 008a09b0 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a09b2u, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(008a0a04); return; }  /* 008a09b2 JNE 0x8a0a04 */
    s3_instruction(c, 0x008a09b4u, 1u, 0x4bull, 0x0ull);
    {   /* 008a09b4 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a09b5u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 008a09b5 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(008a09b8); return;
}
void fn_008a08f9(X86 *RECOMP_CTX c) { body_008a08f9(c, 0u); }
void fn_008a0903(X86 *RECOMP_CTX c) { body_008a08f9(c, 0x8a0903u); }
void fn_008a09b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a09b8u, 6u, 0x1a7870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { TAIL_FN(008a0b65); return; }  /* 008a09b8 JA 0x8a0b65 */
    s3_instruction(c, 0x008a09beu, 7u, 0x8a0b8b9d24ffull, 0x0ull);
    {   /* 008a09be JMP dword ptr [EBX*0x4 + 0x8a0b8b] */
        uint32_t t_ = rd32((c->r[3] * 4u + 0x8a0b8bu));
        switch (t_) {
        case 0x8a09c5u: TAIL_FN(008a09c5); return;
        case 0x8a09ccu: TAIL_FN(008a09cc); return;
        case 0x8a09d3u: TAIL_FN(008a09d3); return;
        case 0x8a09dau: TAIL_FN(008a09da); return;
        case 0x8a09e1u: TAIL_FN(008a09e1); return;
        case 0x8a09e8u: TAIL_FN(008a09e8); return;
        case 0x8a09efu: TAIL_FN(008a09ef); return;
        case 0x8a09f6u: TAIL_FN(008a09f6); return;
        case 0x8a09fdu: TAIL_FN(008a09fd); return;
        case 0x8a0b1au: TAIL_FN(008a0b1a); return;
        case 0x8a0b21u: TAIL_FN(008a0b21); return;
        case 0x8a0b28u: TAIL_FN(008a0b28); return;
        case 0x8a0b2fu: TAIL_FN(008a0b2f); return;
        case 0x8a0b36u: TAIL_FN(008a0b36); return;
        case 0x8a0b3du: TAIL_FN(008a0b3d); return;
        case 0x8a0b44u: TAIL_FN(008a0b44); return;
        case 0x8a0b4bu: TAIL_FN(008a0b4b); return;
        case 0x8a0b52u: TAIL_FN(008a0b52); return;
        case 0x8a0b59u: TAIL_FN(008a0b59); return;
        default: c->eip = 0x8a09beu; recomp_jump(c, t_); return;
        }
    }
}
void fn_008a0a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0a04u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 008a0a04 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a07u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0a77; }  /* 008a0a07 JNE 0x8a0a77 */
    s3_instruction(c, 0x008a0a09u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a09 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a0au, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a0a DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a0bu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0a5f; }  /* 008a0a0b JE 0x8a0a5f */
    s3_instruction(c, 0x008a0a0du, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a0d DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a0eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0a55; }  /* 008a0a0e JE 0x8a0a55 */
    s3_instruction(c, 0x008a0a10u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a10 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a11u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0a4b; }  /* 008a0a11 JE 0x8a0a4b */
    s3_instruction(c, 0x008a0a13u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a13 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a14u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0a29; }  /* 008a0a14 JE 0x8a0a29 */
    s3_instruction(c, 0x008a0a16u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a16 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a17u, 6u, 0x148850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b65); return; }  /* 008a0a17 JNE 0x8a0b65 */
    s3_instruction(c, 0x008a0a1du, 5u, 0x200b20b8ull, 0x0ull);
    c->r[0] = 0x200b20u;  /* 008a0a1d MOV EAX,0x200b20 */
    s3_instruction(c, 0x008a0a22u, 1u, 0x50ull, 0x0ull);
    {   /* 008a0a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a23u, 1u, 0x50ull, 0x0ull);
    {   /* 008a0a23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a24u, 5u, 0x82e9ull, 0x0ull);
    goto L_008a0aab;  /* 008a0a24 JMP 0x8a0aab */
L_008a0a29: ;
    s3_instruction(c, 0x008a0a29u, 5u, 0x1fbcff68ull, 0x0ull);
    {   /* 008a0a29 PUSH 0x1fbcff */
        uint32_t v_ = 0x1fbcffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a2eu, 5u, 0x1f6ee068ull, 0x0ull);
    {   /* 008a0a2e PUSH 0x1f6ee0 */
        uint32_t v_ = 0x1f6ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0a33 MOV ECX,EDI */
    s3_instruction(c, 0x008a0a35u, 5u, 0x1f9e8ull, 0x0ull);
    {   /* 008a0a35 CALL 0x8a0c33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0a3au);
        CALL_FN(008a0c33);
    }
    s3_verify_return(c, 0x008a0a3au);
    s3_instruction(c, 0x008a0a3au, 5u, 0xe968ull, 0x0ull);
    {   /* 008a0a3a PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a0a3f: ;
    s3_instruction(c, 0x008a0a3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0a3f MOV ECX,EDI */
    s3_instruction(c, 0x008a0a41u, 5u, 0x20ae8ull, 0x0ull);
    {   /* 008a0a41 CALL 0x8a0c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0a46u);
        CALL_FN(008a0c50);
    }
    s3_verify_return(c, 0x008a0a46u);
    s3_instruction(c, 0x008a0a46u, 5u, 0x11ae9ull, 0x0ull);
    TAIL_FN(008a0b65); return;  /* 008a0a46 JMP 0x8a0b65 */
L_008a0a4b: ;
    s3_instruction(c, 0x008a0a4bu, 5u, 0xcc68ull, 0x0ull);
    {   /* 008a0a4b PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a50u, 5u, 0x109e9ull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0a50 JMP 0x8a0b5e */
L_008a0a55: ;
    s3_instruction(c, 0x008a0a55u, 5u, 0xcb68ull, 0x0ull);
    {   /* 008a0a55 PUSH 0xcb */
        uint32_t v_ = 0xcbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a5au, 5u, 0xffe9ull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0a5a JMP 0x8a0b5e */
L_008a0a5f: ;
    s3_instruction(c, 0x008a0a5fu, 5u, 0x1ef9af68ull, 0x0ull);
    {   /* 008a0a5f PUSH 0x1ef9af */
        uint32_t v_ = 0x1ef9afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a64u, 5u, 0x1e848068ull, 0x0ull);
    {   /* 008a0a64 PUSH 0x1e8480 */
        uint32_t v_ = 0x1e8480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0a69 MOV ECX,EDI */
    s3_instruction(c, 0x008a0a6bu, 5u, 0x1c3e8ull, 0x0ull);
    {   /* 008a0a6b CALL 0x8a0c33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0a70u);
        CALL_FN(008a0c33);
    }
    s3_verify_return(c, 0x008a0a70u);
    s3_instruction(c, 0x008a0a70u, 5u, 0xcd68ull, 0x0ull);
    {   /* 008a0a70 PUSH 0xcd */
        uint32_t v_ = 0xcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a75u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a0a3f;  /* 008a0a75 JMP 0x8a0a3f */
L_008a0a77: ;
    s3_instruction(c, 0x008a0a77u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 008a0a77 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a7au, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0ac3); return; }  /* 008a0a7a JNE 0x8a0ac3 */
    s3_instruction(c, 0x008a0a7cu, 2u, 0xde2bull, 0x0ull);
    {   /* 008a0a7c SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a7eu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0ab7; }  /* 008a0a7e JE 0x8a0ab7 */
    s3_instruction(c, 0x008a0a80u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a80 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a81u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0aa1; }  /* 008a0a81 JE 0x8a0aa1 */
    s3_instruction(c, 0x008a0a83u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a83 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a84u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0a97; }  /* 008a0a84 JE 0x8a0a97 */
    s3_instruction(c, 0x008a0a86u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0a86 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0a87u, 6u, 0xd8850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b65); return; }  /* 008a0a87 JNE 0x8a0b65 */
    s3_instruction(c, 0x008a0a8du, 5u, 0x19d68ull, 0x0ull);
    {   /* 008a0a8d PUSH 0x19d */
        uint32_t v_ = 0x19du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a92u, 5u, 0xc7e9ull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0a92 JMP 0x8a0b5e */
L_008a0a97: ;
    s3_instruction(c, 0x008a0a97u, 5u, 0x19868ull, 0x0ull);
    {   /* 008a0a97 PUSH 0x198 */
        uint32_t v_ = 0x198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0a9cu, 5u, 0xbde9ull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0a9c JMP 0x8a0b5e */
L_008a0aa1: ;
    s3_instruction(c, 0x008a0aa1u, 5u, 0x3d571f68ull, 0x0ull);
    {   /* 008a0aa1 PUSH 0x3d571f */
        uint32_t v_ = 0x3d571fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0aa6u, 5u, 0x3d1c8868ull, 0x0ull);
    {   /* 008a0aa6 PUSH 0x3d1c88 */
        uint32_t v_ = 0x3d1c88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a0aab: ;
    s3_instruction(c, 0x008a0aabu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0aab MOV ECX,EDI */
    s3_instruction(c, 0x008a0aadu, 5u, 0x181e8ull, 0x0ull);
    {   /* 008a0aad CALL 0x8a0c33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0ab2u);
        CALL_FN(008a0c33);
    }
    s3_verify_return(c, 0x008a0ab2u);
    s3_instruction(c, 0x008a0ab2u, 5u, 0xaee9ull, 0x0ull);
    TAIL_FN(008a0b65); return;  /* 008a0ab2 JMP 0x8a0b65 */
L_008a0ab7: ;
    s3_instruction(c, 0x008a0ab7u, 5u, 0x3d189f68ull, 0x0ull);
    {   /* 008a0ab7 PUSH 0x3d189f */
        uint32_t v_ = 0x3d189fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0abcu, 5u, 0x3d090068ull, 0x0ull);
    {   /* 008a0abc PUSH 0x3d0900 */
        uint32_t v_ = 0x3d0900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ac1u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a0aab;  /* 008a0ac1 JMP 0x8a0aab */
}
void fn_008a0ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0ac3u, 3u, 0x4fe83ull, 0x0ull);
    {   /* 008a0ac3 CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ac6u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0b08; }  /* 008a0ac6 JNE 0x8a0b08 */
    s3_instruction(c, 0x008a0ac8u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0ac8 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ac9u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0b01; }  /* 008a0ac9 JE 0x8a0b01 */
    s3_instruction(c, 0x008a0acbu, 1u, 0x4bull, 0x0ull);
    {   /* 008a0acb DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0accu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0afa; }  /* 008a0acc JE 0x8a0afa */
    s3_instruction(c, 0x008a0aceu, 1u, 0x4bull, 0x0ull);
    {   /* 008a0ace DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0acfu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0af3; }  /* 008a0acf JE 0x8a0af3 */
    s3_instruction(c, 0x008a0ad1u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0ad1 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ad2u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0aec; }  /* 008a0ad2 JE 0x8a0aec */
    s3_instruction(c, 0x008a0ad4u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0ad4 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ad5u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0ae5; }  /* 008a0ad5 JE 0x8a0ae5 */
    s3_instruction(c, 0x008a0ad7u, 1u, 0x4bull, 0x0ull);
    {   /* 008a0ad7 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ad8u, 6u, 0x87850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b65); return; }  /* 008a0ad8 JNE 0x8a0b65 */
    s3_instruction(c, 0x008a0adeu, 5u, 0x8a68ull, 0x0ull);
    {   /* 008a0ade PUSH 0x8a */
        uint32_t v_ = 0x8au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ae3u, 2u, 0x79ebull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0ae3 JMP 0x8a0b5e */
L_008a0ae5: ;
    s3_instruction(c, 0x008a0ae5u, 5u, 0x8968ull, 0x0ull);
    {   /* 008a0ae5 PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0aeau, 2u, 0x72ebull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0aea JMP 0x8a0b5e */
L_008a0aec: ;
    s3_instruction(c, 0x008a0aecu, 5u, 0x8568ull, 0x0ull);
    {   /* 008a0aec PUSH 0x85 */
        uint32_t v_ = 0x85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0af1u, 2u, 0x6bebull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0af1 JMP 0x8a0b5e */
L_008a0af3: ;
    s3_instruction(c, 0x008a0af3u, 5u, 0x8468ull, 0x0ull);
    {   /* 008a0af3 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0af8u, 2u, 0x64ebull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0af8 JMP 0x8a0b5e */
L_008a0afa: ;
    s3_instruction(c, 0x008a0afau, 5u, 0x8368ull, 0x0ull);
    {   /* 008a0afa PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0affu, 2u, 0x5debull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0aff JMP 0x8a0b5e */
L_008a0b01: ;
    s3_instruction(c, 0x008a0b01u, 5u, 0x8268ull, 0x0ull);
    {   /* 008a0b01 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b06u, 2u, 0x56ebull, 0x0ull);
    TAIL_FN(008a0b5e); return;  /* 008a0b06 JMP 0x8a0b5e */
L_008a0b08: ;
    s3_instruction(c, 0x008a0b08u, 3u, 0x5fe83ull, 0x0ull);
    {   /* 008a0b08 CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0b0bu, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b65); return; }  /* 008a0b0b JNE 0x8a0b65 */
    s3_instruction(c, 0x008a0b0du, 1u, 0x4bull, 0x0ull);
    {   /* 008a0b0d DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0b0eu, 3u, 0x9fb83ull, 0x0ull);
    {   /* 008a0b0e CMP EBX,0x9 */
        uint32_t a_ = c->r[3], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0b11u, 2u, 0x5277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { TAIL_FN(008a0b65); return; }  /* 008a0b11 JA 0x8a0b65 */
    s3_instruction(c, 0x008a0b13u, 7u, 0x8a0baf9d24ffull, 0x0ull);
    {   /* 008a0b13 JMP dword ptr [EBX*0x4 + 0x8a0baf] */
        uint32_t t_ = rd32((c->r[3] * 4u + 0x8a0bafu));
        switch (t_) {
        case 0x8a0b1au: TAIL_FN(008a0b1a); return;
        case 0x8a0b21u: TAIL_FN(008a0b21); return;
        case 0x8a0b28u: TAIL_FN(008a0b28); return;
        case 0x8a0b2fu: TAIL_FN(008a0b2f); return;
        case 0x8a0b36u: TAIL_FN(008a0b36); return;
        case 0x8a0b3du: TAIL_FN(008a0b3d); return;
        case 0x8a0b44u: TAIL_FN(008a0b44); return;
        case 0x8a0b4bu: TAIL_FN(008a0b4b); return;
        case 0x8a0b52u: TAIL_FN(008a0b52); return;
        case 0x8a0b59u: TAIL_FN(008a0b59); return;
        default: c->eip = 0x8a0b13u; recomp_jump(c, t_); return;
        }
    }
}
void fn_008a0b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a0b5e MOV ECX,EDI */
    s3_instruction(c, 0x008a0b60u, 5u, 0xa9e8ull, 0x0ull);
    {   /* 008a0b60 CALL 0x8a0c0e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0b65u);
        CALL_FN(008a0c0e);
    }
    s3_verify_return(c, 0x008a0b65u);
    TAIL_FN(008a0b65); return;
}
void fn_008a0b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b65u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 008a0b65 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x008a0b69u, 4u, 0x747983ull, 0x0ull);
    {   /* 008a0b69 CMP dword ptr [ECX + 0x74],0x0 */
        uint32_t ad_ = (c->r[1] + 0x74u);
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
    s3_instruction(c, 0x008a0b6du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008a0b82); return; }  /* 008a0b6d JE 0x8a0b82 */
    s3_instruction(c, 0x008a0b6fu, 7u, 0xe4b983ull, 0x0ull);
    {   /* 008a0b6f CMP dword ptr [ECX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xe4u);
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
    s3_instruction(c, 0x008a0b76u, 3u, 0x706989ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[5]));  /* 008a0b76 MOV dword ptr [ECX + 0x70],EBP */
    s3_instruction(c, 0x008a0b79u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008a0b82); return; }  /* 008a0b79 JNE 0x8a0b82 */
    s3_instruction(c, 0x008a0b7bu, 2u, 0x36aull, 0x0ull);
    {   /* 008a0b7b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0b7du, 5u, 0xaebe8ull, 0x0ull);
    {   /* 008a0b7d CALL 0x8a166d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0b82u);
        CALL_FN(008a166d);
    }
    s3_verify_return(c, 0x008a0b82u);
    TAIL_FN(008a0b82); return;
}
void fn_008a0b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0b82u, 1u, 0x5full, 0x0ull);
    {   /* 008a0b82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a0b83u, 1u, 0x5eull, 0x0ull);
    {   /* 008a0b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0b84u, 1u, 0x5dull, 0x0ull);
    {   /* 008a0b84 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008a0b85u, 1u, 0x5bull, 0x0ull);
    {   /* 008a0b85 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a0b86u, 1u, 0x59ull, 0x0ull);
    {   /* 008a0b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a0b87u, 1u, 0x59ull, 0x0ull);
    {   /* 008a0b87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a0b88u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008a0b88 RET 0x10 */
}
void fn_008a0bd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0bd7u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 008a0bd7 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0bdfu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0bee; }  /* 008a0bdf JNE 0x8a0bee */
    s3_instruction(c, 0x008a0be1u, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 008a0be1 MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a0be7u, 2u, 0x6aull, 0x0ull);
    {   /* 008a0be7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0be9u, 5u, 0xa7fe8ull, 0x0ull);
    {   /* 008a0be9 CALL 0x8a166d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0beeu);
        CALL_FN(008a166d);
    }
    s3_verify_return(c, 0x008a0beeu);
L_008a0bee: ;
    s3_instruction(c, 0x008a0beeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0bee RET 0x4 */
}
void fn_008a0bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0bf1u, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 008a0bf1 MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a0bf6u, 2u, 0xc933ull, 0x0ull);
    {   /* 008a0bf6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0bf8u, 3u, 0x784889ull, 0x0ull);
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 008a0bf8 MOV dword ptr [EAX + 0x78],ECX */
    s3_instruction(c, 0x008a0bfbu, 3u, 0x7c4889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 008a0bfb MOV dword ptr [EAX + 0x7c],ECX */
    s3_instruction(c, 0x008a0bfeu, 6u, 0x808889ull, 0x0ull);
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 008a0bfe MOV dword ptr [EAX + 0x80],ECX */
    s3_instruction(c, 0x008a0c04u, 6u, 0x848889ull, 0x0ull);
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 008a0c04 MOV dword ptr [EAX + 0x84],ECX */
    s3_instruction(c, 0x008a0c0au, 3u, 0x744889ull, 0x0ull);
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 008a0c0a MOV dword ptr [EAX + 0x74],ECX */
    s3_instruction(c, 0x008a0c0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a0c0d RET */
}
void fn_008a0c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0c0eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008a0c0e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008a0c12u, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 008a0c12 MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a0c18u, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 008a0c18 IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x008a0c1eu, 3u, 0x784189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 008a0c1e MOV dword ptr [ECX + 0x78],EAX */
    s3_instruction(c, 0x008a0c21u, 5u, 0x270f05ull, 0x0ull);
    {   /* 008a0c21 ADD EAX,0x270f */
        uint32_t a_ = c->r[0], b_ = 0x270fu;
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
    s3_instruction(c, 0x008a0c26u, 3u, 0x7c4189ull, 0x0ull);
    wr32((c->r[1] + 0x7cu), (uint32_t)(c->r[0]));  /* 008a0c26 MOV dword ptr [ECX + 0x7c],EAX */
    s3_instruction(c, 0x008a0c29u, 7u, 0x17441c7ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(0x1u));  /* 008a0c29 MOV dword ptr [ECX + 0x74],0x1 */
    s3_instruction(c, 0x008a0c30u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0c30 RET 0x4 */
}
void fn_008a0c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0c33u, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 008a0c33 MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a0c38u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 008a0c38 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008a0c3cu, 3u, 0x784889ull, 0x0ull);
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 008a0c3c MOV dword ptr [EAX + 0x78],ECX */
    s3_instruction(c, 0x008a0c3fu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 008a0c3f MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x008a0c43u, 3u, 0x7c4889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 008a0c43 MOV dword ptr [EAX + 0x7c],ECX */
    s3_instruction(c, 0x008a0c46u, 7u, 0x17440c7ull, 0x0ull);
    wr32((c->r[0] + 0x74u), (uint32_t)(0x1u));  /* 008a0c46 MOV dword ptr [EAX + 0x74],0x1 */
    s3_instruction(c, 0x008a0c4du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a0c4d RET 0x8 */
}
void fn_008a0c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0c50u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008a0c50 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008a0c54u, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 008a0c54 MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a0c5au, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 008a0c5a IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x008a0c60u, 6u, 0x808189ull, 0x0ull);
    wr32((c->r[1] + 0x80u), (uint32_t)(c->r[0]));  /* 008a0c60 MOV dword ptr [ECX + 0x80],EAX */
    s3_instruction(c, 0x008a0c66u, 5u, 0x270f05ull, 0x0ull);
    {   /* 008a0c66 ADD EAX,0x270f */
        uint32_t a_ = c->r[0], b_ = 0x270fu;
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
    s3_instruction(c, 0x008a0c6bu, 6u, 0x848189ull, 0x0ull);
    wr32((c->r[1] + 0x84u), (uint32_t)(c->r[0]));  /* 008a0c6b MOV dword ptr [ECX + 0x84],EAX */
    s3_instruction(c, 0x008a0c71u, 7u, 0x17441c7ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(0x1u));  /* 008a0c71 MOV dword ptr [ECX + 0x74],0x1 */
    s3_instruction(c, 0x008a0c78u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0c78 RET 0x4 */
}
void fn_008a0c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0c7bu, 5u, 0xaccfb1b8ull, 0x0ull);
    c->r[0] = 0xaccfb1u;  /* 008a0c7b MOV EAX,0xaccfb1 */
    s3_instruction(c, 0x008a0c80u, 5u, 0x1bff13e8ull, 0x0ull);
    {   /* 008a0c80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0c85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a0c85u);
    s3_instruction(c, 0x008a0c85u, 1u, 0x51ull, 0x0ull);
    {   /* 008a0c85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0c86u, 1u, 0x56ull, 0x0ull);
    {   /* 008a0c86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0c87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0c87 MOV ESI,ECX */
    s3_instruction(c, 0x008a0c89u, 1u, 0x57ull, 0x0ull);
    {   /* 008a0c89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0c8au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a0c8a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a0c8du, 5u, 0x13d6f1e8ull, 0x0ull);
    {   /* 008a0c8d CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0c92u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008a0c92u);
    s3_instruction(c, 0x008a0c92u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008a0c92 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a0c95u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a0c95 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0c97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a0c97 MOV ECX,EAX */
    s3_instruction(c, 0x008a0c99u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a0c99 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a0c9bu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 008a0c9b LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x008a0c9eu, 2u, 0xc91bull, 0x0ull);
    {   /* 008a0c9e SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ca0u, 2u, 0xca23ull, 0x0ull);
    {   /* 008a0ca0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ca2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a0ca2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a0ca5u, 6u, 0xbed6200d89ull, 0x0ull);
    wr32(0xbed620u, (uint32_t)(c->r[1]));  /* 008a0ca5 MOV dword ptr [0xbed620],ECX */
    s3_instruction(c, 0x008a0cabu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 008a0cab MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x008a0cadu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 008a0cad MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x008a0cb3u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 008a0cb3 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x008a0cb9u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 008a0cb9 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x008a0cbfu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 008a0cbf MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x008a0cc5u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 008a0cc5 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x008a0ccbu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 008a0ccb MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x008a0cd1u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 008a0cd1 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x008a0cd7u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 008a0cd7 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x008a0cddu, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 008a0cdd MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x008a0ce3u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 008a0ce3 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x008a0ce9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a0ce9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a0cedu, 5u, 0xffe4bc96e8ull, 0x0ull);
    {   /* 008a0ced CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0cf2u);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x008a0cf2u);
    s3_instruction(c, 0x008a0cf2u, 2u, 0x16aull, 0x0ull);
    {   /* 008a0cf2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0cf4u, 1u, 0x57ull, 0x0ull);
    {   /* 008a0cf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0cf5u, 2u, 0x16aull, 0x0ull);
    {   /* 008a0cf5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0cf7u, 2u, 0xa6aull, 0x0ull);
    {   /* 008a0cf7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0cf9u, 5u, 0x10f68ull, 0x0ull);
    {   /* 008a0cf9 PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0cfeu, 5u, 0xf868ull, 0x0ull);
    {   /* 008a0cfe PUSH 0xf8 */
        uint32_t v_ = 0xf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d03u, 1u, 0x57ull, 0x0ull);
    {   /* 008a0d03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d04u, 1u, 0x57ull, 0x0ull);
    {   /* 008a0d04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d05u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0d05 MOV ECX,ESI */
    s3_instruction(c, 0x008a0d07u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a0d07 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a0d0bu, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 008a0d0b MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x008a0d11u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 008a0d11 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x008a0d17u, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 008a0d17 MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x008a0d1du, 6u, 0xb3b24806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b248u));  /* 008a0d1d MOV dword ptr [ESI],0xb3b248 */
    s3_instruction(c, 0x008a0d23u, 7u, 0xb3b1fc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b1fcu));  /* 008a0d23 MOV dword ptr [ESI + 0x4],0xb3b1fc */
    s3_instruction(c, 0x008a0d2au, 7u, 0xb3b1f80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b1f8u));  /* 008a0d2a MOV dword ptr [ESI + 0x8],0xb3b1f8 */
    s3_instruction(c, 0x008a0d31u, 5u, 0x13d79ce8ull, 0x0ull);
    {   /* 008a0d31 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0d36u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008a0d36u);
    s3_instruction(c, 0x008a0d36u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a0d36 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a0d39u, 1u, 0x5full, 0x0ull);
    {   /* 008a0d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a0d3au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a0d3a MOV EAX,ESI */
    s3_instruction(c, 0x008a0d3cu, 1u, 0x5eull, 0x0ull);
    {   /* 008a0d3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0d3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a0d3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a0d44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a0d44 LEAVE */
    s3_instruction(c, 0x008a0d45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a0d45 RET */
}
void fn_008a0d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0d46u, 5u, 0xbf1050a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1050u);  /* 008a0d46 MOV EAX,dword ptr [0xbf1050] */
    s3_instruction(c, 0x008a0d4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a0d4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0d4du, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 008a0d4d MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008a0d51u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d57; }  /* 008a0d51 JE 0x8a0d57 */
    s3_instruction(c, 0x008a0d53u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a0d53 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a0d55u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d71; }  /* 008a0d55 JE 0x8a0d71 */
L_008a0d57: ;
    s3_instruction(c, 0x008a0d57u, 5u, 0xbf104ca1ull, 0x0ull);
    c->r[0] = rd32(0xbf104cu);  /* 008a0d57 MOV EAX,dword ptr [0xbf104c] */
    s3_instruction(c, 0x008a0d5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a0d5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0d5eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d64; }  /* 008a0d5e JE 0x8a0d64 */
    s3_instruction(c, 0x008a0d60u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a0d60 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a0d62u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d71; }  /* 008a0d62 JE 0x8a0d71 */
L_008a0d64: ;
    s3_instruction(c, 0x008a0d64u, 5u, 0xbf1048a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1048u);  /* 008a0d64 MOV EAX,dword ptr [0xbf1048] */
    s3_instruction(c, 0x008a0d69u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a0d69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0d6bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d76; }  /* 008a0d6b JE 0x8a0d76 */
    s3_instruction(c, 0x008a0d6du, 2u, 0xc13bull, 0x0ull);
    {   /* 008a0d6d CMP EAX,ECX */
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
    s3_instruction(c, 0x008a0d6fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0d76; }  /* 008a0d6f JNE 0x8a0d76 */
L_008a0d71: ;
    s3_instruction(c, 0x008a0d71u, 2u, 0x16aull, 0x0ull);
    {   /* 008a0d71 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d73u, 1u, 0x58ull, 0x0ull);
    {   /* 008a0d73 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008a0d74u, 2u, 0x2ebull, 0x0ull);
    goto L_008a0d78;  /* 008a0d74 JMP 0x8a0d78 */
L_008a0d76: ;
    s3_instruction(c, 0x008a0d76u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a0d76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a0d78: ;
    s3_instruction(c, 0x008a0d78u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0d78 RET 0x4 */
}
void fn_008a0d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0d7bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a0d7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0d7c MOV ESI,ECX */
    s3_instruction(c, 0x008a0d7eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008a0d7e CALL 0x8a0d9f */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0d83u);
        CALL_FN(008a0d9f);
    }
    s3_verify_return(c, 0x008a0d83u);
    s3_instruction(c, 0x008a0d83u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a0d83 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0d88u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0d98; }  /* 008a0d88 JE 0x8a0d98 */
    s3_instruction(c, 0x008a0d8au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a0d8a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a0d8du, 1u, 0x50ull, 0x0ull);
    {   /* 008a0d8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0d8eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a0d8e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a0d93u, 5u, 0xffb62455e8ull, 0x0ull);
    {   /* 008a0d93 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0d98u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a0d98u);
L_008a0d98: ;
    s3_instruction(c, 0x008a0d98u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a0d98 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a0d9bu, 1u, 0x5eull, 0x0ull);
    {   /* 008a0d9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0d9cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0d9c RET 0x4 */
}
void fn_008a0d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0d9fu, 5u, 0xacd064b8ull, 0x0ull);
    c->r[0] = 0xacd064u;  /* 008a0d9f MOV EAX,0xacd064 */
    s3_instruction(c, 0x008a0da4u, 5u, 0x1bfdefe8ull, 0x0ull);
    {   /* 008a0da4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0da9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a0da9u);
    s3_instruction(c, 0x008a0da9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a0da9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0daau, 1u, 0x56ull, 0x0ull);
    {   /* 008a0daa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0dabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0dab MOV ESI,ECX */
    s3_instruction(c, 0x008a0dadu, 7u, 0xb3b248f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b248u));  /* 008a0dad MOV dword ptr [ESI + -0x8],0xb3b248 */
    s3_instruction(c, 0x008a0db4u, 7u, 0xb3b1fcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b1fcu));  /* 008a0db4 MOV dword ptr [ESI + -0x4],0xb3b1fc */
    s3_instruction(c, 0x008a0dbbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a0dbb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a0dbeu, 6u, 0xb3b1f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b1f8u));  /* 008a0dbe MOV dword ptr [ESI],0xb3b1f8 */
    s3_instruction(c, 0x008a0dc4u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 008a0dc4 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a0dcau, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 008a0dca MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a0dd1u, 5u, 0xffb87f1be8ull, 0x0ull);
    {   /* 008a0dd1 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0dd6u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008a0dd6u);
    s3_instruction(c, 0x008a0dd6u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a0dd6 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a0ddcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a0ddc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a0de0u, 5u, 0x44c1e8ull, 0x0ull);
    {   /* 008a0de0 CALL 0x8a52a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0de5u);
        CALL_FN(008a52a6);
    }
    s3_verify_return(c, 0x008a0de5u);
    s3_instruction(c, 0x008a0de5u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a0de5 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a0debu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a0deb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a0defu, 5u, 0x449ce8ull, 0x0ull);
    {   /* 008a0def CALL 0x8a5290 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0df4u);
        CALL_FN(008a5290);
    }
    s3_verify_return(c, 0x008a0df4u);
    s3_instruction(c, 0x008a0df4u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 008a0df4 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008a0dfau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a0dfa MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a0dfeu, 5u, 0x4477e8ull, 0x0ull);
    {   /* 008a0dfe CALL 0x8a527a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e03u);
        CALL_FN(008a527a);
    }
    s3_verify_return(c, 0x008a0e03u);
    s3_instruction(c, 0x008a0e03u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 008a0e03 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x008a0e09u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a0e09 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a0e0du, 5u, 0xffbd2fdde8ull, 0x0ull);
    {   /* 008a0e0d CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e12u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x008a0e12u);
    s3_instruction(c, 0x008a0e12u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 008a0e12 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x008a0e18u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a0e18 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a0e1cu, 5u, 0xffb87b04e8ull, 0x0ull);
    {   /* 008a0e1c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e21u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a0e21u);
    s3_instruction(c, 0x008a0e21u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 008a0e21 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008a0e27u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a0e27 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a0e2bu, 5u, 0xffb87af5e8ull, 0x0ull);
    {   /* 008a0e2b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e30u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a0e30u);
    s3_instruction(c, 0x008a0e30u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 008a0e30 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x008a0e36u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a0e36 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a0e3au, 5u, 0xffb87ae6e8ull, 0x0ull);
    {   /* 008a0e3a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e3fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a0e3fu);
    s3_instruction(c, 0x008a0e3fu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 008a0e3f LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008a0e45u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a0e45 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a0e49u, 5u, 0xffb87ad7e8ull, 0x0ull);
    {   /* 008a0e49 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e4eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a0e4eu);
    s3_instruction(c, 0x008a0e4eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 008a0e4e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x008a0e54u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a0e54 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a0e58u, 5u, 0xffb65482e8ull, 0x0ull);
    {   /* 008a0e58 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e5du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a0e5du);
    s3_instruction(c, 0x008a0e5du, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008a0e5d LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008a0e60u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a0e60 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a0e64u, 5u, 0xffbb63dce8ull, 0x0ull);
    {   /* 008a0e64 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e69u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008a0e69u);
    s3_instruction(c, 0x008a0e69u, 7u, 0xbed6202583ull, 0x0ull);
    {   /* 008a0e69 AND dword ptr [0xbed620],0x0 */
        uint32_t ad_ = 0xbed620u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0e70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a0e70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0e74u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0e74 MOV ECX,ESI */
    s3_instruction(c, 0x008a0e76u, 5u, 0x13d5bde8ull, 0x0ull);
    {   /* 008a0e76 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e7bu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008a0e7bu);
    s3_instruction(c, 0x008a0e7bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a0e7b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a0e7eu, 1u, 0x5eull, 0x0ull);
    {   /* 008a0e7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0e7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a0e7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a0e86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a0e86 LEAVE */
    s3_instruction(c, 0x008a0e87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a0e87 RET */
}
void fn_008a0e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0e88u, 4u, 0x42474ffull, 0x0ull);
    {   /* 008a0e88 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0e8cu, 6u, 0xccc181ull, 0x0ull);
    {   /* 008a0e8c ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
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
    s3_instruction(c, 0x008a0e92u, 5u, 0xfff2e1eee8ull, 0x0ull);
    {   /* 008a0e92 CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0e97u);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x008a0e97u);
    s3_instruction(c, 0x008a0e97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0e97 RET 0x4 */
}
void fn_008a0e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0e9au, 5u, 0xacd078b8ull, 0x0ull);
    c->r[0] = 0xacd078u;  /* 008a0e9a MOV EAX,0xacd078 */
    s3_instruction(c, 0x008a0e9fu, 5u, 0x1bfcf4e8ull, 0x0ull);
    {   /* 008a0e9f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0ea4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a0ea4u);
    s3_instruction(c, 0x008a0ea4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008a0ea4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008a0ea7u, 1u, 0x56ull, 0x0ull);
    {   /* 008a0ea7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ea8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0ea8 MOV ESI,ECX */
    s3_instruction(c, 0x008a0eaau, 5u, 0x151e8ull, 0x0ull);
    {   /* 008a0eaa CALL 0x8a1000 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0eafu);
        CALL_FN(008a1000);
    }
    s3_verify_return(c, 0x008a0eafu);
    s3_instruction(c, 0x008a0eafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0eaf MOV ECX,ESI */
    s3_instruction(c, 0x008a0eb1u, 5u, 0x4aee8ull, 0x0ull);
    {   /* 008a0eb1 CALL 0x8a1364 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0eb6u);
        CALL_FN(008a1364);
    }
    s3_verify_return(c, 0x008a0eb6u);
    s3_instruction(c, 0x008a0eb6u, 2u, 0x426aull, 0x0ull);
    {   /* 008a0eb6 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0eb8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a0eb8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a0ebbu, 5u, 0xffe4bb0ee8ull, 0x0ull);
    {   /* 008a0ebb CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0ec0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x008a0ec0u);
    s3_instruction(c, 0x008a0ec0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008a0ec0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0ec4u, 2u, 0x56aull, 0x0ull);
    {   /* 008a0ec4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ec6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a0ec6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a0ec9u, 5u, 0xffb6567be8ull, 0x0ull);
    {   /* 008a0ec9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0eceu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x008a0eceu);
    s3_instruction(c, 0x008a0eceu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 008a0ece MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x008a0ed4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a0ed4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a0ed7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a0ed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ed8u, 5u, 0xffbf549ee8ull, 0x0ull);
    {   /* 008a0ed8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0eddu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x008a0eddu);
    s3_instruction(c, 0x008a0eddu, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 008a0edd PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0ee3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0ee3 MOV ECX,ESI */
    s3_instruction(c, 0x008a0ee5u, 5u, 0x13fcfbe8ull, 0x0ull);
    {   /* 008a0ee5 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0eeau);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x008a0eeau);
    s3_instruction(c, 0x008a0eeau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a0eea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0eeeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a0eee LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a0ef1u, 5u, 0xffb87dfbe8ull, 0x0ull);
    {   /* 008a0ef1 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0ef6u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008a0ef6u);
    s3_instruction(c, 0x008a0ef6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a0ef6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a0ef9u, 1u, 0x5eull, 0x0ull);
    {   /* 008a0ef9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0efau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a0efa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a0f01u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a0f01 LEAVE */
    s3_instruction(c, 0x008a0f02u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0f02 RET 0x4 */
}
void fn_008a0f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0f05u, 1u, 0x56ull, 0x0ull);
    {   /* 008a0f05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0f06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0f06 MOV ESI,ECX */
    s3_instruction(c, 0x008a0f08u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 008a0f08 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008a0f0eu, 2u, 0xc985ull, 0x0ull);
    {   /* 008a0f0e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f10u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0f22; }  /* 008a0f10 JE 0x8a0f22 */
    s3_instruction(c, 0x008a0f12u, 5u, 0x13f198e8ull, 0x0ull);
    {   /* 008a0f12 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f17u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a0f17u);
    s3_instruction(c, 0x008a0f17u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a0f17 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a0f1du, 5u, 0x4358e8ull, 0x0ull);
    {   /* 008a0f1d CALL 0x8a527a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f22u);
        CALL_FN(008a527a);
    }
    s3_verify_return(c, 0x008a0f22u);
L_008a0f22: ;
    s3_instruction(c, 0x008a0f22u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 008a0f22 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008a0f28u, 2u, 0xc985ull, 0x0ull);
    {   /* 008a0f28 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f2au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0f3c; }  /* 008a0f2a JE 0x8a0f3c */
    s3_instruction(c, 0x008a0f2cu, 5u, 0x13f17ee8ull, 0x0ull);
    {   /* 008a0f2c CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f31u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a0f31u);
    s3_instruction(c, 0x008a0f31u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a0f31 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a0f37u, 5u, 0x4354e8ull, 0x0ull);
    {   /* 008a0f37 CALL 0x8a5290 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f3cu);
        CALL_FN(008a5290);
    }
    s3_verify_return(c, 0x008a0f3cu);
L_008a0f3c: ;
    s3_instruction(c, 0x008a0f3cu, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 008a0f3c MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a0f42u, 2u, 0xc985ull, 0x0ull);
    {   /* 008a0f42 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f44u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0f56; }  /* 008a0f44 JE 0x8a0f56 */
    s3_instruction(c, 0x008a0f46u, 5u, 0x13f164e8ull, 0x0ull);
    {   /* 008a0f46 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f4bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a0f4bu);
    s3_instruction(c, 0x008a0f4bu, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a0f4b LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a0f51u, 5u, 0x4350e8ull, 0x0ull);
    {   /* 008a0f51 CALL 0x8a52a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f56u);
        CALL_FN(008a52a6);
    }
    s3_verify_return(c, 0x008a0f56u);
L_008a0f56: ;
    s3_instruction(c, 0x008a0f56u, 1u, 0x5eull, 0x0ull);
    {   /* 008a0f56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0f57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a0f57 RET */
}
void fn_008a0f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a0f58u, 5u, 0xacd08cb8ull, 0x0ull);
    c->r[0] = 0xacd08cu;  /* 008a0f58 MOV EAX,0xacd08c */
    s3_instruction(c, 0x008a0f5du, 5u, 0x1bfc36e8ull, 0x0ull);
    {   /* 008a0f5d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f62u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a0f62u);
    s3_instruction(c, 0x008a0f62u, 1u, 0x51ull, 0x0ull);
    {   /* 008a0f62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0f63u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a0f63 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a0f66u, 5u, 0x7d02dull, 0x0ull);
    {   /* 008a0f66 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x008a0f6bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a0f6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0f6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a0f6c MOV ESI,ECX */
    s3_instruction(c, 0x008a0f6eu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0fdb; }  /* 008a0f6e JE 0x8a0fdb */
    s3_instruction(c, 0x008a0f70u, 1u, 0x48ull, 0x0ull);
    {   /* 008a0f70 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f71u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0fce; }  /* 008a0f71 JE 0x8a0fce */
    s3_instruction(c, 0x008a0f73u, 1u, 0x48ull, 0x0ull);
    {   /* 008a0f73 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f74u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0f87; }  /* 008a0f74 JE 0x8a0f87 */
    s3_instruction(c, 0x008a0f76u, 1u, 0x48ull, 0x0ull);
    {   /* 008a0f76 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f77u, 1u, 0x48ull, 0x0ull);
    {   /* 008a0f77 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0f78u, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0ff1; }  /* 008a0f78 JNE 0x8a0ff1 */
    s3_instruction(c, 0x008a0f7au, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008a0f7a MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a0f80u, 5u, 0x17134ce8ull, 0x0ull);
    {   /* 008a0f80 CALL 0xa122d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f85u);
        CALL_FN(00a122d1);
    }
    s3_verify_return(c, 0x008a0f85u);
    s3_instruction(c, 0x008a0f85u, 2u, 0x6aebull, 0x0ull);
    goto L_008a0ff1;  /* 008a0f85 JMP 0x8a0ff1 */
L_008a0f87: ;
    s3_instruction(c, 0x008a0f87u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008a0f87 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a0f8au, 1u, 0x50ull, 0x0ull);
    {   /* 008a0f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0f8bu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 008a0f8b LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008a0f91u, 5u, 0xffc10fd9e8ull, 0x0ull);
    {   /* 008a0f91 CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f96u);
        CALL_FN(004b1f6f);
    }
    s3_verify_return(c, 0x008a0f96u);
    s3_instruction(c, 0x008a0f96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a0f96 MOV ECX,EAX */
    s3_instruction(c, 0x008a0f98u, 5u, 0xffbd03b6e8ull, 0x0ull);
    {   /* 008a0f98 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0f9du);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x008a0f9du);
    s3_instruction(c, 0x008a0f9du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008a0f9d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0fa1u, 2u, 0x6aull, 0x0ull);
    {   /* 008a0fa1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0fa3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a0fa3 MOV ECX,EAX */
    s3_instruction(c, 0x008a0fa5u, 5u, 0xffc97aebe8ull, 0x0ull);
    {   /* 008a0fa5 CALL 0x538a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0faau);
        CALL_FN(00538a95);
    }
    s3_verify_return(c, 0x008a0faau);
    s3_instruction(c, 0x008a0faau, 1u, 0x51ull, 0x0ull);
    {   /* 008a0faa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0fabu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a0fab MOV ECX,ESP */
    s3_instruction(c, 0x008a0fadu, 3u, 0x2183ull, 0x0ull);
    {   /* 008a0fad AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0fb0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008a0fb0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008a0fb3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a0fb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0fb4u, 5u, 0xffb77210e8ull, 0x0ull);
    {   /* 008a0fb4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0fb9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a0fb9u);
    s3_instruction(c, 0x008a0fb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0fb9 MOV ECX,ESI */
    s3_instruction(c, 0x008a0fbbu, 5u, 0x12dae8ull, 0x0ull);
    {   /* 008a0fbb CALL 0x8a229a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0fc0u);
        CALL_FN(008a229a);
    }
    s3_verify_return(c, 0x008a0fc0u);
    s3_instruction(c, 0x008a0fc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a0fc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a0fc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a0fc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a0fc7u, 5u, 0xffb65313e8ull, 0x0ull);
    {   /* 008a0fc7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0fccu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a0fccu);
    s3_instruction(c, 0x008a0fccu, 2u, 0x23ebull, 0x0ull);
    goto L_008a0ff1;  /* 008a0fcc JMP 0x8a0ff1 */
L_008a0fce: ;
    s3_instruction(c, 0x008a0fceu, 7u, 0xc0be83ull, 0x0ull);
    {   /* 008a0fce CMP dword ptr [ESI + 0xc0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x008a0fd5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a0fe4; }  /* 008a0fd5 JNE 0x8a0fe4 */
    s3_instruction(c, 0x008a0fd7u, 2u, 0x26aull, 0x0ull);
    {   /* 008a0fd7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0fd9u, 2u, 0xfebull, 0x0ull);
    goto L_008a0fea;  /* 008a0fd9 JMP 0x8a0fea */
L_008a0fdb: ;
    s3_instruction(c, 0x008a0fdbu, 7u, 0xb8be83ull, 0x0ull);
    {   /* 008a0fdb CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x008a0fe2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a0fe8; }  /* 008a0fe2 JE 0x8a0fe8 */
L_008a0fe4: ;
    s3_instruction(c, 0x008a0fe4u, 2u, 0x6aull, 0x0ull);
    {   /* 008a0fe4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a0fe6u, 2u, 0x2ebull, 0x0ull);
    goto L_008a0fea;  /* 008a0fe6 JMP 0x8a0fea */
L_008a0fe8: ;
    s3_instruction(c, 0x008a0fe8u, 2u, 0x16aull, 0x0ull);
    {   /* 008a0fe8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a0fea: ;
    s3_instruction(c, 0x008a0feau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a0fea MOV ECX,ESI */
    s3_instruction(c, 0x008a0fecu, 5u, 0x67ce8ull, 0x0ull);
    {   /* 008a0fec CALL 0x8a166d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a0ff1u);
        CALL_FN(008a166d);
    }
    s3_verify_return(c, 0x008a0ff1u);
L_008a0ff1: ;
    s3_instruction(c, 0x008a0ff1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a0ff1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a0ff4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a0ff4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a0ffbu, 1u, 0x5eull, 0x0ull);
    {   /* 008a0ffb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a0ffcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a0ffc LEAVE */
    s3_instruction(c, 0x008a0ffdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a0ffd RET 0x4 */
}
void fn_008a1000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1000u, 5u, 0xacd110b8ull, 0x0ull);
    c->r[0] = 0xacd110u;  /* 008a1000 MOV EAX,0xacd110 */
    s3_instruction(c, 0x008a1005u, 5u, 0x1bfb8ee8ull, 0x0ull);
    {   /* 008a1005 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a100au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a100au);
    s3_instruction(c, 0x008a100au, 3u, 0x74ec83ull, 0x0ull);
    {   /* 008a100a SUB ESP,0x74 */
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
    s3_instruction(c, 0x008a100du, 1u, 0x53ull, 0x0ull);
    {   /* 008a100d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a100eu, 1u, 0x56ull, 0x0ull);
    {   /* 008a100e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a100fu, 1u, 0x57ull, 0x0ull);
    {   /* 008a100f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1010u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1010 MOV ESI,ECX */
    s3_instruction(c, 0x008a1012u, 2u, 0x36aull, 0x0ull);
    {   /* 008a1012 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1014u, 2u, 0xfe6aull, 0x0ull);
    {   /* 008a1014 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1016u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a1016 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1019u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 008a1019 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x008a101cu, 5u, 0xffb61f8ae8ull, 0x0ull);
    {   /* 008a101c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1021u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008a1021u);
    s3_instruction(c, 0x008a1021u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a1021 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1024u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a1024 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1026u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1027u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1027 MOV ECX,ESI */
    s3_instruction(c, 0x008a1029u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a1029 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a102cu, 5u, 0xffb855d3e8ull, 0x0ull);
    {   /* 008a102c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1031u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a1031u);
    s3_instruction(c, 0x008a1031u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008a1031 MOV EBX,EAX */
    s3_instruction(c, 0x008a1033u, 2u, 0x3b39ull, 0x0ull);
    {   /* 008a1033 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x008a1035u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a1035 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1039u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1045; }  /* 008a1039 JNE 0x8a1045 */
    s3_instruction(c, 0x008a103bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008a103b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1040u, 5u, 0x1bed9fe8ull, 0x0ull);
    {   /* 008a1040 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1045u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1045u);
L_008a1045: ;
    s3_instruction(c, 0x008a1045u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 008a1045 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x008a1047u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1047 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a104au, 1u, 0x50ull, 0x0ull);
    {   /* 008a104a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a104bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a104b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a104eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a104e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a104fu, 5u, 0xffb733a7e8ull, 0x0ull);
    {   /* 008a104f CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1054u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x008a1054u);
    s3_instruction(c, 0x008a1054u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a1054 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a1057u, 5u, 0xffb7464fe8ull, 0x0ull);
    {   /* 008a1057 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a105cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008a105cu);
    s3_instruction(c, 0x008a105cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a105c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a105fu, 5u, 0xffb74661e8ull, 0x0ull);
    {   /* 008a105f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1064u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008a1064u);
    s3_instruction(c, 0x008a1064u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1064 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1068u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1068 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a106bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a106b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a106cu, 5u, 0xffb618ace8ull, 0x0ull);
    {   /* 008a106c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1071u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1071u);
    s3_instruction(c, 0x008a1071u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a1071 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a1073u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1073 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1074u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a107c; }  /* 008a1074 JGE 0x8a107c */
    s3_instruction(c, 0x008a1076u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1077u, 5u, 0x1bed68e8ull, 0x0ull);
    {   /* 008a1077 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a107cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a107cu);
L_008a107c: ;
    s3_instruction(c, 0x008a107cu, 1u, 0x57ull, 0x0ull);
    {   /* 008a107c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a107du, 1u, 0x57ull, 0x0ull);
    {   /* 008a107d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a107eu, 1u, 0x51ull, 0x0ull);
    {   /* 008a107e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a107fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a107f MOV EAX,ESP */
    s3_instruction(c, 0x008a1081u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a1081 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a1084u, 5u, 0xe2768ull, 0x0ull);
    {   /* 008a1084 PUSH 0xe27 */
        uint32_t v_ = 0xe27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1089u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a108au, 7u, 0xf82446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0xf8u));  /* 008a108a MOV dword ptr [ESI + 0x24],0xf8 */
    s3_instruction(c, 0x008a1091u, 7u, 0x10f2846c7ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(0x10fu));  /* 008a1091 MOV dword ptr [ESI + 0x28],0x10f */
    s3_instruction(c, 0x008a1098u, 5u, 0xffefd768e8ull, 0x0ull);
    {   /* 008a1098 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a109du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a109du);
    s3_instruction(c, 0x008a109du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a109d MOV ECX,EAX */
    s3_instruction(c, 0x008a109fu, 5u, 0xffb651eee8ull, 0x0ull);
    {   /* 008a109f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10a4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008a10a4u);
    s3_instruction(c, 0x008a10a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a10a4 MOV ECX,ESI */
    s3_instruction(c, 0x008a10a6u, 5u, 0x13fa07e8ull, 0x0ull);
    {   /* 008a10a6 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10abu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x008a10abu);
    s3_instruction(c, 0x008a10abu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008a10ab MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008a10aeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a10ae LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a10b1u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 008a10b1 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a10b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10b7u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008a10b7 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a10beu, 5u, 0xffefd742e8ull, 0x0ull);
    {   /* 008a10be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a10c3u);
    s3_instruction(c, 0x008a10c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a10c3 MOV ECX,EAX */
    s3_instruction(c, 0x008a10c5u, 5u, 0xffb651ace8ull, 0x0ull);
    {   /* 008a10c5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10cau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a10cau);
    s3_instruction(c, 0x008a10cau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a10ca MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a10ccu, 1u, 0x57ull, 0x0ull);
    {   /* 008a10cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a10cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a10d0u, 1u, 0x51ull, 0x0ull);
    {   /* 008a10d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a10d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10d2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a10d2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a10d6u, 5u, 0xffb6273ee8ull, 0x0ull);
    {   /* 008a10d6 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10dbu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x008a10dbu);
    s3_instruction(c, 0x008a10dbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008a10db MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a10deu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a10de ADD ESP,0xc */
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
    s3_instruction(c, 0x008a10e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a10e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a10e3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a10e3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a10e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a10f3; }  /* 008a10e7 JE 0x8a10f3 */
    s3_instruction(c, 0x008a10e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a10e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a10ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008a10ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10edu, 5u, 0xffb622b5e8ull, 0x0ull);
    {   /* 008a10ed CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a10f2u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008a10f2u);
    s3_instruction(c, 0x008a10f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008a10f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a10f3: ;
    s3_instruction(c, 0x008a10f3u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008a10f3 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008a10f8u, 1u, 0x53ull, 0x0ull);
    {   /* 008a10f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a10f9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a10f9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a10fcu, 5u, 0xffb61e84e8ull, 0x0ull);
    {   /* 008a10fc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1101u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a1101u);
    s3_instruction(c, 0x008a1101u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1101 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1102u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a1102 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1105u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a1105 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a1109u, 5u, 0xffb61e77e8ull, 0x0ull);
    {   /* 008a1109 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a110eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a110eu);
    s3_instruction(c, 0x008a110eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a110e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a1111u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a1111 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a1113u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1113 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1117u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1126; }  /* 008a1117 JNE 0x8a1126 */
    s3_instruction(c, 0x008a1119u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008a1119 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a111eu, 5u, 0x1becc1e8ull, 0x0ull);
    {   /* 008a111e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1123u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1123u);
    s3_instruction(c, 0x008a1123u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a1123 MOV EAX,dword ptr [EBP + -0x10] */
L_008a1126: ;
    s3_instruction(c, 0x008a1126u, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 008a1126 MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x008a1129u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 008a1129 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x008a112cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008a112c SUB ESP,0x10 */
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
    s3_instruction(c, 0x008a112fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008a112f MOV EDI,ESP */
    s3_instruction(c, 0x008a1131u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008a1131 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a1134u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1134 MOVSD */
    s3_instruction(c, 0x008a1135u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1135 MOVSD */
    s3_instruction(c, 0x008a1136u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1136 MOVSD */
    s3_instruction(c, 0x008a1137u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1137 MOVSD */
    s3_instruction(c, 0x008a1138u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008a1138 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008a113bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008a113b MOV EDI,ESP */
    s3_instruction(c, 0x008a113du, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 008a113d LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1140u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1140 MOVSD */
    s3_instruction(c, 0x008a1141u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1141 MOVSD */
    s3_instruction(c, 0x008a1142u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1142 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1143u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 008a1143 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x008a1146u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008a1146 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1149u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a1149 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a114bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a114b MOVSD */
    s3_instruction(c, 0x008a114cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a114c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a114du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008a114d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008a1150u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a1150 MOVSD */
    s3_instruction(c, 0x008a1151u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 008a1151 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1154u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1154u);
    s3_instruction(c, 0x008a1154u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1154 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1156u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1166; }  /* 008a1156 JGE 0x8a1166 */
    s3_instruction(c, 0x008a1158u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008a1158 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a115du, 3u, 0xec75ffull, 0x0ull);
    {   /* 008a115d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1160u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1161u, 5u, 0x1bec8ce8ull, 0x0ull);
    {   /* 008a1161 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1166u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008a1166u);
L_008a1166: ;
    s3_instruction(c, 0x008a1166u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1166 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1169u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a116au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a116a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a116eu, 5u, 0xffb617aae8ull, 0x0ull);
    {   /* 008a116e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1173u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1173u);
    s3_instruction(c, 0x008a1173u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1173 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1175u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1176u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a117e; }  /* 008a1176 JGE 0x8a117e */
    s3_instruction(c, 0x008a1178u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1179u, 5u, 0x1bec66e8ull, 0x0ull);
    {   /* 008a1179 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a117eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a117eu);
L_008a117e: ;
    s3_instruction(c, 0x008a117eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a117e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a1181u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1182u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1182 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1186u, 5u, 0xffb61792e8ull, 0x0ull);
    {   /* 008a1186 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a118bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a118bu);
    s3_instruction(c, 0x008a118bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a118b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a118du, 1u, 0x59ull, 0x0ull);
    {   /* 008a118d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a118eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1196; }  /* 008a118e JGE 0x8a1196 */
    s3_instruction(c, 0x008a1190u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1191u, 5u, 0x1bec4ee8ull, 0x0ull);
    {   /* 008a1191 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1196u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1196u);
L_008a1196: ;
    s3_instruction(c, 0x008a1196u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1196 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1197u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a1197 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a119au, 5u, 0xffb61de6e8ull, 0x0ull);
    {   /* 008a119a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a119fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a119fu);
    s3_instruction(c, 0x008a119fu, 1u, 0x53ull, 0x0ull);
    {   /* 008a119f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11a0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008a11a0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a11a3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a11a3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a11a7u, 5u, 0xffb61dd9e8ull, 0x0ull);
    {   /* 008a11a7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11acu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a11acu);
    s3_instruction(c, 0x008a11acu, 1u, 0x53ull, 0x0ull);
    {   /* 008a11ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11adu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008a11ad LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a11b0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a11b0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a11b4u, 5u, 0xffb61dcce8ull, 0x0ull);
    {   /* 008a11b4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11b9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a11b9u);
    s3_instruction(c, 0x008a11b9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a11b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11bau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a11ba LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a11bdu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a11bd MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a11c1u, 5u, 0xffb61dbfe8ull, 0x0ull);
    {   /* 008a11c1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11c6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a11c6u);
    s3_instruction(c, 0x008a11c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a11c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11c7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a11c7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a11cau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a11ca MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a11ceu, 5u, 0xffb61db2e8ull, 0x0ull);
    {   /* 008a11ce CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11d3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a11d3u);
    s3_instruction(c, 0x008a11d3u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 008a11d3 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a11d6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a11d6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a11d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a11d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a11da MOV ECX,EDI */
    s3_instruction(c, 0x008a11dcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a11dc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a11e0u, 5u, 0xffb8541fe8ull, 0x0ull);
    {   /* 008a11e0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11e5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a11e5u);
    s3_instruction(c, 0x008a11e5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a11e5 MOV ESI,EAX */
    s3_instruction(c, 0x008a11e7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008a11e7 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a11eau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a11ea MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a11eeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a11fa; }  /* 008a11ee JNE 0x8a11fa */
    s3_instruction(c, 0x008a11f0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008a11f0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a11f5u, 5u, 0x1bebeae8ull, 0x0ull);
    {   /* 008a11f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a11fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a11fau);
L_008a11fa: ;
    s3_instruction(c, 0x008a11fau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a11fa MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a11fcu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008a11fc LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a11ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008a11ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1200u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008a1200 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a1203u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1204u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008a1204 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a1207u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1208u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1208 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a120bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a120b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a120cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a120c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a120fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a120f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1210u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008a1210 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1213u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008a1213 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008a1216u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1217u, 5u, 0xffb8598fe8ull, 0x0ull);
    {   /* 008a1217 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a121cu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x008a121cu);
    s3_instruction(c, 0x008a121cu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008a121c LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008a121fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a121f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1220u, 5u, 0xffb616f8e8ull, 0x0ull);
    {   /* 008a1220 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1225u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1225u);
    s3_instruction(c, 0x008a1225u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1227u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1227 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1228u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1230; }  /* 008a1228 JGE 0x8a1230 */
    s3_instruction(c, 0x008a122au, 1u, 0x50ull, 0x0ull);
    {   /* 008a122a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a122bu, 5u, 0x1bebb4e8ull, 0x0ull);
    {   /* 008a122b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1230u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1230u);
L_008a1230: ;
    s3_instruction(c, 0x008a1230u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1230 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1233u, 5u, 0xffb7448de8ull, 0x0ull);
    {   /* 008a1233 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1238u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008a1238u);
    s3_instruction(c, 0x008a1238u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a1238 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a123bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a123b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a123cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a123c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a1240u, 5u, 0xffb616d8e8ull, 0x0ull);
    {   /* 008a1240 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1245u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1245u);
    s3_instruction(c, 0x008a1245u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1245 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1247u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1247 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1248u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1250; }  /* 008a1248 JGE 0x8a1250 */
    s3_instruction(c, 0x008a124au, 1u, 0x50ull, 0x0ull);
    {   /* 008a124a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a124bu, 5u, 0x1beb94e8ull, 0x0ull);
    {   /* 008a124b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1250u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1250u);
L_008a1250: ;
    s3_instruction(c, 0x008a1250u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1250 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1253u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1253 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1254u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a1254 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a1258u, 5u, 0xffb616c0e8ull, 0x0ull);
    {   /* 008a1258 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a125du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a125du);
    s3_instruction(c, 0x008a125du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a125d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a125fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a125f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1260u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1268; }  /* 008a1260 JGE 0x8a1268 */
    s3_instruction(c, 0x008a1262u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1263u, 5u, 0x1beb7ce8ull, 0x0ull);
    {   /* 008a1263 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1268u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1268u);
L_008a1268: ;
    s3_instruction(c, 0x008a1268u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008a1268 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a126bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a126b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a126cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a126c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a1270u, 5u, 0xffb616a8e8ull, 0x0ull);
    {   /* 008a1270 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1275u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1275u);
    s3_instruction(c, 0x008a1275u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1275 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1277u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1277 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1278u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1280; }  /* 008a1278 JGE 0x8a1280 */
    s3_instruction(c, 0x008a127au, 1u, 0x50ull, 0x0ull);
    {   /* 008a127a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a127bu, 5u, 0x1beb64e8ull, 0x0ull);
    {   /* 008a127b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1280u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1280u);
L_008a1280: ;
    s3_instruction(c, 0x008a1280u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008a1280 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a1283u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1284u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a1284 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a1288u, 5u, 0xffb61690e8ull, 0x0ull);
    {   /* 008a1288 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a128du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a128du);
    s3_instruction(c, 0x008a128du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a128d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a128fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a128f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1290u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1298; }  /* 008a1290 JGE 0x8a1298 */
    s3_instruction(c, 0x008a1292u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1293u, 5u, 0x1beb4ce8ull, 0x0ull);
    {   /* 008a1293 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1298u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1298u);
L_008a1298: ;
    s3_instruction(c, 0x008a1298u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008a1298 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a129bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a129b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a129cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a129c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a12a0u, 5u, 0xffb61678e8ull, 0x0ull);
    {   /* 008a12a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a12a5u);
    s3_instruction(c, 0x008a12a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a12a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a12a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a12a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a12a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a12b0; }  /* 008a12a8 JGE 0x8a12b0 */
    s3_instruction(c, 0x008a12aau, 1u, 0x50ull, 0x0ull);
    {   /* 008a12aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12abu, 5u, 0x1beb34e8ull, 0x0ull);
    {   /* 008a12ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a12b0u);
L_008a12b0: ;
    s3_instruction(c, 0x008a12b0u, 1u, 0x53ull, 0x0ull);
    {   /* 008a12b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12b1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008a12b1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a12b4u, 5u, 0xffb61ccce8ull, 0x0ull);
    {   /* 008a12b4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12b9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a12b9u);
    s3_instruction(c, 0x008a12b9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a12b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12bau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a12ba LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a12bdu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a12bd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a12c1u, 5u, 0xffb61cbfe8ull, 0x0ull);
    {   /* 008a12c1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12c6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a12c6u);
    s3_instruction(c, 0x008a12c6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a12c6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a12c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a12c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a12ca MOV ECX,EDI */
    s3_instruction(c, 0x008a12ccu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008a12cc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008a12d0u, 5u, 0xffb8532fe8ull, 0x0ull);
    {   /* 008a12d0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12d5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a12d5u);
    s3_instruction(c, 0x008a12d5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a12d5 MOV ESI,EAX */
    s3_instruction(c, 0x008a12d7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008a12d7 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a12dau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008a12da MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008a12deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a12ea; }  /* 008a12de JNE 0x8a12ea */
    s3_instruction(c, 0x008a12e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008a12e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12e5u, 5u, 0x1beafae8ull, 0x0ull);
    {   /* 008a12e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a12eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a12eau);
L_008a12ea: ;
    s3_instruction(c, 0x008a12eau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a12ea MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a12ecu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008a12ec LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a12efu, 1u, 0x50ull, 0x0ull);
    {   /* 008a12ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12f0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008a12f0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a12f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a12f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a12f4u, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 008a12f4 MOV EAX,0x258 */
    s3_instruction(c, 0x008a12f9u, 3u, 0x28472bull, 0x0ull);
    {   /* 008a12f9 SUB EAX,dword ptr [EDI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x28u));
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
    s3_instruction(c, 0x008a12fcu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008a12fc CDQ */
    s3_instruction(c, 0x008a12fdu, 2u, 0xc22bull, 0x0ull);
    {   /* 008a12fd SUB EAX,EDX */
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
    s3_instruction(c, 0x008a12ffu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 008a12ff SAR EAX,0x1 */
    s3_instruction(c, 0x008a1301u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1302u, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 008a1302 MOV EAX,0x320 */
    s3_instruction(c, 0x008a1307u, 3u, 0x24472bull, 0x0ull);
    {   /* 008a1307 SUB EAX,dword ptr [EDI + 0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x24u));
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
    s3_instruction(c, 0x008a130au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008a130a CDQ */
    s3_instruction(c, 0x008a130bu, 2u, 0xc22bull, 0x0ull);
    {   /* 008a130b SUB EAX,EDX */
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
    s3_instruction(c, 0x008a130du, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 008a130d SAR EAX,0x1 */
    s3_instruction(c, 0x008a130fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a130f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1310u, 5u, 0xffb91918e8ull, 0x0ull);
    {   /* 008a1310 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1315u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008a1315u);
    s3_instruction(c, 0x008a1315u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008a1315 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a1318u, 5u, 0xffb743a8e8ull, 0x0ull);
    {   /* 008a1318 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a131du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008a131du);
    s3_instruction(c, 0x008a131du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008a131d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a1320u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1321u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a1321 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a1325u, 5u, 0xffb615f3e8ull, 0x0ull);
    {   /* 008a1325 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a132au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a132au);
    s3_instruction(c, 0x008a132au, 2u, 0xc085ull, 0x0ull);
    {   /* 008a132a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a132cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a132c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a132du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a1335; }  /* 008a132d JGE 0x8a1335 */
    s3_instruction(c, 0x008a132fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a132f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1330u, 5u, 0x1beaafe8ull, 0x0ull);
    {   /* 008a1330 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1335u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1335u);
L_008a1335: ;
    s3_instruction(c, 0x008a1335u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008a1335 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a1338u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1339u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1339 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a133du, 5u, 0xffb615dbe8ull, 0x0ull);
    {   /* 008a133d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1342u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1342u);
    s3_instruction(c, 0x008a1342u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1342 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1344u, 1u, 0x59ull, 0x0ull);
    {   /* 008a1344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a1345u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a134d; }  /* 008a1345 JGE 0x8a134d */
    s3_instruction(c, 0x008a1347u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1348u, 5u, 0x1bea97e8ull, 0x0ull);
    {   /* 008a1348 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a134du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a134du);
L_008a134d: ;
    s3_instruction(c, 0x008a134du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a134d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a1350u, 5u, 0xffb74356e8ull, 0x0ull);
    {   /* 008a1350 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1355u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008a1355u);
    s3_instruction(c, 0x008a1355u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1355 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1358u, 1u, 0x5full, 0x0ull);
    {   /* 008a1358 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a1359u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1359 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a135au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a135a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1361u, 1u, 0x5bull, 0x0ull);
    {   /* 008a1361 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a1362u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1362 LEAVE */
    s3_instruction(c, 0x008a1363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a1363 RET */
}
static void body_008a1364(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8a1411u: goto L_008a1411;
    case 0x8a1496u: goto L_008a1496;
    case 0x8a1518u: goto L_008a1518;
    case 0x8a159au: goto L_008a159a;
    default: break;
    }
    s3_instruction(c, 0x008a1364u, 5u, 0xacd17eb8ull, 0x0ull);
    c->r[0] = 0xacd17eu;  /* 008a1364 MOV EAX,0xacd17e */
    s3_instruction(c, 0x008a1369u, 5u, 0x1bf82ae8ull, 0x0ull);
    {   /* 008a1369 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a136eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a136eu);
    s3_instruction(c, 0x008a136eu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 008a136e SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x008a1371u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1371 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1372u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008a1372 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1374u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1375u, 1u, 0x57ull, 0x0ull);
    {   /* 008a1375 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1376u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1376 MOV ESI,ECX */
    s3_instruction(c, 0x008a1378u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008a1378 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008a137bu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008a137b MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008a137eu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008a137e MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008a1381u, 6u, 0x909e39ull, 0x0ull);
    {   /* 008a1381 CMP dword ptr [ESI + 0x90],EBX */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x008a1387u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008a1387 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008a138au, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008a138a MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008a138du, 5u, 0x5a4bfull, 0x0ull);
    c->r[7] = 0x5a4u;  /* 008a138d MOV EDI,0x5a4 */
    s3_instruction(c, 0x008a1392u, 2u, 0x7d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1411; }  /* 008a1392 JNE 0x8a1411 */
    s3_instruction(c, 0x008a1394u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a1394 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a1397u, 5u, 0xe3b68ull, 0x0ull);
    {   /* 008a1397 PUSH 0xe3b */
        uint32_t v_ = 0xe3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a139cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a139c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a139du, 5u, 0xffefd463e8ull, 0x0ull);
    {   /* 008a139d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13a2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a13a2u);
    s3_instruction(c, 0x008a13a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a13a2 MOV ECX,EAX */
    s3_instruction(c, 0x008a13a4u, 5u, 0xffb64ecde8ull, 0x0ull);
    {   /* 008a13a4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13a9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a13a9u);
    s3_instruction(c, 0x008a13a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a13a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a13aau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a13aa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a13adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a13ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a13b1u, 5u, 0xffb7bbdde8ull, 0x0ull);
    {   /* 008a13b1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13b6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a13b6u);
    s3_instruction(c, 0x008a13b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a13b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a13b9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a13b9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a13bcu, 5u, 0xffb6129de8ull, 0x0ull);
    {   /* 008a13bc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13c1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a13c1u);
    s3_instruction(c, 0x008a13c1u, 1u, 0x57ull, 0x0ull);
    {   /* 008a13c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a13c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a13c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a13c7u, 5u, 0xffb61c99e8ull, 0x0ull);
    {   /* 008a13c7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13ccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a13ccu);
    TAIL_FN2(008a13cc); return;
L_008a1411: ;
    s3_instruction(c, 0x008a1411u, 6u, 0x989e39ull, 0x0ull);
    {   /* 008a1411 CMP dword ptr [ESI + 0x98],EBX */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x008a1417u, 2u, 0x7d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1496; }  /* 008a1417 JNE 0x8a1496 */
    s3_instruction(c, 0x008a1419u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a1419 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a141cu, 5u, 0xe3b68ull, 0x0ull);
    {   /* 008a141c PUSH 0xe3b */
        uint32_t v_ = 0xe3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1421u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1422u, 5u, 0xffefd3dee8ull, 0x0ull);
    {   /* 008a1422 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1427u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a1427u);
    s3_instruction(c, 0x008a1427u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1427 MOV ECX,EAX */
    s3_instruction(c, 0x008a1429u, 5u, 0xffb64e48e8ull, 0x0ull);
    {   /* 008a1429 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a142eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a142eu);
    s3_instruction(c, 0x008a142eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a142e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a142fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a142f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1432u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a1432 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a1436u, 5u, 0xffb7bb58e8ull, 0x0ull);
    {   /* 008a1436 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a143bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a143bu);
    s3_instruction(c, 0x008a143bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a143b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a143eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a143e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a1441u, 5u, 0xffb61218e8ull, 0x0ull);
    {   /* 008a1441 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1446u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a1446u);
    s3_instruction(c, 0x008a1446u, 1u, 0x57ull, 0x0ull);
    {   /* 008a1446 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1447u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a1447 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a144cu, 5u, 0xffb61c14e8ull, 0x0ull);
    {   /* 008a144c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1451u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a1451u);
    TAIL_FN2(008a1451); return;
L_008a1496: ;
    s3_instruction(c, 0x008a1496u, 6u, 0xa09e39ull, 0x0ull);
    {   /* 008a1496 CMP dword ptr [ESI + 0xa0],EBX */
        uint32_t ad_ = (c->r[6] + 0xa0u);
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
    s3_instruction(c, 0x008a149cu, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1518; }  /* 008a149c JNE 0x8a1518 */
    s3_instruction(c, 0x008a149eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a149e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a14a1u, 5u, 0xe3c68ull, 0x0ull);
    {   /* 008a14a1 PUSH 0xe3c */
        uint32_t v_ = 0xe3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a14a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a14a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a14a7u, 5u, 0xffefd359e8ull, 0x0ull);
    {   /* 008a14a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a14acu);
    s3_instruction(c, 0x008a14acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a14ac MOV ECX,EAX */
    s3_instruction(c, 0x008a14aeu, 5u, 0xffb64dc3e8ull, 0x0ull);
    {   /* 008a14ae CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14b3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a14b3u);
    s3_instruction(c, 0x008a14b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a14b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a14b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a14b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a14b7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a14b7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a14bbu, 5u, 0xffb7bad3e8ull, 0x0ull);
    {   /* 008a14bb CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14c0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a14c0u);
    s3_instruction(c, 0x008a14c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a14c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a14c3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a14c3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a14c6u, 5u, 0xffb61193e8ull, 0x0ull);
    {   /* 008a14c6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14cbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a14cbu);
    s3_instruction(c, 0x008a14cbu, 1u, 0x57ull, 0x0ull);
    {   /* 008a14cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a14ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a14cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a14d1u, 5u, 0xffb61b8fe8ull, 0x0ull);
    {   /* 008a14d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14d6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a14d6u);
    TAIL_FN2(008a14d6); return;
L_008a1518: ;
    s3_instruction(c, 0x008a1518u, 6u, 0xa89e39ull, 0x0ull);
    {   /* 008a1518 CMP dword ptr [ESI + 0xa8],EBX */
        uint32_t ad_ = (c->r[6] + 0xa8u);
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
    s3_instruction(c, 0x008a151eu, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a159a; }  /* 008a151e JNE 0x8a159a */
    s3_instruction(c, 0x008a1520u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a1520 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a1523u, 5u, 0x15c968ull, 0x0ull);
    {   /* 008a1523 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1528u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1529u, 5u, 0xffefd2d7e8ull, 0x0ull);
    {   /* 008a1529 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a152eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a152eu);
    s3_instruction(c, 0x008a152eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a152e MOV ECX,EAX */
    s3_instruction(c, 0x008a1530u, 5u, 0xffb64d41e8ull, 0x0ull);
    {   /* 008a1530 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1535u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a1535u);
    s3_instruction(c, 0x008a1535u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1536u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1536 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1539u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a1539 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a153du, 5u, 0xffb7ba51e8ull, 0x0ull);
    {   /* 008a153d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1542u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a1542u);
    s3_instruction(c, 0x008a1542u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a1542 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a1545u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a1545 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a1548u, 5u, 0xffb61111e8ull, 0x0ull);
    {   /* 008a1548 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a154du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a154du);
    s3_instruction(c, 0x008a154du, 1u, 0x57ull, 0x0ull);
    {   /* 008a154d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a154eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a154e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1553u, 5u, 0xffb61b0de8ull, 0x0ull);
    {   /* 008a1553 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1558u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a1558u);
    TAIL_FN2(008a1558); return;
L_008a159a: ;
    s3_instruction(c, 0x008a159au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a159a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a159du, 5u, 0xffc277bde8ull, 0x0ull);
    {   /* 008a159d CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15a2u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x008a15a2u);
    s3_instruction(c, 0x008a15a2u, 4u, 0xffc84d83ull, 0x0ull);
    {   /* 008a15a2 OR dword ptr [EBP + -0x38],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a15a6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a15a6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a15a9u, 5u, 0x159768ull, 0x0ull);
    {   /* 008a15a9 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a15aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a15ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a15afu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a15af MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a15b3u, 7u, 0xff000000c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0xff000000u));  /* 008a15b3 MOV dword ptr [EBP + -0x40],0xff000000 */
    s3_instruction(c, 0x008a15bau, 5u, 0xffefd246e8ull, 0x0ull);
    {   /* 008a15ba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15bfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a15bfu);
    s3_instruction(c, 0x008a15bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a15bf MOV ECX,EAX */
    s3_instruction(c, 0x008a15c1u, 5u, 0xffb64ccce8ull, 0x0ull);
    {   /* 008a15c1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15c6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008a15c6u);
    s3_instruction(c, 0x008a15c6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008a15c6 MOV EDI,EAX */
    s3_instruction(c, 0x008a15c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a15c8 MOV ECX,EDI */
    s3_instruction(c, 0x008a15cau, 5u, 0xffb722a9e8ull, 0x0ull);
    {   /* 008a15ca CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15cfu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x008a15cfu);
    s3_instruction(c, 0x008a15cfu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008a15cf LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008a15d2u, 5u, 0xffb617c3e8ull, 0x0ull);
    {   /* 008a15d2 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15d7u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x008a15d7u);
    s3_instruction(c, 0x008a15d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008a15d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a15dau, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a15da CMP ECX,EBX */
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
    s3_instruction(c, 0x008a15dcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a15dc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a15deu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 008a15de MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x008a15e1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a15eb; }  /* 008a15e1 JE 0x8a15eb */
    s3_instruction(c, 0x008a15e3u, 5u, 0xffb618bde8ull, 0x0ull);
    {   /* 008a15e3 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a15e8u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008a15e8u);
    s3_instruction(c, 0x008a15e8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008a15e8 MOV dword ptr [EBP + -0x10],EBX */
L_008a15eb: ;
    s3_instruction(c, 0x008a15ebu, 5u, 0xb868ull, 0x0ull);
    {   /* 008a15eb PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a15f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a15f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a15f5u, 7u, 0x100d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x100u));  /* 008a15f5 MOV dword ptr [EBP + -0x2c],0x100 */
    s3_instruction(c, 0x008a15fcu, 5u, 0xffb61a64e8ull, 0x0ull);
    {   /* 008a15fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1601u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a1601u);
    TAIL_FN2(008a1601); return;
}
void fn_008a1364(X86 *RECOMP_CTX c) { body_008a1364(c, 0u); }
void fn_008a1411(X86 *RECOMP_CTX c) { body_008a1364(c, 0x8a1411u); }
void fn_008a1496(X86 *RECOMP_CTX c) { body_008a1364(c, 0x8a1496u); }
void fn_008a1518(X86 *RECOMP_CTX c) { body_008a1364(c, 0x8a1518u); }
void fn_008a159a(X86 *RECOMP_CTX c) { body_008a1364(c, 0x8a159au); }
void fn_008a13cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a13ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a13cc MOV ECX,EAX */
    s3_instruction(c, 0x008a13ceu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008a13ce MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008a13d1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a13d1 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a13d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a13d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a13d7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a13e0; }  /* 008a13d7 JE 0x8a13e0 */
    s3_instruction(c, 0x008a13d9u, 5u, 0xffb84506e8ull, 0x0ull);
    {   /* 008a13d9 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13deu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a13deu);
    s3_instruction(c, 0x008a13deu, 2u, 0x2ebull, 0x0ull);
    goto L_008a13e2;  /* 008a13de JMP 0x8a13e2 */
L_008a13e0: ;
    s3_instruction(c, 0x008a13e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a13e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a13e2: ;
    s3_instruction(c, 0x008a13e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a13e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a13e3u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 008a13e3 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x008a13e9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a13e9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a13ecu, 5u, 0xffb8710ee8ull, 0x0ull);
    {   /* 008a13ec CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a13f1u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a13f1u);
    s3_instruction(c, 0x008a13f1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a13f1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a13f4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a13f4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a13f6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a13f6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a13f9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a13f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a13fau, 2u, 0x16aull, 0x0ull);
    {   /* 008a13fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a13fcu, 5u, 0xdc68ull, 0x0ull);
    {   /* 008a13fc PUSH 0xdc */
        uint32_t v_ = 0xdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1401u, 5u, 0xb968ull, 0x0ull);
    {   /* 008a1401 PUSH 0xb9 */
        uint32_t v_ = 0xb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1406u, 5u, 0x7d068ull, 0x0ull);
    {   /* 008a1406 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a140bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a140b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a140cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a140c MOV ECX,EAX */
    s3_instruction(c, 0x008a140eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a140e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1411u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1411u);
    TAIL_FN(008a1411); return;
}
void fn_008a1451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1451u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008a1451 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008a1454u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a1454 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a1456u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a1456 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a145au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1465; }  /* 008a145a JE 0x8a1465 */
    s3_instruction(c, 0x008a145cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a145c MOV ECX,EAX */
    s3_instruction(c, 0x008a145eu, 5u, 0xffb84481e8ull, 0x0ull);
    {   /* 008a145e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1463u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a1463u);
    s3_instruction(c, 0x008a1463u, 2u, 0x2ebull, 0x0ull);
    goto L_008a1467;  /* 008a1463 JMP 0x8a1467 */
L_008a1465: ;
    s3_instruction(c, 0x008a1465u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1465 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a1467: ;
    s3_instruction(c, 0x008a1467u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1468u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 008a1468 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008a146eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a146e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a1471u, 5u, 0xffb87089e8ull, 0x0ull);
    {   /* 008a1471 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1476u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a1476u);
    s3_instruction(c, 0x008a1476u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a1476 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a1479u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a1479 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a147bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a147b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a147eu, 1u, 0x51ull, 0x0ull);
    {   /* 008a147e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a147fu, 2u, 0x16aull, 0x0ull);
    {   /* 008a147f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1481u, 5u, 0xf368ull, 0x0ull);
    {   /* 008a1481 PUSH 0xf3 */
        uint32_t v_ = 0xf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1486u, 5u, 0xb968ull, 0x0ull);
    {   /* 008a1486 PUSH 0xb9 */
        uint32_t v_ = 0xb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a148bu, 5u, 0x7d168ull, 0x0ull);
    {   /* 008a148b PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1490u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1491u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1491 MOV ECX,EAX */
    s3_instruction(c, 0x008a1493u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a1493 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1496u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1496u);
    TAIL_FN(008a1496); return;
}
void fn_008a14d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a14d6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008a14d6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008a14d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a14d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a14dbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a14db MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a14dfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a14ea; }  /* 008a14df JE 0x8a14ea */
    s3_instruction(c, 0x008a14e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a14e1 MOV ECX,EAX */
    s3_instruction(c, 0x008a14e3u, 5u, 0xffb843fce8ull, 0x0ull);
    {   /* 008a14e3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14e8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a14e8u);
    s3_instruction(c, 0x008a14e8u, 2u, 0x2ebull, 0x0ull);
    goto L_008a14ec;  /* 008a14e8 JMP 0x8a14ec */
L_008a14ea: ;
    s3_instruction(c, 0x008a14eau, 2u, 0xc033ull, 0x0ull);
    {   /* 008a14ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a14ec: ;
    s3_instruction(c, 0x008a14ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008a14ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a14edu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 008a14ed LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x008a14f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a14f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a14f6u, 5u, 0xffb87004e8ull, 0x0ull);
    {   /* 008a14f6 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a14fbu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a14fbu);
    s3_instruction(c, 0x008a14fbu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a14fb MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a14feu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a14fe MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a1500u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a1500 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a1503u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1504u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1504 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1506u, 2u, 0x4c6aull, 0x0ull);
    {   /* 008a1506 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1508u, 5u, 0xaf68ull, 0x0ull);
    {   /* 008a1508 PUSH 0xaf */
        uint32_t v_ = 0xafu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a150du, 5u, 0x7d268ull, 0x0ull);
    {   /* 008a150d PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1512u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1512 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1513u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1513 MOV ECX,EAX */
    s3_instruction(c, 0x008a1515u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a1515 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1518u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1518u);
    TAIL_FN(008a1518); return;
}
void fn_008a1558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1558u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008a1558 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008a155bu, 2u, 0xc33bull, 0x0ull);
    {   /* 008a155b CMP EAX,EBX */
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
    s3_instruction(c, 0x008a155du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a155d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a1561u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a156c; }  /* 008a1561 JE 0x8a156c */
    s3_instruction(c, 0x008a1563u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1563 MOV ECX,EAX */
    s3_instruction(c, 0x008a1565u, 5u, 0xffb8437ae8ull, 0x0ull);
    {   /* 008a1565 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a156au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a156au);
    s3_instruction(c, 0x008a156au, 2u, 0x2ebull, 0x0ull);
    goto L_008a156e;  /* 008a156a JMP 0x8a156e */
L_008a156c: ;
    s3_instruction(c, 0x008a156cu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a156c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a156e: ;
    s3_instruction(c, 0x008a156eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a156e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a156fu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 008a156f LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x008a1575u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a1575 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a1578u, 5u, 0xffb86f82e8ull, 0x0ull);
    {   /* 008a1578 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a157du);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a157du);
    s3_instruction(c, 0x008a157du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a157d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a1580u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a1580 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a1582u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a1582 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a1585u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1585 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1586u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1586 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1588u, 2u, 0x86aull, 0x0ull);
    {   /* 008a1588 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a158au, 5u, 0xe568ull, 0x0ull);
    {   /* 008a158a PUSH 0xe5 */
        uint32_t v_ = 0xe5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a158fu, 5u, 0x7d468ull, 0x0ull);
    {   /* 008a158f PUSH 0x7d4 */
        uint32_t v_ = 0x7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1594u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1594 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1595u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1595 MOV ECX,EAX */
    s3_instruction(c, 0x008a1597u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a1597 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a159au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a159au);
    TAIL_FN(008a159a); return;
}
void fn_008a1601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1601u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008a1601 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008a1604u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a1604 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a1606u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a1606 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a160au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1615; }  /* 008a160a JE 0x8a1615 */
    s3_instruction(c, 0x008a160cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a160c MOV ECX,EAX */
    s3_instruction(c, 0x008a160eu, 5u, 0xffc2865fe8ull, 0x0ull);
    {   /* 008a160e CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1613u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x008a1613u);
    s3_instruction(c, 0x008a1613u, 2u, 0x2ebull, 0x0ull);
    goto L_008a1617;  /* 008a1613 JMP 0x8a1617 */
L_008a1615: ;
    s3_instruction(c, 0x008a1615u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1615 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a1617: ;
    s3_instruction(c, 0x008a1617u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1618u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 008a1618 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008a161eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a161e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a1622u, 5u, 0xffbd232fe8ull, 0x0ull);
    {   /* 008a1622 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1627u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x008a1627u);
    s3_instruction(c, 0x008a1627u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 008a1627 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x008a162du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008a162d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008a162fu, 3u, 0xa4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 008a162f LEA EDX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a1632u, 1u, 0x52ull, 0x0ull);
    {   /* 008a1632 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1633u, 2u, 0xd6aull, 0x0ull);
    {   /* 008a1633 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1635u, 5u, 0x9668ull, 0x0ull);
    {   /* 008a1635 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a163au, 2u, 0x4e6aull, 0x0ull);
    {   /* 008a163a PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a163cu, 2u, 0x126aull, 0x0ull);
    {   /* 008a163c PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a163eu, 5u, 0x7d368ull, 0x0ull);
    {   /* 008a163e PUSH 0x7d3 */
        uint32_t v_ = 0x7d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1643u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1644u, 3u, 0x850ffull, 0x0ull);
    {   /* 008a1644 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1647u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1647u);
    s3_instruction(c, 0x008a1647u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a1647 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a164au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a164a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a164du, 5u, 0xffbd0504e8ull, 0x0ull);
    {   /* 008a164d CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1652u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x008a1652u);
    s3_instruction(c, 0x008a1652u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1652 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1656u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1656 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1659u, 5u, 0xffb61000e8ull, 0x0ull);
    {   /* 008a1659 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a165eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a165eu);
    s3_instruction(c, 0x008a165eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a165e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1661u, 1u, 0x5full, 0x0ull);
    {   /* 008a1661 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a1662u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1662 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1663u, 1u, 0x5bull, 0x0ull);
    {   /* 008a1663 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a1664u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1664 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a166bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a166b LEAVE */
    s3_instruction(c, 0x008a166cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a166c RET */
}
static void body_008a166d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8a1763u: goto L_008a1763;
    case 0x8a1843u: goto L_008a1843;
    case 0x8a1914u: goto L_008a1914;
    default: break;
    }
    s3_instruction(c, 0x008a166du, 5u, 0xacd1a6b8ull, 0x0ull);
    c->r[0] = 0xacd1a6u;  /* 008a166d MOV EAX,0xacd1a6 */
    s3_instruction(c, 0x008a1672u, 5u, 0x1bf521e8ull, 0x0ull);
    {   /* 008a1672 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1677u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1677u);
    s3_instruction(c, 0x008a1677u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a1677 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a167au, 1u, 0x56ull, 0x0ull);
    {   /* 008a167a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a167bu, 1u, 0x57ull, 0x0ull);
    {   /* 008a167b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a167cu, 3u, 0x3e083ull, 0x0ull);
    {   /* 008a167c AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a167fu, 2u, 0xff33ull, 0x0ull);
    {   /* 008a167f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1681u, 2u, 0xc72bull, 0x0ull);
    {   /* 008a1681 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x008a1683u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1683 MOV ESI,ECX */
    s3_instruction(c, 0x008a1685u, 6u, 0x2a3840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a192e; }  /* 008a1685 JE 0x8a192e */
    s3_instruction(c, 0x008a168bu, 1u, 0x48ull, 0x0ull);
    {   /* 008a168b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a168cu, 6u, 0x1c3840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a1855; }  /* 008a168c JE 0x8a1855 */
    s3_instruction(c, 0x008a1692u, 1u, 0x48ull, 0x0ull);
    {   /* 008a1692 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1693u, 6u, 0xe7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a1780; }  /* 008a1693 JE 0x8a1780 */
    s3_instruction(c, 0x008a1699u, 1u, 0x48ull, 0x0ull);
    {   /* 008a1699 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a169au, 6u, 0x31b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008a19bb; }  /* 008a169a JNE 0x8a19bb */
    s3_instruction(c, 0x008a16a0u, 6u, 0xe0be39ull, 0x0ull);
    {   /* 008a16a0 CMP dword ptr [ESI + 0xe0],EDI */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    s3_instruction(c, 0x008a16a6u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 008a16a6 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x008a16acu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a16d7; }  /* 008a16ac JE 0x8a16d7 */
    s3_instruction(c, 0x008a16aeu, 6u, 0xc0be39ull, 0x0ull);
    {   /* 008a16ae CMP dword ptr [ESI + 0xc0],EDI */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x008a16b4u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a16d7; }  /* 008a16b4 JE 0x8a16d7 */
    s3_instruction(c, 0x008a16b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a16b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16b7u, 1u, 0x51ull, 0x0ull);
    {   /* 008a16b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16b8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a16b8 MOV EAX,ESP */
    s3_instruction(c, 0x008a16bau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a16ba MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a16bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a16bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16beu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a16be LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a16c4u, 5u, 0x3a9be8ull, 0x0ull);
    {   /* 008a16c4 CALL 0x8a5164 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a16c9u);
        CALL_FN(008a5164);
    }
    s3_verify_return(c, 0x008a16c9u);
    s3_instruction(c, 0x008a16c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a16c9 MOV ECX,EAX */
    s3_instruction(c, 0x008a16cbu, 5u, 0xffb84f34e8ull, 0x0ull);
    {   /* 008a16cb CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a16d0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a16d0u);
    s3_instruction(c, 0x008a16d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a16d0 MOV ECX,ESI */
    s3_instruction(c, 0x008a16d2u, 5u, 0x776e8ull, 0x0ull);
    {   /* 008a16d2 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a16d7u);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a16d7u);
L_008a16d7: ;
    s3_instruction(c, 0x008a16d7u, 6u, 0xdcbe39ull, 0x0ull);
    {   /* 008a16d7 CMP dword ptr [ESI + 0xdc],EDI */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x008a16ddu, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 008a16dd LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x008a16e3u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a170e; }  /* 008a16e3 JE 0x8a170e */
    s3_instruction(c, 0x008a16e5u, 6u, 0xb8be39ull, 0x0ull);
    {   /* 008a16e5 CMP dword ptr [ESI + 0xb8],EDI */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x008a16ebu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a170e; }  /* 008a16eb JE 0x8a170e */
    s3_instruction(c, 0x008a16edu, 1u, 0x50ull, 0x0ull);
    {   /* 008a16ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16eeu, 1u, 0x51ull, 0x0ull);
    {   /* 008a16ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a16ef MOV EAX,ESP */
    s3_instruction(c, 0x008a16f1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a16f1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a16f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a16f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a16f5u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a16f5 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a16fbu, 5u, 0x3a16e8ull, 0x0ull);
    {   /* 008a16fb CALL 0x8a5116 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1700u);
        CALL_FN(008a5116);
    }
    s3_verify_return(c, 0x008a1700u);
    s3_instruction(c, 0x008a1700u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1700 MOV ECX,EAX */
    s3_instruction(c, 0x008a1702u, 5u, 0xffb84efde8ull, 0x0ull);
    {   /* 008a1702 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1707u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a1707u);
    s3_instruction(c, 0x008a1707u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1707 MOV ECX,ESI */
    s3_instruction(c, 0x008a1709u, 5u, 0x73fe8ull, 0x0ull);
    {   /* 008a1709 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a170eu);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a170eu);
L_008a170e: ;
    s3_instruction(c, 0x008a170eu, 6u, 0xc8be39ull, 0x0ull);
    {   /* 008a170e CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x008a1714u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1763; }  /* 008a1714 JNE 0x8a1763 */
    s3_instruction(c, 0x008a1716u, 5u, 0x61468ull, 0x0ull);
    {   /* 008a1716 PUSH 0x614 */
        uint32_t v_ = 0x614u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a171bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a171b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1720u, 5u, 0xffb61940e8ull, 0x0ull);
    {   /* 008a1720 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1725u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a1725u);
    TAIL_FN2(008a1725); return;
L_008a1763: ;
    s3_instruction(c, 0x008a1763u, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 008a1763 MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a1769u, 5u, 0xffffc8a4e8ull, 0x0ull);
    {   /* 008a1769 CALL 0x89e012 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a176eu);
        CALL_FN(0089e012);
    }
    s3_verify_return(c, 0x008a176eu);
    s3_instruction(c, 0x008a176eu, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 008a176e LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a1774u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1775u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1775 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1776u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a1776 MOV EAX,ESP */
    s3_instruction(c, 0x008a1778u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a1778 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a177bu, 5u, 0x221e9ull, 0x0ull);
    goto L_008a19a1;  /* 008a177b JMP 0x8a19a1 */
L_008a1780: ;
    s3_instruction(c, 0x008a1780u, 6u, 0xdcbe39ull, 0x0ull);
    {   /* 008a1780 CMP dword ptr [ESI + 0xdc],EDI */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x008a1786u, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 008a1786 LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x008a178cu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a17b7; }  /* 008a178c JE 0x8a17b7 */
    s3_instruction(c, 0x008a178eu, 6u, 0xb8be39ull, 0x0ull);
    {   /* 008a178e CMP dword ptr [ESI + 0xb8],EDI */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x008a1794u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a17b7; }  /* 008a1794 JE 0x8a17b7 */
    s3_instruction(c, 0x008a1796u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1797u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1798u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a1798 MOV EAX,ESP */
    s3_instruction(c, 0x008a179au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a179a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a179du, 1u, 0x50ull, 0x0ull);
    {   /* 008a179d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a179eu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a179e LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a17a4u, 5u, 0x396de8ull, 0x0ull);
    {   /* 008a17a4 CALL 0x8a5116 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17a9u);
        CALL_FN(008a5116);
    }
    s3_verify_return(c, 0x008a17a9u);
    s3_instruction(c, 0x008a17a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a17a9 MOV ECX,EAX */
    s3_instruction(c, 0x008a17abu, 5u, 0xffb84e54e8ull, 0x0ull);
    {   /* 008a17ab CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17b0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a17b0u);
    s3_instruction(c, 0x008a17b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a17b0 MOV ECX,ESI */
    s3_instruction(c, 0x008a17b2u, 5u, 0x696e8ull, 0x0ull);
    {   /* 008a17b2 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17b7u);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a17b7u);
L_008a17b7: ;
    s3_instruction(c, 0x008a17b7u, 6u, 0xe4be39ull, 0x0ull);
    {   /* 008a17b7 CMP dword ptr [ESI + 0xe4],EDI */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x008a17bdu, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 008a17bd LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a17c3u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a17ee; }  /* 008a17c3 JE 0x8a17ee */
    s3_instruction(c, 0x008a17c5u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 008a17c5 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x008a17cbu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a17ee; }  /* 008a17cb JE 0x8a17ee */
    s3_instruction(c, 0x008a17cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a17cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a17ceu, 1u, 0x51ull, 0x0ull);
    {   /* 008a17ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a17cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a17cf MOV EAX,ESP */
    s3_instruction(c, 0x008a17d1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a17d1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a17d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a17d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a17d5u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a17d5 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a17dbu, 5u, 0x39d2e8ull, 0x0ull);
    {   /* 008a17db CALL 0x8a51b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17e0u);
        CALL_FN(008a51b2);
    }
    s3_verify_return(c, 0x008a17e0u);
    s3_instruction(c, 0x008a17e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a17e0 MOV ECX,EAX */
    s3_instruction(c, 0x008a17e2u, 5u, 0xffb84e1de8ull, 0x0ull);
    {   /* 008a17e2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17e7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a17e7u);
    s3_instruction(c, 0x008a17e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a17e7 MOV ECX,ESI */
    s3_instruction(c, 0x008a17e9u, 5u, 0x65fe8ull, 0x0ull);
    {   /* 008a17e9 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a17eeu);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a17eeu);
L_008a17ee: ;
    s3_instruction(c, 0x008a17eeu, 6u, 0xc0be39ull, 0x0ull);
    {   /* 008a17ee CMP dword ptr [ESI + 0xc0],EDI */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x008a17f4u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1843; }  /* 008a17f4 JNE 0x8a1843 */
    s3_instruction(c, 0x008a17f6u, 5u, 0x8c68ull, 0x0ull);
    {   /* 008a17f6 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a17fbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a17fb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1800u, 5u, 0xffb61860e8ull, 0x0ull);
    {   /* 008a1800 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1805u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a1805u);
    TAIL_FN2(008a1805); return;
L_008a1843: ;
    s3_instruction(c, 0x008a1843u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 008a1843 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x008a1849u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1849 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a184au, 1u, 0x51ull, 0x0ull);
    {   /* 008a184a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a184bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a184b MOV EAX,ESP */
    s3_instruction(c, 0x008a184du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a184d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a1850u, 5u, 0xf6e9ull, 0x0ull);
    goto L_008a194b;  /* 008a1850 JMP 0x8a194b */
L_008a1855: ;
    s3_instruction(c, 0x008a1855u, 6u, 0xe0be39ull, 0x0ull);
    {   /* 008a1855 CMP dword ptr [ESI + 0xe0],EDI */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    s3_instruction(c, 0x008a185bu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 008a185b LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x008a1861u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a188c; }  /* 008a1861 JE 0x8a188c */
    s3_instruction(c, 0x008a1863u, 6u, 0xc0be39ull, 0x0ull);
    {   /* 008a1863 CMP dword ptr [ESI + 0xc0],EDI */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x008a1869u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a188c; }  /* 008a1869 JE 0x8a188c */
    s3_instruction(c, 0x008a186bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a186b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a186cu, 1u, 0x51ull, 0x0ull);
    {   /* 008a186c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a186du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a186d MOV EAX,ESP */
    s3_instruction(c, 0x008a186fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a186f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a1872u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1873u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a1873 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a1879u, 5u, 0x38e6e8ull, 0x0ull);
    {   /* 008a1879 CALL 0x8a5164 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a187eu);
        CALL_FN(008a5164);
    }
    s3_verify_return(c, 0x008a187eu);
    s3_instruction(c, 0x008a187eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a187e MOV ECX,EAX */
    s3_instruction(c, 0x008a1880u, 5u, 0xffb84d7fe8ull, 0x0ull);
    {   /* 008a1880 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1885u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a1885u);
    s3_instruction(c, 0x008a1885u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1885 MOV ECX,ESI */
    s3_instruction(c, 0x008a1887u, 5u, 0x5c1e8ull, 0x0ull);
    {   /* 008a1887 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a188cu);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a188cu);
L_008a188c: ;
    s3_instruction(c, 0x008a188cu, 6u, 0xe4be39ull, 0x0ull);
    {   /* 008a188c CMP dword ptr [ESI + 0xe4],EDI */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x008a1892u, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 008a1892 LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a1898u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a18c3; }  /* 008a1898 JE 0x8a18c3 */
    s3_instruction(c, 0x008a189au, 6u, 0xc8be39ull, 0x0ull);
    {   /* 008a189a CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x008a18a0u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a18c3; }  /* 008a18a0 JE 0x8a18c3 */
    s3_instruction(c, 0x008a18a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a18a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18a3u, 1u, 0x51ull, 0x0ull);
    {   /* 008a18a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18a4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a18a4 MOV EAX,ESP */
    s3_instruction(c, 0x008a18a6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a18a6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a18a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a18a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18aau, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a18aa LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a18b0u, 5u, 0x38fde8ull, 0x0ull);
    {   /* 008a18b0 CALL 0x8a51b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a18b5u);
        CALL_FN(008a51b2);
    }
    s3_verify_return(c, 0x008a18b5u);
    s3_instruction(c, 0x008a18b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a18b5 MOV ECX,EAX */
    s3_instruction(c, 0x008a18b7u, 5u, 0xffb84d48e8ull, 0x0ull);
    {   /* 008a18b7 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a18bcu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a18bcu);
    s3_instruction(c, 0x008a18bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a18bc MOV ECX,ESI */
    s3_instruction(c, 0x008a18beu, 5u, 0x58ae8ull, 0x0ull);
    {   /* 008a18be CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a18c3u);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a18c3u);
L_008a18c3: ;
    s3_instruction(c, 0x008a18c3u, 6u, 0xb8be39ull, 0x0ull);
    {   /* 008a18c3 CMP dword ptr [ESI + 0xb8],EDI */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x008a18c9u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1914; }  /* 008a18c9 JNE 0x8a1914 */
    s3_instruction(c, 0x008a18cbu, 5u, 0x5ac68ull, 0x0ull);
    {   /* 008a18cb PUSH 0x5ac */
        uint32_t v_ = 0x5acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a18d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a18d5u, 5u, 0xffb6178be8ull, 0x0ull);
    {   /* 008a18d5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a18dau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a18dau);
    TAIL_FN2(008a18da); return;
L_008a1914: ;
    s3_instruction(c, 0x008a1914u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 008a1914 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008a191au, 5u, 0xffffd334e8ull, 0x0ull);
    {   /* 008a191a CALL 0x89ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a191fu);
        CALL_FN(0089ec53);
    }
    s3_verify_return(c, 0x008a191fu);
    s3_instruction(c, 0x008a191fu, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 008a191f LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x008a1925u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1926u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1926 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1927u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a1927 MOV EAX,ESP */
    s3_instruction(c, 0x008a1929u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a1929 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008a192cu, 2u, 0x48ebull, 0x0ull);
    goto L_008a1976;  /* 008a192c JMP 0x8a1976 */
L_008a192e: ;
    s3_instruction(c, 0x008a192eu, 6u, 0xe0be39ull, 0x0ull);
    {   /* 008a192e CMP dword ptr [ESI + 0xe0],EDI */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    s3_instruction(c, 0x008a1934u, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 008a1934 LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x008a193au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1959; }  /* 008a193a JE 0x8a1959 */
    s3_instruction(c, 0x008a193cu, 6u, 0xc0be39ull, 0x0ull);
    {   /* 008a193c CMP dword ptr [ESI + 0xc0],EDI */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x008a1942u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1959; }  /* 008a1942 JE 0x8a1959 */
    s3_instruction(c, 0x008a1944u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1945u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1945 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1946u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a1946 MOV EAX,ESP */
    s3_instruction(c, 0x008a1948u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a1948 MOV dword ptr [EBP + 0x8],ESP */
L_008a194b: ;
    s3_instruction(c, 0x008a194bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a194b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a194cu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a194c LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a1952u, 5u, 0x380de8ull, 0x0ull);
    {   /* 008a1952 CALL 0x8a5164 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1957u);
        CALL_FN(008a5164);
    }
    s3_verify_return(c, 0x008a1957u);
    s3_instruction(c, 0x008a1957u, 2u, 0x54ebull, 0x0ull);
    goto L_008a19ad;  /* 008a1957 JMP 0x8a19ad */
L_008a1959: ;
    s3_instruction(c, 0x008a1959u, 6u, 0xdcbe39ull, 0x0ull);
    {   /* 008a1959 CMP dword ptr [ESI + 0xdc],EDI */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x008a195fu, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 008a195f LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x008a1965u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1984; }  /* 008a1965 JE 0x8a1984 */
    s3_instruction(c, 0x008a1967u, 6u, 0xb8be39ull, 0x0ull);
    {   /* 008a1967 CMP dword ptr [ESI + 0xb8],EDI */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x008a196du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1984; }  /* 008a196d JE 0x8a1984 */
    s3_instruction(c, 0x008a196fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a196f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1970u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1970 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1971u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a1971 MOV EAX,ESP */
    s3_instruction(c, 0x008a1973u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a1973 MOV dword ptr [EBP + 0x8],ESP */
L_008a1976: ;
    s3_instruction(c, 0x008a1976u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1977u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a1977 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a197du, 5u, 0x3794e8ull, 0x0ull);
    {   /* 008a197d CALL 0x8a5116 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1982u);
        CALL_FN(008a5116);
    }
    s3_verify_return(c, 0x008a1982u);
    s3_instruction(c, 0x008a1982u, 2u, 0x29ebull, 0x0ull);
    goto L_008a19ad;  /* 008a1982 JMP 0x8a19ad */
L_008a1984: ;
    s3_instruction(c, 0x008a1984u, 6u, 0xe4be39ull, 0x0ull);
    {   /* 008a1984 CMP dword ptr [ESI + 0xe4],EDI */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x008a198au, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 008a198a LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a1990u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a19bb; }  /* 008a1990 JE 0x8a19bb */
    s3_instruction(c, 0x008a1992u, 6u, 0xc8be39ull, 0x0ull);
    {   /* 008a1992 CMP dword ptr [ESI + 0xc8],EDI */
        uint32_t ad_ = (c->r[6] + 0xc8u);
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
    s3_instruction(c, 0x008a1998u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a19bb; }  /* 008a1998 JE 0x8a19bb */
    s3_instruction(c, 0x008a199au, 1u, 0x50ull, 0x0ull);
    {   /* 008a199a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a199bu, 1u, 0x51ull, 0x0ull);
    {   /* 008a199b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a199cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a199c MOV EAX,ESP */
    s3_instruction(c, 0x008a199eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008a199e MOV dword ptr [EBP + 0x8],ESP */
L_008a19a1: ;
    s3_instruction(c, 0x008a19a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a19a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a19a2u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a19a2 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a19a8u, 5u, 0x3805e8ull, 0x0ull);
    {   /* 008a19a8 CALL 0x8a51b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a19adu);
        CALL_FN(008a51b2);
    }
    s3_verify_return(c, 0x008a19adu);
L_008a19ad: ;
    s3_instruction(c, 0x008a19adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a19ad MOV ECX,EAX */
    s3_instruction(c, 0x008a19afu, 5u, 0xffb84c50e8ull, 0x0ull);
    {   /* 008a19af CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a19b4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008a19b4u);
    s3_instruction(c, 0x008a19b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a19b4 MOV ECX,ESI */
    s3_instruction(c, 0x008a19b6u, 5u, 0x492e8ull, 0x0ull);
    {   /* 008a19b6 CALL 0x8a1e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a19bbu);
        CALL_FN(008a1e4d);
    }
    s3_verify_return(c, 0x008a19bbu);
L_008a19bb: ;
    s3_instruction(c, 0x008a19bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a19bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a19beu, 1u, 0x5full, 0x0ull);
    {   /* 008a19be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a19bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a19bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a19c6u, 1u, 0x5eull, 0x0ull);
    {   /* 008a19c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a19c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a19c7 LEAVE */
    s3_instruction(c, 0x008a19c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a19c8 RET 0x4 */
}
void fn_008a166d(X86 *RECOMP_CTX c) { body_008a166d(c, 0u); }
void fn_008a1763(X86 *RECOMP_CTX c) { body_008a166d(c, 0x8a1763u); }
void fn_008a1843(X86 *RECOMP_CTX c) { body_008a166d(c, 0x8a1843u); }
void fn_008a1914(X86 *RECOMP_CTX c) { body_008a166d(c, 0x8a1914u); }
void fn_008a1725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1725u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008a1725 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008a1728u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a1728 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a172au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008a172a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1731u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1751; }  /* 008a1731 JE 0x8a1751 */
    s3_instruction(c, 0x008a1733u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a1733 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a1736u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 008a1736 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a1739u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a1739 MOV ECX,EDI */
    s3_instruction(c, 0x008a173bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a173b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a173eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a173eu);
    s3_instruction(c, 0x008a173eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a173e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a173fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a173f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a1741u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a1741 MOV ECX,EDI */
    s3_instruction(c, 0x008a1743u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a1743 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1746u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1746u);
    s3_instruction(c, 0x008a1746u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1746 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1749u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a174au, 5u, 0x27ce8ull, 0x0ull);
    {   /* 008a174a CALL 0x8a19cb */
        c->r[4] -= 4; wr32(c->r[4], 0x8a174fu);
        CALL_FN(008a19cb);
    }
    s3_verify_return(c, 0x008a174fu);
    s3_instruction(c, 0x008a174fu, 2u, 0x2ebull, 0x0ull);
    goto L_008a1753;  /* 008a174f JMP 0x8a1753 */
L_008a1751: ;
    s3_instruction(c, 0x008a1751u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1751 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a1753: ;
    s3_instruction(c, 0x008a1753u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1753 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1757u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1758u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a1758 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a175eu, 5u, 0x3a53e8ull, 0x0ull);
    {   /* 008a175e CALL 0x8a51b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1763u);
        CALL_FN(008a51b6);
    }
    s3_verify_return(c, 0x008a1763u);
    TAIL_FN(008a1763); return;
}
void fn_008a1805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1805u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008a1805 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008a1808u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a1808 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a180au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008a180a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1811u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1831; }  /* 008a1811 JE 0x8a1831 */
    s3_instruction(c, 0x008a1813u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a1813 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a1816u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 008a1816 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a1819u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a1819 MOV ECX,EDI */
    s3_instruction(c, 0x008a181bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a181b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a181eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a181eu);
    s3_instruction(c, 0x008a181eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a181e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a181fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a181f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a1821u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a1821 MOV ECX,EDI */
    s3_instruction(c, 0x008a1823u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a1823 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1826u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1826u);
    s3_instruction(c, 0x008a1826u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1826 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1829u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a182au, 5u, 0x4f7e8ull, 0x0ull);
    {   /* 008a182a CALL 0x8a1d26 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a182fu);
        CALL_FN(008a1d26);
    }
    s3_verify_return(c, 0x008a182fu);
    s3_instruction(c, 0x008a182fu, 2u, 0x2ebull, 0x0ull);
    goto L_008a1833;  /* 008a182f JMP 0x8a1833 */
L_008a1831: ;
    s3_instruction(c, 0x008a1831u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1831 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a1833: ;
    s3_instruction(c, 0x008a1833u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1833 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1837u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1838u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a1838 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a183eu, 5u, 0x3925e8ull, 0x0ull);
    {   /* 008a183e CALL 0x8a5168 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1843u);
        CALL_FN(008a5168);
    }
    s3_verify_return(c, 0x008a1843u);
    TAIL_FN(008a1843); return;
}
void fn_008a18da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a18dau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008a18da MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008a18ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a18dd CMP EAX,EDI */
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
    s3_instruction(c, 0x008a18dfu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a18df MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a18e2u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1902; }  /* 008a18e2 JE 0x8a1902 */
    s3_instruction(c, 0x008a18e4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a18e4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a18e7u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 008a18e7 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a18eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a18ea MOV ECX,EDI */
    s3_instruction(c, 0x008a18ecu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a18ec CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a18efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a18efu);
    s3_instruction(c, 0x008a18efu, 1u, 0x50ull, 0x0ull);
    {   /* 008a18ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18f0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a18f0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a18f2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a18f2 MOV ECX,EDI */
    s3_instruction(c, 0x008a18f4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a18f4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a18f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a18f7u);
    s3_instruction(c, 0x008a18f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a18f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a18fau, 1u, 0x50ull, 0x0ull);
    {   /* 008a18fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a18fbu, 5u, 0x2dee8ull, 0x0ull);
    {   /* 008a18fb CALL 0x8a1bde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1900u);
        CALL_FN(008a1bde);
    }
    s3_verify_return(c, 0x008a1900u);
    s3_instruction(c, 0x008a1900u, 2u, 0x2ebull, 0x0ull);
    goto L_008a1904;  /* 008a1900 JMP 0x8a1904 */
L_008a1902: ;
    s3_instruction(c, 0x008a1902u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1902 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a1904: ;
    s3_instruction(c, 0x008a1904u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1904 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1908u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1909u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a1909 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a190fu, 5u, 0x3806e8ull, 0x0ull);
    {   /* 008a190f CALL 0x8a511a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1914u);
        CALL_FN(008a511a);
    }
    s3_verify_return(c, 0x008a1914u);
    TAIL_FN(008a1914); return;
}
void fn_008a19cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a19cbu, 5u, 0xacd257b8ull, 0x0ull);
    c->r[0] = 0xacd257u;  /* 008a19cb MOV EAX,0xacd257 */
    s3_instruction(c, 0x008a19d0u, 5u, 0x1bf1c3e8ull, 0x0ull);
    {   /* 008a19d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a19d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a19d5u);
    s3_instruction(c, 0x008a19d5u, 1u, 0x51ull, 0x0ull);
    {   /* 008a19d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a19d6u, 1u, 0x56ull, 0x0ull);
    {   /* 008a19d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a19d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a19d7 MOV ESI,ECX */
    s3_instruction(c, 0x008a19d9u, 1u, 0x57ull, 0x0ull);
    {   /* 008a19d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a19dau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a19da MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a19ddu, 5u, 0x13c9a1e8ull, 0x0ull);
    {   /* 008a19dd CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a19e2u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008a19e2u);
    s3_instruction(c, 0x008a19e2u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008a19e2 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a19e5u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a19e5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a19e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a19e7 MOV ECX,EAX */
    s3_instruction(c, 0x008a19e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a19e9 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a19ebu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 008a19eb LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x008a19eeu, 2u, 0xc91bull, 0x0ull);
    {   /* 008a19ee SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a19f0u, 2u, 0xca23ull, 0x0ull);
    {   /* 008a19f0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a19f2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a19f2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a19f5u, 6u, 0xbf10480d89ull, 0x0ull);
    wr32(0xbf1048u, (uint32_t)(c->r[1]));  /* 008a19f5 MOV dword ptr [0xbf1048],ECX */
    s3_instruction(c, 0x008a19fbu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 008a19fb MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x008a19feu, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 008a19fe MOV dword ptr [ESI + 0x78],EDI */
    s3_instruction(c, 0x008a1a01u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 008a1a01 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x008a1a07u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 008a1a07 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x008a1a0du, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 008a1a0d MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x008a1a13u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 008a1a13 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x008a1a19u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 008a1a19 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x008a1a1fu, 5u, 0xaf1218b9ull, 0x0ull);
    c->r[1] = 0xaf1218u;  /* 008a1a1f MOV ECX,0xaf1218 */
    s3_instruction(c, 0x008a1a24u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 008a1a24 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x008a1a27u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 008a1a27 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x008a1a2au, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 008a1a2a MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x008a1a2du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008a1a2d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008a1a2fu, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008a1a2f LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a1a35u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 008a1a35 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x008a1a38u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 008a1a38 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x008a1a3bu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 008a1a3b MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x008a1a3eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008a1a3e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008a1a40u, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 008a1a40 LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a1a46u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 008a1a46 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x008a1a49u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 008a1a49 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x008a1a4cu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 008a1a4c MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x008a1a4fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008a1a4f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008a1a51u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 008a1a51 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x008a1a57u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a1a57 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a1a5bu, 5u, 0x42f55e8ull, 0x0ull);
    {   /* 008a1a5b CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1a60u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x008a1a60u);
    s3_instruction(c, 0x008a1a60u, 6u, 0x600868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x600u);  /* 008a1a60 LEA EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x008a1a66u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 008a1a66 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x008a1a69u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 008a1a69 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x008a1a6cu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 008a1a6c MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x008a1a6fu, 6u, 0xb3766800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb37668u));  /* 008a1a6f MOV dword ptr [EAX],0xb37668 */
    s3_instruction(c, 0x008a1a75u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1a75 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a77u, 1u, 0x57ull, 0x0ull);
    {   /* 008a1a77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a78u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1a78 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a7au, 2u, 0xa6aull, 0x0ull);
    {   /* 008a1a7a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a7cu, 5u, 0x10f68ull, 0x0ull);
    {   /* 008a1a7c PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a81u, 5u, 0x10e68ull, 0x0ull);
    {   /* 008a1a81 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a86u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008a1a86 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1a89 MOV ECX,ESI */
    s3_instruction(c, 0x008a1a8bu, 3u, 0x875ffull, 0x0ull);
    {   /* 008a1a8b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1a8eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a1a8e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a1a92u, 6u, 0xb3b2cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b2ccu));  /* 008a1a92 MOV dword ptr [ESI],0xb3b2cc */
    s3_instruction(c, 0x008a1a98u, 7u, 0xb3b2800446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b280u));  /* 008a1a98 MOV dword ptr [ESI + 0x4],0xb3b280 */
    s3_instruction(c, 0x008a1a9fu, 7u, 0xb3b27c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b27cu));  /* 008a1a9f MOV dword ptr [ESI + 0x8],0xb3b27c */
    s3_instruction(c, 0x008a1aa6u, 5u, 0x13ca27e8ull, 0x0ull);
    {   /* 008a1aa6 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1aabu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008a1aabu);
    s3_instruction(c, 0x008a1aabu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1aab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1aaeu, 1u, 0x5full, 0x0ull);
    {   /* 008a1aae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a1aafu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a1aaf MOV EAX,ESI */
    s3_instruction(c, 0x008a1ab1u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1ab1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1ab2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1ab2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1ab9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1ab9 LEAVE */
    s3_instruction(c, 0x008a1abau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a1aba RET 0x8 */
}
void fn_008a1abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1abdu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1abd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1abfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1abf RET 0x4 */
}
void fn_008a1ac2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1ac2u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1ac2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ac3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1ac3 MOV ESI,ECX */
    s3_instruction(c, 0x008a1ac5u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008a1ac5 CALL 0x8a1ae6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1acau);
        CALL_FN(008a1ae6);
    }
    s3_verify_return(c, 0x008a1acau);
    s3_instruction(c, 0x008a1acau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a1aca TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1acfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1adf; }  /* 008a1acf JE 0x8a1adf */
    s3_instruction(c, 0x008a1ad1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1ad1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ad5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a1ad5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1adau, 5u, 0xffb6170ee8ull, 0x0ull);
    {   /* 008a1ada CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1adfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a1adfu);
L_008a1adf: ;
    s3_instruction(c, 0x008a1adfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1adf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1ae2u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1ae2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1ae3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1ae3 RET 0x4 */
}
void fn_008a1ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1ae6u, 5u, 0xacd303b8ull, 0x0ull);
    c->r[0] = 0xacd303u;  /* 008a1ae6 MOV EAX,0xacd303 */
    s3_instruction(c, 0x008a1aebu, 5u, 0x1bf0a8e8ull, 0x0ull);
    {   /* 008a1aeb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1af0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1af0u);
    s3_instruction(c, 0x008a1af0u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1af0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1af1u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1af1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1af2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1af2 MOV ESI,ECX */
    s3_instruction(c, 0x008a1af4u, 7u, 0xb3b2ccf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b2ccu));  /* 008a1af4 MOV dword ptr [ESI + -0x8],0xb3b2cc */
    s3_instruction(c, 0x008a1afbu, 7u, 0xb3b280fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b280u));  /* 008a1afb MOV dword ptr [ESI + -0x4],0xb3b280 */
    s3_instruction(c, 0x008a1b02u, 1u, 0x57ull, 0x0ull);
    {   /* 008a1b02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1b03u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a1b03 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a1b06u, 6u, 0xb3b27c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b27cu));  /* 008a1b06 MOV dword ptr [ESI],0xb3b27c */
    s3_instruction(c, 0x008a1b0cu, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 008a1b0c LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008a1b12u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 008a1b12 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a1b19u, 6u, 0xb3766801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37668u));  /* 008a1b19 MOV dword ptr [ECX],0xb37668 */
    s3_instruction(c, 0x008a1b1fu, 5u, 0xfff2ea8de8ull, 0x0ull);
    {   /* 008a1b1f CALL 0x7d05b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b24u);
        CALL_FN(007d05b1);
    }
    s3_verify_return(c, 0x008a1b24u);
    s3_instruction(c, 0x008a1b24u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 008a1b24 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a1b2au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a1b2a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a1b2eu, 5u, 0x45070e8ull, 0x0ull);
    {   /* 008a1b2e CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b33u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x008a1b33u);
    s3_instruction(c, 0x008a1b33u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 008a1b33 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008a1b39u, 5u, 0xaf1218bfull, 0x0ull);
    c->r[7] = 0xaf1218u;  /* 008a1b39 MOV EDI,0xaf1218 */
    s3_instruction(c, 0x008a1b3eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a1b3e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a1b42u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 008a1b42 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x008a1b44u, 5u, 0xffba403de8ull, 0x0ull);
    {   /* 008a1b44 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b49u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008a1b49u);
    s3_instruction(c, 0x008a1b49u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 008a1b49 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008a1b4fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a1b4f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a1b53u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 008a1b53 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x008a1b55u, 5u, 0xffba402ce8ull, 0x0ull);
    {   /* 008a1b55 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b5au);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008a1b5au);
    s3_instruction(c, 0x008a1b5au, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 008a1b5a LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x008a1b60u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a1b60 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a1b64u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 008a1b64 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x008a1b66u, 5u, 0xffba401be8ull, 0x0ull);
    {   /* 008a1b66 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b6bu);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008a1b6bu);
    s3_instruction(c, 0x008a1b6bu, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 008a1b6b MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x008a1b71u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a1b71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1b73u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a1b73 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a1b77u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1b7f; }  /* 008a1b77 JE 0x8a1b7f */
    s3_instruction(c, 0x008a1b79u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a1b79 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a1b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a1b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1b7cu, 3u, 0x851ffull, 0x0ull);
    {   /* 008a1b7c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a1b7fu);
L_008a1b7f: ;
    s3_instruction(c, 0x008a1b7fu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 008a1b7f LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008a1b85u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1b85 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1b89u, 5u, 0xffbd22a3e8ull, 0x0ull);
    {   /* 008a1b89 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b8eu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x008a1b8eu);
    s3_instruction(c, 0x008a1b8eu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 008a1b8e LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x008a1b91u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a1b91 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a1b95u, 5u, 0xffb86d8be8ull, 0x0ull);
    {   /* 008a1b95 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1b9au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1b9au);
    s3_instruction(c, 0x008a1b9au, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 008a1b9a LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x008a1b9du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a1b9d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a1ba1u, 5u, 0xffb86d7fe8ull, 0x0ull);
    {   /* 008a1ba1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ba6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1ba6u);
    s3_instruction(c, 0x008a1ba6u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 008a1ba6 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a1ba9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1ba9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1badu, 5u, 0xffb86d73e8ull, 0x0ull);
    {   /* 008a1bad CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1bb2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1bb2u);
    s3_instruction(c, 0x008a1bb2u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008a1bb2 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008a1bb5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a1bb5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1bb9u, 5u, 0xffb86d67e8ull, 0x0ull);
    {   /* 008a1bb9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1bbeu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1bbeu);
    s3_instruction(c, 0x008a1bbeu, 7u, 0xbf10482583ull, 0x0ull);
    {   /* 008a1bbe AND dword ptr [0xbf1048],0x0 */
        uint32_t ad_ = 0xbf1048u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1bc5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1bc5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1bc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1bc9 MOV ECX,ESI */
    s3_instruction(c, 0x008a1bcbu, 5u, 0x13c868e8ull, 0x0ull);
    {   /* 008a1bcb CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1bd0u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008a1bd0u);
    s3_instruction(c, 0x008a1bd0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1bd0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1bd3u, 1u, 0x5full, 0x0ull);
    {   /* 008a1bd3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a1bd4u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1bd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1bd5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1bd5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1bdcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1bdc LEAVE */
    s3_instruction(c, 0x008a1bddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a1bdd RET */
}
void fn_008a1bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1bdeu, 5u, 0xacd363b8ull, 0x0ull);
    c->r[0] = 0xacd363u;  /* 008a1bde MOV EAX,0xacd363 */
    s3_instruction(c, 0x008a1be3u, 5u, 0x1befb0e8ull, 0x0ull);
    {   /* 008a1be3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1be8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1be8u);
    s3_instruction(c, 0x008a1be8u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1be8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1be9u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1be9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1beau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1bea MOV ESI,ECX */
    s3_instruction(c, 0x008a1becu, 1u, 0x57ull, 0x0ull);
    {   /* 008a1bec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1bedu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a1bed MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a1bf0u, 5u, 0x13c78ee8ull, 0x0ull);
    {   /* 008a1bf0 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1bf5u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008a1bf5u);
    s3_instruction(c, 0x008a1bf5u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008a1bf5 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a1bf8u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a1bf8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1bfau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1bfa MOV ECX,EAX */
    s3_instruction(c, 0x008a1bfcu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a1bfc NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a1bfeu, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 008a1bfe LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x008a1c01u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a1c01 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1c03u, 2u, 0xca23ull, 0x0ull);
    {   /* 008a1c03 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1c05u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a1c05 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a1c08u, 6u, 0xbf10500d89ull, 0x0ull);
    wr32(0xbf1050u, (uint32_t)(c->r[1]));  /* 008a1c08 MOV dword ptr [0xbf1050],ECX */
    s3_instruction(c, 0x008a1c0eu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 008a1c0e MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x008a1c11u, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 008a1c11 MOV dword ptr [ESI + 0x78],EDI */
    s3_instruction(c, 0x008a1c14u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 008a1c14 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x008a1c1au, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 008a1c1a MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x008a1c20u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 008a1c20 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x008a1c26u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1c26 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1c2au, 5u, 0x42d86e8ull, 0x0ull);
    {   /* 008a1c2a CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1c2fu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x008a1c2fu);
    s3_instruction(c, 0x008a1c2fu, 2u, 0x16aull, 0x0ull);
    {   /* 008a1c2f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c31u, 1u, 0x57ull, 0x0ull);
    {   /* 008a1c31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c32u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1c32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c34u, 2u, 0xa6aull, 0x0ull);
    {   /* 008a1c34 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c36u, 5u, 0x10f68ull, 0x0ull);
    {   /* 008a1c36 PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c3bu, 5u, 0x10e68ull, 0x0ull);
    {   /* 008a1c3b PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c40u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008a1c40 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c43u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1c43 MOV ECX,ESI */
    s3_instruction(c, 0x008a1c45u, 3u, 0x875ffull, 0x0ull);
    {   /* 008a1c45 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c48u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a1c48 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a1c4cu, 6u, 0xb3b35006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b350u));  /* 008a1c4c MOV dword ptr [ESI],0xb3b350 */
    s3_instruction(c, 0x008a1c52u, 7u, 0xb3b3040446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b304u));  /* 008a1c52 MOV dword ptr [ESI + 0x4],0xb3b304 */
    s3_instruction(c, 0x008a1c59u, 7u, 0xb3b3000846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b300u));  /* 008a1c59 MOV dword ptr [ESI + 0x8],0xb3b300 */
    s3_instruction(c, 0x008a1c60u, 5u, 0x13c86de8ull, 0x0ull);
    {   /* 008a1c60 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1c65u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008a1c65u);
    s3_instruction(c, 0x008a1c65u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1c65 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1c68u, 1u, 0x5full, 0x0ull);
    {   /* 008a1c68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a1c69u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a1c69 MOV EAX,ESI */
    s3_instruction(c, 0x008a1c6bu, 1u, 0x5eull, 0x0ull);
    {   /* 008a1c6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1c6cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1c6c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1c73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1c73 LEAVE */
    s3_instruction(c, 0x008a1c74u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a1c74 RET 0x8 */
}
void fn_008a1c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1c77u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1c77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1c79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1c79 RET 0x4 */
}
void fn_008a1c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1c7cu, 1u, 0x56ull, 0x0ull);
    {   /* 008a1c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1c7d MOV ESI,ECX */
    s3_instruction(c, 0x008a1c7fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008a1c7f CALL 0x8a1ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1c84u);
        CALL_FN(008a1ca0);
    }
    s3_verify_return(c, 0x008a1c84u);
    s3_instruction(c, 0x008a1c84u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a1c84 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1c89u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1c99; }  /* 008a1c89 JE 0x8a1c99 */
    s3_instruction(c, 0x008a1c8bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1c8b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a1c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1c8fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a1c8f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1c94u, 5u, 0xffb61554e8ull, 0x0ull);
    {   /* 008a1c94 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1c99u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a1c99u);
L_008a1c99: ;
    s3_instruction(c, 0x008a1c99u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1c99 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1c9cu, 1u, 0x5eull, 0x0ull);
    {   /* 008a1c9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1c9du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1c9d RET 0x4 */
}
void fn_008a1ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1ca0u, 5u, 0xacd3bbb8ull, 0x0ull);
    c->r[0] = 0xacd3bbu;  /* 008a1ca0 MOV EAX,0xacd3bb */
    s3_instruction(c, 0x008a1ca5u, 5u, 0x1beeeee8ull, 0x0ull);
    {   /* 008a1ca5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1caau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1caau);
    s3_instruction(c, 0x008a1caau, 1u, 0x51ull, 0x0ull);
    {   /* 008a1caa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1cabu, 1u, 0x56ull, 0x0ull);
    {   /* 008a1cab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1cacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1cac MOV ESI,ECX */
    s3_instruction(c, 0x008a1caeu, 7u, 0xb3b350f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b350u));  /* 008a1cae MOV dword ptr [ESI + -0x8],0xb3b350 */
    s3_instruction(c, 0x008a1cb5u, 7u, 0xb3b304fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b304u));  /* 008a1cb5 MOV dword ptr [ESI + -0x4],0xb3b304 */
    s3_instruction(c, 0x008a1cbcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a1cbc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a1cbfu, 6u, 0xb3b30006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b300u));  /* 008a1cbf MOV dword ptr [ESI],0xb3b300 */
    s3_instruction(c, 0x008a1cc5u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 008a1cc5 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x008a1ccbu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 008a1ccb MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1cd2u, 5u, 0x44ecce8ull, 0x0ull);
    {   /* 008a1cd2 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1cd7u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x008a1cd7u);
    s3_instruction(c, 0x008a1cd7u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 008a1cd7 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x008a1cdau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a1cda MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a1cdeu, 5u, 0xffbd214ee8ull, 0x0ull);
    {   /* 008a1cde CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ce3u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x008a1ce3u);
    s3_instruction(c, 0x008a1ce3u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 008a1ce3 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x008a1ce6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a1ce6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a1ceau, 5u, 0xffb86c36e8ull, 0x0ull);
    {   /* 008a1cea CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1cefu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1cefu);
    s3_instruction(c, 0x008a1cefu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 008a1cef LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a1cf2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1cf2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1cf6u, 5u, 0xffb86c2ae8ull, 0x0ull);
    {   /* 008a1cf6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1cfbu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1cfbu);
    s3_instruction(c, 0x008a1cfbu, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008a1cfb LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008a1cfeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a1cfe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1d02u, 5u, 0xffb86c1ee8ull, 0x0ull);
    {   /* 008a1d02 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1d07u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1d07u);
    s3_instruction(c, 0x008a1d07u, 7u, 0xbf10502583ull, 0x0ull);
    {   /* 008a1d07 AND dword ptr [0xbf1050],0x0 */
        uint32_t ad_ = 0xbf1050u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1d0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1d12 MOV ECX,ESI */
    s3_instruction(c, 0x008a1d14u, 5u, 0x13c71fe8ull, 0x0ull);
    {   /* 008a1d14 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1d19u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008a1d19u);
    s3_instruction(c, 0x008a1d19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1d19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1d1cu, 1u, 0x5eull, 0x0ull);
    {   /* 008a1d1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1d1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1d1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1d24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1d24 LEAVE */
    s3_instruction(c, 0x008a1d25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a1d25 RET */
}
void fn_008a1d26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1d26u, 5u, 0xacd3ffb8ull, 0x0ull);
    c->r[0] = 0xacd3ffu;  /* 008a1d26 MOV EAX,0xacd3ff */
    s3_instruction(c, 0x008a1d2bu, 5u, 0x1bee68e8ull, 0x0ull);
    {   /* 008a1d2b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1d30u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1d30u);
    s3_instruction(c, 0x008a1d30u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d31u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1d31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d32u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1d32 MOV ESI,ECX */
    s3_instruction(c, 0x008a1d34u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a1d34 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a1d37u, 5u, 0x13c647e8ull, 0x0ull);
    {   /* 008a1d37 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1d3cu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008a1d3cu);
    s3_instruction(c, 0x008a1d3cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008a1d3c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d40u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008a1d40 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a1d43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1d43 MOV ECX,EAX */
    s3_instruction(c, 0x008a1d45u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a1d45 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a1d47u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 008a1d47 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x008a1d4au, 2u, 0xc91bull, 0x0ull);
    {   /* 008a1d4a SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d4cu, 2u, 0xca23ull, 0x0ull);
    {   /* 008a1d4c AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d4eu, 6u, 0xbf104c0d89ull, 0x0ull);
    wr32(0xbf104cu, (uint32_t)(c->r[1]));  /* 008a1d4e MOV dword ptr [0xbf104c],ECX */
    s3_instruction(c, 0x008a1d54u, 4u, 0x46083ull, 0x0ull);
    {   /* 008a1d54 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1d58u, 5u, 0x4737f968ull, 0x0ull);
    {   /* 008a1d58 PUSH 0x4737f9 */
        uint32_t v_ = 0x4737f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d5du, 5u, 0x7d02c768ull, 0x0ull);
    {   /* 008a1d5d PUSH 0x7d02c7 */
        uint32_t v_ = 0x7d02c7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d62u, 2u, 0x56aull, 0x0ull);
    {   /* 008a1d62 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d64u, 2u, 0x46aull, 0x0ull);
    {   /* 008a1d64 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d66u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 008a1d66 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x008a1d69u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d6au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1d6a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1d6eu, 5u, 0x1bfccbe8ull, 0x0ull);
    {   /* 008a1d6e CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1d73u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x008a1d73u);
    s3_instruction(c, 0x008a1d73u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1d73 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d75u, 2u, 0x6aull, 0x0ull);
    {   /* 008a1d75 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d77u, 2u, 0x16aull, 0x0ull);
    {   /* 008a1d77 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d79u, 2u, 0xa6aull, 0x0ull);
    {   /* 008a1d79 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d7bu, 5u, 0x10f68ull, 0x0ull);
    {   /* 008a1d7b PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d80u, 5u, 0x10e68ull, 0x0ull);
    {   /* 008a1d80 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d85u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008a1d85 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1d88 MOV ECX,ESI */
    s3_instruction(c, 0x008a1d8au, 3u, 0x875ffull, 0x0ull);
    {   /* 008a1d8a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1d8du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a1d8d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a1d91u, 6u, 0xb3b3d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b3d4u));  /* 008a1d91 MOV dword ptr [ESI],0xb3b3d4 */
    s3_instruction(c, 0x008a1d97u, 7u, 0xb3b3880446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b388u));  /* 008a1d97 MOV dword ptr [ESI + 0x4],0xb3b388 */
    s3_instruction(c, 0x008a1d9eu, 7u, 0xb3b3840846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b384u));  /* 008a1d9e MOV dword ptr [ESI + 0x8],0xb3b384 */
    s3_instruction(c, 0x008a1da5u, 5u, 0x13c728e8ull, 0x0ull);
    {   /* 008a1da5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1daau);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008a1daau);
    s3_instruction(c, 0x008a1daau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1daa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1dadu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a1dad MOV EAX,ESI */
    s3_instruction(c, 0x008a1dafu, 1u, 0x5eull, 0x0ull);
    {   /* 008a1daf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1db0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1db0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1db7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1db7 LEAVE */
    s3_instruction(c, 0x008a1db8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a1db8 RET 0x8 */
}
void fn_008a1dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1dbbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a1dbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1dbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1dbd RET 0x4 */
}
void fn_008a1dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1dc0u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1dc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1dc1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1dc1 MOV ESI,ECX */
    s3_instruction(c, 0x008a1dc3u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008a1dc3 CALL 0x8a1de4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1dc8u);
        CALL_FN(008a1de4);
    }
    s3_verify_return(c, 0x008a1dc8u);
    s3_instruction(c, 0x008a1dc8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a1dc8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1dcdu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a1ddd; }  /* 008a1dcd JE 0x8a1ddd */
    s3_instruction(c, 0x008a1dcfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1dcf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1dd3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a1dd3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a1dd8u, 5u, 0xffb61410e8ull, 0x0ull);
    {   /* 008a1dd8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1dddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a1dddu);
L_008a1ddd: ;
    s3_instruction(c, 0x008a1dddu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a1ddd LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a1de0u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1de0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1de1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a1de1 RET 0x4 */
}
void fn_008a1de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1de4u, 5u, 0xacd436b8ull, 0x0ull);
    c->r[0] = 0xacd436u;  /* 008a1de4 MOV EAX,0xacd436 */
    s3_instruction(c, 0x008a1de9u, 5u, 0x1bedaae8ull, 0x0ull);
    {   /* 008a1de9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1deeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1deeu);
    s3_instruction(c, 0x008a1deeu, 1u, 0x51ull, 0x0ull);
    {   /* 008a1dee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1defu, 1u, 0x56ull, 0x0ull);
    {   /* 008a1def PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1df0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a1df0 MOV ESI,ECX */
    s3_instruction(c, 0x008a1df2u, 7u, 0xb3b3d4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b3d4u));  /* 008a1df2 MOV dword ptr [ESI + -0x8],0xb3b3d4 */
    s3_instruction(c, 0x008a1df9u, 7u, 0xb3b388fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b388u));  /* 008a1df9 MOV dword ptr [ESI + -0x4],0xb3b388 */
    s3_instruction(c, 0x008a1e00u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a1e00 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a1e03u, 6u, 0xb3b38406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b384u));  /* 008a1e03 MOV dword ptr [ESI],0xb3b384 */
    s3_instruction(c, 0x008a1e09u, 5u, 0x4737f968ull, 0x0ull);
    {   /* 008a1e09 PUSH 0x4737f9 */
        uint32_t v_ = 0x4737f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e0eu, 2u, 0x56aull, 0x0ull);
    {   /* 008a1e0e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e10u, 2u, 0x46aull, 0x0ull);
    {   /* 008a1e10 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e12u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008a1e12 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008a1e15u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e16u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008a1e16 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1e1du, 5u, 0x1bf276e8ull, 0x0ull);
    {   /* 008a1e1d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e22u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008a1e22u);
    s3_instruction(c, 0x008a1e22u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008a1e22 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008a1e25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a1e25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1e29u, 5u, 0xffb86af7e8ull, 0x0ull);
    {   /* 008a1e29 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e2eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a1e2eu);
    s3_instruction(c, 0x008a1e2eu, 7u, 0xbf104c2583ull, 0x0ull);
    {   /* 008a1e2e AND dword ptr [0xbf104c],0x0 */
        uint32_t ad_ = 0xbf104cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1e35u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a1e35 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1e39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a1e39 MOV ECX,ESI */
    s3_instruction(c, 0x008a1e3bu, 5u, 0x13c5f8e8ull, 0x0ull);
    {   /* 008a1e3b CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e40u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008a1e40u);
    s3_instruction(c, 0x008a1e40u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a1e40 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a1e43u, 1u, 0x5eull, 0x0ull);
    {   /* 008a1e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a1e44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a1e44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a1e4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a1e4b LEAVE */
    s3_instruction(c, 0x008a1e4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a1e4c RET */
}
void fn_008a1e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a1e4du, 5u, 0xacd4a0b8ull, 0x0ull);
    c->r[0] = 0xacd4a0u;  /* 008a1e4d MOV EAX,0xacd4a0 */
    s3_instruction(c, 0x008a1e52u, 5u, 0x1bed41e8ull, 0x0ull);
    {   /* 008a1e52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a1e57u);
    s3_instruction(c, 0x008a1e57u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 008a1e57 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x008a1e5au, 1u, 0x57ull, 0x0ull);
    {   /* 008a1e5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e5bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008a1e5b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008a1e5eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1e5e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1e61u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a1e61 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1e63u, 2u, 0xcf3bull, 0x0ull);
    {   /* 008a1e63 CMP ECX,EDI */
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
    s3_instruction(c, 0x008a1e65u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a1e65 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a1e68u, 6u, 0x296840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a2104; }  /* 008a1e68 JE 0x8a2104 */
    s3_instruction(c, 0x008a1e6eu, 1u, 0x53ull, 0x0ull);
    {   /* 008a1e6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 008a1e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e70u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a1e70 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1e73u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1e73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e74u, 5u, 0xffb9eddbe8ull, 0x0ull);
    {   /* 008a1e74 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e79u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1e79u);
    s3_instruction(c, 0x008a1e79u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a1e79 MOV ESI,EAX */
    s3_instruction(c, 0x008a1e7bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 008a1e7b CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a1e7du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a1e7d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a1e81u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 008a1e81 MOV EBX,0x80004003 */
    s3_instruction(c, 0x008a1e86u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1e8e; }  /* 008a1e86 JNE 0x8a1e8e */
    s3_instruction(c, 0x008a1e88u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1e88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1e89u, 5u, 0x1bdf56e8ull, 0x0ull);
    {   /* 008a1e89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1e8eu);
L_008a1e8e: ;
    s3_instruction(c, 0x008a1e8eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a1e8e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a1e90u, 5u, 0xffb83c5ae8ull, 0x0ull);
    {   /* 008a1e90 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1e95u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x008a1e95u);
    s3_instruction(c, 0x008a1e95u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a1e95 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1e99u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1e99 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1e9cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008a1e9c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008a1e9fu, 5u, 0xffb737fae8ull, 0x0ull);
    {   /* 008a1e9f CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ea4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1ea4u);
    s3_instruction(c, 0x008a1ea4u, 3u, 0x87d39ull, 0x0ull);
    {   /* 008a1ea4 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008a1ea7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1eaf; }  /* 008a1ea7 JNE 0x8a1eaf */
    s3_instruction(c, 0x008a1ea9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1ea9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1eaau, 5u, 0x1bdf35e8ull, 0x0ull);
    {   /* 008a1eaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1eafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1eafu);
L_008a1eaf: ;
    s3_instruction(c, 0x008a1eafu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1eaf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1eb2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a1eb2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1eb6u, 5u, 0xffb9ed99e8ull, 0x0ull);
    {   /* 008a1eb6 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ebbu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1ebbu);
    s3_instruction(c, 0x008a1ebbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a1ebb MOV ESI,EAX */
    s3_instruction(c, 0x008a1ebdu, 2u, 0x3e39ull, 0x0ull);
    {   /* 008a1ebd CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a1ebfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a1ebf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a1ec3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1ecb; }  /* 008a1ec3 JNE 0x8a1ecb */
    s3_instruction(c, 0x008a1ec5u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1ec5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ec6u, 5u, 0x1bdf19e8ull, 0x0ull);
    {   /* 008a1ec6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ecbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1ecbu);
L_008a1ecb: ;
    s3_instruction(c, 0x008a1ecbu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a1ecb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a1ecdu, 5u, 0xffb83c44e8ull, 0x0ull);
    {   /* 008a1ecd CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ed2u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x008a1ed2u);
    s3_instruction(c, 0x008a1ed2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a1ed2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a1ed6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1ed6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1ed9u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008a1ed9 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008a1edcu, 5u, 0xffb737bde8ull, 0x0ull);
    {   /* 008a1edc CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ee1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1ee1u);
    s3_instruction(c, 0x008a1ee1u, 3u, 0x87d39ull, 0x0ull);
    {   /* 008a1ee1 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008a1ee4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1eec; }  /* 008a1ee4 JNE 0x8a1eec */
    s3_instruction(c, 0x008a1ee6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1ee6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ee7u, 5u, 0x1bdef8e8ull, 0x0ull);
    {   /* 008a1ee7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1eecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1eecu);
L_008a1eec: ;
    s3_instruction(c, 0x008a1eecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1eec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1eefu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a1eef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ef3u, 5u, 0xffb9ed5ce8ull, 0x0ull);
    {   /* 008a1ef3 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ef8u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1ef8u);
    s3_instruction(c, 0x008a1ef8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a1ef8 MOV ESI,EAX */
    s3_instruction(c, 0x008a1efau, 2u, 0x3e39ull, 0x0ull);
    {   /* 008a1efa CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a1efcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a1efc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a1f00u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1f08; }  /* 008a1f00 JNE 0x8a1f08 */
    s3_instruction(c, 0x008a1f02u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1f02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f03u, 5u, 0x1bdedce8ull, 0x0ull);
    {   /* 008a1f03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1f08u);
L_008a1f08: ;
    s3_instruction(c, 0x008a1f08u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a1f08 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a1f0au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008a1f0a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a1f0du, 1u, 0x50ull, 0x0ull);
    {   /* 008a1f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f0eu, 5u, 0xffb9fb8ee8ull, 0x0ull);
    {   /* 008a1f0e CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f13u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x008a1f13u);
    s3_instruction(c, 0x008a1f13u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a1f13 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a1f16u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1f16 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1f1au, 5u, 0xffb7377fe8ull, 0x0ull);
    {   /* 008a1f1a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f1fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1f1fu);
    s3_instruction(c, 0x008a1f1fu, 3u, 0x87d39ull, 0x0ull);
    {   /* 008a1f1f CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008a1f22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1f2a; }  /* 008a1f22 JNE 0x8a1f2a */
    s3_instruction(c, 0x008a1f24u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1f24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f25u, 5u, 0x1bdebae8ull, 0x0ull);
    {   /* 008a1f25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1f2au);
L_008a1f2a: ;
    s3_instruction(c, 0x008a1f2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1f2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1f2du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a1f2d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1f30u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f31u, 5u, 0xffb9ed1ee8ull, 0x0ull);
    {   /* 008a1f31 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f36u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1f36u);
    s3_instruction(c, 0x008a1f36u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008a1f36 MOV ESI,EAX */
    s3_instruction(c, 0x008a1f38u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008a1f38 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a1f3au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a1f3a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a1f3eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1f46; }  /* 008a1f3e JNE 0x8a1f46 */
    s3_instruction(c, 0x008a1f40u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1f40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f41u, 5u, 0x1bde9ee8ull, 0x0ull);
    {   /* 008a1f41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1f46u);
L_008a1f46: ;
    s3_instruction(c, 0x008a1f46u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a1f46 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a1f48u, 5u, 0xbf0b7068ull, 0x0ull);
    {   /* 008a1f48 PUSH 0xbf0b70 */
        uint32_t v_ = 0xbf0b70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f4du, 5u, 0xffb9554be8ull, 0x0ull);
    {   /* 008a1f4d CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f52u);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x008a1f52u);
    s3_instruction(c, 0x008a1f52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a1f52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1f55u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1f55 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1f59u, 5u, 0xffb73740e8ull, 0x0ull);
    {   /* 008a1f59 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f5eu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1f5eu);
    s3_instruction(c, 0x008a1f5eu, 3u, 0x87d39ull, 0x0ull);
    {   /* 008a1f5e CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008a1f61u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a1f69; }  /* 008a1f61 JNE 0x8a1f69 */
    s3_instruction(c, 0x008a1f63u, 1u, 0x53ull, 0x0ull);
    {   /* 008a1f63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f64u, 5u, 0x1bde7be8ull, 0x0ull);
    {   /* 008a1f64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a1f69u);
L_008a1f69: ;
    s3_instruction(c, 0x008a1f69u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a1f69 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1f6cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a1f6c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1f6fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a1f6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f70u, 5u, 0xffb9ecdfe8ull, 0x0ull);
    {   /* 008a1f70 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f75u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1f75u);
    s3_instruction(c, 0x008a1f75u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008a1f75 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a1f78u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1f78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1f79 MOV ECX,EAX */
    s3_instruction(c, 0x008a1f7bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a1f7b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a1f7fu, 5u, 0xffb90c76e8ull, 0x0ull);
    {   /* 008a1f7f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f84u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x008a1f84u);
    s3_instruction(c, 0x008a1f84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1f84 MOV ECX,EAX */
    s3_instruction(c, 0x008a1f86u, 5u, 0xffb95512e8ull, 0x0ull);
    {   /* 008a1f86 CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f8bu);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x008a1f8bu);
    s3_instruction(c, 0x008a1f8bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a1f8b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1f8eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a1f8e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a1f92u, 5u, 0xffb73707e8ull, 0x0ull);
    {   /* 008a1f92 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1f97u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1f97u);
    s3_instruction(c, 0x008a1f97u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008a1f97 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008a1f9cu, 1u, 0x56ull, 0x0ull);
    {   /* 008a1f9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1f9du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a1f9d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a1fa0u, 5u, 0xffb84be0e8ull, 0x0ull);
    {   /* 008a1fa0 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fa5u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008a1fa5u);
    s3_instruction(c, 0x008a1fa5u, 1u, 0x56ull, 0x0ull);
    {   /* 008a1fa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fa6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a1fa6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1fa9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a1fa9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a1fadu, 5u, 0xffb84bd3e8ull, 0x0ull);
    {   /* 008a1fad CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fb2u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008a1fb2u);
    s3_instruction(c, 0x008a1fb2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a1fb2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1fb5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1fb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fb6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a1fb6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a1fb9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a1fb9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a1fbdu, 5u, 0xffb86239e8ull, 0x0ull);
    {   /* 008a1fbd CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fc2u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008a1fc2u);
    s3_instruction(c, 0x008a1fc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1fc2 MOV ECX,EAX */
    s3_instruction(c, 0x008a1fc4u, 5u, 0xffb9ec8be8ull, 0x0ull);
    {   /* 008a1fc4 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fc9u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008a1fc9u);
    s3_instruction(c, 0x008a1fc9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a1fc9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a1fccu, 1u, 0x51ull, 0x0ull);
    {   /* 008a1fcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fcdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a1fcd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1fd0u, 1u, 0x51ull, 0x0ull);
    {   /* 008a1fd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fd1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008a1fd1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1fd4 MOV ECX,EAX */
    s3_instruction(c, 0x008a1fd6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 008a1fd6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1fd9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a1fd9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a1fddu, 5u, 0xffb90c18e8ull, 0x0ull);
    {   /* 008a1fdd CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fe2u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x008a1fe2u);
    s3_instruction(c, 0x008a1fe2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a1fe2 MOV ECX,EAX */
    s3_instruction(c, 0x008a1fe4u, 5u, 0xffb90c44e8ull, 0x0ull);
    {   /* 008a1fe4 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1fe9u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008a1fe9u);
    s3_instruction(c, 0x008a1fe9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a1fe9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a1fecu, 5u, 0xffb736ade8ull, 0x0ull);
    {   /* 008a1fec CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ff1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008a1ff1u);
    s3_instruction(c, 0x008a1ff1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a1ff1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a1ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a1ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a1ff5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a1ff5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a1ff9u, 5u, 0xffb6091fe8ull, 0x0ull);
    {   /* 008a1ff9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a1ffeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a1ffeu);
    s3_instruction(c, 0x008a1ffeu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a1ffe CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2000u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2000 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2001u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2009; }  /* 008a2001 JGE 0x8a2009 */
    s3_instruction(c, 0x008a2003u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2004u, 5u, 0x1bdddbe8ull, 0x0ull);
    {   /* 008a2004 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2009u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2009u);
L_008a2009: ;
    s3_instruction(c, 0x008a2009u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a2009 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a200cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a200c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a200du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a200d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a2011u, 5u, 0xffb60907e8ull, 0x0ull);
    {   /* 008a2011 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2016u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2016u);
    s3_instruction(c, 0x008a2016u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2016 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2018u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2018 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2019u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2021; }  /* 008a2019 JGE 0x8a2021 */
    s3_instruction(c, 0x008a201bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a201b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a201cu, 5u, 0x1bddc3e8ull, 0x0ull);
    {   /* 008a201c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2021u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2021u);
L_008a2021: ;
    s3_instruction(c, 0x008a2021u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a2021 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a2024u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 008a2024 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a2027u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a2027 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a2029u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a2029 MOV ECX,EDI */
    s3_instruction(c, 0x008a202bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a202b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a202eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a202eu);
    s3_instruction(c, 0x008a202eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008a202e MOV EBX,EAX */
    s3_instruction(c, 0x008a2030u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008a2030 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a2033u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a2033 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a2035u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008a2035 NEG EAX */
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
    s3_instruction(c, 0x008a2037u, 2u, 0xc01bull, 0x0ull);
    {   /* 008a2037 SBB EAX,EAX */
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
    s3_instruction(c, 0x008a2039u, 5u, 0xffffff0d25ull, 0x0ull);
    {   /* 008a2039 AND EAX,0xffffff0d */
        uint32_t r_ = (c->r[0] & 0xffffff0du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a203eu, 5u, 0xf305ull, 0x0ull);
    {   /* 008a203e ADD EAX,0xf3 */
        uint32_t a_ = c->r[0], b_ = 0xf3u;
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
    s3_instruction(c, 0x008a2043u, 2u, 0xd803ull, 0x0ull);
    {   /* 008a2043 ADD EBX,EAX */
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
    s3_instruction(c, 0x008a2045u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008a2045 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a2048u, 2u, 0xc32bull, 0x0ull);
    {   /* 008a2048 SUB EAX,EBX */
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
    s3_instruction(c, 0x008a204au, 1u, 0x50ull, 0x0ull);
    {   /* 008a204a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a204bu, 5u, 0x1bf9e3e8ull, 0x0ull);
    {   /* 008a204b CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2050u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x008a2050u);
    s3_instruction(c, 0x008a2050u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2050 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2051u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008a2051 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a2054u, 6u, 0xe88189ull, 0x0ull);
    wr32((c->r[1] + 0xe8u), (uint32_t)(c->r[0]));  /* 008a2054 MOV dword ptr [ECX + 0xe8],EAX */
    s3_instruction(c, 0x008a205au, 1u, 0x56ull, 0x0ull);
    {   /* 008a205a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a205bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a205b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a205eu, 5u, 0xffb84b22e8ull, 0x0ull);
    {   /* 008a205e CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2063u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008a2063u);
    s3_instruction(c, 0x008a2063u, 2u, 0x36aull, 0x0ull);
    {   /* 008a2063 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2065u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a2065 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2068u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a2068 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a206cu, 5u, 0xffb8618ae8ull, 0x0ull);
    {   /* 008a206c CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2071u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008a2071u);
    s3_instruction(c, 0x008a2071u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2071 MOV ECX,EAX */
    s3_instruction(c, 0x008a2073u, 5u, 0xffb953fee8ull, 0x0ull);
    {   /* 008a2073 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2078u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x008a2078u);
    s3_instruction(c, 0x008a2078u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008a2078 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a207bu, 6u, 0xe88103ull, 0x0ull);
    {   /* 008a207b ADD EAX,dword ptr [ECX + 0xe8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xe8u));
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
    s3_instruction(c, 0x008a2081u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a2081 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a2084u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2085u, 5u, 0xffb82b07e8ull, 0x0ull);
    {   /* 008a2085 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a208au);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x008a208au);
    s3_instruction(c, 0x008a208au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a208a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a208du, 1u, 0x50ull, 0x0ull);
    {   /* 008a208d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a208eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a208e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a2091u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2092u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008a2092 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008a2094u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a2094 MOV ECX,EDI */
    s3_instruction(c, 0x008a2096u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a2096 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a209au, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a209a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a209du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a209du);
    s3_instruction(c, 0x008a209du, 1u, 0x50ull, 0x0ull);
    {   /* 008a209d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a209eu, 1u, 0x53ull, 0x0ull);
    {   /* 008a209e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a209fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a209f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a20a2u, 5u, 0xffb86154e8ull, 0x0ull);
    {   /* 008a20a2 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20a7u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008a20a7u);
    s3_instruction(c, 0x008a20a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a20a7 MOV ECX,EAX */
    s3_instruction(c, 0x008a20a9u, 5u, 0xffb90b7fe8ull, 0x0ull);
    {   /* 008a20a9 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20aeu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008a20aeu);
    s3_instruction(c, 0x008a20aeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a20ae LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a20b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a20b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20b2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a20b2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a20b6u, 5u, 0xffb60862e8ull, 0x0ull);
    {   /* 008a20b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a20bbu);
    s3_instruction(c, 0x008a20bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a20bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20bdu, 1u, 0x59ull, 0x0ull);
    {   /* 008a20bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a20beu, 1u, 0x5eull, 0x0ull);
    {   /* 008a20be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a20bfu, 1u, 0x5bull, 0x0ull);
    {   /* 008a20bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a20c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a20c8; }  /* 008a20c0 JGE 0x8a20c8 */
    s3_instruction(c, 0x008a20c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a20c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20c3u, 5u, 0x1bdd1ce8ull, 0x0ull);
    {   /* 008a20c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a20c8u);
L_008a20c8: ;
    s3_instruction(c, 0x008a20c8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a20c8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a20cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008a20cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20ccu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a20cc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a20d0u, 5u, 0xffb60848e8ull, 0x0ull);
    {   /* 008a20d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a20d5u);
    s3_instruction(c, 0x008a20d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a20d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20d7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a20d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a20d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a20e0; }  /* 008a20d8 JGE 0x8a20e0 */
    s3_instruction(c, 0x008a20dau, 1u, 0x50ull, 0x0ull);
    {   /* 008a20da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20dbu, 5u, 0x1bdd04e8ull, 0x0ull);
    {   /* 008a20db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a20e0u);
L_008a20e0: ;
    s3_instruction(c, 0x008a20e0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008a20e0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a20e3u, 2u, 0xc933ull, 0x0ull);
    {   /* 008a20e3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20e5u, 2u, 0x839ull, 0x0ull);
    {   /* 008a20e5 CMP dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20e7u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008a20e7 SETE CL */
    s3_instruction(c, 0x008a20eau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a20ea AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20eeu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008a20ee MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008a20f0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008a20f0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a20f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a20f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20f4u, 5u, 0xffb60824e8ull, 0x0ull);
    {   /* 008a20f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a20f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a20f9u);
    s3_instruction(c, 0x008a20f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a20f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a20fbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a20fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a20fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2104; }  /* 008a20fc JGE 0x8a2104 */
    s3_instruction(c, 0x008a20feu, 1u, 0x50ull, 0x0ull);
    {   /* 008a20fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a20ffu, 5u, 0x1bdce0e8ull, 0x0ull);
    {   /* 008a20ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2104u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2104u);
L_008a2104: ;
    s3_instruction(c, 0x008a2104u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a2104 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2107u, 5u, 0xffb735b9e8ull, 0x0ull);
    {   /* 008a2107 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a210cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008a210cu);
    s3_instruction(c, 0x008a210cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a210c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a210fu, 1u, 0x5full, 0x0ull);
    {   /* 008a210f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a2110u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a2110 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a2117u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a2117 LEAVE */
    s3_instruction(c, 0x008a2118u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a2118 RET 0x8 */
}
void fn_008a211b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a211bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a211b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a211cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a211c MOV ESI,ECX */
    s3_instruction(c, 0x008a211eu, 5u, 0x13e55be8ull, 0x0ull);
    {   /* 008a211e CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2123u);
        CALL_FN(009e067e);
    }
    s3_verify_return(c, 0x008a2123u);
    s3_instruction(c, 0x008a2123u, 7u, 0xe2000000e88683ull, 0x0ull);
    {   /* 008a2123 ADD dword ptr [ESI + 0xe8],-0x1e */
        uint32_t ad_ = (c->r[6] + 0xe8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x008a212au, 2u, 0x6979ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008a2195; }  /* 008a212a JNS 0x8a2195 */
    s3_instruction(c, 0x008a212cu, 7u, 0xdcbe83ull, 0x0ull);
    {   /* 008a212c CMP dword ptr [ESI + 0xdc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x008a2133u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a214f; }  /* 008a2133 JNE 0x8a214f */
    s3_instruction(c, 0x008a2135u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 008a2135 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008a213bu, 2u, 0xc985ull, 0x0ull);
    {   /* 008a213b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a213du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a214f; }  /* 008a213d JE 0x8a214f */
    s3_instruction(c, 0x008a213fu, 5u, 0x13df6be8ull, 0x0ull);
    {   /* 008a213f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2144u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a2144u);
    s3_instruction(c, 0x008a2144u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 008a2144 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008a214au, 5u, 0x312be8ull, 0x0ull);
    {   /* 008a214a CALL 0x8a527a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a214fu);
        CALL_FN(008a527a);
    }
    s3_verify_return(c, 0x008a214fu);
L_008a214f: ;
    s3_instruction(c, 0x008a214fu, 7u, 0xe0be83ull, 0x0ull);
    {   /* 008a214f CMP dword ptr [ESI + 0xe0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    s3_instruction(c, 0x008a2156u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a2172; }  /* 008a2156 JNE 0x8a2172 */
    s3_instruction(c, 0x008a2158u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 008a2158 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008a215eu, 2u, 0xc985ull, 0x0ull);
    {   /* 008a215e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2160u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2172; }  /* 008a2160 JE 0x8a2172 */
    s3_instruction(c, 0x008a2162u, 5u, 0x13df48e8ull, 0x0ull);
    {   /* 008a2162 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2167u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a2167u);
    s3_instruction(c, 0x008a2167u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 008a2167 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x008a216du, 5u, 0x311ee8ull, 0x0ull);
    {   /* 008a216d CALL 0x8a5290 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2172u);
        CALL_FN(008a5290);
    }
    s3_verify_return(c, 0x008a2172u);
L_008a2172: ;
    s3_instruction(c, 0x008a2172u, 7u, 0xe4be83ull, 0x0ull);
    {   /* 008a2172 CMP dword ptr [ESI + 0xe4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x008a2179u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a2195; }  /* 008a2179 JNE 0x8a2195 */
    s3_instruction(c, 0x008a217bu, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 008a217b MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a2181u, 2u, 0xc985ull, 0x0ull);
    {   /* 008a2181 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2183u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2195; }  /* 008a2183 JE 0x8a2195 */
    s3_instruction(c, 0x008a2185u, 5u, 0x13df25e8ull, 0x0ull);
    {   /* 008a2185 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8a218au);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008a218au);
    s3_instruction(c, 0x008a218au, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 008a218a LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x008a2190u, 5u, 0x3111e8ull, 0x0ull);
    {   /* 008a2190 CALL 0x8a52a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2195u);
        CALL_FN(008a52a6);
    }
    s3_verify_return(c, 0x008a2195u);
L_008a2195: ;
    s3_instruction(c, 0x008a2195u, 1u, 0x5eull, 0x0ull);
    {   /* 008a2195 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a2196u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a2196 RET */
}
void fn_008a2197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2197u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2197 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2198u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2198 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2199u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008a2199 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a219du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a219d MOV ESI,ECX */
    s3_instruction(c, 0x008a219fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 008a219f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21a3u, 5u, 0x13c9afe8ull, 0x0ull);
    {   /* 008a21a3 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a21a8u);
        CALL_FN(009deb57);
    }
    s3_verify_return(c, 0x008a21a8u);
    s3_instruction(c, 0x008a21a8u, 6u, 0xb8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xb8u));  /* 008a21a8 MOV EDI,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x008a21aeu, 2u, 0xff85ull, 0x0ull);
    {   /* 008a21ae TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a21b0u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a21c6; }  /* 008a21b0 JNE 0x8a21c6 */
    s3_instruction(c, 0x008a21b2u, 6u, 0xc0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xc0u));  /* 008a21b2 MOV EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008a21b8u, 2u, 0xff85ull, 0x0ull);
    {   /* 008a21b8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a21bau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a21c6; }  /* 008a21ba JNE 0x8a21c6 */
    s3_instruction(c, 0x008a21bcu, 6u, 0xc8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xc8u));  /* 008a21bc MOV EDI,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a21c2u, 2u, 0xff85ull, 0x0ull);
    {   /* 008a21c2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a21c4u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a21e6; }  /* 008a21c4 JE 0x8a21e6 */
L_008a21c6: ;
    s3_instruction(c, 0x008a21c6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a21c6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a21c9u, 3u, 0x4c683ull, 0x0ull);
    {   /* 008a21c9 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x008a21ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a21cc MOV ECX,ESI */
    s3_instruction(c, 0x008a21ceu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a21ce CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a21d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a21d1u);
    s3_instruction(c, 0x008a21d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a21d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21d2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a21d2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a21d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a21d4 MOV ECX,ESI */
    s3_instruction(c, 0x008a21d6u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a21d6 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a21d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a21d9u);
    s3_instruction(c, 0x008a21d9u, 5u, 0xf305ull, 0x0ull);
    {   /* 008a21d9 ADD EAX,0xf3 */
        uint32_t a_ = c->r[0], b_ = 0xf3u;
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
    s3_instruction(c, 0x008a21deu, 1u, 0x50ull, 0x0ull);
    {   /* 008a21de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a21df MOV ECX,EDI */
    s3_instruction(c, 0x008a21e1u, 5u, 0xffbf0365e8ull, 0x0ull);
    {   /* 008a21e1 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a21e6u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x008a21e6u);
L_008a21e6: ;
    s3_instruction(c, 0x008a21e6u, 1u, 0x5full, 0x0ull);
    {   /* 008a21e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a21e7u, 1u, 0x5eull, 0x0ull);
    {   /* 008a21e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a21e8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a21e8 RET 0x8 */
}
void fn_008a21eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a21ebu, 1u, 0x56ull, 0x0ull);
    {   /* 008a21eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21ecu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 008a21ec MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x008a21f0u, 1u, 0x56ull, 0x0ull);
    {   /* 008a21f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21f1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008a21f1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21f5u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008a21f5 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a21f9u, 5u, 0x13dfe9e8ull, 0x0ull);
    {   /* 008a21f9 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a21feu);
        CALL_FN(009e01e7);
    }
    s3_verify_return(c, 0x008a21feu);
    s3_instruction(c, 0x008a21feu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a21fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2200u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2215; }  /* 008a2200 JE 0x8a2215 */
    s3_instruction(c, 0x008a2202u, 2u, 0xf685ull, 0x0ull);
    {   /* 008a2202 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2204u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a220b; }  /* 008a2204 JE 0x8a220b */
    s3_instruction(c, 0x008a2206u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008a2206 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008a2209u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a2215; }  /* 008a2209 JNE 0x8a2215 */
L_008a220b: ;
    s3_instruction(c, 0x008a220bu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a220b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a220du, 4u, 0xc244439ull, 0x0ull);
    {   /* 008a220d CMP dword ptr [ESP + 0xc],EAX */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x008a2211u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 008a2211 SETL AL */
    s3_instruction(c, 0x008a2214u, 1u, 0x40ull, 0x0ull);
    {   /* 008a2214 INC EAX */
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
L_008a2215: ;
    s3_instruction(c, 0x008a2215u, 1u, 0x5eull, 0x0ull);
    {   /* 008a2215 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a2216u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008a2216 RET 0xc */
}
void fn_008a2219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2219u, 5u, 0xacd4b4b8ull, 0x0ull);
    c->r[0] = 0xacd4b4u;  /* 008a2219 MOV EAX,0xacd4b4 */
    s3_instruction(c, 0x008a221eu, 5u, 0x1be975e8ull, 0x0ull);
    {   /* 008a221e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2223u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a2223u);
    s3_instruction(c, 0x008a2223u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 008a2223 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2227u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2227 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2228u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a2228 MOV ESI,ECX */
    s3_instruction(c, 0x008a222au, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a228b; }  /* 008a222a JNE 0x8a228b */
    s3_instruction(c, 0x008a222cu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 008a222c CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2230u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2245; }  /* 008a2230 JE 0x8a2245 */
    s3_instruction(c, 0x008a2232u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 008a2232 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2236u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a228b; }  /* 008a2236 JNE 0x8a228b */
    s3_instruction(c, 0x008a2238u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008a2238 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a223eu, 5u, 0x17008ee8ull, 0x0ull);
    {   /* 008a223e CALL 0xa122d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2243u);
        CALL_FN(00a122d1);
    }
    s3_verify_return(c, 0x008a2243u);
    s3_instruction(c, 0x008a2243u, 2u, 0x46ebull, 0x0ull);
    goto L_008a228b;  /* 008a2243 JMP 0x8a228b */
L_008a2245: ;
    s3_instruction(c, 0x008a2245u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008a2245 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2248u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2249u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 008a2249 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x008a224fu, 5u, 0xffc0fd1be8ull, 0x0ull);
    {   /* 008a224f CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2254u);
        CALL_FN(004b1f6f);
    }
    s3_verify_return(c, 0x008a2254u);
    s3_instruction(c, 0x008a2254u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2254 MOV ECX,EAX */
    s3_instruction(c, 0x008a2256u, 5u, 0xffbcf0f8e8ull, 0x0ull);
    {   /* 008a2256 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a225bu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x008a225bu);
    s3_instruction(c, 0x008a225bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008a225b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a225fu, 2u, 0x6aull, 0x0ull);
    {   /* 008a225f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2261 MOV ECX,EAX */
    s3_instruction(c, 0x008a2263u, 5u, 0xffc9682de8ull, 0x0ull);
    {   /* 008a2263 CALL 0x538a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2268u);
        CALL_FN(00538a95);
    }
    s3_verify_return(c, 0x008a2268u);
    s3_instruction(c, 0x008a2268u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2268 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2269u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2269 MOV ECX,ESP */
    s3_instruction(c, 0x008a226bu, 3u, 0x2183ull, 0x0ull);
    {   /* 008a226b AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a226eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 008a226e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x008a2271u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2272u, 5u, 0xffb75f52e8ull, 0x0ull);
    {   /* 008a2272 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2277u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a2277u);
    s3_instruction(c, 0x008a2277u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 008a2277 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008a227au, 5u, 0x1be8ull, 0x0ull);
    {   /* 008a227a CALL 0x8a229a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a227fu);
        CALL_FN(008a229a);
    }
    s3_verify_return(c, 0x008a227fu);
    s3_instruction(c, 0x008a227fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a227f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2283u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a2283 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2286u, 5u, 0xffb64054e8ull, 0x0ull);
    {   /* 008a2286 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a228bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a228bu);
L_008a228b: ;
    s3_instruction(c, 0x008a228bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a228b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a228eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a228e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a2295u, 1u, 0x5eull, 0x0ull);
    {   /* 008a2295 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a2296u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a2296 LEAVE */
    s3_instruction(c, 0x008a2297u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a2297 RET 0x8 */
}
void fn_008a229a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a229au, 5u, 0xacd4d0b8ull, 0x0ull);
    c->r[0] = 0xacd4d0u;  /* 008a229a MOV EAX,0xacd4d0 */
    s3_instruction(c, 0x008a229fu, 5u, 0x1be8f4e8ull, 0x0ull);
    {   /* 008a229f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a22a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a22a4u);
    s3_instruction(c, 0x008a22a4u, 1u, 0x51ull, 0x0ull);
    {   /* 008a22a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22a5u, 1u, 0x51ull, 0x0ull);
    {   /* 008a22a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22a6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a22a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22a7u, 1u, 0x56ull, 0x0ull);
    {   /* 008a22a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a22a8 MOV ESI,ECX */
    s3_instruction(c, 0x008a22aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a22aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a22adu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008a22ad XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a22afu, 2u, 0xc33bull, 0x0ull);
    {   /* 008a22af CMP EAX,EBX */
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
    s3_instruction(c, 0x008a22b1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008a22b1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008a22b4u, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a235c; }  /* 008a22b4 JE 0x8a235c */
    s3_instruction(c, 0x008a22bau, 2u, 0x1838ull, 0x0ull);
    {   /* 008a22ba CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a22bcu, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a235c; }  /* 008a22bc JE 0x8a235c */
    s3_instruction(c, 0x008a22c2u, 1u, 0x57ull, 0x0ull);
    {   /* 008a22c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 008a22c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22c5u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 008a22c5 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a22ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a22cdu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008a22cd MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008a22d0u, 5u, 0xffb72342e8ull, 0x0ull);
    {   /* 008a22d0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a22d5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008a22d5u);
    s3_instruction(c, 0x008a22d5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a22d5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a22d8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a22d8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a22dcu, 2u, 0xff33ull, 0x0ull);
    {   /* 008a22dc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a22de: ;
    s3_instruction(c, 0x008a22deu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a22de CMP ECX,EBX */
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
    s3_instruction(c, 0x008a22e0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a22e7; }  /* 008a22e0 JE 0x8a22e7 */
    s3_instruction(c, 0x008a22e2u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 008a22e2 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x008a22e5u, 2u, 0x2ebull, 0x0ull);
    goto L_008a22e9;  /* 008a22e5 JMP 0x8a22e9 */
L_008a22e7: ;
    s3_instruction(c, 0x008a22e7u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a22e7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a22e9: ;
    s3_instruction(c, 0x008a22e9u, 2u, 0xf83bull, 0x0ull);
    {   /* 008a22e9 CMP EDI,EAX */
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
    s3_instruction(c, 0x008a22ebu, 2u, 0x1e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a230b; }  /* 008a22eb JGE 0x8a230b */
    s3_instruction(c, 0x008a22edu, 3u, 0xf048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[1]))) & 0xffu);  /* 008a22ed MOV AL,byte ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x008a22f0u, 2u, 0x203cull, 0x0ull);
    {   /* 008a22f0 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a22f2u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2308; }  /* 008a22f2 JE 0x8a2308 */
    s3_instruction(c, 0x008a22f4u, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 008a22f4 MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x008a22f7u, 2u, 0x16aull, 0x0ull);
    {   /* 008a22f7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22f9u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 008a22f9 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x008a22fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008a22fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a22fdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a22fd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a2300u, 5u, 0xffb86a2be8ull, 0x0ull);
    {   /* 008a2300 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2305u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x008a2305u);
    s3_instruction(c, 0x008a2305u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a2305 MOV ECX,dword ptr [EBP + 0x8] */
L_008a2308: ;
    s3_instruction(c, 0x008a2308u, 1u, 0x47ull, 0x0ull);
    {   /* 008a2308 INC EDI */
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
    s3_instruction(c, 0x008a2309u, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a22de;  /* 008a2309 JMP 0x8a22de */
L_008a230b: ;
    s3_instruction(c, 0x008a230bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a230b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a230eu, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 008a230e LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x008a2314u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2315u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a2315 MOV ECX,EDI */
    s3_instruction(c, 0x008a2317u, 5u, 0xffb75eade8ull, 0x0ull);
    {   /* 008a2317 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a231cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a231cu);
    s3_instruction(c, 0x008a231cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a231c MOV ECX,EDI */
    s3_instruction(c, 0x008a231eu, 5u, 0xffc96789e8ull, 0x0ull);
    {   /* 008a231e CALL 0x538aac */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2323u);
        recomp_call(c, 0x538aacu);
    }
    s3_verify_return(c, 0x008a2323u);
    s3_instruction(c, 0x008a2323u, 6u, 0xe49e39ull, 0x0ull);
    {   /* 008a2323 CMP dword ptr [ESI + 0xe4],EBX */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x008a2329u, 1u, 0x5full, 0x0ull);
    {   /* 008a2329 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a232au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a2335; }  /* 008a232a JNE 0x8a2335 */
    s3_instruction(c, 0x008a232cu, 2u, 0x36aull, 0x0ull);
    {   /* 008a232c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a232eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a232e MOV ECX,ESI */
    s3_instruction(c, 0x008a2330u, 5u, 0xfffff338e8ull, 0x0ull);
    {   /* 008a2330 CALL 0x8a166d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2335u);
        CALL_FN(008a166d);
    }
    s3_verify_return(c, 0x008a2335u);
L_008a2335: ;
    s3_instruction(c, 0x008a2335u, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 008a2335 MOV dword ptr [ESI + 0x70],EBX */
    s3_instruction(c, 0x008a2338u, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 008a2338 MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a233eu, 6u, 0xc8c681ull, 0x0ull);
    {   /* 008a233e ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x008a2344u, 5u, 0xffffbcc9e8ull, 0x0ull);
    {   /* 008a2344 CALL 0x89e012 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2349u);
        CALL_FN(0089e012);
    }
    s3_verify_return(c, 0x008a2349u);
    s3_instruction(c, 0x008a2349u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008a2349 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008a234bu, 1u, 0x53ull, 0x0ull);
    {   /* 008a234b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a234cu, 5u, 0x13e178e8ull, 0x0ull);
    {   /* 008a234c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2351u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008a2351u);
    s3_instruction(c, 0x008a2351u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a2351 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a2354u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a2354 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2357u, 5u, 0xffb63f83e8ull, 0x0ull);
    {   /* 008a2357 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a235cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a235cu);
L_008a235c: ;
    s3_instruction(c, 0x008a235cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a235c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2360u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a2360 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2363u, 5u, 0xffb63f77e8ull, 0x0ull);
    {   /* 008a2363 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2368u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a2368u);
    s3_instruction(c, 0x008a2368u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a2368 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a236bu, 1u, 0x5eull, 0x0ull);
    {   /* 008a236b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a236cu, 1u, 0x5bull, 0x0ull);
    {   /* 008a236c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a236du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a236d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a2374u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a2374 LEAVE */
    s3_instruction(c, 0x008a2375u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a2375 RET 0x4 */
}
void fn_008a2378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2378u, 5u, 0xacd4e4b8ull, 0x0ull);
    c->r[0] = 0xacd4e4u;  /* 008a2378 MOV EAX,0xacd4e4 */
    s3_instruction(c, 0x008a237du, 5u, 0x1be816e8ull, 0x0ull);
    {   /* 008a237d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2382u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a2382u);
    s3_instruction(c, 0x008a2382u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2382 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2383u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2383 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2384u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a2384 MOV ESI,ECX */
    s3_instruction(c, 0x008a2386u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a2386 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2388u, 3u, 0x707e39ull, 0x0ull);
    {   /* 008a2388 CMP dword ptr [ESI + 0x70],EDI */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x008a238bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008a238b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008a238eu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a23c3; }  /* 008a238e JE 0x8a23c3 */
    s3_instruction(c, 0x008a2390u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a2390 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a2393u, 3u, 0x78463bull, 0x0ull);
    {   /* 008a2393 CMP EAX,dword ptr [ESI + 0x78] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x78u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2396u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a239d; }  /* 008a2396 JL 0x8a239d */
    s3_instruction(c, 0x008a2398u, 3u, 0x7c4639ull, 0x0ull);
    {   /* 008a2398 CMP dword ptr [ESI + 0x7c],EAX */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x008a239bu, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a23ad; }  /* 008a239b JGE 0x8a23ad */
L_008a239d: ;
    s3_instruction(c, 0x008a239du, 6u, 0x80863bull, 0x0ull);
    {   /* 008a239d CMP EAX,dword ptr [ESI + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a23a3u, 2u, 0x427cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a23e7; }  /* 008a23a3 JL 0x8a23e7 */
    s3_instruction(c, 0x008a23a5u, 6u, 0x848639ull, 0x0ull);
    {   /* 008a23a5 CMP dword ptr [ESI + 0x84],EAX */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x008a23abu, 2u, 0x3a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a23e7; }  /* 008a23ab JL 0x8a23e7 */
L_008a23ad: ;
    s3_instruction(c, 0x008a23adu, 1u, 0x57ull, 0x0ull);
    {   /* 008a23ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a23ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a23af: ;
    s3_instruction(c, 0x008a23afu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008a23af MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008a23b5u, 5u, 0xffd31b61e8ull, 0x0ull);
    {   /* 008a23b5 CALL 0x5d3f1b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a23bau);
        CALL_FN(005d3f1b);
    }
    s3_verify_return(c, 0x008a23bau);
    s3_instruction(c, 0x008a23bau, 2u, 0xc085ull, 0x0ull);
    {   /* 008a23ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a23bcu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a23e7; }  /* 008a23bc JE 0x8a23e7 */
    s3_instruction(c, 0x008a23beu, 2u, 0x16aull, 0x0ull);
    {   /* 008a23be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23c0u, 1u, 0x5eull, 0x0ull);
    {   /* 008a23c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a23c1u, 2u, 0x26ebull, 0x0ull);
    goto L_008a23e9;  /* 008a23c1 JMP 0x8a23e9 */
L_008a23c3: ;
    s3_instruction(c, 0x008a23c3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a23c3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a23c6u, 5u, 0xffc966e1e8ull, 0x0ull);
    {   /* 008a23c6 CALL 0x538aac */
        c->r[4] -= 4; wr32(c->r[4], 0x8a23cbu);
        recomp_call(c, 0x538aacu);
    }
    s3_verify_return(c, 0x008a23cbu);
    s3_instruction(c, 0x008a23cbu, 6u, 0x88b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x88u));  /* 008a23cb MOV ESI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x008a23d1u, 2u, 0x16aull, 0x0ull);
    {   /* 008a23d1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23d3u, 1u, 0x57ull, 0x0ull);
    {   /* 008a23d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23d4u, 1u, 0x56ull, 0x0ull);
    {   /* 008a23d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23d5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a23d5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a23d8u, 5u, 0xffbc4c33e8ull, 0x0ull);
    {   /* 008a23d8 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a23ddu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x008a23ddu);
    s3_instruction(c, 0x008a23ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a23dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a23dfu, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a23e7; }  /* 008a23df JL 0x8a23e7 */
    s3_instruction(c, 0x008a23e1u, 1u, 0x57ull, 0x0ull);
    {   /* 008a23e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23e2u, 3u, 0x875ffull, 0x0ull);
    {   /* 008a23e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a23e5u, 2u, 0xc8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a23af;  /* 008a23e5 JMP 0x8a23af */
L_008a23e7: ;
    s3_instruction(c, 0x008a23e7u, 2u, 0xf633ull, 0x0ull);
    {   /* 008a23e7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a23e9: ;
    s3_instruction(c, 0x008a23e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a23e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a23edu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a23ed LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a23f0u, 5u, 0xffb63eeae8ull, 0x0ull);
    {   /* 008a23f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a23f5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a23f5u);
    s3_instruction(c, 0x008a23f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a23f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a23f8u, 1u, 0x5full, 0x0ull);
    {   /* 008a23f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a23f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a23f9 MOV EAX,ESI */
    s3_instruction(c, 0x008a23fbu, 1u, 0x5eull, 0x0ull);
    {   /* 008a23fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a23fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a23fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a2403u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a2403 LEAVE */
    s3_instruction(c, 0x008a2404u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a2404 RET 0x8 */
}
void fn_008a2407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2407u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2408u, 4u, 0x82474ffull, 0x0ull);
    {   /* 008a2408 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a240cu, 6u, 0xccb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xccu);  /* 008a240c LEA ESI,dword ptr [ECX + 0xcc] */
    s3_instruction(c, 0x008a2412u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a2412 MOV ECX,ESI */
    s3_instruction(c, 0x008a2414u, 5u, 0xffb6418de8ull, 0x0ull);
    {   /* 008a2414 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2419u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x008a2419u);
    s3_instruction(c, 0x008a2419u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 008a2419 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a241du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a241d MOV ECX,ESI */
    s3_instruction(c, 0x008a241fu, 5u, 0xffb64125e8ull, 0x0ull);
    {   /* 008a241f CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2424u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x008a2424u);
    s3_instruction(c, 0x008a2424u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008a2424 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a242au, 2u, 0x6aull, 0x0ull);
    {   /* 008a242a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a242cu, 5u, 0x1f468ull, 0x0ull);
    {   /* 008a242c PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2431u, 5u, 0xffbe37c1e8ull, 0x0ull);
    {   /* 008a2431 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2436u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x008a2436u);
    s3_instruction(c, 0x008a2436u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2436 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2438u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a246e; }  /* 008a2438 JE 0x8a246e */
    s3_instruction(c, 0x008a243au, 5u, 0xe4e18e8ull, 0x0ull);
    {   /* 008a243a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a243fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x008a243fu);
    s3_instruction(c, 0x008a243fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a243f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2440u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a2440 MOV ECX,ESI */
    s3_instruction(c, 0x008a2442u, 5u, 0xffb6415fe8ull, 0x0ull);
    {   /* 008a2442 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2447u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x008a2447u);
    s3_instruction(c, 0x008a2447u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 008a2447 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x008a244du, 1u, 0x56ull, 0x0ull);
    {   /* 008a244d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a244eu, 5u, 0xffbf3f28e8ull, 0x0ull);
    {   /* 008a244e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2453u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x008a2453u);
    s3_instruction(c, 0x008a2453u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 008a2453 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a2459u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 008a2459 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x008a2463u, 5u, 0xe4defe8ull, 0x0ull);
    {   /* 008a2463 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2468u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x008a2468u);
    s3_instruction(c, 0x008a2468u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 008a2468 MOV dword ptr [ESI + 0x20a8],EAX */
L_008a246e: ;
    s3_instruction(c, 0x008a246eu, 1u, 0x5eull, 0x0ull);
    {   /* 008a246e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a246fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a246f RET 0x8 */
}
void fn_008a259c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a259cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a259c RET 0x8 */
}
void fn_008a25c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a25c6u, 1u, 0x56ull, 0x0ull);
    {   /* 008a25c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a25c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a25c7 MOV ESI,ECX */
    s3_instruction(c, 0x008a25c9u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008a25c9 CALL 0x8a25ea */
        c->r[4] -= 4; wr32(c->r[4], 0x8a25ceu);
        CALL_FN(008a25ea);
    }
    s3_verify_return(c, 0x008a25ceu);
    s3_instruction(c, 0x008a25ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a25ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a25d3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a25e3; }  /* 008a25d3 JE 0x8a25e3 */
    s3_instruction(c, 0x008a25d5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a25d5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a25d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a25d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a25d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a25d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a25deu, 5u, 0xffb60c0ae8ull, 0x0ull);
    {   /* 008a25de CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a25e3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a25e3u);
L_008a25e3: ;
    s3_instruction(c, 0x008a25e3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008a25e3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008a25e6u, 1u, 0x5eull, 0x0ull);
    {   /* 008a25e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a25e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a25e7 RET 0x4 */
}
void fn_008a25ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a25eau, 5u, 0xacd617b8ull, 0x0ull);
    c->r[0] = 0xacd617u;  /* 008a25ea MOV EAX,0xacd617 */
    s3_instruction(c, 0x008a25efu, 5u, 0x1be5a4e8ull, 0x0ull);
    {   /* 008a25ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a25f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a25f4u);
    s3_instruction(c, 0x008a25f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008a25f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a25f5u, 1u, 0x56ull, 0x0ull);
    {   /* 008a25f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a25f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a25f6 MOV ESI,ECX */
    s3_instruction(c, 0x008a25f8u, 7u, 0xb3b458f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b458u));  /* 008a25f8 MOV dword ptr [ESI + -0x8],0xb3b458 */
    s3_instruction(c, 0x008a25ffu, 7u, 0xb3b40cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b40cu));  /* 008a25ff MOV dword ptr [ESI + -0x4],0xb3b40c */
    s3_instruction(c, 0x008a2606u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2606 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2607u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008a2607 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008a260au, 6u, 0xb3b40806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b408u));  /* 008a260a MOV dword ptr [ESI],0xb3b408 */
    s3_instruction(c, 0x008a2610u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008a2610 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a2616u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2616 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2618u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 008a2618 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a261fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2627; }  /* 008a261f JE 0x8a2627 */
    s3_instruction(c, 0x008a2621u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a2621 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a2623u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2624u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a2624 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a2627u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a2627u);
L_008a2627: ;
    s3_instruction(c, 0x008a2627u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 008a2627 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x008a262du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a262d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a2631u, 5u, 0x4456de8ull, 0x0ull);
    {   /* 008a2631 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2636u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x008a2636u);
    s3_instruction(c, 0x008a2636u, 7u, 0xecbe83ull, 0x0ull);
    {   /* 008a2636 CMP dword ptr [ESI + 0xec],0x0 */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x008a263du, 6u, 0xe8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xe8u);  /* 008a263d LEA EDI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a2643u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a2643 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a2647u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2656; }  /* 008a2647 JE 0x8a2656 */
    s3_instruction(c, 0x008a2649u, 2u, 0x6aull, 0x0ull);
    {   /* 008a2649 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a264bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a264b MOV ECX,EDI */
    s3_instruction(c, 0x008a264du, 5u, 0x2e2ae8ull, 0x0ull);
    {   /* 008a264d CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2652u);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a2652u);
    s3_instruction(c, 0x008a2652u, 4u, 0x46783ull, 0x0ull);
    {   /* 008a2652 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a2656: ;
    s3_instruction(c, 0x008a2656u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 008a2656 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008a265cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a265c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a2660u, 5u, 0x2f11e8ull, 0x0ull);
    {   /* 008a2660 CALL 0x8a5576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2665u);
        recomp_call(c, 0x8a5576u);
    }
    s3_verify_return(c, 0x008a2665u);
    s3_instruction(c, 0x008a2665u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 008a2665 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x008a266bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a266b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a266fu, 6u, 0xb3b49401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3b494u));  /* 008a266f MOV dword ptr [ECX],0xb3b494 */
    s3_instruction(c, 0x008a2675u, 5u, 0x2e6fe8ull, 0x0ull);
    {   /* 008a2675 CALL 0x8a54e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a267au);
        recomp_call(c, 0x8a54e9u);
    }
    s3_verify_return(c, 0x008a267au);
    s3_instruction(c, 0x008a267au, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 008a267a LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a2680u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a2680 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a2684u, 5u, 0xffb8629ce8ull, 0x0ull);
    {   /* 008a2684 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2689u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a2689u);
    s3_instruction(c, 0x008a2689u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 008a2689 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x008a268fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a268f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a2693u, 5u, 0xffb8628de8ull, 0x0ull);
    {   /* 008a2693 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2698u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a2698u);
    s3_instruction(c, 0x008a2698u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 008a2698 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a269du, 2u, 0x86aull, 0x0ull);
    {   /* 008a269d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a269fu, 2u, 0x86aull, 0x0ull);
    {   /* 008a269f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26a1u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 008a26a1 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x008a26a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a26a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26a8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a26a8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a26acu, 5u, 0x1be9e7e8ull, 0x0ull);
    {   /* 008a26ac CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a26b1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008a26b1u);
    s3_instruction(c, 0x008a26b1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a26b1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a26b5u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 008a26b5 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x008a26b8u, 5u, 0xffb86268e8ull, 0x0ull);
    {   /* 008a26b8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a26bdu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008a26bdu);
    s3_instruction(c, 0x008a26bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a26bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a26c1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a26c1 MOV ECX,ESI */
    s3_instruction(c, 0x008a26c3u, 5u, 0xffb81d5be8ull, 0x0ull);
    {   /* 008a26c3 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a26c8u);
        CALL_FN(00424423);
    }
    s3_verify_return(c, 0x008a26c8u);
    s3_instruction(c, 0x008a26c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a26c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a26cbu, 1u, 0x5full, 0x0ull);
    {   /* 008a26cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a26ccu, 1u, 0x5eull, 0x0ull);
    {   /* 008a26cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a26cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a26cd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a26d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a26d4 LEAVE */
    s3_instruction(c, 0x008a26d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a26d5 RET */
}
void fn_008a45b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a45b9u, 5u, 0xacdbdcb8ull, 0x0ull);
    c->r[0] = 0xacdbdcu;  /* 008a45b9 MOV EAX,0xacdbdc */
    s3_instruction(c, 0x008a45beu, 5u, 0x1bc5d5e8ull, 0x0ull);
    {   /* 008a45be CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a45c3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a45c3u);
    s3_instruction(c, 0x008a45c3u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 008a45c3 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x008a45c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a45c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a45c7u, 1u, 0x56ull, 0x0ull);
    {   /* 008a45c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a45c8u, 1u, 0x57ull, 0x0ull);
    {   /* 008a45c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a45c9u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 008a45c9 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a45ccu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008a45cc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45ceu, 6u, 0xb0ff81ull, 0x0ull);
    {   /* 008a45ce CMP EDI,0xb0 */
        uint32_t a_ = c->r[7], b_ = 0xb0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a45d4 MOV ESI,ECX */
    s3_instruction(c, 0x008a45d6u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008a45d6 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008a45d9u, 6u, 0x1378d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4716; }  /* 008a45d9 JGE 0x8a4716 */
    s3_instruction(c, 0x008a45dfu, 6u, 0x9aff81ull, 0x0ull);
    {   /* 008a45df CMP EDI,0x9a */
        uint32_t a_ = c->r[7], b_ = 0x9au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45e5u, 6u, 0x3578e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008a4942; }  /* 008a45e5 JLE 0x8a4942 */
    s3_instruction(c, 0x008a45ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a45eb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a45eeu, 5u, 0x963dull, 0x0ull);
    {   /* 008a45ee CMP EAX,0x96 */
        uint32_t a_ = c->r[0], b_ = 0x96u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45f3u, 2u, 0x587eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008a464d; }  /* 008a45f3 JLE 0x8a464d */
    s3_instruction(c, 0x008a45f5u, 5u, 0xb43dull, 0x0ull);
    {   /* 008a45f5 CMP EAX,0xb4 */
        uint32_t a_ = c->r[0], b_ = 0xb4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45fau, 2u, 0x517dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a464d; }  /* 008a45fa JGE 0x8a464d */
    s3_instruction(c, 0x008a45fcu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008a45fc LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a45ffu, 5u, 0xe4268ull, 0x0ull);
    {   /* 008a45ff PUSH 0xe42 */
        uint32_t v_ = 0xe42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4604u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4605u, 5u, 0xffefa1fbe8ull, 0x0ull);
    {   /* 008a4605 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a460au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a460au);
    s3_instruction(c, 0x008a460au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a460a MOV ECX,EAX */
    s3_instruction(c, 0x008a460cu, 5u, 0xffb61e44e8ull, 0x0ull);
    {   /* 008a460c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4611u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4611u);
    s3_instruction(c, 0x008a4611u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a4611 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4613u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4613 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4615u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4615 MOV ECX,ESI */
    s3_instruction(c, 0x008a4617u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008a4617 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008a461au, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a461a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a461du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a461du);
    s3_instruction(c, 0x008a461du, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a461d LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a4621u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4622u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4622 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4624u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4624 MOV ECX,ESI */
    s3_instruction(c, 0x008a4626u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a4626 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4629u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4629u);
    s3_instruction(c, 0x008a4629u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a4629 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a462cu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a462c LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a4630u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4631u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4631 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4637u, 5u, 0x42841e8ull, 0x0ull);
    {   /* 008a4637 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a463cu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a463cu);
    s3_instruction(c, 0x008a463cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a463c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4640u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a4640 LEA ECX,dword ptr [EBP + 0xc] */
L_008a4643: ;
    s3_instruction(c, 0x008a4643u, 5u, 0xffb61c97e8ull, 0x0ull);
    {   /* 008a4643 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4648u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4648u);
    s3_instruction(c, 0x008a4648u, 5u, 0x618e9ull, 0x0ull);
    goto L_008a4c65;  /* 008a4648 JMP 0x8a4c65 */
L_008a464d: ;
    s3_instruction(c, 0x008a464du, 5u, 0xcd3dull, 0x0ull);
    {   /* 008a464d CMP EAX,0xcd */
        uint32_t a_ = c->r[0], b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4652u, 2u, 0x547eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008a46a8; }  /* 008a4652 JLE 0x8a46a8 */
    s3_instruction(c, 0x008a4654u, 5u, 0xeb3dull, 0x0ull);
    {   /* 008a4654 CMP EAX,0xeb */
        uint32_t a_ = c->r[0], b_ = 0xebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4659u, 2u, 0x4d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a46a8; }  /* 008a4659 JGE 0x8a46a8 */
    s3_instruction(c, 0x008a465bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008a465b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a465eu, 5u, 0xe4368ull, 0x0ull);
    {   /* 008a465e PUSH 0xe43 */
        uint32_t v_ = 0xe43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4663u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4664u, 5u, 0xffefa19ce8ull, 0x0ull);
    {   /* 008a4664 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4669u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a4669u);
    s3_instruction(c, 0x008a4669u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4669 MOV ECX,EAX */
    s3_instruction(c, 0x008a466bu, 5u, 0xffb61de5e8ull, 0x0ull);
    {   /* 008a466b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4670u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4670u);
    s3_instruction(c, 0x008a4670u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a4670 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4672u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4672 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4674u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4674 MOV ECX,ESI */
    s3_instruction(c, 0x008a4676u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008a4676 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a467du, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a467d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4680u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4680u);
    s3_instruction(c, 0x008a4680u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a4680 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a4684u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4685u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4685 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4687u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4687 MOV ECX,ESI */
    s3_instruction(c, 0x008a4689u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a4689 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a468cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a468cu);
    s3_instruction(c, 0x008a468cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a468c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a468fu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a468f LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a4693u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4694u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4694 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a469au, 5u, 0x427dee8ull, 0x0ull);
    {   /* 008a469a CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a469fu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a469fu);
    s3_instruction(c, 0x008a469fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a469f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a46a3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a46a3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a46a6u, 2u, 0x9bebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a4643;  /* 008a46a6 JMP 0x8a4643 */
L_008a46a8: ;
    s3_instruction(c, 0x008a46a8u, 5u, 0x1013dull, 0x0ull);
    {   /* 008a46a8 CMP EAX,0x101 */
        uint32_t a_ = c->r[0], b_ = 0x101u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a46adu, 2u, 0x577eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008a4706; }  /* 008a46ad JLE 0x8a4706 */
    s3_instruction(c, 0x008a46afu, 5u, 0x11f3dull, 0x0ull);
    {   /* 008a46af CMP EAX,0x11f */
        uint32_t a_ = c->r[0], b_ = 0x11fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a46b4u, 2u, 0x507dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4706; }  /* 008a46b4 JGE 0x8a4706 */
    s3_instruction(c, 0x008a46b6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008a46b6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a46b9u, 5u, 0xe4468ull, 0x0ull);
    {   /* 008a46b9 PUSH 0xe44 */
        uint32_t v_ = 0xe44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a46beu, 1u, 0x50ull, 0x0ull);
    {   /* 008a46be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a46bfu, 5u, 0xffefa141e8ull, 0x0ull);
    {   /* 008a46bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a46c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a46c4u);
    s3_instruction(c, 0x008a46c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a46c4 MOV ECX,EAX */
    s3_instruction(c, 0x008a46c6u, 5u, 0xffb61d8ae8ull, 0x0ull);
    {   /* 008a46c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a46cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a46cbu);
    s3_instruction(c, 0x008a46cbu, 2u, 0x30ffull, 0x0ull);
    {   /* 008a46cb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a46cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a46cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a46cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a46cf MOV ECX,ESI */
    s3_instruction(c, 0x008a46d1u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008a46d1 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a46d8u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a46d8 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a46dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a46dbu);
    s3_instruction(c, 0x008a46dbu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a46db LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a46dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a46df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a46e0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a46e0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a46e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a46e2 MOV ECX,ESI */
    s3_instruction(c, 0x008a46e4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a46e4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a46e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a46e7u);
    s3_instruction(c, 0x008a46e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a46e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a46eau, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a46ea LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a46eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a46ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a46efu, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a46ef LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a46f5u, 5u, 0x42783e8ull, 0x0ull);
    {   /* 008a46f5 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a46fau);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a46fau);
    s3_instruction(c, 0x008a46fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a46fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a46feu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a46fe LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a4701u, 5u, 0xffffff3de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a4643;  /* 008a4701 JMP 0x8a4643 */
L_008a4706: ;
    s3_instruction(c, 0x008a4706u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4706 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a470cu, 5u, 0x42712e8ull, 0x0ull);
    {   /* 008a470c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4711u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008a4711u);
    s3_instruction(c, 0x008a4711u, 5u, 0x54fe9ull, 0x0ull);
    goto L_008a4c65;  /* 008a4711 JMP 0x8a4c65 */
L_008a4716: ;
    s3_instruction(c, 0x008a4716u, 6u, 0xffffff52878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffff52u);  /* 008a4716 LEA EAX,dword ptr [EDI + -0xae] */
    s3_instruction(c, 0x008a471cu, 2u, 0x166aull, 0x0ull);
    {   /* 008a471c PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a471eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008a471e CDQ */
    s3_instruction(c, 0x008a471fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a471f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4720u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8a4720u);  /* 008a4720 IDIV ECX */
    s3_instruction(c, 0x008a4722u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4722 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4724u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008a4724 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008a4727u, 6u, 0x2158c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a4942; }  /* 008a4727 JL 0x8a4942 */
    s3_instruction(c, 0x008a472du, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 008a472d MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4733u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a4733 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a4735u, 6u, 0x207840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a4942; }  /* 008a4735 JE 0x8a4942 */
    s3_instruction(c, 0x008a473bu, 3u, 0xfc413bull, 0x0ull);
    {   /* 008a473b CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a473eu, 6u, 0x1fe830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008a4942; }  /* 008a473e JAE 0x8a4942 */
    s3_instruction(c, 0x008a4744u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a4744 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4747u, 6u, 0x130f981ull, 0x0ull);
    {   /* 008a4747 CMP ECX,0x130 */
        uint32_t a_ = c->r[1], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a474du, 6u, 0xca8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a481d; }  /* 008a474d JL 0x8a481d */
    s3_instruction(c, 0x008a4753u, 6u, 0x169f981ull, 0x0ull);
    {   /* 008a4753 CMP ECX,0x169 */
        uint32_t a_ = c->r[1], b_ = 0x169u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4759u, 6u, 0xbe8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008a481d; }  /* 008a4759 JG 0x8a481d */
    s3_instruction(c, 0x008a475fu, 6u, 0x608868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x608u));  /* 008a475f MOV EAX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x008a4765u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008a4765 CDQ */
    s3_instruction(c, 0x008a4766u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 008a4766 MOV ECX,0xf4240 */
    s3_instruction(c, 0x008a476bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8a476bu);  /* 008a476b IDIV ECX */
    s3_instruction(c, 0x008a476du, 3u, 0x1f883ull, 0x0ull);
    {   /* 008a476d CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4770u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a47b3; }  /* 008a4770 JNE 0x8a47b3 */
    s3_instruction(c, 0x008a4772u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 008a4772 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4778u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008a4778 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a477bu, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 008a477b MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x008a477fu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 008a477f MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x008a4782u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4782 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4783u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4783 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4784u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4784 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4785u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4785 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4786u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4786 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4787u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4788u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4788 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a478au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a478a MOV ECX,ESI */
    s3_instruction(c, 0x008a478cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a478c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a478fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a478fu);
    s3_instruction(c, 0x008a478fu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a478f LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a4793u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4794u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4794 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4796u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4796 MOV ECX,ESI */
    s3_instruction(c, 0x008a4798u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a4798 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a479bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a479bu);
    s3_instruction(c, 0x008a479bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a479b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a479eu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a479e LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a47a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a47a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47a3u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a47a3 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a47a9u, 5u, 0x51372e8ull, 0x0ull);
    {   /* 008a47a9 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a47aeu);
        CALL_FN(008f5b20);
    }
    s3_verify_return(c, 0x008a47aeu);
    s3_instruction(c, 0x008a47aeu, 5u, 0x4b2e9ull, 0x0ull);
    goto L_008a4c65;  /* 008a47ae JMP 0x8a4c65 */
L_008a47b3: ;
    s3_instruction(c, 0x008a47b3u, 6u, 0x608b6ffull, 0x0ull);
    {   /* 008a47b3 PUSH dword ptr [ESI + 0x608] */
        uint32_t v_ = rd32((c->r[6] + 0x608u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47b9u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008a47b9 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008a47bfu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008a47bf LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a47c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a47c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47c3u, 5u, 0xffd315cde8ull, 0x0ull);
    {   /* 008a47c3 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a47c8u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x008a47c8u);
    s3_instruction(c, 0x008a47c8u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008a47c8 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x008a47cbu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 008a47cb MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a47d2u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4802; }  /* 008a47d2 JE 0x8a4802 */
    s3_instruction(c, 0x008a47d4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a47d4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a47d6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a47d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47d7u, 1u, 0x53ull, 0x0ull);
    {   /* 008a47d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47d8u, 1u, 0x53ull, 0x0ull);
    {   /* 008a47d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47d9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a47d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47dau, 1u, 0x53ull, 0x0ull);
    {   /* 008a47da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47dbu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008a47db PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a47de MOV ECX,ESI */
    s3_instruction(c, 0x008a47e0u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a47e0 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a47e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a47e3u);
    s3_instruction(c, 0x008a47e3u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a47e3 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a47e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a47e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47e8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a47e8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a47eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a47ea MOV ECX,ESI */
    s3_instruction(c, 0x008a47ecu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a47ec CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a47efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a47efu);
    s3_instruction(c, 0x008a47efu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a47ef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a47f2u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a47f2 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a47f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a47f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a47f7u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a47f7 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a47fdu, 5u, 0x5131ee8ull, 0x0ull);
    {   /* 008a47fd CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4802u);
        CALL_FN(008f5b20);
    }
    s3_verify_return(c, 0x008a4802u);
L_008a4802: ;
    s3_instruction(c, 0x008a4802u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a4802 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4806u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008a4806 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x008a4809u, 6u, 0x456840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a4c65; }  /* 008a4809 JE 0x8a4c65 */
    s3_instruction(c, 0x008a480fu, 1u, 0x53ull, 0x0ull);
    {   /* 008a480f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4810u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a4810 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a4813u, 5u, 0xffb84238e8ull, 0x0ull);
    {   /* 008a4813 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4818u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008a4818u);
    s3_instruction(c, 0x008a4818u, 5u, 0x448e9ull, 0x0ull);
    goto L_008a4c65;  /* 008a4818 JMP 0x8a4c65 */
L_008a481d: ;
    s3_instruction(c, 0x008a481du, 6u, 0x172f981ull, 0x0ull);
    {   /* 008a481d CMP ECX,0x172 */
        uint32_t a_ = c->r[1], b_ = 0x172u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4823u, 6u, 0x1378c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a4960; }  /* 008a4823 JL 0x8a4960 */
    s3_instruction(c, 0x008a4829u, 6u, 0x1a8f981ull, 0x0ull);
    {   /* 008a4829 CMP ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a482fu, 6u, 0x12b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008a4960; }  /* 008a482f JG 0x8a4960 */
    s3_instruction(c, 0x008a4835u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008a4835 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a483bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008a483b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x008a483eu, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 008a483e MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4844u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 008a4844 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x008a4847u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a4847 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a484au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a484a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a484du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008a484d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008a4850u, 5u, 0xaade8ull, 0x0ull);
    {   /* 008a4850 CALL 0x8a5302 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4855u);
        recomp_call(c, 0x8a5302u);
    }
    s3_verify_return(c, 0x008a4855u);
    s3_instruction(c, 0x008a4855u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008a4855 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a4858u, 3u, 0x20488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x20u))) & 0xffu);  /* 008a4858 MOV CL,byte ptr [EAX + 0x20] */
    s3_instruction(c, 0x008a485bu, 2u, 0xcb3aull, 0x0ull);
    {   /* 008a485b CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a485du, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 008a485d MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a4864u, 6u, 0xc48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a492e; }  /* 008a4864 JL 0x8a492e */
    s3_instruction(c, 0x008a486au, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 008a486a MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a486du, 6u, 0x2058928bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x2058u));  /* 008a486d MOV EDX,dword ptr [EDX + 0x2058] */
    s3_instruction(c, 0x008a4873u, 3u, 0xc9be0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[1]);  /* 008a4873 MOVSX ECX,CL */
    s3_instruction(c, 0x008a4876u, 2u, 0xca3bull, 0x0ull);
    {   /* 008a4876 CMP ECX,EDX */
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
    s3_instruction(c, 0x008a4878u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a492e; }  /* 008a4878 JE 0x8a492e */
    s3_instruction(c, 0x008a487eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008a487e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008a4881u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008a4881 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008a4884u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a4884 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4887u, 5u, 0xe3868ull, 0x0ull);
    {   /* 008a4887 PUSH 0xe38 */
        uint32_t v_ = 0xe38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a488cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a488c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a488du, 5u, 0xffef9f73e8ull, 0x0ull);
    {   /* 008a488d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4892u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a4892u);
    s3_instruction(c, 0x008a4892u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4892 MOV ECX,EAX */
    s3_instruction(c, 0x008a4894u, 5u, 0xffb61bbce8ull, 0x0ull);
    {   /* 008a4894 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4899u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4899u);
    s3_instruction(c, 0x008a4899u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a4899 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a489bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008a489b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008a489eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008a489e MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008a48a1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008a48a1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a48a4u, 4u, 0x2040be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[0] + 0x20u)));  /* 008a48a4 MOVSX EAX,byte ptr [EAX + 0x20] */
    s3_instruction(c, 0x008a48a8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008a48a8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a48abu, 1u, 0x50ull, 0x0ull);
    {   /* 008a48ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48acu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a48ac MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a48b0u, 5u, 0xffc8e6bee8ull, 0x0ull);
    {   /* 008a48b0 CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a48b5u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x008a48b5u);
    s3_instruction(c, 0x008a48b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a48b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48b6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008a48b6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a48b9u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 008a48b9 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008a48bcu, 2u, 0x646aull, 0x0ull);
    {   /* 008a48bc PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48beu, 1u, 0x59ull, 0x0ull);
    {   /* 008a48be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a48bfu, 2u, 0xd233ull, 0x0ull);
    {   /* 008a48bf XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a48c1u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x8a48c1u);  /* 008a48c1 DIV ECX */
    s3_instruction(c, 0x008a48c3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a48c3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a48c6u, 1u, 0x52ull, 0x0ull);
    {   /* 008a48c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48c7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008a48c7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48cau, 1u, 0x50ull, 0x0ull);
    {   /* 008a48ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48cbu, 5u, 0xffba127be8ull, 0x0ull);
    {   /* 008a48cb CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a48d0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a48d0u);
    s3_instruction(c, 0x008a48d0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008a48d0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008a48d3u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a48d3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a48d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a48d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a48d7 MOV ECX,ESI */
    s3_instruction(c, 0x008a48d9u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a48d9 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a48dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a48dcu);
    s3_instruction(c, 0x008a48dcu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a48dc LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a48e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a48e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48e1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a48e1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a48e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a48e3 MOV ECX,ESI */
    s3_instruction(c, 0x008a48e5u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a48e5 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a48e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a48e8u);
    s3_instruction(c, 0x008a48e8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a48e8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a48ebu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a48eb LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a48efu, 1u, 0x50ull, 0x0ull);
    {   /* 008a48ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a48f0u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a48f0 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a48f6u, 5u, 0x42582e8ull, 0x0ull);
    {   /* 008a48f6 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a48fbu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a48fbu);
    s3_instruction(c, 0x008a48fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a48fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a48feu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a48fe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a4902u, 5u, 0xffb619d8e8ull, 0x0ull);
    {   /* 008a4902 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4907u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4907u);
    s3_instruction(c, 0x008a4907u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008a4907 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a490au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a490a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a490eu, 5u, 0xffb619cce8ull, 0x0ull);
    {   /* 008a490e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4913u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4913u);
    s3_instruction(c, 0x008a4913u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a4913 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4917u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008a4917 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x008a491au, 6u, 0x345840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a4c65; }  /* 008a491a JE 0x8a4c65 */
    s3_instruction(c, 0x008a4920u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4920 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4921u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a4921 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a4924u, 5u, 0xb53e8ull, 0x0ull);
    {   /* 008a4924 CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4929u);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a4929u);
    s3_instruction(c, 0x008a4929u, 5u, 0x337e9ull, 0x0ull);
    goto L_008a4c65;  /* 008a4929 JMP 0x8a4c65 */
L_008a492e: ;
    s3_instruction(c, 0x008a492eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a492e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4932u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4932 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4934u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a493f; }  /* 008a4934 JE 0x8a493f */
    s3_instruction(c, 0x008a4936u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4936 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4937u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a4937 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a493au, 5u, 0xb3de8ull, 0x0ull);
    {   /* 008a493a CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a493fu);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a493fu);
L_008a493f: ;
    s3_instruction(c, 0x008a493fu, 2u, 0x16aull, 0x0ull);
    {   /* 008a493f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4941u, 1u, 0x5bull, 0x0ull);
    {   /* 008a4941 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008a4942: ;
    s3_instruction(c, 0x008a4942u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4942 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4948u, 5u, 0x424d6e8ull, 0x0ull);
    {   /* 008a4948 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a494du);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008a494du);
    s3_instruction(c, 0x008a494du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008a494d MOV EAX,EBX */
L_008a494f: ;
    s3_instruction(c, 0x008a494fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a494f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a4952u, 1u, 0x5full, 0x0ull);
    {   /* 008a4952 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a4953u, 1u, 0x5eull, 0x0ull);
    {   /* 008a4953 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a4954u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a4954 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a495bu, 1u, 0x5bull, 0x0ull);
    {   /* 008a495b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a495cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a495c LEAVE */
    s3_instruction(c, 0x008a495du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008a495d RET 0x8 */
L_008a4960: ;
    s3_instruction(c, 0x008a4960u, 3u, 0x15f983ull, 0x0ull);
    {   /* 008a4960 CMP ECX,0x15 */
        uint32_t a_ = c->r[1], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4963u, 6u, 0x1788c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a4ae1; }  /* 008a4963 JL 0x8a4ae1 */
    s3_instruction(c, 0x008a4969u, 3u, 0x57f983ull, 0x0ull);
    {   /* 008a4969 CMP ECX,0x57 */
        uint32_t a_ = c->r[1], b_ = 0x57u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a496cu, 6u, 0x1788f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008a4aea; }  /* 008a496c JG 0x8a4aea */
    s3_instruction(c, 0x008a4972u, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 008a4972 MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4978u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 008a4978 SHL EAX,0x3 */
    s3_instruction(c, 0x008a497bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a497b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a497eu, 4u, 0x408448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 008a497e MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x008a4982u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 008a4982 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x008a4985u, 2u, 0xff6aull, 0x0ull);
    {   /* 008a4985 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4987u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a4988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a498bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008a498b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008a498eu, 5u, 0xffbeb270e8ull, 0x0ull);
    {   /* 008a498e CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4993u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008a4993u);
    s3_instruction(c, 0x008a4993u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4993 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4996u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4997u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 008a4997 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a499eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008a499e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a49a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a49a4u);
    s3_instruction(c, 0x008a49a4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a49a4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a49a7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008a49a7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49acu, 1u, 0x50ull, 0x0ull);
    {   /* 008a49ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49adu, 5u, 0xffb5e1dae8ull, 0x0ull);
    {   /* 008a49ad CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49b2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a49b2u);
    s3_instruction(c, 0x008a49b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a49b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a49b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a49b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a49b5u, 1u, 0x59ull, 0x0ull);
    {   /* 008a49b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a49b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a49be; }  /* 008a49b6 JGE 0x8a49be */
    s3_instruction(c, 0x008a49b8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a49b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49b9u, 5u, 0x1bb426e8ull, 0x0ull);
    {   /* 008a49b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a49beu);
L_008a49be: ;
    s3_instruction(c, 0x008a49beu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a49be LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a49c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a49c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49c2u, 2u, 0x3c6aull, 0x0ull);
    {   /* 008a49c2 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a49c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a49c7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a49c7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a49cbu, 5u, 0xffb6fcbce8ull, 0x0ull);
    {   /* 008a49cb CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49d0u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008a49d0u);
    s3_instruction(c, 0x008a49d0u, 1u, 0x51ull, 0x0ull);
    {   /* 008a49d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49d1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a49d1 MOV ECX,ESP */
    s3_instruction(c, 0x008a49d3u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 008a49d3 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x008a49d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a49d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49d7u, 5u, 0xffb5e9a6e8ull, 0x0ull);
    {   /* 008a49d7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49dcu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008a49dcu);
    s3_instruction(c, 0x008a49dcu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a49dc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a49dfu, 2u, 0x16aull, 0x0ull);
    {   /* 008a49df PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a49e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a49e2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a49e2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a49e6u, 5u, 0xe5d1ce8ull, 0x0ull);
    {   /* 008a49e6 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49ebu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a49ebu);
    s3_instruction(c, 0x008a49ebu, 1u, 0x59ull, 0x0ull);
    {   /* 008a49eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a49ecu, 1u, 0x59ull, 0x0ull);
    {   /* 008a49ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a49edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a49ed MOV ECX,EAX */
    s3_instruction(c, 0x008a49efu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a49ef MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a49f3u, 5u, 0xffb83ab0e8ull, 0x0ull);
    {   /* 008a49f3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49f8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a49f8u);
    s3_instruction(c, 0x008a49f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a49f8 MOV ECX,EAX */
    s3_instruction(c, 0x008a49fau, 5u, 0xffbea2efe8ull, 0x0ull);
    {   /* 008a49fa CALL 0x48ecee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a49ffu);
        recomp_call(c, 0x48eceeu);
    }
    s3_verify_return(c, 0x008a49ffu);
    s3_instruction(c, 0x008a49ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008a49ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4a02u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a4a02 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a4a04u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4a0d; }  /* 008a4a04 JE 0x8a4a0d */
    s3_instruction(c, 0x008a4a06u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 008a4a06 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x008a4a09u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 008a4a09 SHR ECX,0x1 */
    s3_instruction(c, 0x008a4a0bu, 2u, 0x2ebull, 0x0ull);
    goto L_008a4a0f;  /* 008a4a0b JMP 0x8a4a0f */
L_008a4a0d: ;
    s3_instruction(c, 0x008a4a0du, 2u, 0xc933ull, 0x0ull);
    {   /* 008a4a0d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a4a0f: ;
    s3_instruction(c, 0x008a4a0fu, 2u, 0xc13bull, 0x0ull);
    {   /* 008a4a0f CMP EAX,ECX */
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
    s3_instruction(c, 0x008a4a11u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008a4a11 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4a14u, 4u, 0xf45950full, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 008a4a14 SETNE byte ptr [EBP + 0xf] */
    s3_instruction(c, 0x008a4a18u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4a18 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4a1au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a4a1a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a4a1eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4a26; }  /* 008a4a1e JE 0x8a4a26 */
    s3_instruction(c, 0x008a4a20u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a4a20 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4a22u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a23u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a4a23 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a26u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4a26u);
L_008a4a26: ;
    s3_instruction(c, 0x008a4a26u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4a26 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4a29u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a2au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a4a2a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a4a2eu, 5u, 0xffb5deeae8ull, 0x0ull);
    {   /* 008a4a2e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a33u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4a33u);
    s3_instruction(c, 0x008a4a33u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4a33 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4a35u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4a35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4a36u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4a3e; }  /* 008a4a36 JGE 0x8a4a3e */
    s3_instruction(c, 0x008a4a38u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a39u, 5u, 0x1bb3a6e8ull, 0x0ull);
    {   /* 008a4a39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4a3eu);
L_008a4a3e: ;
    s3_instruction(c, 0x008a4a3eu, 3u, 0xf5d38ull, 0x0ull);
    {   /* 008a4a3e CMP byte ptr [EBP + 0xf],BL */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4a41u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a4aca; }  /* 008a4a41 JE 0x8a4aca */
    s3_instruction(c, 0x008a4a47u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 008a4a47 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4a4du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a4a4d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a4a50u, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 008a4a50 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008a4a54u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008a4a54 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008a4a57u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a4a57 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a4a5au, 5u, 0x158d68ull, 0x0ull);
    {   /* 008a4a5a PUSH 0x158d */
        uint32_t v_ = 0x158du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a60u, 5u, 0xffef9da0e8ull, 0x0ull);
    {   /* 008a4a60 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a65u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a4a65u);
    s3_instruction(c, 0x008a4a65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4a65 MOV ECX,EAX */
    s3_instruction(c, 0x008a4a67u, 5u, 0xffb619e9e8ull, 0x0ull);
    {   /* 008a4a67 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a6cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4a6cu);
    s3_instruction(c, 0x008a4a6cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a4a6c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4a6eu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 008a4a6e MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x008a4a71u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 008a4a71 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4a74u, 3u, 0x1871ffull, 0x0ull);
    {   /* 008a4a74 PUSH dword ptr [ECX + 0x18] */
        uint32_t v_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a77u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008a4a77 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008a4a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a7cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008a4a7c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a4a7fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a80u, 5u, 0xffba10c6e8ull, 0x0ull);
    {   /* 008a4a80 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a85u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a4a85u);
    s3_instruction(c, 0x008a4a85u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a4a85 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a4a88u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a4a88 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a8au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4a8a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4a8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4a8c MOV ECX,ESI */
    s3_instruction(c, 0x008a4a8eu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a4a8e CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4a91u);
    s3_instruction(c, 0x008a4a91u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a4a91 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a4a95u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4a96u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4a96 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4a98u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4a98 MOV ECX,ESI */
    s3_instruction(c, 0x008a4a9au, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a4a9a CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4a9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4a9du);
    s3_instruction(c, 0x008a4a9du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a4a9d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4aa0u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a4aa0 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a4aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4aa5u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4aa5 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4aabu, 5u, 0x423cde8ull, 0x0ull);
    {   /* 008a4aab CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4ab0u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a4ab0u);
    s3_instruction(c, 0x008a4ab0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008a4ab0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a4ab3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a4ab3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a4ab7u, 5u, 0xffb61823e8ull, 0x0ull);
    {   /* 008a4ab7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4abcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4abcu);
    s3_instruction(c, 0x008a4abcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a4abc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a4abfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a4abf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a4ac3u, 5u, 0xffb61817e8ull, 0x0ull);
    {   /* 008a4ac3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4ac8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4ac8u);
    s3_instruction(c, 0x008a4ac8u, 2u, 0xbebull, 0x0ull);
    goto L_008a4ad5;  /* 008a4ac8 JMP 0x8a4ad5 */
L_008a4aca: ;
    s3_instruction(c, 0x008a4acau, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4aca LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4ad0u, 5u, 0x4234ee8ull, 0x0ull);
    {   /* 008a4ad0 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4ad5u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008a4ad5u);
L_008a4ad5: ;
    s3_instruction(c, 0x008a4ad5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a4ad5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4ad9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a4ad9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4adcu, 5u, 0x17fe9ull, 0x0ull);
    goto L_008a4c60;  /* 008a4adc JMP 0x8a4c60 */
L_008a4ae1: ;
    s3_instruction(c, 0x008a4ae1u, 3u, 0x57f983ull, 0x0ull);
    {   /* 008a4ae1 CMP ECX,0x57 */
        uint32_t a_ = c->r[1], b_ = 0x57u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4ae4u, 6u, 0xfffffe558c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008a493f; }  /* 008a4ae4 JL 0x8a493f */
L_008a4aea: ;
    s3_instruction(c, 0x008a4aeau, 6u, 0x89f981ull, 0x0ull);
    {   /* 008a4aea CMP ECX,0x89 */
        uint32_t a_ = c->r[1], b_ = 0x89u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4af0u, 6u, 0xfffffe498f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008a493f; }  /* 008a4af0 JG 0x8a493f */
    s3_instruction(c, 0x008a4af6u, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 008a4af6 MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4afcu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 008a4afc SHL EAX,0x3 */
    s3_instruction(c, 0x008a4affu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a4aff MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a4b02u, 4u, 0x408448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 008a4b02 MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x008a4b06u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 008a4b06 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x008a4b09u, 2u, 0xff6aull, 0x0ull);
    {   /* 008a4b09 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b0bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a4b0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a4b0fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008a4b0f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008a4b12u, 5u, 0xffbeb0ece8ull, 0x0ull);
    {   /* 008a4b12 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b17u);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008a4b17u);
    s3_instruction(c, 0x008a4b17u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4b17 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4b1au, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b1bu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 008a4b1b MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008a4b22u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008a4b22 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4b28u);
    s3_instruction(c, 0x008a4b28u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4b28 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4b2bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008a4b2b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b30u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b31u, 5u, 0xffb5e056e8ull, 0x0ull);
    {   /* 008a4b31 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b36u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a4b36u);
    s3_instruction(c, 0x008a4b36u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4b36 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4b38u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4b38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4b39u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4b39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4b3au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4b42; }  /* 008a4b3a JGE 0x8a4b42 */
    s3_instruction(c, 0x008a4b3cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b3du, 5u, 0x1bb2a2e8ull, 0x0ull);
    {   /* 008a4b3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4b42u);
L_008a4b42: ;
    s3_instruction(c, 0x008a4b42u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4b42 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4b45u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b46u, 2u, 0x3c6aull, 0x0ull);
    {   /* 008a4b46 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a4b48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a4b4bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008a4b4b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008a4b4fu, 5u, 0xffb6fb38e8ull, 0x0ull);
    {   /* 008a4b4f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b54u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008a4b54u);
    s3_instruction(c, 0x008a4b54u, 1u, 0x51ull, 0x0ull);
    {   /* 008a4b54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a4b55 MOV ECX,ESP */
    s3_instruction(c, 0x008a4b57u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 008a4b57 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x008a4b5au, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b5bu, 5u, 0xffb5e822e8ull, 0x0ull);
    {   /* 008a4b5b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b60u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008a4b60u);
    s3_instruction(c, 0x008a4b60u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a4b60 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4b63u, 2u, 0x16aull, 0x0ull);
    {   /* 008a4b63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b65u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4b66u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008a4b66 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008a4b6au, 5u, 0xe5b98e8ull, 0x0ull);
    {   /* 008a4b6a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b6fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a4b6fu);
    s3_instruction(c, 0x008a4b6fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a4b6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4b70u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4b70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4b71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4b71 MOV ECX,EAX */
    s3_instruction(c, 0x008a4b73u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008a4b73 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008a4b77u, 5u, 0xffb8392ce8ull, 0x0ull);
    {   /* 008a4b77 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b7cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a4b7cu);
    s3_instruction(c, 0x008a4b7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4b7c MOV ECX,EAX */
    s3_instruction(c, 0x008a4b7eu, 5u, 0xffbea16be8ull, 0x0ull);
    {   /* 008a4b7e CALL 0x48ecee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4b83u);
        recomp_call(c, 0x48eceeu);
    }
    s3_verify_return(c, 0x008a4b83u);
    s3_instruction(c, 0x008a4b83u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008a4b83 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a4b86u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a4b86 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a4b88u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4b91; }  /* 008a4b88 JE 0x8a4b91 */
    s3_instruction(c, 0x008a4b8au, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 008a4b8a MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x008a4b8du, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 008a4b8d SHR ECX,0x1 */
    s3_instruction(c, 0x008a4b8fu, 2u, 0x2ebull, 0x0ull);
    goto L_008a4b93;  /* 008a4b8f JMP 0x8a4b93 */
L_008a4b91: ;
    s3_instruction(c, 0x008a4b91u, 2u, 0xc933ull, 0x0ull);
    {   /* 008a4b91 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a4b93: ;
    s3_instruction(c, 0x008a4b93u, 2u, 0xc13bull, 0x0ull);
    {   /* 008a4b93 CMP EAX,ECX */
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
    s3_instruction(c, 0x008a4b95u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008a4b95 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4b98u, 4u, 0xf45950full, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 008a4b98 SETNE byte ptr [EBP + 0xf] */
    s3_instruction(c, 0x008a4b9cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4b9c CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4b9eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008a4b9e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008a4ba2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4baa; }  /* 008a4ba2 JE 0x8a4baa */
    s3_instruction(c, 0x008a4ba4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a4ba4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4ba7u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a4ba7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4baau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4baau);
L_008a4baa: ;
    s3_instruction(c, 0x008a4baau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4baa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4badu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4baeu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008a4bae MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008a4bb2u, 5u, 0xffb5dd66e8ull, 0x0ull);
    {   /* 008a4bb2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4bb7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4bb7u);
    s3_instruction(c, 0x008a4bb7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a4bb7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a4bb9u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4bb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4bbau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4bc2; }  /* 008a4bba JGE 0x8a4bc2 */
    s3_instruction(c, 0x008a4bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4bbdu, 5u, 0x1bb222e8ull, 0x0ull);
    {   /* 008a4bbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4bc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4bc2u);
L_008a4bc2: ;
    s3_instruction(c, 0x008a4bc2u, 3u, 0xf5d38ull, 0x0ull);
    {   /* 008a4bc2 CMP byte ptr [EBP + 0xf],BL */
        uint32_t ad_ = (c->r[5] + 0xfu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4bc5u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a4c4e; }  /* 008a4bc5 JE 0x8a4c4e */
    s3_instruction(c, 0x008a4bcbu, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 008a4bcb MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x008a4bd1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a4bd1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a4bd4u, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 008a4bd4 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008a4bd8u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 008a4bd8 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x008a4bdbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a4bdb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4bdeu, 5u, 0x158d68ull, 0x0ull);
    {   /* 008a4bde PUSH 0x158d */
        uint32_t v_ = 0x158du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4be3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4be4u, 5u, 0xffef9c1ce8ull, 0x0ull);
    {   /* 008a4be4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4be9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a4be9u);
    s3_instruction(c, 0x008a4be9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4be9 MOV ECX,EAX */
    s3_instruction(c, 0x008a4bebu, 5u, 0xffb61865e8ull, 0x0ull);
    {   /* 008a4beb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4bf0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4bf0u);
    s3_instruction(c, 0x008a4bf0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a4bf0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4bf2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008a4bf2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008a4bf5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008a4bf5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008a4bf8u, 3u, 0x1c71ffull, 0x0ull);
    {   /* 008a4bf8 PUSH dword ptr [ECX + 0x1c] */
        uint32_t v_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4bfbu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008a4bfb MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008a4bffu, 1u, 0x50ull, 0x0ull);
    {   /* 008a4bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4c00u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a4c00 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a4c03u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4c04u, 5u, 0xffba0f42e8ull, 0x0ull);
    {   /* 008a4c04 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c09u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a4c09u);
    s3_instruction(c, 0x008a4c09u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a4c09 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a4c0cu, 2u, 0x30ffull, 0x0ull);
    {   /* 008a4c0c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4c0eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4c0e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4c10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4c10 MOV ECX,ESI */
    s3_instruction(c, 0x008a4c12u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008a4c12 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4c15u);
    s3_instruction(c, 0x008a4c15u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 008a4c15 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x008a4c19u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4c1au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4c1a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4c1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4c1c MOV ECX,ESI */
    s3_instruction(c, 0x008a4c1eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008a4c1e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4c21u);
    s3_instruction(c, 0x008a4c21u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008a4c21 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4c24u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008a4c24 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008a4c28u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4c29u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4c29 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4c2fu, 5u, 0x42249e8ull, 0x0ull);
    {   /* 008a4c2f CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c34u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x008a4c34u);
    s3_instruction(c, 0x008a4c34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a4c34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a4c37u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008a4c37 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008a4c3bu, 5u, 0xffb6169fe8ull, 0x0ull);
    {   /* 008a4c3b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c40u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4c40u);
    s3_instruction(c, 0x008a4c40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008a4c40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4c43u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008a4c43 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008a4c47u, 5u, 0xffb61693e8ull, 0x0ull);
    {   /* 008a4c47 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c4cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4c4cu);
    s3_instruction(c, 0x008a4c4cu, 2u, 0xbebull, 0x0ull);
    goto L_008a4c59;  /* 008a4c4c JMP 0x8a4c59 */
L_008a4c4e: ;
    s3_instruction(c, 0x008a4c4eu, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 008a4c4e LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x008a4c54u, 5u, 0x421cae8ull, 0x0ull);
    {   /* 008a4c54 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c59u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008a4c59u);
L_008a4c59: ;
    s3_instruction(c, 0x008a4c59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a4c59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4c5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a4c5d LEA ECX,dword ptr [EBP + -0x14] */
L_008a4c60: ;
    s3_instruction(c, 0x008a4c60u, 5u, 0xffb5d9f9e8ull, 0x0ull);
    {   /* 008a4c60 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4c65u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a4c65u);
L_008a4c65: ;
    s3_instruction(c, 0x008a4c65u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a4c65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4c67u, 5u, 0xfffffce3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a494f;  /* 008a4c67 JMP 0x8a494f */
}
void fn_008a510b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a510bu, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 008a510b MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x008a5110u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5110 RET */
}
void fn_008a5116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5116u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a5116 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a5119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5119 RET */
}
void fn_008a511a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a511au, 1u, 0x55ull, 0x0ull);
    {   /* 008a511a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a511bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008a511b MOV EBP,ESP */
    s3_instruction(c, 0x008a511du, 1u, 0x51ull, 0x0ull);
    {   /* 008a511d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a511eu, 1u, 0x51ull, 0x0ull);
    {   /* 008a511e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a511fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a511f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a5122u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5123u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a5123 MOV ESI,ECX */
    s3_instruction(c, 0x008a5125u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008a5125 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008a5128u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008a5128 NEG EAX */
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
    s3_instruction(c, 0x008a512au, 2u, 0xc01bull, 0x0ull);
    {   /* 008a512a SBB EAX,EAX */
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
    s3_instruction(c, 0x008a512cu, 2u, 0xc123ull, 0x0ull);
    {   /* 008a512c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a512eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a512e MOV ECX,EAX */
    s3_instruction(c, 0x008a5130u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008a5130 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008a5133u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a5133 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a5135u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a5135 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5137u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a5137 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5139u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008a5139 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x008a513cu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a513c LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a513fu, 5u, 0x1f1e8ull, 0x0ull);
    {   /* 008a513f CALL 0x8a5335 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5144u);
        CALL_FN(008a5335);
    }
    s3_verify_return(c, 0x008a5144u);
    s3_instruction(c, 0x008a5144u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008a5144 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008a5147u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a5147 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a514au, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 008a514a MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x008a514du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a514d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a5150u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008a5150 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008a5153u, 5u, 0x122e8ull, 0x0ull);
    {   /* 008a5153 CALL 0x8a527a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5158u);
        CALL_FN(008a527a);
    }
    s3_verify_return(c, 0x008a5158u);
    s3_instruction(c, 0x008a5158u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a5158 MOV EAX,ESI */
    s3_instruction(c, 0x008a515au, 1u, 0x5eull, 0x0ull);
    {   /* 008a515a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a515bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a515b LEAVE */
    s3_instruction(c, 0x008a515cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a515c RET 0x4 */
}
void fn_008a5164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5164u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a5164 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a5167u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5167 RET */
}
void fn_008a5168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5168u, 1u, 0x55ull, 0x0ull);
    {   /* 008a5168 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5169u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008a5169 MOV EBP,ESP */
    s3_instruction(c, 0x008a516bu, 1u, 0x51ull, 0x0ull);
    {   /* 008a516b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a516cu, 1u, 0x51ull, 0x0ull);
    {   /* 008a516c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a516du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a516d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a5170u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5171u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a5171 MOV ESI,ECX */
    s3_instruction(c, 0x008a5173u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008a5173 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008a5176u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008a5176 NEG EAX */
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
    s3_instruction(c, 0x008a5178u, 2u, 0xc01bull, 0x0ull);
    {   /* 008a5178 SBB EAX,EAX */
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
    s3_instruction(c, 0x008a517au, 2u, 0xc123ull, 0x0ull);
    {   /* 008a517a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a517cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a517c MOV ECX,EAX */
    s3_instruction(c, 0x008a517eu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008a517e ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008a5181u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a5181 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a5183u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a5183 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5185u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a5185 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5187u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008a5187 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x008a518au, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a518a LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a518du, 5u, 0x210e8ull, 0x0ull);
    {   /* 008a518d CALL 0x8a53a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5192u);
        CALL_FN(008a53a2);
    }
    s3_verify_return(c, 0x008a5192u);
    s3_instruction(c, 0x008a5192u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008a5192 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008a5195u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a5195 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a5198u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 008a5198 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x008a519bu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a519b LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a519eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008a519e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008a51a1u, 5u, 0xeae8ull, 0x0ull);
    {   /* 008a51a1 CALL 0x8a5290 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a51a6u);
        CALL_FN(008a5290);
    }
    s3_verify_return(c, 0x008a51a6u);
    s3_instruction(c, 0x008a51a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a51a6 MOV EAX,ESI */
    s3_instruction(c, 0x008a51a8u, 1u, 0x5eull, 0x0ull);
    {   /* 008a51a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a51a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a51a9 LEAVE */
    s3_instruction(c, 0x008a51aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a51aa RET 0x4 */
}
void fn_008a51b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a51b2u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a51b2 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a51b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a51b5 RET */
}
void fn_008a51b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a51b6u, 1u, 0x55ull, 0x0ull);
    {   /* 008a51b6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a51b7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008a51b7 MOV EBP,ESP */
    s3_instruction(c, 0x008a51b9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a51b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a51bau, 1u, 0x51ull, 0x0ull);
    {   /* 008a51ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a51bbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008a51bb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a51beu, 1u, 0x56ull, 0x0ull);
    {   /* 008a51be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a51bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a51bf MOV ESI,ECX */
    s3_instruction(c, 0x008a51c1u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008a51c1 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008a51c4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008a51c4 NEG EAX */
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
    s3_instruction(c, 0x008a51c6u, 2u, 0xc01bull, 0x0ull);
    {   /* 008a51c6 SBB EAX,EAX */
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
    s3_instruction(c, 0x008a51c8u, 2u, 0xc123ull, 0x0ull);
    {   /* 008a51c8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a51cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a51ca MOV ECX,EAX */
    s3_instruction(c, 0x008a51ccu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008a51cc ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008a51cfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a51cf NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a51d1u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a51d1 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a51d3u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a51d3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a51d5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008a51d5 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x008a51d8u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a51d8 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a51dbu, 5u, 0x22fe8ull, 0x0ull);
    {   /* 008a51db CALL 0x8a540f */
        c->r[4] -= 4; wr32(c->r[4], 0x8a51e0u);
        CALL_FN(008a540f);
    }
    s3_verify_return(c, 0x008a51e0u);
    s3_instruction(c, 0x008a51e0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008a51e0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008a51e3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a51e3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a51e6u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 008a51e6 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x008a51e9u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008a51e9 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008a51ecu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008a51ec MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008a51efu, 5u, 0xb2e8ull, 0x0ull);
    {   /* 008a51ef CALL 0x8a52a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a51f4u);
        CALL_FN(008a52a6);
    }
    s3_verify_return(c, 0x008a51f4u);
    s3_instruction(c, 0x008a51f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a51f4 MOV EAX,ESI */
    s3_instruction(c, 0x008a51f6u, 1u, 0x5eull, 0x0ull);
    {   /* 008a51f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a51f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a51f7 LEAVE */
    s3_instruction(c, 0x008a51f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a51f8 RET 0x4 */
}
void fn_008a527a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a527au, 1u, 0x56ull, 0x0ull);
    {   /* 008a527a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a527bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a527b MOV ESI,ECX */
    s3_instruction(c, 0x008a527du, 4u, 0x47e83ull, 0x0ull);
    {   /* 008a527d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008a5281u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a528e; }  /* 008a5281 JE 0x8a528e */
    s3_instruction(c, 0x008a5283u, 2u, 0x6aull, 0x0ull);
    {   /* 008a5283 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5285u, 5u, 0xc8e8ull, 0x0ull);
    {   /* 008a5285 CALL 0x8a5352 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a528au);
        CALL_FN(008a5352);
    }
    s3_verify_return(c, 0x008a528au);
    s3_instruction(c, 0x008a528au, 4u, 0x46683ull, 0x0ull);
    {   /* 008a528a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a528e: ;
    s3_instruction(c, 0x008a528eu, 1u, 0x5eull, 0x0ull);
    {   /* 008a528e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a528fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a528f RET */
}
void fn_008a5290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5290u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5291u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a5291 MOV ESI,ECX */
    s3_instruction(c, 0x008a5293u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008a5293 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008a5297u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a52a4; }  /* 008a5297 JE 0x8a52a4 */
    s3_instruction(c, 0x008a5299u, 2u, 0x6aull, 0x0ull);
    {   /* 008a5299 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a529bu, 5u, 0x11fe8ull, 0x0ull);
    {   /* 008a529b CALL 0x8a53bf */
        c->r[4] -= 4; wr32(c->r[4], 0x8a52a0u);
        CALL_FN(008a53bf);
    }
    s3_verify_return(c, 0x008a52a0u);
    s3_instruction(c, 0x008a52a0u, 4u, 0x46683ull, 0x0ull);
    {   /* 008a52a0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a52a4: ;
    s3_instruction(c, 0x008a52a4u, 1u, 0x5eull, 0x0ull);
    {   /* 008a52a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a52a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a52a5 RET */
}
void fn_008a52a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a52a6u, 1u, 0x56ull, 0x0ull);
    {   /* 008a52a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a52a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a52a7 MOV ESI,ECX */
    s3_instruction(c, 0x008a52a9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008a52a9 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008a52adu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a52ba; }  /* 008a52ad JE 0x8a52ba */
    s3_instruction(c, 0x008a52afu, 2u, 0x6aull, 0x0ull);
    {   /* 008a52af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a52b1u, 5u, 0x176e8ull, 0x0ull);
    {   /* 008a52b1 CALL 0x8a542c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a52b6u);
        CALL_FN(008a542c);
    }
    s3_verify_return(c, 0x008a52b6u);
    s3_instruction(c, 0x008a52b6u, 4u, 0x46683ull, 0x0ull);
    {   /* 008a52b6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a52ba: ;
    s3_instruction(c, 0x008a52bau, 1u, 0x5eull, 0x0ull);
    {   /* 008a52ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a52bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a52bb RET */
}
void fn_008a5335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5335u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a5335 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a5338u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a5338 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a533au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a5351; }  /* 008a533a JE 0x8a5351 */
    s3_instruction(c, 0x008a533cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a533c MOV ECX,EAX */
    s3_instruction(c, 0x008a533eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a533e ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a5341u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a5341 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a5343u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a5343 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5345u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a5345 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5347u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a5347 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a534au, 1u, 0x51ull, 0x0ull);
    {   /* 008a534a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a534bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a534b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a5351u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a5351u);
L_008a5351: ;
    s3_instruction(c, 0x008a5351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5351 RET */
}
void fn_008a5352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5352u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5352 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5353u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a5353 MOV ESI,ECX */
    s3_instruction(c, 0x008a5355u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a5355 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a5358u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a5358 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a535au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a5361; }  /* 008a535a JE 0x8a5361 */
    s3_instruction(c, 0x008a535cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a535c ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a535fu, 2u, 0x2ebull, 0x0ull);
    goto L_008a5363;  /* 008a535f JMP 0x8a5363 */
L_008a5361: ;
    s3_instruction(c, 0x008a5361u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a5361 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a5363: ;
    s3_instruction(c, 0x008a5363u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008a5363 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008a5366u, 1u, 0x50ull, 0x0ull);
    {   /* 008a5366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5367u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008a5367 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a536du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a536du);
    s3_instruction(c, 0x008a536du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a536d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a536fu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a539e; }  /* 008a536f JNE 0x8a539e */
    s3_instruction(c, 0x008a5371u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a5371 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a5374u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a5374 MOV ECX,EAX */
    s3_instruction(c, 0x008a5376u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a5376 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a5379u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a5379 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a537bu, 2u, 0xc91bull, 0x0ull);
    {   /* 008a537b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a537du, 2u, 0xc823ull, 0x0ull);
    {   /* 008a537d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a537fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a537f ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a5382u, 1u, 0x51ull, 0x0ull);
    {   /* 008a5382 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5383u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a5383 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a5389u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a5389u);
    s3_instruction(c, 0x008a5389u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008a5389 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a538cu, 2u, 0xf685ull, 0x0ull);
    {   /* 008a538c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a538eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a5395; }  /* 008a538e JE 0x8a5395 */
    s3_instruction(c, 0x008a5390u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008a5390 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008a5393u, 2u, 0x2ebull, 0x0ull);
    goto L_008a5397;  /* 008a5393 JMP 0x8a5397 */
L_008a5395: ;
    s3_instruction(c, 0x008a5395u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a5395 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a5397: ;
    s3_instruction(c, 0x008a5397u, 1u, 0x50ull, 0x0ull);
    {   /* 008a5397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5398u, 5u, 0xffb5d991e8ull, 0x0ull);
    {   /* 008a5398 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a539du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008a539du);
    s3_instruction(c, 0x008a539du, 1u, 0x59ull, 0x0ull);
    {   /* 008a539d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a539e: ;
    s3_instruction(c, 0x008a539eu, 1u, 0x5eull, 0x0ull);
    {   /* 008a539e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a539fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a539f RET 0x4 */
}
void fn_008a53a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a53a2u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a53a2 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a53a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a53a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53a7u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a53be; }  /* 008a53a7 JE 0x8a53be */
    s3_instruction(c, 0x008a53a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a53a9 MOV ECX,EAX */
    s3_instruction(c, 0x008a53abu, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a53ab ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a53aeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a53ae NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a53b0u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a53b0 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53b2u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a53b2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53b4u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a53b4 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a53b7u, 1u, 0x51ull, 0x0ull);
    {   /* 008a53b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a53b8u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a53b8 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a53beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a53beu);
L_008a53be: ;
    s3_instruction(c, 0x008a53beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a53be RET */
}
void fn_008a53bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a53bfu, 1u, 0x56ull, 0x0ull);
    {   /* 008a53bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a53c0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a53c0 MOV ESI,ECX */
    s3_instruction(c, 0x008a53c2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a53c2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a53c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a53c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53c7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a53ce; }  /* 008a53c7 JE 0x8a53ce */
    s3_instruction(c, 0x008a53c9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a53c9 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a53ccu, 2u, 0x2ebull, 0x0ull);
    goto L_008a53d0;  /* 008a53cc JMP 0x8a53d0 */
L_008a53ce: ;
    s3_instruction(c, 0x008a53ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a53ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a53d0: ;
    s3_instruction(c, 0x008a53d0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008a53d0 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008a53d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a53d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a53d4u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008a53d4 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a53dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a53dau);
    s3_instruction(c, 0x008a53dau, 2u, 0xc085ull, 0x0ull);
    {   /* 008a53da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53dcu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a540b; }  /* 008a53dc JNE 0x8a540b */
    s3_instruction(c, 0x008a53deu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a53de MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a53e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a53e1 MOV ECX,EAX */
    s3_instruction(c, 0x008a53e3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a53e3 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a53e6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a53e6 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a53e8u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a53e8 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53eau, 2u, 0xc823ull, 0x0ull);
    {   /* 008a53ea AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53ecu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a53ec ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a53efu, 1u, 0x51ull, 0x0ull);
    {   /* 008a53ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a53f0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a53f0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a53f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a53f6u);
    s3_instruction(c, 0x008a53f6u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008a53f6 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a53f9u, 2u, 0xf685ull, 0x0ull);
    {   /* 008a53f9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a53fbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a5402; }  /* 008a53fb JE 0x8a5402 */
    s3_instruction(c, 0x008a53fdu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008a53fd LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008a5400u, 2u, 0x2ebull, 0x0ull);
    goto L_008a5404;  /* 008a5400 JMP 0x8a5404 */
L_008a5402: ;
    s3_instruction(c, 0x008a5402u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a5402 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a5404: ;
    s3_instruction(c, 0x008a5404u, 1u, 0x50ull, 0x0ull);
    {   /* 008a5404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5405u, 5u, 0xffb5d924e8ull, 0x0ull);
    {   /* 008a5405 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a540au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008a540au);
    s3_instruction(c, 0x008a540au, 1u, 0x59ull, 0x0ull);
    {   /* 008a540a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a540b: ;
    s3_instruction(c, 0x008a540bu, 1u, 0x5eull, 0x0ull);
    {   /* 008a540b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a540cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a540c RET 0x4 */
}
void fn_008a540f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a540fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a540f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a5412u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a5412 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5414u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a542b; }  /* 008a5414 JE 0x8a542b */
    s3_instruction(c, 0x008a5416u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a5416 MOV ECX,EAX */
    s3_instruction(c, 0x008a5418u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a5418 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a541bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a541b NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a541du, 2u, 0xc91bull, 0x0ull);
    {   /* 008a541d SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a541fu, 2u, 0xc823ull, 0x0ull);
    {   /* 008a541f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5421u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a5421 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a5424u, 1u, 0x51ull, 0x0ull);
    {   /* 008a5424 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5425u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a5425 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a542bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a542bu);
L_008a542b: ;
    s3_instruction(c, 0x008a542bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a542b RET */
}
void fn_008a542c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a542cu, 1u, 0x56ull, 0x0ull);
    {   /* 008a542c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a542du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a542d MOV ESI,ECX */
    s3_instruction(c, 0x008a542fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a542f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a5432u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a5432 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5434u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a543b; }  /* 008a5434 JE 0x8a543b */
    s3_instruction(c, 0x008a5436u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a5436 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a5439u, 2u, 0x2ebull, 0x0ull);
    goto L_008a543d;  /* 008a5439 JMP 0x8a543d */
L_008a543b: ;
    s3_instruction(c, 0x008a543bu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a543b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a543d: ;
    s3_instruction(c, 0x008a543du, 3u, 0x4c083ull, 0x0ull);
    {   /* 008a543d ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008a5440u, 1u, 0x50ull, 0x0ull);
    {   /* 008a5440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5441u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008a5441 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a5447u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a5447u);
    s3_instruction(c, 0x008a5447u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a5447 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5449u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a5478; }  /* 008a5449 JNE 0x8a5478 */
    s3_instruction(c, 0x008a544bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a544b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a544eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a544e MOV ECX,EAX */
    s3_instruction(c, 0x008a5450u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008a5450 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008a5453u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008a5453 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008a5455u, 2u, 0xc91bull, 0x0ull);
    {   /* 008a5455 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5457u, 2u, 0xc823ull, 0x0ull);
    {   /* 008a5457 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5459u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008a5459 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008a545cu, 1u, 0x51ull, 0x0ull);
    {   /* 008a545c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a545du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008a545d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8a5463u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a5463u);
    s3_instruction(c, 0x008a5463u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008a5463 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a5466u, 2u, 0xf685ull, 0x0ull);
    {   /* 008a5466 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5468u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a546f; }  /* 008a5468 JE 0x8a546f */
    s3_instruction(c, 0x008a546au, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008a546a LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008a546du, 2u, 0x2ebull, 0x0ull);
    goto L_008a5471;  /* 008a546d JMP 0x8a5471 */
L_008a546f: ;
    s3_instruction(c, 0x008a546fu, 2u, 0xc033ull, 0x0ull);
    {   /* 008a546f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a5471: ;
    s3_instruction(c, 0x008a5471u, 1u, 0x50ull, 0x0ull);
    {   /* 008a5471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5472u, 5u, 0xffb5d8b7e8ull, 0x0ull);
    {   /* 008a5472 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5477u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008a5477u);
    s3_instruction(c, 0x008a5477u, 1u, 0x59ull, 0x0ull);
    {   /* 008a5477 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a5478: ;
    s3_instruction(c, 0x008a5478u, 1u, 0x5eull, 0x0ull);
    {   /* 008a5478 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a5479u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a5479 RET 0x4 */
}
void fn_008aa243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa243u, 5u, 0xace093b8ull, 0x0ull);
    c->r[0] = 0xace093u;  /* 008aa243 MOV EAX,0xace093 */
    s3_instruction(c, 0x008aa248u, 5u, 0x1b694be8ull, 0x0ull);
    {   /* 008aa248 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa24du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008aa24du);
    s3_instruction(c, 0x008aa24du, 3u, 0x54ec83ull, 0x0ull);
    {   /* 008aa24d SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x008aa250u, 1u, 0x53ull, 0x0ull);
    {   /* 008aa250 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa251u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa251 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa252u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008aa252 MOV EBX,ECX */
    s3_instruction(c, 0x008aa254u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa254 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa255u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008aa255 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008aa258u, 5u, 0x134126e8ull, 0x0ull);
    {   /* 008aa258 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa25du);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008aa25du);
    s3_instruction(c, 0x008aa25du, 2u, 0x16aull, 0x0ull);
    {   /* 008aa25d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa25fu, 2u, 0xff33ull, 0x0ull);
    {   /* 008aa25f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa261u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa262u, 2u, 0x16aull, 0x0ull);
    {   /* 008aa262 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa264u, 2u, 0xa6aull, 0x0ull);
    {   /* 008aa264 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa266u, 5u, 0x25868ull, 0x0ull);
    {   /* 008aa266 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa26bu, 5u, 0x32068ull, 0x0ull);
    {   /* 008aa26b PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa270u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa270 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa271u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa271 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa272u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008aa272 MOV ECX,EBX */
    s3_instruction(c, 0x008aa274u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008aa274 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008aa277u, 6u, 0xb3b54403c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xb3b544u));  /* 008aa277 MOV dword ptr [EBX],0xb3b544 */
    s3_instruction(c, 0x008aa27du, 7u, 0xb3b4f80443c7ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(0xb3b4f8u));  /* 008aa27d MOV dword ptr [EBX + 0x4],0xb3b4f8 */
    s3_instruction(c, 0x008aa284u, 7u, 0xb3b4f40843c7ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(0xb3b4f4u));  /* 008aa284 MOV dword ptr [EBX + 0x8],0xb3b4f4 */
    s3_instruction(c, 0x008aa28bu, 5u, 0x134242e8ull, 0x0ull);
    {   /* 008aa28b CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa290u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008aa290u);
    s3_instruction(c, 0x008aa290u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 008aa290 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x008aa293u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008aa293 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008aa296u, 1u, 0x48ull, 0x0ull);
    {   /* 008aa296 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa297u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa298u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008aa298 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008aa29bu, 5u, 0xb3b4b068ull, 0x0ull);
    {   /* 008aa29b PUSH 0xb3b4b0 */
        uint32_t v_ = 0xb3b4b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2a1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008aa2a1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008aa2a5u, 5u, 0xffb6c577e8ull, 0x0ull);
    {   /* 008aa2a5 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2aau);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x008aa2aau);
    s3_instruction(c, 0x008aa2aau, 3u, 0xcc483ull, 0x0ull);
    {   /* 008aa2aa ADD ESP,0xc */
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
    s3_instruction(c, 0x008aa2adu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008aa2ad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008aa2b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2b1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008aa2b1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa2b7u);
    s3_instruction(c, 0x008aa2b7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008aa2b7 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008aa2bcu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008aa2bc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008aa2bfu, 1u, 0x56ull, 0x0ull);
    {   /* 008aa2bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2c1u, 5u, 0xffb588c6e8ull, 0x0ull);
    {   /* 008aa2c1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2c6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008aa2c6u);
    s3_instruction(c, 0x008aa2c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa2c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa2c8u, 1u, 0x59ull, 0x0ull);
    {   /* 008aa2c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa2c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008aa2c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa2cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa2d2; }  /* 008aa2ca JGE 0x8aa2d2 */
    s3_instruction(c, 0x008aa2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2cdu, 5u, 0x1b5b12e8ull, 0x0ull);
    {   /* 008aa2cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa2d2u);
L_008aa2d2: ;
    s3_instruction(c, 0x008aa2d2u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa2d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2d3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008aa2d3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008aa2d6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008aa2d6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008aa2dau, 5u, 0xffb58ca6e8ull, 0x0ull);
    {   /* 008aa2da CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2dfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008aa2dfu);
    s3_instruction(c, 0x008aa2dfu, 1u, 0x57ull, 0x0ull);
    {   /* 008aa2df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2e0u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa2e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2e1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008aa2e1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008aa2e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2e5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008aa2e5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008aa2e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2e9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008aa2e9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008aa2ecu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008aa2ec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008aa2f0u, 5u, 0xffb6a397e8ull, 0x0ull);
    {   /* 008aa2f0 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa2f5u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008aa2f5u);
    s3_instruction(c, 0x008aa2f5u, 1u, 0x51ull, 0x0ull);
    {   /* 008aa2f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008aa2f6 MOV ECX,ESP */
    s3_instruction(c, 0x008aa2f8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008aa2f8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008aa2fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa2fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa2fcu, 5u, 0xffb59081e8ull, 0x0ull);
    {   /* 008aa2fc CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa301u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008aa301u);
    s3_instruction(c, 0x008aa301u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008aa301 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008aa304u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa305u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008aa305 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008aa309u, 5u, 0xffb5c164e8ull, 0x0ull);
    {   /* 008aa309 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa30eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008aa30eu);
    s3_instruction(c, 0x008aa30eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008aa30e MOV ECX,EAX */
    s3_instruction(c, 0x008aa310u, 5u, 0xffb5836be8ull, 0x0ull);
    {   /* 008aa310 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa315u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008aa315u);
    s3_instruction(c, 0x008aa315u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008aa315 MOV ECX,EAX */
    s3_instruction(c, 0x008aa317u, 5u, 0xffb59777e8ull, 0x0ull);
    {   /* 008aa317 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa31cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008aa31cu);
    s3_instruction(c, 0x008aa31cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008aa31c MOV ECX,EAX */
    s3_instruction(c, 0x008aa31eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008aa31e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008aa322u, 5u, 0xffb58f8be8ull, 0x0ull);
    {   /* 008aa322 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa327u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008aa327u);
    s3_instruction(c, 0x008aa327u, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa327 CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa329u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008aa329 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008aa32cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008aa32c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008aa32fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa34e; }  /* 008aa32f JE 0x8aa34e */
    s3_instruction(c, 0x008aa331u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008aa331 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008aa334u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa335u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008aa335 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008aa338u, 5u, 0xffb741eae8ull, 0x0ull);
    {   /* 008aa338 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa33du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008aa33du);
    s3_instruction(c, 0x008aa33du, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa33d CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa33fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa34e; }  /* 008aa33f JGE 0x8aa34e */
    s3_instruction(c, 0x008aa341u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008aa341 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008aa346u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa34e; }  /* 008aa346 JE 0x8aa34e */
    s3_instruction(c, 0x008aa348u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa349u, 5u, 0x1b5a96e8ull, 0x0ull);
    {   /* 008aa349 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa34eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa34eu);
L_008aa34e: ;
    s3_instruction(c, 0x008aa34eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008aa34e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008aa351u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa352u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008aa352 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008aa356u, 5u, 0xffb585c2e8ull, 0x0ull);
    {   /* 008aa356 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa35bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008aa35bu);
    s3_instruction(c, 0x008aa35bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa35b CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa35du, 1u, 0x59ull, 0x0ull);
    {   /* 008aa35d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa35eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa366; }  /* 008aa35e JGE 0x8aa366 */
    s3_instruction(c, 0x008aa360u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa361u, 5u, 0x1b5a7ee8ull, 0x0ull);
    {   /* 008aa361 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa366u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa366u);
L_008aa366: ;
    s3_instruction(c, 0x008aa366u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008aa366 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008aa369u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa36au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008aa36a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008aa36eu, 5u, 0xffb585aae8ull, 0x0ull);
    {   /* 008aa36e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa373u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008aa373u);
    s3_instruction(c, 0x008aa373u, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa373 CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa375u, 1u, 0x59ull, 0x0ull);
    {   /* 008aa375 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa376u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa37e; }  /* 008aa376 JGE 0x8aa37e */
    s3_instruction(c, 0x008aa378u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa379u, 5u, 0x1b5a66e8ull, 0x0ull);
    {   /* 008aa379 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa37eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa37eu);
L_008aa37e: ;
    s3_instruction(c, 0x008aa37eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008aa37e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008aa381u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa382u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008aa382 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008aa386u, 5u, 0xffb58592e8ull, 0x0ull);
    {   /* 008aa386 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa38bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008aa38bu);
    s3_instruction(c, 0x008aa38bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa38b CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa38du, 1u, 0x59ull, 0x0ull);
    {   /* 008aa38d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa38eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa396; }  /* 008aa38e JGE 0x8aa396 */
    s3_instruction(c, 0x008aa390u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa391u, 5u, 0x1b5a4ee8ull, 0x0ull);
    {   /* 008aa391 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa396u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa396u);
L_008aa396: ;
    s3_instruction(c, 0x008aa396u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008aa396 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008aa399u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa399 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa39au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008aa39a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa3a0u);
    s3_instruction(c, 0x008aa3a0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008aa3a0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008aa3a3u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa3a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa3a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3a5u, 5u, 0xffb587e2e8ull, 0x0ull);
    {   /* 008aa3a5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3aau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008aa3aau);
    s3_instruction(c, 0x008aa3aau, 2u, 0xc73bull, 0x0ull);
    {   /* 008aa3aa CMP EAX,EDI */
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
    s3_instruction(c, 0x008aa3acu, 1u, 0x59ull, 0x0ull);
    {   /* 008aa3ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa3adu, 1u, 0x59ull, 0x0ull);
    {   /* 008aa3ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa3aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa3b6; }  /* 008aa3ae JGE 0x8aa3b6 */
    s3_instruction(c, 0x008aa3b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa3b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3b1u, 5u, 0x1b5a2ee8ull, 0x0ull);
    {   /* 008aa3b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa3b6u);
L_008aa3b6: ;
    s3_instruction(c, 0x008aa3b6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008aa3b6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008aa3b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa3b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3bau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008aa3ba MOV ECX,EBX */
    s3_instruction(c, 0x008aa3bcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008aa3bc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008aa3c0u, 5u, 0xffb7b887e8ull, 0x0ull);
    {   /* 008aa3c0 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3c5u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008aa3c5u);
    s3_instruction(c, 0x008aa3c5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008aa3c5 MOV ESI,EAX */
    s3_instruction(c, 0x008aa3c7u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008aa3c7 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008aa3c9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008aa3c9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008aa3cdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008aa3d9; }  /* 008aa3cd JNE 0x8aa3d9 */
    s3_instruction(c, 0x008aa3cfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008aa3cf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3d4u, 5u, 0x1b5a0be8ull, 0x0ull);
    {   /* 008aa3d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa3d9u);
L_008aa3d9: ;
    s3_instruction(c, 0x008aa3d9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008aa3d9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008aa3dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa3db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa3ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008aa3dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x008aa3e0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008aa3e0 MOV EDI,ESP */
    s3_instruction(c, 0x008aa3e2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008aa3e2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3e5u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008aa3e5 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008aa3e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008aa3e8 MOVSD */
    s3_instruction(c, 0x008aa3e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008aa3e9 MOVSD */
    s3_instruction(c, 0x008aa3eau, 2u, 0x6aull, 0x0ull);
    {   /* 008aa3ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008aa3ec MOVSD */
    s3_instruction(c, 0x008aa3edu, 2u, 0x6aull, 0x0ull);
    {   /* 008aa3ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3efu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa3f0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008aa3f0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008aa3f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008aa3f3 MOVSD */
    s3_instruction(c, 0x008aa3f4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 008aa3f4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa3fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa3fau);
    s3_instruction(c, 0x008aa3fau, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa3fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa3fcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa40c; }  /* 008aa3fc JGE 0x8aa40c */
    s3_instruction(c, 0x008aa3feu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008aa3fe PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa403u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008aa403 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa406u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa407u, 5u, 0x1b59e6e8ull, 0x0ull);
    {   /* 008aa407 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa40cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008aa40cu);
L_008aa40c: ;
    s3_instruction(c, 0x008aa40cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008aa40c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008aa40fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa40f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa411u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008aa411 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008aa415u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa41d; }  /* 008aa415 JE 0x8aa41d */
    s3_instruction(c, 0x008aa417u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa417 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa419u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa41au, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa41a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa41du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa41du);
L_008aa41d: ;
    s3_instruction(c, 0x008aa41du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008aa41d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008aa420u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa421u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008aa421 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008aa425u, 5u, 0xffb584f3e8ull, 0x0ull);
    {   /* 008aa425 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa42au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008aa42au);
    s3_instruction(c, 0x008aa42au, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa42a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa42cu, 1u, 0x59ull, 0x0ull);
    {   /* 008aa42c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008aa42du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008aa435; }  /* 008aa42d JGE 0x8aa435 */
    s3_instruction(c, 0x008aa42fu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa42f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa430u, 5u, 0x1b59afe8ull, 0x0ull);
    {   /* 008aa430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008aa435u);
L_008aa435: ;
    s3_instruction(c, 0x008aa435u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008aa435 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008aa438u, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa438 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa43au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008aa43a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008aa43eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa446; }  /* 008aa43e JE 0x8aa446 */
    s3_instruction(c, 0x008aa440u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa440 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa442u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa443u, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa443 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa446u);
L_008aa446: ;
    s3_instruction(c, 0x008aa446u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008aa446 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa44au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008aa44a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008aa44du, 5u, 0xffb5820ce8ull, 0x0ull);
    {   /* 008aa44d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa452u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008aa452u);
    s3_instruction(c, 0x008aa452u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008aa452 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008aa455u, 1u, 0x5full, 0x0ull);
    {   /* 008aa455 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008aa456u, 1u, 0x5eull, 0x0ull);
    {   /* 008aa456 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aa457u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008aa457 MOV EAX,EBX */
    s3_instruction(c, 0x008aa459u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008aa459 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008aa460u, 1u, 0x5bull, 0x0ull);
    {   /* 008aa460 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008aa461u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008aa461 LEAVE */
    s3_instruction(c, 0x008aa462u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008aa462 RET 0x4 */
}
void fn_008aa465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa465u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008aa465 RET */
}
void fn_008aa466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa466u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa467u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008aa467 MOV ESI,ECX */
    s3_instruction(c, 0x008aa469u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008aa469 CALL 0x8aa48a */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa46eu);
        CALL_FN(008aa48a);
    }
    s3_verify_return(c, 0x008aa46eu);
    s3_instruction(c, 0x008aa46eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008aa46e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa473u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa483; }  /* 008aa473 JE 0x8aa483 */
    s3_instruction(c, 0x008aa475u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008aa475 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008aa478u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa479u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008aa479 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008aa47eu, 5u, 0xffb58d6ae8ull, 0x0ull);
    {   /* 008aa47e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa483u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008aa483u);
L_008aa483: ;
    s3_instruction(c, 0x008aa483u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008aa483 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008aa486u, 1u, 0x5eull, 0x0ull);
    {   /* 008aa486 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aa487u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008aa487 RET 0x4 */
}
void fn_008aa48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa48au, 7u, 0xb3b544f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xb3b544u));  /* 008aa48a MOV dword ptr [ECX + -0x8],0xb3b544 */
    s3_instruction(c, 0x008aa491u, 7u, 0xb3b4f8fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xb3b4f8u));  /* 008aa491 MOV dword ptr [ECX + -0x4],0xb3b4f8 */
    s3_instruction(c, 0x008aa498u, 6u, 0xb3b4f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3b4f4u));  /* 008aa498 MOV dword ptr [ECX],0xb3b4f4 */
    s3_instruction(c, 0x008aa49eu, 5u, 0x133f95e9ull, 0x0ull);
    c->eip = 0x8aa49eu; recomp_jump(c, 0x9de438u); return;  /* 008aa49e JMP 0x9de438 */
}
void fn_008aa4a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa4a3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008aa4a3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008aa4a7u, 5u, 0x2022dull, 0x0ull);
    {   /* 008aa4a7 SUB EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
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
    s3_instruction(c, 0x008aa4acu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa4b3; }  /* 008aa4ac JE 0x8aa4b3 */
    s3_instruction(c, 0x008aa4aeu, 3u, 0x3e883ull, 0x0ull);
    {   /* 008aa4ae SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x008aa4b1u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008aa4c2; }  /* 008aa4b1 JNE 0x8aa4c2 */
L_008aa4b3: ;
    s3_instruction(c, 0x008aa4b3u, 6u, 0xbf10800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1080u);  /* 008aa4b3 MOV ECX,dword ptr [0xbf1080] */
    s3_instruction(c, 0x008aa4b9u, 2u, 0xc985ull, 0x0ull);
    {   /* 008aa4b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa4bbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa4c2; }  /* 008aa4bb JE 0x8aa4c2 */
    s3_instruction(c, 0x008aa4bdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 008aa4bd CALL 0x8aa4c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa4c2u);
        CALL_FN(008aa4c5);
    }
    s3_verify_return(c, 0x008aa4c2u);
L_008aa4c2: ;
    s3_instruction(c, 0x008aa4c2u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008aa4c2 RET 0x10 */
}
void fn_008aa4c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa4c5u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa4c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa4c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008aa4c6 MOV ESI,ECX */
    s3_instruction(c, 0x008aa4c8u, 6u, 0x66c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x66cu));  /* 008aa4c8 MOV ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x008aa4ceu, 2u, 0xc985ull, 0x0ull);
    {   /* 008aa4ce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa4d0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa4e2; }  /* 008aa4d0 JE 0x8aa4e2 */
    s3_instruction(c, 0x008aa4d2u, 5u, 0x135bd8e8ull, 0x0ull);
    {   /* 008aa4d2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa4d7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008aa4d7u);
    s3_instruction(c, 0x008aa4d7u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 008aa4d7 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x008aa4ddu, 5u, 0x3ab0e8ull, 0x0ull);
    {   /* 008aa4dd CALL 0x8adf92 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa4e2u);
        CALL_FN(008adf92);
    }
    s3_verify_return(c, 0x008aa4e2u);
L_008aa4e2: ;
    s3_instruction(c, 0x008aa4e2u, 1u, 0x5eull, 0x0ull);
    {   /* 008aa4e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aa4e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008aa4e3 RET */
}
void fn_008aa4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa4e4u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 008aa4e4 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa4e9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008aa501; }  /* 008aa4e9 JNE 0x8aa501 */
    s3_instruction(c, 0x008aa4ebu, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 008aa4eb CMP dword ptr [ESP + 0x4],0x1b */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa4f0u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008aa501; }  /* 008aa4f0 JNE 0x8aa501 */
    s3_instruction(c, 0x008aa4f2u, 6u, 0xbf10800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1080u);  /* 008aa4f2 MOV ECX,dword ptr [0xbf1080] */
    s3_instruction(c, 0x008aa4f8u, 2u, 0xc985ull, 0x0ull);
    {   /* 008aa4f8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa4fau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa501; }  /* 008aa4fa JE 0x8aa501 */
    s3_instruction(c, 0x008aa4fcu, 5u, 0xffffffc4e8ull, 0x0ull);
    {   /* 008aa4fc CALL 0x8aa4c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa501u);
        CALL_FN(008aa4c5);
    }
    s3_verify_return(c, 0x008aa501u);
L_008aa501: ;
    s3_instruction(c, 0x008aa501u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008aa501 RET 0x8 */
}
void fn_008aa8d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa8d9u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa8d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa8dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008aa8da MOV ESI,ECX */
    s3_instruction(c, 0x008aa8dcu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008aa8dc CALL 0x8aa8fd */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa8e1u);
        CALL_FN(008aa8fd);
    }
    s3_verify_return(c, 0x008aa8e1u);
    s3_instruction(c, 0x008aa8e1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008aa8e1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa8e6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa8f6; }  /* 008aa8e6 JE 0x8aa8f6 */
    s3_instruction(c, 0x008aa8e8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008aa8e8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008aa8ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa8eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa8ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008aa8ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008aa8f1u, 5u, 0xffb588f7e8ull, 0x0ull);
    {   /* 008aa8f1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa8f6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008aa8f6u);
L_008aa8f6: ;
    s3_instruction(c, 0x008aa8f6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008aa8f6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008aa8f9u, 1u, 0x5eull, 0x0ull);
    {   /* 008aa8f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aa8fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008aa8fa RET 0x4 */
}
void fn_008aa8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008aa8fdu, 5u, 0xace32db8ull, 0x0ull);
    c->r[0] = 0xace32du;  /* 008aa8fd MOV EAX,0xace32d */
    s3_instruction(c, 0x008aa902u, 5u, 0x1b6291e8ull, 0x0ull);
    {   /* 008aa902 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa907u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008aa907u);
    s3_instruction(c, 0x008aa907u, 1u, 0x51ull, 0x0ull);
    {   /* 008aa907 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa908u, 1u, 0x56ull, 0x0ull);
    {   /* 008aa908 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa909u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008aa909 MOV ESI,ECX */
    s3_instruction(c, 0x008aa90bu, 7u, 0xb3b5ccf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b5ccu));  /* 008aa90b MOV dword ptr [ESI + -0x8],0xb3b5cc */
    s3_instruction(c, 0x008aa912u, 7u, 0xb3b580fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b580u));  /* 008aa912 MOV dword ptr [ESI + -0x4],0xb3b580 */
    s3_instruction(c, 0x008aa919u, 1u, 0x57ull, 0x0ull);
    {   /* 008aa919 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa91au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008aa91a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008aa91du, 6u, 0xb3b57c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b57cu));  /* 008aa91d MOV dword ptr [ESI],0xb3b57c */
    s3_instruction(c, 0x008aa923u, 6u, 0x6608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x660u);  /* 008aa923 LEA ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x008aa929u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 008aa929 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008aa930u, 5u, 0x365de8ull, 0x0ull);
    {   /* 008aa930 CALL 0x8adf92 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa935u);
        CALL_FN(008adf92);
    }
    s3_verify_return(c, 0x008aa935u);
    s3_instruction(c, 0x008aa935u, 5u, 0x4284fabfull, 0x0ull);
    c->r[7] = 0x4284fau;  /* 008aa935 MOV EDI,0x4284fa */
    s3_instruction(c, 0x008aa93au, 1u, 0x57ull, 0x0ull);
    {   /* 008aa93a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa93bu, 2u, 0x56aull, 0x0ull);
    {   /* 008aa93b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa93du, 2u, 0x86aull, 0x0ull);
    {   /* 008aa93d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa93fu, 6u, 0x638868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x638u);  /* 008aa93f LEA EAX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x008aa945u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa946u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008aa946 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008aa94au, 5u, 0x1b6749e8ull, 0x0ull);
    {   /* 008aa94a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa94fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008aa94fu);
    s3_instruction(c, 0x008aa94fu, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 008aa94f LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x008aa955u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008aa955 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008aa959u, 5u, 0x361ee8ull, 0x0ull);
    {   /* 008aa959 CALL 0x8adf7c */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa95eu);
        CALL_FN(008adf7c);
    }
    s3_verify_return(c, 0x008aa95eu);
    s3_instruction(c, 0x008aa95eu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 008aa95e PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa963u, 2u, 0x36aull, 0x0ull);
    {   /* 008aa963 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa965u, 2u, 0x46aull, 0x0ull);
    {   /* 008aa965 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa967u, 6u, 0x61c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61cu);  /* 008aa967 LEA EAX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x008aa96du, 1u, 0x50ull, 0x0ull);
    {   /* 008aa96d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa96eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008aa96e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008aa972u, 5u, 0x1b6721e8ull, 0x0ull);
    {   /* 008aa972 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aa977u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008aa977u);
    s3_instruction(c, 0x008aa977u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008aa977 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008aa97du, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa97d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa97fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008aa97f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008aa983u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa98b; }  /* 008aa983 JE 0x8aa98b */
    s3_instruction(c, 0x008aa985u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa985 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa987u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa988u, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa988 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa98bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa98bu);
L_008aa98b: ;
    s3_instruction(c, 0x008aa98bu, 6u, 0x60c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60cu));  /* 008aa98b MOV EAX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x008aa991u, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa991 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa993u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008aa993 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008aa997u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa99f; }  /* 008aa997 JE 0x8aa99f */
    s3_instruction(c, 0x008aa999u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa999 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa99bu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa99b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa99cu, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa99c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa99fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa99fu);
L_008aa99f: ;
    s3_instruction(c, 0x008aa99fu, 6u, 0x608868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x608u));  /* 008aa99f MOV EAX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x008aa9a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa9a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa9a7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008aa9a7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008aa9abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa9b3; }  /* 008aa9ab JE 0x8aa9b3 */
    s3_instruction(c, 0x008aa9adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa9ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa9afu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa9af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa9b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa9b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa9b3u);
L_008aa9b3: ;
    s3_instruction(c, 0x008aa9b3u, 6u, 0x604868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x604u));  /* 008aa9b3 MOV EAX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x008aa9b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa9b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa9bbu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008aa9bb MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008aa9bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa9c7; }  /* 008aa9bf JE 0x8aa9c7 */
    s3_instruction(c, 0x008aa9c1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa9c1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa9c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa9c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9c4u, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa9c4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa9c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa9c7u);
L_008aa9c7: ;
    s3_instruction(c, 0x008aa9c7u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 008aa9c7 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x008aa9cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa9cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa9cfu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008aa9cf MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008aa9d3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa9db; }  /* 008aa9d3 JE 0x8aa9db */
    s3_instruction(c, 0x008aa9d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa9d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008aa9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9d8u, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa9d8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa9dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa9dbu);
L_008aa9db: ;
    s3_instruction(c, 0x008aa9dbu, 6u, 0x5fc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5fcu));  /* 008aa9db MOV EAX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x008aa9e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008aa9e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aa9e3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008aa9e3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008aa9e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aa9ef; }  /* 008aa9e7 JE 0x8aa9ef */
    s3_instruction(c, 0x008aa9e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008aa9e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008aa9ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9ecu, 3u, 0x851ffull, 0x0ull);
    {   /* 008aa9ec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aa9efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aa9efu);
L_008aa9ef: ;
    s3_instruction(c, 0x008aa9efu, 5u, 0x41456968ull, 0x0ull);
    {   /* 008aa9ef PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9f4u, 2u, 0x26aull, 0x0ull);
    {   /* 008aa9f4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9f6u, 2u, 0x46aull, 0x0ull);
    {   /* 008aa9f6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9f8u, 6u, 0x5f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5f4u);  /* 008aa9f8 LEA EAX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x008aa9feu, 1u, 0x50ull, 0x0ull);
    {   /* 008aa9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aa9ffu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008aa9ff MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008aaa03u, 5u, 0x1b6690e8ull, 0x0ull);
    {   /* 008aaa03 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa08u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008aaa08u);
    s3_instruction(c, 0x008aaa08u, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 008aaa08 LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x008aaa0eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008aaa0e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008aaa12u, 5u, 0xffebeb4de8ull, 0x0ull);
    {   /* 008aaa12 CALL 0x769564 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa17u);
        CALL_FN(00769564);
    }
    s3_verify_return(c, 0x008aaa17u);
    s3_instruction(c, 0x008aaa17u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 008aaa17 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x008aaa1du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008aaa1d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008aaa21u, 5u, 0xffb7deffe8ull, 0x0ull);
    {   /* 008aaa21 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa26u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008aaa26u);
    s3_instruction(c, 0x008aaa26u, 1u, 0x57ull, 0x0ull);
    {   /* 008aaa26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aaa27u, 2u, 0x46aull, 0x0ull);
    {   /* 008aaa27 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aaa29u, 2u, 0x86aull, 0x0ull);
    {   /* 008aaa29 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aaa2bu, 6u, 0x5bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5bcu);  /* 008aaa2b LEA EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008aaa31u, 1u, 0x50ull, 0x0ull);
    {   /* 008aaa31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aaa32u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008aaa32 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008aaa36u, 5u, 0x1b665de8ull, 0x0ull);
    {   /* 008aaa36 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa3bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008aaa3bu);
    s3_instruction(c, 0x008aaa3bu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 008aaa3b LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x008aaa41u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008aaa41 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008aaa45u, 5u, 0xffb7df07e8ull, 0x0ull);
    {   /* 008aaa45 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa4au);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x008aaa4au);
    s3_instruction(c, 0x008aaa4au, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 008aaa4a LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x008aaa50u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008aaa50 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008aaa54u, 5u, 0xffb7dee2e8ull, 0x0ull);
    {   /* 008aaa54 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa59u);
        CALL_FN(0042893b);
    }
    s3_verify_return(c, 0x008aaa59u);
    s3_instruction(c, 0x008aaa59u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 008aaa59 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x008aaa5fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008aaa5f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008aaa63u, 5u, 0xffbac7dde8ull, 0x0ull);
    {   /* 008aaa63 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa68u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008aaa68u);
    s3_instruction(c, 0x008aaa68u, 7u, 0xbf10802583ull, 0x0ull);
    {   /* 008aaa68 AND dword ptr [0xbf1080],0x0 */
        uint32_t ad_ = 0xbf1080u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aaa6fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008aaa6f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aaa73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008aaa73 MOV ECX,ESI */
    s3_instruction(c, 0x008aaa75u, 5u, 0x817f8e8ull, 0x0ull);
    {   /* 008aaa75 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aaa7au);
        CALL_FN(0092c272);
    }
    s3_verify_return(c, 0x008aaa7au);
    s3_instruction(c, 0x008aaa7au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008aaa7a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008aaa7du, 1u, 0x5full, 0x0ull);
    {   /* 008aaa7d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008aaa7eu, 1u, 0x5eull, 0x0ull);
    {   /* 008aaa7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aaa7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008aaa7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008aaa86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008aaa86 LEAVE */
    s3_instruction(c, 0x008aaa87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008aaa87 RET */
}
void fn_008ab9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ab9ccu, 1u, 0x53ull, 0x0ull);
    {   /* 008ab9cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9cdu, 1u, 0x56ull, 0x0ull);
    {   /* 008ab9cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9ceu, 1u, 0x57ull, 0x0ull);
    {   /* 008ab9ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9cfu, 2u, 0x6aull, 0x0ull);
    {   /* 008ab9cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9d1u, 4u, 0x182474ffull, 0x0ull);
    {   /* 008ab9d1 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ab9d5 MOV ESI,ECX */
    s3_instruction(c, 0x008ab9d7u, 4u, 0x182474ffull, 0x0ull);
    {   /* 008ab9d7 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9dbu, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 008ab9db LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008ab9deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ab9de MOV ECX,EBX */
    s3_instruction(c, 0x008ab9e0u, 5u, 0x1f61e8ull, 0x0ull);
    {   /* 008ab9e0 CALL 0x8ad946 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ab9e5u);
        CALL_FN(008ad946);
    }
    s3_verify_return(c, 0x008ab9e5u);
    s3_instruction(c, 0x008ab9e5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008ab9e5 MOV EDI,EAX */
    s3_instruction(c, 0x008ab9e7u, 2u, 0xff85ull, 0x0ull);
    {   /* 008ab9e7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ab9e9u, 2u, 0x557cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008aba40; }  /* 008ab9e9 JL 0x8aba40 */
    s3_instruction(c, 0x008ab9ebu, 2u, 0x6aull, 0x0ull);
    {   /* 008ab9eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9edu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008ab9ed MOV ECX,EBX */
    s3_instruction(c, 0x008ab9efu, 5u, 0x2065e8ull, 0x0ull);
    {   /* 008ab9ef CALL 0x8ada59 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ab9f4u);
        recomp_call(c, 0x8ada59u);
    }
    s3_verify_return(c, 0x008ab9f4u);
    s3_instruction(c, 0x008ab9f4u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 008ab9f4 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008ab9f7u, 4u, 0x4f8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 008ab9f7 MOV EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x008ab9fbu, 2u, 0x16aull, 0x0ull);
    {   /* 008ab9fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008ab9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ab9feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008ab9fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008aba00u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008aba00 MOV ECX,ESI */
    s3_instruction(c, 0x008aba02u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008aba02 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8aba05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aba05u);
    s3_instruction(c, 0x008aba05u, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 008aba05 MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x008aba09u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 008aba09 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008aba0du, 1u, 0x50ull, 0x0ull);
    {   /* 008aba0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba0eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008aba0e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008aba10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008aba10 MOV ECX,ESI */
    s3_instruction(c, 0x008aba12u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008aba12 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8aba15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008aba15u);
    s3_instruction(c, 0x008aba15u, 4u, 0x1c244403ull, 0x0ull);
    {   /* 008aba15 ADD EAX,dword ptr [ESP + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x1cu));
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
    s3_instruction(c, 0x008aba19u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 008aba19 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x008aba1cu, 1u, 0x50ull, 0x0ull);
    {   /* 008aba1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba1du, 5u, 0x46baee8ull, 0x0ull);
    {   /* 008aba1d CALL 0x8f25d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba22u);
        CALL_FN(008f25d0);
    }
    s3_verify_return(c, 0x008aba22u);
    s3_instruction(c, 0x008aba22u, 6u, 0x618be3bull, 0x0ull);
    {   /* 008aba22 CMP EDI,dword ptr [ESI + 0x618] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x618u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aba28u, 6u, 0x618868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x618u);  /* 008aba28 LEA EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008aba2eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aba3b; }  /* 008aba2e JE 0x8aba3b */
    s3_instruction(c, 0x008aba30u, 2u, 0x6aull, 0x0ull);
    {   /* 008aba30 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba32u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008aba32 MOV ECX,EBX */
    s3_instruction(c, 0x008aba34u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 008aba34 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x008aba36u, 5u, 0x134a8ee8ull, 0x0ull);
    {   /* 008aba36 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba3bu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008aba3bu);
L_008aba3b: ;
    s3_instruction(c, 0x008aba3bu, 2u, 0x16aull, 0x0ull);
    {   /* 008aba3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba3du, 1u, 0x58ull, 0x0ull);
    {   /* 008aba3d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008aba3eu, 2u, 0x25ebull, 0x0ull);
    goto L_008aba65;  /* 008aba3e JMP 0x8aba65 */
L_008aba40: ;
    s3_instruction(c, 0x008aba40u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 008aba40 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x008aba43u, 5u, 0x3b3dbe8ull, 0x0ull);
    {   /* 008aba43 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba48u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008aba48u);
    s3_instruction(c, 0x008aba48u, 7u, 0xff00000618be83ull, 0x0ull);
    {   /* 008aba48 CMP dword ptr [ESI + 0x618],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x618u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aba4fu, 6u, 0x618868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x618u);  /* 008aba4f LEA EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008aba55u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008aba63; }  /* 008aba55 JE 0x8aba63 */
    s3_instruction(c, 0x008aba57u, 3u, 0xff0883ull, 0x0ull);
    {   /* 008aba57 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008aba5au, 2u, 0x6aull, 0x0ull);
    {   /* 008aba5a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba5cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008aba5c MOV ECX,EBX */
    s3_instruction(c, 0x008aba5eu, 5u, 0x134a66e8ull, 0x0ull);
    {   /* 008aba5e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba63u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008aba63u);
L_008aba63: ;
    s3_instruction(c, 0x008aba63u, 2u, 0xc033ull, 0x0ull);
    {   /* 008aba63 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008aba65: ;
    s3_instruction(c, 0x008aba65u, 1u, 0x5full, 0x0ull);
    {   /* 008aba65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008aba66u, 1u, 0x5eull, 0x0ull);
    {   /* 008aba66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008aba67u, 1u, 0x5bull, 0x0ull);
    {   /* 008aba67 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008aba68u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008aba68 RET 0x8 */
}
static void body_008aba6b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8abf60u: goto L_008abf60;
    default: break;
    }
    s3_instruction(c, 0x008aba6bu, 5u, 0xace5f6b8ull, 0x0ull);
    c->r[0] = 0xace5f6u;  /* 008aba6b MOV EAX,0xace5f6 */
    s3_instruction(c, 0x008aba70u, 5u, 0x1b5123e8ull, 0x0ull);
    {   /* 008aba70 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba75u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008aba75u);
    s3_instruction(c, 0x008aba75u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 008aba75 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x008aba78u, 1u, 0x53ull, 0x0ull);
    {   /* 008aba78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba79u, 1u, 0x56ull, 0x0ull);
    {   /* 008aba79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba7au, 1u, 0x57ull, 0x0ull);
    {   /* 008aba7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008aba7b MOV ESI,ECX */
    s3_instruction(c, 0x008aba7du, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008aba7d MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008aba83u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008aba83 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008aba86u, 1u, 0x50ull, 0x0ull);
    {   /* 008aba86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008aba87u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 008aba87 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x008aba8au, 5u, 0xffb7a27ce8ull, 0x0ull);
    {   /* 008aba8a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba8fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008aba8fu);
    s3_instruction(c, 0x008aba8fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008aba8f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008aba92u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008aba92 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008aba95u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008aba95 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008aba98u, 5u, 0xffb7cf1ae8ull, 0x0ull);
    {   /* 008aba98 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8aba9du);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008aba9du);
    s3_instruction(c, 0x008aba9du, 7u, 0x201087d81ull, 0x0ull);
    {   /* 008aba9d CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abaa4u, 6u, 0x43a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008abee4; }  /* 008abaa4 JNE 0x8abee4 */
    s3_instruction(c, 0x008abaaau, 2u, 0x16aull, 0x0ull);
    {   /* 008abaaa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abaacu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008abaac PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abaafu, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 008abaaf LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008abab2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008abab2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abab5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008abab5 MOV ECX,EBX */
    s3_instruction(c, 0x008abab7u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008abab7 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008ababau, 5u, 0x1e87e8ull, 0x0ull);
    {   /* 008ababa CALL 0x8ad946 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ababfu);
        CALL_FN(008ad946);
    }
    s3_verify_return(c, 0x008ababfu);
    s3_instruction(c, 0x008ababfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008ababf MOV ESI,EAX */
    s3_instruction(c, 0x008abac1u, 2u, 0xff33ull, 0x0ull);
    {   /* 008abac1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abac3u, 2u, 0xf73bull, 0x0ull);
    {   /* 008abac3 CMP ESI,EDI */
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
    s3_instruction(c, 0x008abac5u, 6u, 0x4958c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008abf60; }  /* 008abac5 JL 0x8abf60 */
    s3_instruction(c, 0x008abacbu, 1u, 0x57ull, 0x0ull);
    {   /* 008abacb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abaccu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008abacc MOV ECX,EBX */
    s3_instruction(c, 0x008abaceu, 5u, 0x1f86e8ull, 0x0ull);
    {   /* 008abace CALL 0x8ada59 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abad3u);
        recomp_call(c, 0x8ada59u);
    }
    s3_verify_return(c, 0x008abad3u);
    s3_instruction(c, 0x008abad3u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 008abad3 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008abad6u, 4u, 0x4f0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 008abad6 MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x008abadau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008abada MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008abaddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008abadd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008abadfu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008abadf MOV EAX,ECX */
    s3_instruction(c, 0x008abae1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008abae1 CDQ */
    s3_instruction(c, 0x008abae2u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 008abae2 MOV ESI,0x3e8 */
    s3_instruction(c, 0x008abae7u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x8abae7u);  /* 008abae7 IDIV ESI */
    s3_instruction(c, 0x008abae9u, 2u, 0xa6aull, 0x0ull);
    {   /* 008abae9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abaebu, 1u, 0x5eull, 0x0ull);
    {   /* 008abaeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008abaecu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008abaec CDQ */
    s3_instruction(c, 0x008abaedu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x8abaedu);  /* 008abaed IDIV ESI */
    s3_instruction(c, 0x008abaefu, 2u, 0xd73bull, 0x0ull);
    {   /* 008abaef CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abaf1u, 6u, 0x469840full, 0x0ull);
    if (c->eflags_zf) { goto L_008abf60; }  /* 008abaf1 JE 0x8abf60 */
    s3_instruction(c, 0x008abaf7u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 008abaf7 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abafau, 6u, 0x460840full, 0x0ull);
    if (c->eflags_zf) { goto L_008abf60; }  /* 008abafa JE 0x8abf60 */
    s3_instruction(c, 0x008abb00u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008abb00 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008abb03u, 1u, 0x50ull, 0x0ull);
    {   /* 008abb03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb04u, 1u, 0x51ull, 0x0ull);
    {   /* 008abb04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb05u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008abb05 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb08u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 008abb08 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x008abb0eu, 5u, 0xffeb5be3e8ull, 0x0ull);
    {   /* 008abb0e CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb13u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x008abb13u);
    s3_instruction(c, 0x008abb13u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abb13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abb15u, 6u, 0x4458e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008abf60; }  /* 008abb15 JLE 0x8abf60 */
    s3_instruction(c, 0x008abb1bu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008abb1b MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008abb20u, 1u, 0x53ull, 0x0ull);
    {   /* 008abb20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb21u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008abb21 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abb24u, 5u, 0xffb5745ce8ull, 0x0ull);
    {   /* 008abb24 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb29u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abb29u);
    s3_instruction(c, 0x008abb29u, 2u, 0x36aull, 0x0ull);
    {   /* 008abb29 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb2bu, 1u, 0x57ull, 0x0ull);
    {   /* 008abb2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb2cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008abb2c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abb2fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008abb2f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008abb32u, 5u, 0xffb57474e8ull, 0x0ull);
    {   /* 008abb32 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb37u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008abb37u);
    s3_instruction(c, 0x008abb37u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 008abb37 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x008abb3du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008abb3d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008abb41u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008abb41 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008abb46u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abb4e; }  /* 008abb46 JNE 0x8abb4e */
    s3_instruction(c, 0x008abb48u, 1u, 0x56ull, 0x0ull);
    {   /* 008abb48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb49u, 5u, 0x1b4296e8ull, 0x0ull);
    {   /* 008abb49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abb4eu);
L_008abb4e: ;
    s3_instruction(c, 0x008abb4eu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 008abb4e MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x008abb54u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008abb54 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abb57u, 1u, 0x50ull, 0x0ull);
    {   /* 008abb57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb58u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008abb58 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abb5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008abb5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb5cu, 1u, 0x57ull, 0x0ull);
    {   /* 008abb5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb5du, 1u, 0x57ull, 0x0ull);
    {   /* 008abb5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb5eu, 1u, 0x57ull, 0x0ull);
    {   /* 008abb5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb5fu, 1u, 0x57ull, 0x0ull);
    {   /* 008abb5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb60u, 1u, 0x57ull, 0x0ull);
    {   /* 008abb60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb61u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008abb61 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abb64u, 1u, 0x50ull, 0x0ull);
    {   /* 008abb64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb65u, 5u, 0xffb7b114e8ull, 0x0ull);
    {   /* 008abb65 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb6au);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x008abb6au);
    s3_instruction(c, 0x008abb6au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008abb6a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abb6du, 1u, 0x50ull, 0x0ull);
    {   /* 008abb6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb6eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008abb6e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008abb72u, 5u, 0xffb56da6e8ull, 0x0ull);
    {   /* 008abb72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abb77u);
    s3_instruction(c, 0x008abb77u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abb77 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abb79u, 1u, 0x59ull, 0x0ull);
    {   /* 008abb79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abb7au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abb82; }  /* 008abb7a JGE 0x8abb82 */
    s3_instruction(c, 0x008abb7cu, 1u, 0x50ull, 0x0ull);
    {   /* 008abb7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb7du, 5u, 0x1b4262e8ull, 0x0ull);
    {   /* 008abb7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abb82u);
L_008abb82: ;
    s3_instruction(c, 0x008abb82u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008abb82 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abb85u, 1u, 0x50ull, 0x0ull);
    {   /* 008abb85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb86u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008abb86 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008abb8au, 5u, 0xffb56d8ee8ull, 0x0ull);
    {   /* 008abb8a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb8fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abb8fu);
    s3_instruction(c, 0x008abb8fu, 2u, 0xc73bull, 0x0ull);
    {   /* 008abb8f CMP EAX,EDI */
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
    s3_instruction(c, 0x008abb91u, 1u, 0x59ull, 0x0ull);
    {   /* 008abb91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abb92u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abb9a; }  /* 008abb92 JGE 0x8abb9a */
    s3_instruction(c, 0x008abb94u, 1u, 0x50ull, 0x0ull);
    {   /* 008abb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abb95u, 5u, 0x1b424ae8ull, 0x0ull);
    {   /* 008abb95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abb9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abb9au);
L_008abb9a: ;
    s3_instruction(c, 0x008abb9au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008abb9a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008abb9du, 6u, 0xac808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xacu));  /* 008abb9d MOV EAX,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x008abba3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008abba3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008abba6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008abba6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008abba9u, 5u, 0xffb69b0ae8ull, 0x0ull);
    {   /* 008abba9 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbaeu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x008abbaeu);
    s3_instruction(c, 0x008abbaeu, 1u, 0x53ull, 0x0ull);
    {   /* 008abbae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbafu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008abbaf LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abbb2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abbb2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abbb6u, 5u, 0xffb573cae8ull, 0x0ull);
    {   /* 008abbb6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbbbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abbbbu);
    s3_instruction(c, 0x008abbbbu, 1u, 0x53ull, 0x0ull);
    {   /* 008abbbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbbcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 008abbbc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abbbfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008abbbf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008abbc3u, 5u, 0xffb573bde8ull, 0x0ull);
    {   /* 008abbc3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbc8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abbc8u);
    s3_instruction(c, 0x008abbc8u, 1u, 0x53ull, 0x0ull);
    {   /* 008abbc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbc9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008abbc9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008abbccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008abbcc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008abbd0u, 5u, 0xffb573b0e8ull, 0x0ull);
    {   /* 008abbd0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbd5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abbd5u);
    s3_instruction(c, 0x008abbd5u, 1u, 0x53ull, 0x0ull);
    {   /* 008abbd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbd6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008abbd6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abbd9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008abbd9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008abbddu, 5u, 0xffb573a3e8ull, 0x0ull);
    {   /* 008abbdd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbe2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abbe2u);
    s3_instruction(c, 0x008abbe2u, 1u, 0x53ull, 0x0ull);
    {   /* 008abbe2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbe3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008abbe3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abbe6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008abbe6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008abbeau, 5u, 0xffb57396e8ull, 0x0ull);
    {   /* 008abbea CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbefu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abbefu);
    s3_instruction(c, 0x008abbefu, 3u, 0x87d39ull, 0x0ull);
    {   /* 008abbef CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008abbf2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008abbf2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008abbf6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abbfe; }  /* 008abbf6 JNE 0x8abbfe */
    s3_instruction(c, 0x008abbf8u, 1u, 0x56ull, 0x0ull);
    {   /* 008abbf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abbf9u, 5u, 0x1b41e6e8ull, 0x0ull);
    {   /* 008abbf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abbfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abbfeu);
L_008abbfe: ;
    s3_instruction(c, 0x008abbfeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008abbfe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abc01u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008abc01 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abc04u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc05u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008abc05 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abc08u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc09u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008abc09 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008abc0cu, 1u, 0x50ull, 0x0ull);
    {   /* 008abc0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc0du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008abc0d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abc10u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc11u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008abc11 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abc14u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc15u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008abc15 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc18u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008abc18 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008abc1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008abc1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc1fu, 5u, 0xffb7af87e8ull, 0x0ull);
    {   /* 008abc1f CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc24u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x008abc24u);
    s3_instruction(c, 0x008abc24u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008abc24 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008abc2au, 1u, 0x50ull, 0x0ull);
    {   /* 008abc2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc2bu, 5u, 0xffb56cede8ull, 0x0ull);
    {   /* 008abc2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abc30u);
    s3_instruction(c, 0x008abc30u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abc30 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abc32u, 1u, 0x59ull, 0x0ull);
    {   /* 008abc32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abc33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abc3b; }  /* 008abc33 JGE 0x8abc3b */
    s3_instruction(c, 0x008abc35u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc36u, 5u, 0x1b41a9e8ull, 0x0ull);
    {   /* 008abc36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abc3bu);
L_008abc3b: ;
    s3_instruction(c, 0x008abc3bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008abc3b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008abc3eu, 1u, 0x50ull, 0x0ull);
    {   /* 008abc3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc3fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008abc3f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008abc43u, 5u, 0xffb56cd5e8ull, 0x0ull);
    {   /* 008abc43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abc48u);
    s3_instruction(c, 0x008abc48u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abc48 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abc4au, 1u, 0x59ull, 0x0ull);
    {   /* 008abc4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abc4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abc53; }  /* 008abc4b JGE 0x8abc53 */
    s3_instruction(c, 0x008abc4du, 1u, 0x50ull, 0x0ull);
    {   /* 008abc4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc4eu, 5u, 0x1b4191e8ull, 0x0ull);
    {   /* 008abc4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abc53u);
L_008abc53: ;
    s3_instruction(c, 0x008abc53u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008abc53 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008abc56u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc57u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008abc57 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008abc5bu, 5u, 0xffb56cbde8ull, 0x0ull);
    {   /* 008abc5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abc60u);
    s3_instruction(c, 0x008abc60u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abc60 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abc62u, 1u, 0x59ull, 0x0ull);
    {   /* 008abc62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abc63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abc6b; }  /* 008abc63 JGE 0x8abc6b */
    s3_instruction(c, 0x008abc65u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc66u, 5u, 0x1b4179e8ull, 0x0ull);
    {   /* 008abc66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abc6bu);
L_008abc6b: ;
    s3_instruction(c, 0x008abc6bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008abc6b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008abc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 008abc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc6fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008abc6f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008abc73u, 5u, 0xffb56ca5e8ull, 0x0ull);
    {   /* 008abc73 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc78u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abc78u);
    s3_instruction(c, 0x008abc78u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abc78 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abc7au, 1u, 0x59ull, 0x0ull);
    {   /* 008abc7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abc7bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abc83; }  /* 008abc7b JGE 0x8abc83 */
    s3_instruction(c, 0x008abc7du, 1u, 0x50ull, 0x0ull);
    {   /* 008abc7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc7eu, 5u, 0x1b4161e8ull, 0x0ull);
    {   /* 008abc7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abc83u);
L_008abc83: ;
    s3_instruction(c, 0x008abc83u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008abc83 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abc86u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc87u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008abc87 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008abc8bu, 5u, 0xffb56c8de8ull, 0x0ull);
    {   /* 008abc8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abc90u);
    s3_instruction(c, 0x008abc90u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abc90 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abc92u, 1u, 0x59ull, 0x0ull);
    {   /* 008abc92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abc93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abc9b; }  /* 008abc93 JGE 0x8abc9b */
    s3_instruction(c, 0x008abc95u, 1u, 0x50ull, 0x0ull);
    {   /* 008abc95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc96u, 5u, 0x1b4149e8ull, 0x0ull);
    {   /* 008abc96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abc9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abc9bu);
L_008abc9b: ;
    s3_instruction(c, 0x008abc9bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008abc9b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abc9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008abc9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abc9fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abc9f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abca3u, 5u, 0xffb56c75e8ull, 0x0ull);
    {   /* 008abca3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abca8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abca8u);
    s3_instruction(c, 0x008abca8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008abca8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008abcaau, 1u, 0x59ull, 0x0ull);
    {   /* 008abcaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abcabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abcb3; }  /* 008abcab JGE 0x8abcb3 */
    s3_instruction(c, 0x008abcadu, 1u, 0x50ull, 0x0ull);
    {   /* 008abcad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcaeu, 5u, 0x1b4131e8ull, 0x0ull);
    {   /* 008abcae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abcb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abcb3u);
L_008abcb3: ;
    s3_instruction(c, 0x008abcb3u, 3u, 0x87d39ull, 0x0ull);
    {   /* 008abcb3 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008abcb6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abcbe; }  /* 008abcb6 JNE 0x8abcbe */
    s3_instruction(c, 0x008abcb8u, 1u, 0x56ull, 0x0ull);
    {   /* 008abcb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcb9u, 5u, 0x1b4126e8ull, 0x0ull);
    {   /* 008abcb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abcbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abcbeu);
L_008abcbe: ;
    s3_instruction(c, 0x008abcbeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008abcbe MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abcc1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008abcc1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008abcc3u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 008abcc3 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcc8u, 1u, 0x56ull, 0x0ull);
    {   /* 008abcc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcc9u, 6u, 0xe090ffull, 0x0ull);
    {   /* 008abcc9 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x8abccfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008abccfu);
    s3_instruction(c, 0x008abccfu, 2u, 0xc73bull, 0x0ull);
    {   /* 008abccf CMP EAX,EDI */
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
    s3_instruction(c, 0x008abcd1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abcdf; }  /* 008abcd1 JGE 0x8abcdf */
    s3_instruction(c, 0x008abcd3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 008abcd3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcd8u, 1u, 0x56ull, 0x0ull);
    {   /* 008abcd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcd9u, 1u, 0x50ull, 0x0ull);
    {   /* 008abcd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcdau, 5u, 0x1b4113e8ull, 0x0ull);
    {   /* 008abcda CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abcdfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008abcdfu);
L_008abcdf: ;
    s3_instruction(c, 0x008abcdfu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 008abcdf MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008abce2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008abce2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008abce5u, 1u, 0x50ull, 0x0ull);
    {   /* 008abce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abce6u, 5u, 0xffb7a919e8ull, 0x0ull);
    {   /* 008abce6 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abcebu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008abcebu);
    s3_instruction(c, 0x008abcebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008abceb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008abcedu, 2u, 0x16aull, 0x0ull);
    {   /* 008abced PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcefu, 1u, 0x50ull, 0x0ull);
    {   /* 008abcef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abcf0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008abcf0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abcf3u, 5u, 0xffb652e7e8ull, 0x0ull);
    {   /* 008abcf3 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x8abcf8u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x008abcf8u);
    s3_instruction(c, 0x008abcf8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008abcf8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abcfbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008abcfb CMP EAX,EDI */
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
    s3_instruction(c, 0x008abcfdu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008abcfd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008abd01u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abd10; }  /* 008abd01 JNE 0x8abd10 */
    s3_instruction(c, 0x008abd03u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008abd03 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd08u, 5u, 0x1b40d7e8ull, 0x0ull);
    {   /* 008abd08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abd0du);
    s3_instruction(c, 0x008abd0du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008abd0d MOV EAX,dword ptr [EBP + 0x8] */
L_008abd10: ;
    s3_instruction(c, 0x008abd10u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008abd10 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008abd12u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008abd12 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008abd15u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008abd15 MOV EDI,ESP */
    s3_instruction(c, 0x008abd17u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 008abd17 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abd1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abd1a MOVSD */
    s3_instruction(c, 0x008abd1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abd1b MOVSD */
    s3_instruction(c, 0x008abd1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abd1c MOVSD */
    s3_instruction(c, 0x008abd1du, 1u, 0x50ull, 0x0ull);
    {   /* 008abd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd1eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008abd1e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008abd21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abd21 MOVSD */
    s3_instruction(c, 0x008abd22u, 3u, 0x6451ffull, 0x0ull);
    {   /* 008abd22 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8abd25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008abd25u);
    s3_instruction(c, 0x008abd25u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abd25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abd27u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abd37; }  /* 008abd27 JGE 0x8abd37 */
    s3_instruction(c, 0x008abd29u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008abd29 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd2eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008abd2e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd31u, 1u, 0x50ull, 0x0ull);
    {   /* 008abd31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd32u, 5u, 0x1b40bbe8ull, 0x0ull);
    {   /* 008abd32 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd37u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008abd37u);
L_008abd37: ;
    s3_instruction(c, 0x008abd37u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008abd37 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abd3au, 1u, 0x50ull, 0x0ull);
    {   /* 008abd3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd3bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008abd3b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008abd3fu, 5u, 0xffb56bd9e8ull, 0x0ull);
    {   /* 008abd3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abd44u);
    s3_instruction(c, 0x008abd44u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abd44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abd46u, 1u, 0x59ull, 0x0ull);
    {   /* 008abd46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abd47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abd4f; }  /* 008abd47 JGE 0x8abd4f */
    s3_instruction(c, 0x008abd49u, 1u, 0x50ull, 0x0ull);
    {   /* 008abd49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd4au, 5u, 0x1b4095e8ull, 0x0ull);
    {   /* 008abd4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abd4fu);
L_008abd4f: ;
    s3_instruction(c, 0x008abd4fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008abd4f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008abd52u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abd52 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abd56u, 5u, 0xffb6996ae8ull, 0x0ull);
    {   /* 008abd56 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd5bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008abd5bu);
    s3_instruction(c, 0x008abd5bu, 1u, 0x53ull, 0x0ull);
    {   /* 008abd5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd5cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 008abd5c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abd5fu, 5u, 0xffb57221e8ull, 0x0ull);
    {   /* 008abd5f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd64u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abd64u);
    s3_instruction(c, 0x008abd64u, 1u, 0x53ull, 0x0ull);
    {   /* 008abd64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd65u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008abd65 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abd68u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008abd68 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008abd6cu, 5u, 0xffb57214e8ull, 0x0ull);
    {   /* 008abd6c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd71u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008abd71u);
    s3_instruction(c, 0x008abd71u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008abd71 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008abd75u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008abd75 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008abd79u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008abd79 MOV ESI,0x80004003 */
    s3_instruction(c, 0x008abd7eu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abd92; }  /* 008abd7e JNE 0x8abd92 */
    s3_instruction(c, 0x008abd80u, 1u, 0x56ull, 0x0ull);
    {   /* 008abd80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd81u, 5u, 0x1b405ee8ull, 0x0ull);
    {   /* 008abd81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abd86u);
    s3_instruction(c, 0x008abd86u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008abd86 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008abd8au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abd92; }  /* 008abd8a JNE 0x8abd92 */
    s3_instruction(c, 0x008abd8cu, 1u, 0x56ull, 0x0ull);
    {   /* 008abd8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd8du, 5u, 0x1b4052e8ull, 0x0ull);
    {   /* 008abd8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abd92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abd92u);
L_008abd92: ;
    s3_instruction(c, 0x008abd92u, 4u, 0x87d83ull, 0x0ull);
    {   /* 008abd92 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008abd96u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008abd96 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008abd99u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abda1; }  /* 008abd99 JNE 0x8abda1 */
    s3_instruction(c, 0x008abd9bu, 1u, 0x56ull, 0x0ull);
    {   /* 008abd9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abd9cu, 5u, 0x1b4043e8ull, 0x0ull);
    {   /* 008abd9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abda1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abda1u);
L_008abda1: ;
    s3_instruction(c, 0x008abda1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008abda1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008abda4u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 008abda4 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abda7u, 5u, 0xffb63316e8ull, 0x0ull);
    {   /* 008abda7 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abdacu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x008abdacu);
    s3_instruction(c, 0x008abdacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008abdac MOV ECX,EAX */
    s3_instruction(c, 0x008abdaeu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008abdae MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008abdb1u, 2u, 0xc12bull, 0x0ull);
    {   /* 008abdb1 SUB EAX,ECX */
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
    s3_instruction(c, 0x008abdb3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 008abdb3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x008abdb6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008abdb6 MOV ECX,EDI */
    s3_instruction(c, 0x008abdb8u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008abdb8 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008abdbbu, 5u, 0xffb632dbe8ull, 0x0ull);
    {   /* 008abdbb CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x8abdc0u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x008abdc0u);
    s3_instruction(c, 0x008abdc0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008abdc0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008abdc3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008abdc3 MOV EDI,ESP */
    s3_instruction(c, 0x008abdc5u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 008abdc5 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abdc8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abdc8 MOVSD */
    s3_instruction(c, 0x008abdc9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abdc9 MOVSD */
    s3_instruction(c, 0x008abdcau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abdca MOVSD */
    s3_instruction(c, 0x008abdcbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abdcb MOVSD */
    s3_instruction(c, 0x008abdccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008abdcc SUB ESP,0x10 */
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
    s3_instruction(c, 0x008abdcfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008abdcf MOV EDI,ESP */
    s3_instruction(c, 0x008abdd1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 008abdd1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abdd4u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 008abdd4 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abdd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abdd7 MOVSD */
    s3_instruction(c, 0x008abdd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008abdd8 MOV ECX,EAX */
    s3_instruction(c, 0x008abddau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 008abdda MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008abdddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abddd MOVSD */
    s3_instruction(c, 0x008abddeu, 2u, 0xc12bull, 0x0ull);
    {   /* 008abdde SUB EAX,ECX */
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
    s3_instruction(c, 0x008abde0u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 008abde0 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x008abde2u, 3u, 0x10e883ull, 0x0ull);
    {   /* 008abde2 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x008abde5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abde5 MOVSD */
    s3_instruction(c, 0x008abde6u, 1u, 0x50ull, 0x0ull);
    {   /* 008abde6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abde7u, 1u, 0x53ull, 0x0ull);
    {   /* 008abde7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abde8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008abde8 MOVSD */
    s3_instruction(c, 0x008abde9u, 6u, 0x9091ffull, 0x0ull);
    {   /* 008abde9 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x8abdefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008abdefu);
    s3_instruction(c, 0x008abdefu, 2u, 0xc085ull, 0x0ull);
    {   /* 008abdef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abdf1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abdff; }  /* 008abdf1 JGE 0x8abdff */
    s3_instruction(c, 0x008abdf3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008abdf3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abdf8u, 1u, 0x53ull, 0x0ull);
    {   /* 008abdf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abdf9u, 1u, 0x50ull, 0x0ull);
    {   /* 008abdf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abdfau, 5u, 0x1b3ff3e8ull, 0x0ull);
    {   /* 008abdfa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abdffu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008abdffu);
L_008abdff: ;
    s3_instruction(c, 0x008abdffu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008abdff LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008abe02u, 1u, 0x50ull, 0x0ull);
    {   /* 008abe02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe03u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008abe03 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008abe07u, 5u, 0xffb56b11e8ull, 0x0ull);
    {   /* 008abe07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abe0cu);
    s3_instruction(c, 0x008abe0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008abe0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe0eu, 1u, 0x59ull, 0x0ull);
    {   /* 008abe0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abe0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abe17; }  /* 008abe0f JGE 0x8abe17 */
    s3_instruction(c, 0x008abe11u, 1u, 0x50ull, 0x0ull);
    {   /* 008abe11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe12u, 5u, 0x1b3fcde8ull, 0x0ull);
    {   /* 008abe12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abe17u);
L_008abe17: ;
    s3_instruction(c, 0x008abe17u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008abe17 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008abe1au, 1u, 0x50ull, 0x0ull);
    {   /* 008abe1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe1bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abe1b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abe1fu, 5u, 0xffb56af9e8ull, 0x0ull);
    {   /* 008abe1f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe24u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008abe24u);
    s3_instruction(c, 0x008abe24u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abe24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe26u, 1u, 0x59ull, 0x0ull);
    {   /* 008abe26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abe27u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008abe2f; }  /* 008abe27 JGE 0x8abe2f */
    s3_instruction(c, 0x008abe29u, 1u, 0x50ull, 0x0ull);
    {   /* 008abe29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe2au, 5u, 0x1b3fb5e8ull, 0x0ull);
    {   /* 008abe2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008abe2fu);
L_008abe2f: ;
    s3_instruction(c, 0x008abe2fu, 2u, 0x2c6aull, 0x0ull);
    {   /* 008abe2f PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe31u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008abe31 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008abe36u, 5u, 0xffb5722ae8ull, 0x0ull);
    {   /* 008abe36 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe3bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008abe3bu);
    TAIL_FN2(008abe3b); return;
L_008abee4: ;
    s3_instruction(c, 0x008abee4u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 008abee4 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abeebu, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abf60; }  /* 008abeeb JNE 0x8abf60 */
    s3_instruction(c, 0x008abeedu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008abeed XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abeefu, 1u, 0x53ull, 0x0ull);
    {   /* 008abeef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abef0u, 3u, 0x1475ffull, 0x0ull);
    {   /* 008abef0 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abef3u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 008abef3 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008abef6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008abef6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abef9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008abef9 MOV ECX,EDI */
    s3_instruction(c, 0x008abefbu, 5u, 0x1a46e8ull, 0x0ull);
    {   /* 008abefb CALL 0x8ad946 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abf00u);
        CALL_FN(008ad946);
    }
    s3_verify_return(c, 0x008abf00u);
    s3_instruction(c, 0x008abf00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008abf00 MOV ESI,EAX */
    s3_instruction(c, 0x008abf02u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 008abf02 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x008abf07u, 2u, 0xc33bull, 0x0ull);
    {   /* 008abf07 CMP EAX,EBX */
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
    s3_instruction(c, 0x008abf09u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008abf60; }  /* 008abf09 JE 0x8abf60 */
    s3_instruction(c, 0x008abf0bu, 2u, 0xf33bull, 0x0ull);
    {   /* 008abf0b CMP ESI,EBX */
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
    s3_instruction(c, 0x008abf0du, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008abf0d MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008abf10u, 2u, 0x4e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008abf60; }  /* 008abf10 JL 0x8abf60 */
    s3_instruction(c, 0x008abf12u, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 008abf12 CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x008abf18u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abf60; }  /* 008abf18 JNE 0x8abf60 */
    s3_instruction(c, 0x008abf1au, 1u, 0x53ull, 0x0ull);
    {   /* 008abf1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008abf1b MOV ECX,EDI */
    s3_instruction(c, 0x008abf1du, 5u, 0x1b37e8ull, 0x0ull);
    {   /* 008abf1d CALL 0x8ada59 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abf22u);
        recomp_call(c, 0x8ada59u);
    }
    s3_verify_return(c, 0x008abf22u);
    s3_instruction(c, 0x008abf22u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008abf22 MOV EDI,EAX */
    s3_instruction(c, 0x008abf24u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 008abf24 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x008abf27u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 008abf27 SHL ESI,0x3 */
    s3_instruction(c, 0x008abf2au, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008abf2a MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008abf2eu, 2u, 0x30ffull, 0x0ull);
    {   /* 008abf2e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf30u, 5u, 0xffc4f15ae8ull, 0x0ull);
    {   /* 008abf30 CALL 0x4fb08f */
        c->r[4] -= 4; wr32(c->r[4], 0x8abf35u);
        recomp_call(c, 0x4fb08fu);
    }
    s3_verify_return(c, 0x008abf35u);
    s3_instruction(c, 0x008abf35u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abf35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abf37u, 1u, 0x59ull, 0x0ull);
    {   /* 008abf37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abf38u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abf60; }  /* 008abf38 JNE 0x8abf60 */
    s3_instruction(c, 0x008abf3au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 008abf3a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x008abf3du, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008abf3d MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008abf41u, 2u, 0x30ffull, 0x0ull);
    {   /* 008abf41 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf43u, 5u, 0xffeb87d9e8ull, 0x0ull);
    {   /* 008abf43 CALL 0x764721 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abf48u);
        CALL_FN(00764721);
    }
    s3_verify_return(c, 0x008abf48u);
    s3_instruction(c, 0x008abf48u, 2u, 0xc085ull, 0x0ull);
    {   /* 008abf48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abf4au, 1u, 0x59ull, 0x0ull);
    {   /* 008abf4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abf4bu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008abf60; }  /* 008abf4b JNE 0x8abf60 */
    s3_instruction(c, 0x008abf4du, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 008abf4d MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x008abf50u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008abf50 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008abf54u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 008abf54 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008abf57u, 1u, 0x53ull, 0x0ull);
    {   /* 008abf57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf58u, 1u, 0x53ull, 0x0ull);
    {   /* 008abf58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf59u, 2u, 0x30ffull, 0x0ull);
    {   /* 008abf59 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abf5bu, 5u, 0xbb01ae8ull, 0x0ull);
    {   /* 008abf5b CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x8abf60u);
        CALL_FN(00966f7a);
    }
    s3_verify_return(c, 0x008abf60u);
L_008abf60: ;
    s3_instruction(c, 0x008abf60u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008abf60 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008abf63u, 1u, 0x5full, 0x0ull);
    {   /* 008abf63 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008abf64u, 1u, 0x5eull, 0x0ull);
    {   /* 008abf64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008abf65u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008abf65 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008abf6cu, 1u, 0x5bull, 0x0ull);
    {   /* 008abf6c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008abf6du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008abf6d LEAVE */
    s3_instruction(c, 0x008abf6eu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008abf6e RET 0x10 */
}
void fn_008aba6b(X86 *RECOMP_CTX c) { body_008aba6b(c, 0u); }
void fn_008abf60(X86 *RECOMP_CTX c) { body_008aba6b(c, 0x8abf60u); }
void fn_008abe3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008abe3bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008abe3b MOV ESI,EAX */
    s3_instruction(c, 0x008abe3du, 3u, 0x147589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[6]));  /* 008abe3d MOV dword ptr [EBP + 0x14],ESI */
    s3_instruction(c, 0x008abe40u, 2u, 0xf685ull, 0x0ull);
    {   /* 008abe40 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe42u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008abe42 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008abe46u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008abe7d; }  /* 008abe46 JE 0x8abe7d */
    s3_instruction(c, 0x008abe48u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008abe48 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008abe4bu, 3u, 0x875ffull, 0x0ull);
    {   /* 008abe4b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe4eu, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 008abe4e MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x008abe50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008abe50 MOV ECX,ESI */
    s3_instruction(c, 0x008abe52u, 5u, 0xffe53f4ce8ull, 0x0ull);
    {   /* 008abe52 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe57u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x008abe57u);
    s3_instruction(c, 0x008abe57u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008abe57 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008abe5au, 4u, 0x1c6683ull, 0x0ull);
    {   /* 008abe5a AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe5eu, 4u, 0xff204e83ull, 0x0ull);
    {   /* 008abe5e OR dword ptr [ESI + 0x20],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe62u, 4u, 0xff244e83ull, 0x0ull);
    {   /* 008abe62 OR dword ptr [ESI + 0x24],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe66u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 008abe66 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008abe69u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008abe69 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008abe6bu, 2u, 0xc91bull, 0x0ull);
    {   /* 008abe6b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe6du, 2u, 0xc823ull, 0x0ull);
    {   /* 008abe6d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe6fu, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 008abe6f MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x008abe72u, 3u, 0x284e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 008abe72 MOV dword ptr [ESI + 0x28],ECX */
    s3_instruction(c, 0x008abe75u, 6u, 0xb3981006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39810u));  /* 008abe75 MOV dword ptr [ESI],0xb39810 */
    s3_instruction(c, 0x008abe7bu, 2u, 0x5ebull, 0x0ull);
    goto L_008abe82;  /* 008abe7b JMP 0x8abe82 */
L_008abe7d: ;
    s3_instruction(c, 0x008abe7du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008abe7d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008abe80u, 2u, 0xf633ull, 0x0ull);
    {   /* 008abe80 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008abe82: ;
    s3_instruction(c, 0x008abe82u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 008abe82 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008abe85u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008abe85 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008abe87u, 2u, 0xc91bull, 0x0ull);
    {   /* 008abe87 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe89u, 2u, 0xc823ull, 0x0ull);
    {   /* 008abe89 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abe8bu, 1u, 0x56ull, 0x0ull);
    {   /* 008abe8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe8cu, 1u, 0x51ull, 0x0ull);
    {   /* 008abe8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abe8du, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008abe8d MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x008abe93u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abe93 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abe97u, 5u, 0x1376a1e8ull, 0x0ull);
    {   /* 008abe97 CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x8abe9cu);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x008abe9cu);
    s3_instruction(c, 0x008abe9cu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008abe9c LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008abe9fu, 5u, 0x73768ull, 0x0ull);
    {   /* 008abe9f PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abea4u, 1u, 0x50ull, 0x0ull);
    {   /* 008abea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abea5u, 5u, 0xffef295be8ull, 0x0ull);
    {   /* 008abea5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abeaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008abeaau);
    s3_instruction(c, 0x008abeaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008abeaa MOV ECX,EAX */
    s3_instruction(c, 0x008abeacu, 5u, 0xffb5a3c5e8ull, 0x0ull);
    {   /* 008abeac CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abeb1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008abeb1u);
    s3_instruction(c, 0x008abeb1u, 2u, 0x30ffull, 0x0ull);
    {   /* 008abeb1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abeb3u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008abeb3 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008abeb7u, 5u, 0xdd6cce8ull, 0x0ull);
    {   /* 008abeb7 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abebcu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x008abebcu);
    s3_instruction(c, 0x008abebcu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008abebc MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008abebfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008abebf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008abec1u, 1u, 0x59ull, 0x0ull);
    {   /* 008abec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008abec2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008abec2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008abec6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008abed2; }  /* 008abec6 JE 0x8abed2 */
    s3_instruction(c, 0x008abec8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008abec8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008abecbu, 1u, 0x50ull, 0x0ull);
    {   /* 008abecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008abeccu, 5u, 0xffb574d6e8ull, 0x0ull);
    {   /* 008abecc CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abed1u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008abed1u);
    s3_instruction(c, 0x008abed1u, 1u, 0x59ull, 0x0ull);
    {   /* 008abed1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008abed2: ;
    s3_instruction(c, 0x008abed2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008abed2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008abed5u, 5u, 0xffb697d1e8ull, 0x0ull);
    {   /* 008abed5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8abedau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008abedau);
    s3_instruction(c, 0x008abedau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008abeda LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008abeddu, 5u, 0xffb697e3e8ull, 0x0ull);
    {   /* 008abedd CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8abee2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008abee2u);
    s3_instruction(c, 0x008abee2u, 2u, 0x7cebull, 0x0ull);
    TAIL_FN(008abf60); return;  /* 008abee2 JMP 0x8abf60 */
}
void fn_008ad946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ad946u, 1u, 0x55ull, 0x0ull);
    {   /* 008ad946 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad947u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008ad947 MOV EBP,ESP */
    s3_instruction(c, 0x008ad949u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 008ad949 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x008ad94cu, 1u, 0x53ull, 0x0ull);
    {   /* 008ad94c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad94du, 1u, 0x56ull, 0x0ull);
    {   /* 008ad94d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad94eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ad94e MOV ESI,ECX */
    s3_instruction(c, 0x008ad950u, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 008ad950 MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x008ad956u, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 008ad956 MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x008ad959u, 2u, 0xc985ull, 0x0ull);
    {   /* 008ad959 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad95bu, 1u, 0x57ull, 0x0ull);
    {   /* 008ad95b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad95cu, 6u, 0x9f8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008ada01; }  /* 008ad95c JL 0x8ada01 */
    s3_instruction(c, 0x008ad962u, 3u, 0x48483bull, 0x0ull);
    {   /* 008ad962 CMP ECX,dword ptr [EAX + 0x48] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x48u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad965u, 6u, 0x968d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ada01; }  /* 008ad965 JGE 0x8ada01 */
    s3_instruction(c, 0x008ad96bu, 2u, 0x6aull, 0x0ull);
    {   /* 008ad96b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad96du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ad96d MOV ECX,ESI */
    s3_instruction(c, 0x008ad96fu, 5u, 0xe5e8ull, 0x0ull);
    {   /* 008ad96f CALL 0x8ada59 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ad974u);
        recomp_call(c, 0x8ada59u);
    }
    s3_verify_return(c, 0x008ad974u);
    s3_instruction(c, 0x008ad974u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ad974 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad976u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008ad976 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008ad979u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ada01; }  /* 008ad979 JE 0x8ada01 */
    s3_instruction(c, 0x008ad97fu, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 008ad97f MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008ad985u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 008ad985 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x008ad988u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008ad988 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ad98bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 008ad98b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ad98eu, 2u, 0x636aull, 0x0ull);
    {   /* 008ad98e PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad990u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008ad990 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008ad993u, 1u, 0x5eull, 0x0ull);
    {   /* 008ad993 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008ad994: ;
    s3_instruction(c, 0x008ad994u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 008ad994 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008ad997u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 008ad997 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008ad99au, 2u, 0xc085ull, 0x0ull);
    {   /* 008ad99a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad99cu, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ada01; }  /* 008ad99c JE 0x8ada01 */
    s3_instruction(c, 0x008ad99eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008ad99e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ad9a1u, 3u, 0xfc483bull, 0x0ull);
    {   /* 008ad9a1 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad9a4u, 2u, 0x5b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008ada01; }  /* 008ad9a4 JAE 0x8ada01 */
    s3_instruction(c, 0x008ad9a6u, 4u, 0x107d83ull, 0x0ull);
    {   /* 008ad9a6 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x008ad9aau, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ad9c5; }  /* 008ad9aa JE 0x8ad9c5 */
    s3_instruction(c, 0x008ad9acu, 3u, 0x3468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3u);  /* 008ad9ac LEA EAX,dword ptr [ESI + 0x3] */
    s3_instruction(c, 0x008ad9afu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008ad9af MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008ad9b2u, 7u, 0xaec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xau));  /* 008ad9b2 MOV dword ptr [EBP + -0x14],0xa */
    s3_instruction(c, 0x008ad9b9u, 7u, 0x2af445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x2au));  /* 008ad9b9 MOV dword ptr [EBP + -0xc],0x2a */
    s3_instruction(c, 0x008ad9c0u, 3u, 0x20c083ull, 0x0ull);
    {   /* 008ad9c0 ADD EAX,0x20 */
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
    s3_instruction(c, 0x008ad9c3u, 2u, 0x14ebull, 0x0ull);
    goto L_008ad9d9;  /* 008ad9c3 JMP 0x8ad9d9 */
L_008ad9c5: ;
    s3_instruction(c, 0x008ad9c5u, 7u, 0x7ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x7u));  /* 008ad9c5 MOV dword ptr [EBP + -0x14],0x7 */
    s3_instruction(c, 0x008ad9ccu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008ad9cc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008ad9cfu, 7u, 0xa1f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xa1u));  /* 008ad9cf MOV dword ptr [EBP + -0xc],0xa1 */
    s3_instruction(c, 0x008ad9d6u, 3u, 0x26468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x26u);  /* 008ad9d6 LEA EAX,dword ptr [ESI + 0x26] */
L_008ad9d9: ;
    s3_instruction(c, 0x008ad9d9u, 1u, 0x53ull, 0x0ull);
    {   /* 008ad9d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad9dau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 008ad9da MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x008ad9ddu, 1u, 0x57ull, 0x0ull);
    {   /* 008ad9dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad9deu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008ad9de LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ad9e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008ad9e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ad9e2u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 008ad9e2 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8ad9e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ad9e8u);
    s3_instruction(c, 0x008ad9e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ad9e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad9eau, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ad9fc; }  /* 008ad9ea JNE 0x8ad9fc */
    s3_instruction(c, 0x008ad9ecu, 3u, 0x845ffull, 0x0ull);
    {   /* 008ad9ec INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008ad9efu, 3u, 0x28c683ull, 0x0ull);
    {   /* 008ad9ef ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x008ad9f2u, 6u, 0x103fe81ull, 0x0ull);
    {   /* 008ad9f2 CMP ESI,0x103 */
        uint32_t a_ = c->r[6], b_ = 0x103u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ad9f8u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ada01; }  /* 008ad9f8 JGE 0x8ada01 */
    s3_instruction(c, 0x008ad9fau, 2u, 0x98ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008ad994;  /* 008ad9fa JMP 0x8ad994 */
L_008ad9fc: ;
    s3_instruction(c, 0x008ad9fcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ad9fc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ad9ffu, 2u, 0x3ebull, 0x0ull);
    goto L_008ada04;  /* 008ad9ff JMP 0x8ada04 */
L_008ada01: ;
    s3_instruction(c, 0x008ada01u, 3u, 0xffc883ull, 0x0ull);
    {   /* 008ada01 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ada04: ;
    s3_instruction(c, 0x008ada04u, 1u, 0x5full, 0x0ull);
    {   /* 008ada04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ada05u, 1u, 0x5eull, 0x0ull);
    {   /* 008ada05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ada06u, 1u, 0x5bull, 0x0ull);
    {   /* 008ada06 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ada07u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ada07 LEAVE */
    s3_instruction(c, 0x008ada08u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008ada08 RET 0xc */
}
void fn_008adf31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adf31u, 1u, 0x55ull, 0x0ull);
    {   /* 008adf31 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf32u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008adf32 MOV EBP,ESP */
    s3_instruction(c, 0x008adf34u, 1u, 0x51ull, 0x0ull);
    {   /* 008adf34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf35u, 1u, 0x51ull, 0x0ull);
    {   /* 008adf35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf36u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008adf36 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008adf39u, 1u, 0x56ull, 0x0ull);
    {   /* 008adf39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf3au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008adf3a MOV ESI,ECX */
    s3_instruction(c, 0x008adf3cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008adf3c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008adf3fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008adf3f NEG EAX */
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
    s3_instruction(c, 0x008adf41u, 2u, 0xc01bull, 0x0ull);
    {   /* 008adf41 SBB EAX,EAX */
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
    s3_instruction(c, 0x008adf43u, 2u, 0xc123ull, 0x0ull);
    {   /* 008adf43 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adf45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008adf45 MOV ECX,EAX */
    s3_instruction(c, 0x008adf47u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008adf47 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008adf4au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008adf4a NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008adf4cu, 2u, 0xc91bull, 0x0ull);
    {   /* 008adf4c SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adf4eu, 2u, 0xc823ull, 0x0ull);
    {   /* 008adf4e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adf50u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008adf50 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x008adf53u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008adf53 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008adf56u, 5u, 0xbae8ull, 0x0ull);
    {   /* 008adf56 CALL 0x8ae015 */
        c->r[4] -= 4; wr32(c->r[4], 0x8adf5bu);
        recomp_call(c, 0x8ae015u);
    }
    s3_verify_return(c, 0x008adf5bu);
    s3_instruction(c, 0x008adf5bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008adf5b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008adf5eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008adf5e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008adf61u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 008adf61 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x008adf64u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008adf64 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008adf67u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008adf67 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008adf6au, 5u, 0x23e8ull, 0x0ull);
    {   /* 008adf6a CALL 0x8adf92 */
        c->r[4] -= 4; wr32(c->r[4], 0x8adf6fu);
        CALL_FN(008adf92);
    }
    s3_verify_return(c, 0x008adf6fu);
    s3_instruction(c, 0x008adf6fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008adf6f MOV EAX,ESI */
    s3_instruction(c, 0x008adf71u, 1u, 0x5eull, 0x0ull);
    {   /* 008adf71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008adf72u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008adf72 LEAVE */
    s3_instruction(c, 0x008adf73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008adf73 RET 0x4 */
}
void fn_008adf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adf7cu, 1u, 0x56ull, 0x0ull);
    {   /* 008adf7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008adf7d MOV ESI,ECX */
    s3_instruction(c, 0x008adf7fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 008adf7f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008adf83u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008adf90; }  /* 008adf83 JE 0x8adf90 */
    s3_instruction(c, 0x008adf85u, 2u, 0x6aull, 0x0ull);
    {   /* 008adf85 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf87u, 5u, 0x39e8ull, 0x0ull);
    {   /* 008adf87 CALL 0x8adfc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8adf8cu);
        CALL_FN(008adfc5);
    }
    s3_verify_return(c, 0x008adf8cu);
    s3_instruction(c, 0x008adf8cu, 4u, 0x46683ull, 0x0ull);
    {   /* 008adf8c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008adf90: ;
    s3_instruction(c, 0x008adf90u, 1u, 0x5eull, 0x0ull);
    {   /* 008adf90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008adf91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008adf91 RET */
}
void fn_008adf92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adf92u, 1u, 0x56ull, 0x0ull);
    {   /* 008adf92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008adf93 MOV ESI,ECX */
    s3_instruction(c, 0x008adf95u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008adf95 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008adf99u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008adfa6; }  /* 008adf99 JE 0x8adfa6 */
    s3_instruction(c, 0x008adf9bu, 2u, 0x6aull, 0x0ull);
    {   /* 008adf9b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adf9du, 5u, 0x90e8ull, 0x0ull);
    {   /* 008adf9d CALL 0x8ae032 */
        c->r[4] -= 4; wr32(c->r[4], 0x8adfa2u);
        CALL_FN(008ae032);
    }
    s3_verify_return(c, 0x008adfa2u);
    s3_instruction(c, 0x008adfa2u, 4u, 0x46683ull, 0x0ull);
    {   /* 008adfa2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008adfa6: ;
    s3_instruction(c, 0x008adfa6u, 1u, 0x5eull, 0x0ull);
    {   /* 008adfa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008adfa7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008adfa7 RET */
}
void fn_008adfc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008adfc5u, 1u, 0x56ull, 0x0ull);
    {   /* 008adfc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adfc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008adfc6 MOV ESI,ECX */
    s3_instruction(c, 0x008adfc8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008adfc8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008adfcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008adfcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adfcdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008adfd4; }  /* 008adfcd JE 0x8adfd4 */
    s3_instruction(c, 0x008adfcfu, 3u, 0x8c083ull, 0x0ull);
    {   /* 008adfcf ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008adfd2u, 2u, 0x2ebull, 0x0ull);
    goto L_008adfd6;  /* 008adfd2 JMP 0x8adfd6 */
L_008adfd4: ;
    s3_instruction(c, 0x008adfd4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008adfd4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008adfd6: ;
    s3_instruction(c, 0x008adfd6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008adfd6 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008adfd9u, 1u, 0x50ull, 0x0ull);
    {   /* 008adfd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adfdau, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008adfda CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8adfe0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008adfe0u);
    s3_instruction(c, 0x008adfe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008adfe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adfe2u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ae011; }  /* 008adfe2 JNE 0x8ae011 */
    s3_instruction(c, 0x008adfe4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008adfe4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008adfe7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008adfe7 MOV ECX,EAX */
    s3_instruction(c, 0x008adfe9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008adfe9 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008adfecu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008adfec NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008adfeeu, 2u, 0xc91bull, 0x0ull);
    {   /* 008adfee SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adff0u, 2u, 0xc823ull, 0x0ull);
    {   /* 008adff0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008adff2u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008adff2 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008adff5u, 1u, 0x51ull, 0x0ull);
    {   /* 008adff5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008adff6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008adff6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8adffcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008adffcu);
    s3_instruction(c, 0x008adffcu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008adffc MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008adfffu, 2u, 0xf685ull, 0x0ull);
    {   /* 008adfff TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae001u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ae008; }  /* 008ae001 JE 0x8ae008 */
    s3_instruction(c, 0x008ae003u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008ae003 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008ae006u, 2u, 0x2ebull, 0x0ull);
    goto L_008ae00a;  /* 008ae006 JMP 0x8ae00a */
L_008ae008: ;
    s3_instruction(c, 0x008ae008u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ae008 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ae00a: ;
    s3_instruction(c, 0x008ae00au, 1u, 0x50ull, 0x0ull);
    {   /* 008ae00a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ae00bu, 5u, 0xffb54d1ee8ull, 0x0ull);
    {   /* 008ae00b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8ae010u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008ae010u);
    s3_instruction(c, 0x008ae010u, 1u, 0x59ull, 0x0ull);
    {   /* 008ae010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008ae011: ;
    s3_instruction(c, 0x008ae011u, 1u, 0x5eull, 0x0ull);
    {   /* 008ae011 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ae012u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ae012 RET 0x4 */
}
void fn_008ae032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ae032u, 1u, 0x56ull, 0x0ull);
    {   /* 008ae032 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ae033u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008ae033 MOV ESI,ECX */
    s3_instruction(c, 0x008ae035u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008ae035 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ae038u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ae038 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae03au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ae041; }  /* 008ae03a JE 0x8ae041 */
    s3_instruction(c, 0x008ae03cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 008ae03c ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008ae03fu, 2u, 0x2ebull, 0x0ull);
    goto L_008ae043;  /* 008ae03f JMP 0x8ae043 */
L_008ae041: ;
    s3_instruction(c, 0x008ae041u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ae041 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ae043: ;
    s3_instruction(c, 0x008ae043u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008ae043 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x008ae046u, 1u, 0x50ull, 0x0ull);
    {   /* 008ae046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ae047u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008ae047 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8ae04du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ae04du);
    s3_instruction(c, 0x008ae04du, 2u, 0xc085ull, 0x0ull);
    {   /* 008ae04d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae04fu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ae07e; }  /* 008ae04f JNE 0x8ae07e */
    s3_instruction(c, 0x008ae051u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008ae051 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ae054u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ae054 MOV ECX,EAX */
    s3_instruction(c, 0x008ae056u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008ae056 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x008ae059u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008ae059 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x008ae05bu, 2u, 0xc91bull, 0x0ull);
    {   /* 008ae05b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae05du, 2u, 0xc823ull, 0x0ull);
    {   /* 008ae05d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae05fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008ae05f ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x008ae062u, 1u, 0x51ull, 0x0ull);
    {   /* 008ae062 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ae063u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008ae063 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8ae069u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ae069u);
    s3_instruction(c, 0x008ae069u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008ae069 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008ae06cu, 2u, 0xf685ull, 0x0ull);
    {   /* 008ae06c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ae06eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ae075; }  /* 008ae06e JE 0x8ae075 */
    s3_instruction(c, 0x008ae070u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008ae070 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008ae073u, 2u, 0x2ebull, 0x0ull);
    goto L_008ae077;  /* 008ae073 JMP 0x8ae077 */
L_008ae075: ;
    s3_instruction(c, 0x008ae075u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ae075 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008ae077: ;
    s3_instruction(c, 0x008ae077u, 1u, 0x50ull, 0x0ull);
    {   /* 008ae077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ae078u, 5u, 0xffb54cb1e8ull, 0x0ull);
    {   /* 008ae078 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8ae07du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008ae07du);
    s3_instruction(c, 0x008ae07du, 1u, 0x59ull, 0x0ull);
    {   /* 008ae07d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008ae07e: ;
    s3_instruction(c, 0x008ae07eu, 1u, 0x5eull, 0x0ull);
    {   /* 008ae07e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ae07fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ae07f RET 0x4 */
}
