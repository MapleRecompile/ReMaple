#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0065daa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065daa7u, 1u, 0x56ull, 0x0ull);
    {   /* 0065daa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065daa8u, 1u, 0x57ull, 0x0ull);
    {   /* 0065daa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065daa9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065daa9 MOV EDI,ECX */
    s3_instruction(c, 0x0065daabu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0065daab LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065daaeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065daae MOV ECX,ESI */
    s3_instruction(c, 0x0065dab0u, 5u, 0xffda56b1e8ull, 0x0ull);
    {   /* 0065dab0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dab5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0065dab5u);
    s3_instruction(c, 0x0065dab5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0065dab5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0065dab8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0065dab8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0065dabcu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0065dabc MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0065dabeu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0065dabe MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0065dac1u, 3u, 0x44effull, 0x0ull);
    {   /* 0065dac1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0065dac4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0065dac9; }  /* 0065dac4 JNE 0x65dac9 */
    s3_instruction(c, 0x0065dac6u, 3u, 0x2683ull, 0x0ull);
    {   /* 0065dac6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065dac9: ;
    s3_instruction(c, 0x0065dac9u, 1u, 0x5full, 0x0ull);
    {   /* 0065dac9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065dacau, 1u, 0x5eull, 0x0ull);
    {   /* 0065daca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065dacbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065dacb RET 0x4 */
}
void fn_0065db22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065db22u, 1u, 0x56ull, 0x0ull);
    {   /* 0065db22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0065db23 MOV ESI,ECX */
    s3_instruction(c, 0x0065db25u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0065db25 CALL 0x65db43 */
        c->r[4] -= 4; wr32(c->r[4], 0x65db2au);
        CALL_FN(0065db43);
    }
    s3_verify_return(c, 0x0065db2au);
    s3_instruction(c, 0x0065db2au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0065db2a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065db2fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065db3d; }  /* 0065db2f JE 0x65db3d */
    s3_instruction(c, 0x0065db31u, 6u, 0xbf681c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf681cu);  /* 0065db31 MOV ECX,dword ptr [0xbf681c] */
    s3_instruction(c, 0x0065db37u, 1u, 0x56ull, 0x0ull);
    {   /* 0065db37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db38u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 0065db38 CALL 0x65daa7 */
        c->r[4] -= 4; wr32(c->r[4], 0x65db3du);
        CALL_FN(0065daa7);
    }
    s3_verify_return(c, 0x0065db3du);
L_0065db3d: ;
    s3_instruction(c, 0x0065db3du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0065db3d MOV EAX,ESI */
    s3_instruction(c, 0x0065db3fu, 1u, 0x5eull, 0x0ull);
    {   /* 0065db3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065db40u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065db40 RET 0x4 */
}
void fn_0065db43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065db43u, 5u, 0xaa09ecb8ull, 0x0ull);
    c->r[0] = 0xaa09ecu;  /* 0065db43 MOV EAX,0xaa09ec */
    s3_instruction(c, 0x0065db48u, 5u, 0x40304be8ull, 0x0ull);
    {   /* 0065db48 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x65db4du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0065db4du);
    s3_instruction(c, 0x0065db4du, 1u, 0x51ull, 0x0ull);
    {   /* 0065db4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db4eu, 1u, 0x56ull, 0x0ull);
    {   /* 0065db4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0065db4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db50u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0065db50 MOV EDI,ECX */
    s3_instruction(c, 0x0065db52u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0065db52 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0065db55u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0065db55 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x0065db59u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0065db59 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0065db5cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0065db5c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0065db63u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0065db72; }  /* 0065db63 JE 0x65db72 */
    s3_instruction(c, 0x0065db65u, 2u, 0x6aull, 0x0ull);
    {   /* 0065db65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0065db67u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0065db67 MOV ECX,ESI */
    s3_instruction(c, 0x0065db69u, 5u, 0xffffdcf9e8ull, 0x0ull);
    {   /* 0065db69 CALL 0x65b867 */
        c->r[4] -= 4; wr32(c->r[4], 0x65db6eu);
        recomp_call(c, 0x65b867u);
    }
    s3_verify_return(c, 0x0065db6eu);
    s3_instruction(c, 0x0065db6eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0065db6e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0065db72: ;
    s3_instruction(c, 0x0065db72u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0065db72 MOV EAX,EDI */
    s3_instruction(c, 0x0065db74u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0065db74 NEG EAX */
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
    s3_instruction(c, 0x0065db76u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0065db76 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0065db79u, 2u, 0xc01bull, 0x0ull);
    {   /* 0065db79 SBB EAX,EAX */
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
    s3_instruction(c, 0x0065db7bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0065db7b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0065db7du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0065db7d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0065db80u, 6u, 0xaf815800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8158u));  /* 0065db80 MOV dword ptr [EAX],0xaf8158 */
    s3_instruction(c, 0x0065db86u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0065db86 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0065db8cu, 1u, 0x5full, 0x0ull);
    {   /* 0065db8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0065db8du, 1u, 0x5eull, 0x0ull);
    {   /* 0065db8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0065db8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0065db8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0065db95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0065db95 LEAVE */
    s3_instruction(c, 0x0065db96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065db96 RET */
}
