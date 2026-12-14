#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009957f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009957f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009957f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957f8u, 1u, 0x56ull, 0x0ull);
    {   /* 009957f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957f9u, 1u, 0x57ull, 0x0ull);
    {   /* 009957f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957fau, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 009957fa PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957feu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 009957fe MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00995804u, 4u, 0x1c2474ffull, 0x0ull);
    {   /* 00995804 PUSH dword ptr [ESP + 0x1c] */
        uint32_t v_ = rd32((c->r[4] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995808u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00995808 MOV ESI,ECX */
    s3_instruction(c, 0x0099580au, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 0099580a LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0099580du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0099580d MOV ECX,EBX */
    s3_instruction(c, 0x0099580fu, 5u, 0xd12e8ull, 0x0ull);
    {   /* 0099580f CALL 0x996526 */
        c->r[4] -= 4; wr32(c->r[4], 0x995814u);
        CALL_FN(00996526);
    }
    s3_verify_return(c, 0x00995814u);
    s3_instruction(c, 0x00995814u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00995814 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00995817u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099585d; }  /* 00995817 JE 0x99585d */
    s3_instruction(c, 0x00995819u, 3u, 0x7c463bull, 0x0ull);
    {   /* 00995819 CMP EAX,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099581cu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099585d; }  /* 0099581c JE 0x99585d */
    s3_instruction(c, 0x0099581eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0099581e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995820u, 6u, 0x888e39ull, 0x0ull);
    {   /* 00995820 CMP dword ptr [ESI + 0x88],ECX */
        uint32_t ad_ = (c->r[6] + 0x88u);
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
    s3_instruction(c, 0x00995826u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995833; }  /* 00995826 JNE 0x995833 */
    s3_instruction(c, 0x00995828u, 6u, 0x36d8978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x36d8u));  /* 00995828 MOV EDX,dword ptr [EDI + 0x36d8] */
    s3_instruction(c, 0x0099582eu, 3u, 0x820c39ull, 0x0ull);
    {   /* 0099582e CMP dword ptr [EDX + EAX*0x4],ECX */
        uint32_t ad_ = (c->r[2] + c->r[0] * 4u);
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
    s3_instruction(c, 0x00995831u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099585d; }  /* 00995831 JNE 0x99585d */
L_00995833: ;
    s3_instruction(c, 0x00995833u, 8u, 0x20110247c81ull, 0x0ull);
    {   /* 00995833 CMP dword ptr [ESP + 0x10],0x201 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x0099583bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099584a; }  /* 0099583b JNE 0x99584a */
    s3_instruction(c, 0x0099583du, 1u, 0x51ull, 0x0ull);
    {   /* 0099583d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099583eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0099583e MOV ECX,EBX */
    s3_instruction(c, 0x00995840u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 00995840 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x00995843u, 5u, 0x4ac81e8ull, 0x0ull);
    {   /* 00995843 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x995848u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00995848u);
    s3_instruction(c, 0x00995848u, 2u, 0x13ebull, 0x0ull);
    goto L_0099585d;  /* 00995848 JMP 0x99585d */
L_0099584a: ;
    s3_instruction(c, 0x0099584au, 8u, 0x20310247c81ull, 0x0ull);
    {   /* 0099584a CMP dword ptr [ESP + 0x10],0x203 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00995852u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099585d; }  /* 00995852 JNE 0x99585d */
    s3_instruction(c, 0x00995854u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00995854 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00995856u, 2u, 0x16aull, 0x0ull);
    {   /* 00995856 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995858u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00995858 MOV ECX,EBX */
    s3_instruction(c, 0x0099585au, 3u, 0x3450ffull, 0x0ull);
    {   /* 0099585a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x99585du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099585du);
L_0099585d: ;
    s3_instruction(c, 0x0099585du, 1u, 0x5full, 0x0ull);
    {   /* 0099585d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099585eu, 1u, 0x5eull, 0x0ull);
    {   /* 0099585e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099585fu, 1u, 0x5bull, 0x0ull);
    {   /* 0099585f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00995860u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00995860 RET 0x10 */
}
void fn_00995863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995863u, 1u, 0x55ull, 0x0ull);
    {   /* 00995863 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995864u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00995864 MOV EBP,ESP */
    s3_instruction(c, 0x00995866u, 1u, 0x51ull, 0x0ull);
    {   /* 00995866 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995867u, 1u, 0x51ull, 0x0ull);
    {   /* 00995867 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995868u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00995868 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099586cu, 1u, 0x53ull, 0x0ull);
    {   /* 0099586c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099586du, 1u, 0x56ull, 0x0ull);
    {   /* 0099586d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099586eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099586e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099586fu, 6u, 0x13f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009959b4; }  /* 0099586f JNE 0x9959b4 */
    s3_instruction(c, 0x00995875u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00995875 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00995878u, 3u, 0x25f883ull, 0x0ull);
    {   /* 00995878 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099587bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995882; }  /* 0099587b JE 0x995882 */
    s3_instruction(c, 0x0099587du, 3u, 0x27f883ull, 0x0ull);
    {   /* 0099587d CMP EAX,0x27 */
        uint32_t a_ = c->r[0], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995880u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099588f; }  /* 00995880 JNE 0x99588f */
L_00995882: ;
    s3_instruction(c, 0x00995882u, 7u, 0x200000080b983ull, 0x0ull);
    {   /* 00995882 CMP dword ptr [ECX + 0x80],0x2 */
        uint32_t ad_ = (c->r[1] + 0x80u);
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
    s3_instruction(c, 0x00995889u, 6u, 0x1258c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009959b4; }  /* 00995889 JL 0x9959b4 */
L_0099588f: ;
    s3_instruction(c, 0x0099588fu, 3u, 0x28f883ull, 0x0ull);
    {   /* 0099588f CMP EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995892u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995899; }  /* 00995892 JE 0x995899 */
    s3_instruction(c, 0x00995894u, 3u, 0x26f883ull, 0x0ull);
    {   /* 00995894 CMP EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995897u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009958a6; }  /* 00995897 JNE 0x9958a6 */
L_00995899: ;
    s3_instruction(c, 0x00995899u, 7u, 0x700000080b983ull, 0x0ull);
    {   /* 00995899 CMP dword ptr [ECX + 0x80],0x7 */
        uint32_t ad_ = (c->r[1] + 0x80u);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009958a0u, 6u, 0x10e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009959b4; }  /* 009958a0 JL 0x9959b4 */
L_009958a6: ;
    s3_instruction(c, 0x009958a6u, 3u, 0xde883ull, 0x0ull);
    {   /* 009958a6 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x009958a9u, 3u, 0x78718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x78u));  /* 009958a9 MOV ESI,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x009958acu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 009958ac MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x009958afu, 6u, 0xf4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009959a9; }  /* 009958af JE 0x9959a9 */
    s3_instruction(c, 0x009958b5u, 3u, 0xee883ull, 0x0ull);
    {   /* 009958b5 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x009958b8u, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0099599f; }  /* 009958b8 JE 0x99599f */
    s3_instruction(c, 0x009958beu, 3u, 0xae883ull, 0x0ull);
    {   /* 009958be SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x009958c1u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00995962; }  /* 009958c1 JE 0x995962 */
    s3_instruction(c, 0x009958c7u, 1u, 0x48ull, 0x0ull);
    {   /* 009958c7 DEC EAX */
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
    s3_instruction(c, 0x009958c8u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099590e; }  /* 009958c8 JE 0x99590e */
    s3_instruction(c, 0x009958cau, 1u, 0x48ull, 0x0ull);
    {   /* 009958ca DEC EAX */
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
    s3_instruction(c, 0x009958cbu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009958fc; }  /* 009958cb JE 0x9958fc */
    s3_instruction(c, 0x009958cdu, 1u, 0x48ull, 0x0ull);
    {   /* 009958cd DEC EAX */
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
    s3_instruction(c, 0x009958ceu, 6u, 0xe0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009959b4; }  /* 009958ce JNE 0x9959b4 */
    s3_instruction(c, 0x009958d4u, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 009958d4 MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x009958dau, 2u, 0x66aull, 0x0ull);
    {   /* 009958da PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009958dcu, 1u, 0x5full, 0x0ull);
    {   /* 009958dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009958ddu, 2u, 0xc72bull, 0x0ull);
    {   /* 009958dd SUB EAX,EDI */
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
    s3_instruction(c, 0x009958dfu, 2u, 0xf03bull, 0x0ull);
    {   /* 009958df CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009958e1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009958e1 MOV EAX,ESI */
    s3_instruction(c, 0x009958e3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009958e3 CDQ */
    s3_instruction(c, 0x009958e4u, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009958f5; }  /* 009958e4 JGE 0x9958f5 */
    s3_instruction(c, 0x009958e6u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x9958e6u);  /* 009958e6 IDIV EDI */
    s3_instruction(c, 0x009958e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009958e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009958eau, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009958f0; }  /* 009958ea JGE 0x9958f0 */
    s3_instruction(c, 0x009958ecu, 2u, 0xd233ull, 0x0ull);
    {   /* 009958ec XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009958eeu, 2u, 0x7ebull, 0x0ull);
    goto L_009958f7;  /* 009958ee JMP 0x9958f7 */
L_009958f0: ;
    s3_instruction(c, 0x009958f0u, 3u, 0x6568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6u);  /* 009958f0 LEA EDX,dword ptr [ESI + 0x6] */
    s3_instruction(c, 0x009958f3u, 2u, 0x2ebull, 0x0ull);
    goto L_009958f7;  /* 009958f3 JMP 0x9958f7 */
L_009958f5: ;
    s3_instruction(c, 0x009958f5u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x9958f5u);  /* 009958f5 IDIV EDI */
L_009958f7: ;
    s3_instruction(c, 0x009958f7u, 3u, 0x785189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[2]));  /* 009958f7 MOV dword ptr [ECX + 0x78],EDX */
    s3_instruction(c, 0x009958fau, 2u, 0x71ebull, 0x0ull);
    goto L_0099596d;  /* 009958fa JMP 0x99596d */
L_009958fc: ;
    s3_instruction(c, 0x009958fcu, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 009958fc MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00995902u, 1u, 0x48ull, 0x0ull);
    {   /* 00995902 DEC EAX */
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
    s3_instruction(c, 0x00995903u, 2u, 0xf03bull, 0x0ull);
    {   /* 00995903 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995905u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099590a; }  /* 00995905 JGE 0x99590a */
    s3_instruction(c, 0x00995907u, 1u, 0x46ull, 0x0ull);
    {   /* 00995907 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995908u, 2u, 0x1aebull, 0x0ull);
    goto L_00995924;  /* 00995908 JMP 0x995924 */
L_0099590a: ;
    s3_instruction(c, 0x0099590au, 2u, 0xf633ull, 0x0ull);
    {   /* 0099590a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099590cu, 2u, 0x16ebull, 0x0ull);
    goto L_00995924;  /* 0099590c JMP 0x995924 */
L_0099590e: ;
    s3_instruction(c, 0x0099590eu, 2u, 0x66aull, 0x0ull);
    {   /* 0099590e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995910u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00995910 MOV EAX,ESI */
    s3_instruction(c, 0x00995912u, 1u, 0x5full, 0x0ull);
    {   /* 00995912 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00995913u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00995913 CDQ */
    s3_instruction(c, 0x00995914u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00995914 MOV EBX,EDI */
    s3_instruction(c, 0x00995916u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x995916u);  /* 00995916 IDIV EBX */
    s3_instruction(c, 0x00995918u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00995918 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0099591bu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995959; }  /* 0099591b JE 0x995959 */
    s3_instruction(c, 0x0099591du, 2u, 0xc085ull, 0x0ull);
    {   /* 0099591d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099591fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995929; }  /* 0099591f JE 0x995929 */
    s3_instruction(c, 0x00995921u, 3u, 0xfac683ull, 0x0ull);
    {   /* 00995921 ADD ESI,-0x6 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffau;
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
L_00995924: ;
    s3_instruction(c, 0x00995924u, 3u, 0x787189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[6]));  /* 00995924 MOV dword ptr [ECX + 0x78],ESI */
    s3_instruction(c, 0x00995927u, 2u, 0x44ebull, 0x0ull);
    goto L_0099596d;  /* 00995927 JMP 0x99596d */
L_00995929: ;
    s3_instruction(c, 0x00995929u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00995929 MOV EAX,ESI */
    s3_instruction(c, 0x0099592bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0099592b CDQ */
    s3_instruction(c, 0x0099592cu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0099592c MOV ESI,EDI */
    s3_instruction(c, 0x0099592eu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x99592eu);  /* 0099592e IDIV ESI */
    s3_instruction(c, 0x00995930u, 6u, 0x80998bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x80u));  /* 00995930 MOV EBX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x00995936u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00995936 MOV EAX,EBX */
    s3_instruction(c, 0x00995938u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00995938 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x0099593bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0099593b CDQ */
    s3_instruction(c, 0x0099593cu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x99593cu);  /* 0099593c IDIV ESI */
    s3_instruction(c, 0x0099593eu, 1u, 0x4aull, 0x0ull);
    {   /* 0099593e DEC EDX */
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
    s3_instruction(c, 0x0099593fu, 3u, 0xfc553bull, 0x0ull);
    {   /* 0099593f CMP EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995942u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995946; }  /* 00995942 JGE 0x995946 */
    s3_instruction(c, 0x00995944u, 2u, 0x2ebull, 0x0ull);
    goto L_00995948;  /* 00995944 JMP 0x995948 */
L_00995946: ;
    s3_instruction(c, 0x00995946u, 2u, 0xf633ull, 0x0ull);
    {   /* 00995946 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00995948: ;
    s3_instruction(c, 0x00995948u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00995948 MOV EAX,EBX */
    s3_instruction(c, 0x0099594au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0099594a CDQ */
    s3_instruction(c, 0x0099594bu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x99594bu);  /* 0099594b IDIV EDI */
    s3_instruction(c, 0x0099594du, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0099594d LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00995950u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00995950 SHL EAX,0x1 */
    s3_instruction(c, 0x00995952u, 2u, 0xc62bull, 0x0ull);
    {   /* 00995952 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00995954u, 3u, 0xfc4503ull, 0x0ull);
    {   /* 00995954 ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00995957u, 2u, 0x11ebull, 0x0ull);
    goto L_0099596a;  /* 00995957 JMP 0x99596a */
L_00995959: ;
    s3_instruction(c, 0x00995959u, 6u, 0x80818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x80u));  /* 00995959 MOV EAX,dword ptr [ECX + 0x80] */
    s3_instruction(c, 0x0099595fu, 1u, 0x48ull, 0x0ull);
    {   /* 0099595f DEC EAX */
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
    s3_instruction(c, 0x00995960u, 2u, 0x8ebull, 0x0ull);
    goto L_0099596a;  /* 00995960 JMP 0x99596a */
L_00995962: ;
    s3_instruction(c, 0x00995962u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00995962 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995965u, 2u, 0xf27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00995959; }  /* 00995965 JL 0x995959 */
    s3_instruction(c, 0x00995967u, 3u, 0xff468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 00995967 LEA EAX,dword ptr [ESI + -0x1] */
L_0099596a: ;
    s3_instruction(c, 0x0099596au, 3u, 0x784189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 0099596a MOV dword ptr [ECX + 0x78],EAX */
L_0099596d: ;
    s3_instruction(c, 0x0099596du, 7u, 0x100000080b983ull, 0x0ull);
    {   /* 0099596d CMP dword ptr [ECX + 0x80],0x1 */
        uint32_t ad_ = (c->r[1] + 0x80u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995974u, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00995993; }  /* 00995974 JLE 0x995993 */
    s3_instruction(c, 0x00995976u, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 00995976 MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x00995979u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995979 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099597bu, 2u, 0x167cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00995993; }  /* 0099597b JL 0x995993 */
    s3_instruction(c, 0x0099597du, 3u, 0x7c413bull, 0x0ull);
    {   /* 0099597d CMP EAX,dword ptr [ECX + 0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995980u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995993; }  /* 00995980 JNE 0x995993 */
    s3_instruction(c, 0x00995982u, 3u, 0xf8453bull, 0x0ull);
    {   /* 00995982 CMP EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995985u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995993; }  /* 00995985 JE 0x995993 */
    s3_instruction(c, 0x00995987u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00995987 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099598au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099598a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099598cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0099598c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099598fu, 2u, 0x10ffull, 0x0ull);
    {   /* 0099598f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x995991u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995991u);
    s3_instruction(c, 0x00995991u, 2u, 0x21ebull, 0x0ull);
    goto L_009959b4;  /* 00995991 JMP 0x9959b4 */
L_00995993: ;
    s3_instruction(c, 0x00995993u, 2u, 0x6aull, 0x0ull);
    {   /* 00995993 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995995u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00995995 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00995998u, 5u, 0x4ab2ce8ull, 0x0ull);
    {   /* 00995998 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x99599du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0099599du);
    s3_instruction(c, 0x0099599du, 2u, 0x15ebull, 0x0ull);
    goto L_009959b4;  /* 0099599d JMP 0x9959b4 */
L_0099599f: ;
    s3_instruction(c, 0x0099599fu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0099599f MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x009959a2u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009959a2 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009959a5u, 2u, 0x26aull, 0x0ull);
    {   /* 009959a5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009959a7u, 2u, 0x8ebull, 0x0ull);
    goto L_009959b1;  /* 009959a7 JMP 0x9959b1 */
L_009959a9: ;
    s3_instruction(c, 0x009959a9u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 009959a9 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x009959acu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009959ac ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009959afu, 2u, 0x16aull, 0x0ull);
    {   /* 009959af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009959b1: ;
    s3_instruction(c, 0x009959b1u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009959b1 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9959b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009959b4u);
L_009959b4: ;
    s3_instruction(c, 0x009959b4u, 1u, 0x5full, 0x0ull);
    {   /* 009959b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009959b5u, 1u, 0x5eull, 0x0ull);
    {   /* 009959b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009959b6u, 1u, 0x5bull, 0x0ull);
    {   /* 009959b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009959b7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009959b7 LEAVE */
    s3_instruction(c, 0x009959b8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009959b8 RET 0x8 */
}
void fn_00996526(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996526u, 1u, 0x55ull, 0x0ull);
    {   /* 00996526 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996527u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00996527 MOV EBP,ESP */
    s3_instruction(c, 0x00996529u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996529 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099652cu, 1u, 0x53ull, 0x0ull);
    {   /* 0099652c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099652du, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0099652d MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00996530u, 1u, 0x56ull, 0x0ull);
    {   /* 00996530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996531u, 1u, 0x57ull, 0x0ull);
    {   /* 00996531 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996532u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00996532 MOV ESI,ECX */
    s3_instruction(c, 0x00996534u, 2u, 0xff33ull, 0x0ull);
    {   /* 00996534 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996536u, 6u, 0x84be39ull, 0x0ull);
    {   /* 00996536 CMP dword ptr [ESI + 0x84],EDI */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x0099653cu, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00996562; }  /* 0099653c JLE 0x996562 */
L_0099653e: ;
    s3_instruction(c, 0x0099653eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0099653e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996541u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00996541 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996544u, 1u, 0x53ull, 0x0ull);
    {   /* 00996544 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996545u, 1u, 0x57ull, 0x0ull);
    {   /* 00996545 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996546u, 1u, 0x50ull, 0x0ull);
    {   /* 00996546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996547u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00996547 MOV ECX,ESI */
    s3_instruction(c, 0x00996549u, 5u, 0xffffff8ce8ull, 0x0ull);
    {   /* 00996549 CALL 0x9964da */
        c->r[4] -= 4; wr32(c->r[4], 0x99654eu);
        recomp_call(c, 0x9964dau);
    }
    s3_verify_return(c, 0x0099654eu);
    s3_instruction(c, 0x0099654eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099654e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099654fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0099654f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x996555u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996555u);
    s3_instruction(c, 0x00996555u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996555 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996557u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099656c; }  /* 00996557 JNE 0x99656c */
    s3_instruction(c, 0x00996559u, 1u, 0x47ull, 0x0ull);
    {   /* 00996559 INC EDI */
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
    s3_instruction(c, 0x0099655au, 6u, 0x84be3bull, 0x0ull);
    {   /* 0099655a CMP EDI,dword ptr [ESI + 0x84] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996560u, 2u, 0xdc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0099653e; }  /* 00996560 JL 0x99653e */
L_00996562: ;
    s3_instruction(c, 0x00996562u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00996562 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00996565: ;
    s3_instruction(c, 0x00996565u, 1u, 0x5full, 0x0ull);
    {   /* 00996565 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00996566u, 1u, 0x5eull, 0x0ull);
    {   /* 00996566 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00996567u, 1u, 0x5bull, 0x0ull);
    {   /* 00996567 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00996568u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00996568 LEAVE */
    s3_instruction(c, 0x00996569u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00996569 RET 0x8 */
L_0099656c: ;
    s3_instruction(c, 0x0099656cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0099656c MOV EAX,EDI */
    s3_instruction(c, 0x0099656eu, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00996565;  /* 0099656e JMP 0x996565 */
}
void fn_00997b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997b75u, 1u, 0x55ull, 0x0ull);
    {   /* 00997b75 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b76u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00997b76 MOV EBP,ESP */
    s3_instruction(c, 0x00997b78u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00997b78 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997b7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00997b7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997b7d MOV ESI,ECX */
    s3_instruction(c, 0x00997b7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997b8c; }  /* 00997b7f JE 0x997b8c */
    s3_instruction(c, 0x00997b81u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00997b81 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b84u, 3u, 0x875ffull, 0x0ull);
    {   /* 00997b84 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b87u, 5u, 0xffb56195e8ull, 0x0ull);
    {   /* 00997b87 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x997b8cu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00997b8cu);
L_00997b8c: ;
    s3_instruction(c, 0x00997b8cu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00997b8c CMP dword ptr [EBP + 0x8],0xd */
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
    s3_instruction(c, 0x00997b90u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00997ba1; }  /* 00997b90 JNE 0x997ba1 */
    s3_instruction(c, 0x00997b92u, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 00997b92 MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00997b98u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00997b98 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00997b9bu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00997b9b MOV dword ptr [ESI + 0x80],EAX */
L_00997ba1: ;
    s3_instruction(c, 0x00997ba1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00997ba1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ba4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997ba4 MOV ECX,ESI */
    s3_instruction(c, 0x00997ba6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00997ba6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ba9u, 5u, 0xffb56173e8ull, 0x0ull);
    {   /* 00997ba9 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x997baeu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00997baeu);
    s3_instruction(c, 0x00997baeu, 1u, 0x5eull, 0x0ull);
    {   /* 00997bae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997bafu, 1u, 0x5dull, 0x0ull);
    {   /* 00997baf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00997bb0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00997bb0 RET 0x8 */
}
void fn_00999d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999d2cu, 6u, 0xecc181ull, 0x0ull);
    {   /* 00999d2c ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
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
    s3_instruction(c, 0x00999d32u, 5u, 0xfff4d0ece9ull, 0x0ull);
    c->eip = 0x999d32u; recomp_jump(c, 0x8e6e23u); return;  /* 00999d32 JMP 0x8e6e23 */
}
void fn_00999d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999d37u, 5u, 0xbf1514b8ull, 0x0ull);
    c->r[0] = 0xbf1514u;  /* 00999d37 MOV EAX,0xbf1514 */
    s3_instruction(c, 0x00999d3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00999d3c RET */
}
void fn_00999d3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999d3du, 5u, 0xbf1514b8ull, 0x0ull);
    c->r[0] = 0xbf1514u;  /* 00999d3d MOV EAX,0xbf1514 */
    s3_instruction(c, 0x00999d42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999d42 MOV ECX,EAX */
    s3_instruction(c, 0x00999d44u, 2u, 0xc985ull, 0x0ull);
    {   /* 00999d44 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999d46u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999d54; }  /* 00999d46 JE 0x999d54 */
L_00999d48: ;
    s3_instruction(c, 0x00999d48u, 4u, 0x424443bull, 0x0ull);
    {   /* 00999d48 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999d4cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999d59; }  /* 00999d4c JE 0x999d59 */
    s3_instruction(c, 0x00999d4eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00999d4e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00999d50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999d50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999d52u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00999d48; }  /* 00999d52 JNE 0x999d48 */
L_00999d54: ;
    s3_instruction(c, 0x00999d54u, 2u, 0xc033ull, 0x0ull);
    {   /* 00999d54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999d56: ;
    s3_instruction(c, 0x00999d56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999d56 RET 0x4 */
L_00999d59: ;
    s3_instruction(c, 0x00999d59u, 2u, 0x16aull, 0x0ull);
    {   /* 00999d59 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999d5bu, 1u, 0x58ull, 0x0ull);
    {   /* 00999d5b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00999d5cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00999d56;  /* 00999d5c JMP 0x999d56 */
}
void fn_0099a355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099a355u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 0099a355 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a35au, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a378; }  /* 0099a35a JNE 0x99a378 */
    s3_instruction(c, 0x0099a35cu, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 0099a35c CMP dword ptr [ESP + 0x4],0x1b */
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
    s3_instruction(c, 0x0099a361u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099a378; }  /* 0099a361 JNE 0x99a378 */
    s3_instruction(c, 0x0099a363u, 3u, 0x7c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x7cu));  /* 0099a363 MOV EAX,dword ptr [ECX + 0x7c] */
    s3_instruction(c, 0x0099a366u, 7u, 0x528a083ull, 0x0ull);
    {   /* 0099a366 AND dword ptr [EAX + 0x528],0x0 */
        uint32_t ad_ = (c->r[0] + 0x528u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099a36du, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0099a36d MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0099a370u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0099a370 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0099a373u, 2u, 0x26aull, 0x0ull);
    {   /* 0099a373 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099a375u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0099a375 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x99a378u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099a378u);
L_0099a378: ;
    s3_instruction(c, 0x0099a378u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0099a378 RET 0x8 */
}
