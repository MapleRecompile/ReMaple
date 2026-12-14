#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00712827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712827u, 5u, 0xaaea98b8ull, 0x0ull);
    c->r[0] = 0xaaea98u;  /* 00712827 MOV EAX,0xaaea98 */
    s3_instruction(c, 0x0071282cu, 5u, 0x34e367e8ull, 0x0ull);
    {   /* 0071282c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x712831u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00712831u);
    s3_instruction(c, 0x00712831u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00712831 SUB ESP,0x50 */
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
    s3_instruction(c, 0x00712834u, 1u, 0x53ull, 0x0ull);
    {   /* 00712834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712835u, 1u, 0x56ull, 0x0ull);
    {   /* 00712835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712836u, 1u, 0x57ull, 0x0ull);
    {   /* 00712836 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712837u, 2u, 0xff33ull, 0x0ull);
    {   /* 00712837 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712839u, 3u, 0x287939ull, 0x0ull);
    {   /* 00712839 CMP dword ptr [ECX + 0x28],EDI */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x0071283cu, 3u, 0x28598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x28u);  /* 0071283c LEA EBX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0071283fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0071283f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00712842u, 6u, 0x245850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00712a8d; }  /* 00712842 JNE 0x712a8d */
    s3_instruction(c, 0x00712848u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00712848 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0071284du, 1u, 0x56ull, 0x0ull);
    {   /* 0071284d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071284eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0071284e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00712851u, 5u, 0xffcf072fe8ull, 0x0ull);
    {   /* 00712851 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x712856u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00712856u);
    s3_instruction(c, 0x00712856u, 1u, 0x56ull, 0x0ull);
    {   /* 00712856 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712857u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00712857 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0071285au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0071285a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0071285du, 5u, 0xffcf0723e8ull, 0x0ull);
    {   /* 0071285d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x712862u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00712862u);
    s3_instruction(c, 0x00712862u, 1u, 0x57ull, 0x0ull);
    {   /* 00712862 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712863u, 1u, 0x57ull, 0x0ull);
    {   /* 00712863 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712864u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00712864 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00712867u, 1u, 0x50ull, 0x0ull);
    {   /* 00712867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712868u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00712868 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0071286bu, 1u, 0x50ull, 0x0ull);
    {   /* 0071286b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071286cu, 1u, 0x51ull, 0x0ull);
    {   /* 0071286c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071286du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071286d MOV EAX,ESP */
    s3_instruction(c, 0x0071286fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0071286f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00712872u, 5u, 0x6b068ull, 0x0ull);
    {   /* 00712872 PUSH 0x6b0 */
        uint32_t v_ = 0x6b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712877u, 1u, 0x50ull, 0x0ull);
    {   /* 00712877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712878u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00712878 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0071287cu, 5u, 0x8bf84e8ull, 0x0ull);
    {   /* 0071287c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712881u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712881u);
    s3_instruction(c, 0x00712881u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712881 MOV ECX,EAX */
    s3_instruction(c, 0x00712883u, 5u, 0xffcf3a0ae8ull, 0x0ull);
    {   /* 00712883 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712888u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712888u);
    s3_instruction(c, 0x00712888u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00712888 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0071288bu, 1u, 0x50ull, 0x0ull);
    {   /* 0071288b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071288cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0071288c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00712890u, 5u, 0xffcf3bdde8ull, 0x0ull);
    {   /* 00712890 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x712895u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00712895u);
    s3_instruction(c, 0x00712895u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712895 MOV ECX,EAX */
    s3_instruction(c, 0x00712897u, 5u, 0xffcefde4e8ull, 0x0ull);
    {   /* 00712897 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x71289cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0071289cu);
    s3_instruction(c, 0x0071289cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071289c MOV ECX,EAX */
    s3_instruction(c, 0x0071289eu, 5u, 0xffcf11f0e8ull, 0x0ull);
    {   /* 0071289e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7128a3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007128a3u);
    s3_instruction(c, 0x007128a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007128a3 MOV ECX,EAX */
    s3_instruction(c, 0x007128a5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007128a5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007128a9u, 5u, 0xffcf0a04e8ull, 0x0ull);
    {   /* 007128a9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7128aeu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007128aeu);
    s3_instruction(c, 0x007128aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 007128ae CMP EAX,EDI */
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
    s3_instruction(c, 0x007128b0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007128b0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007128b3u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007128b3 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007128b6u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 007128b6 MOV ESI,0x80004002 */
    s3_instruction(c, 0x007128bbu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007128d7; }  /* 007128bb JE 0x7128d7 */
    s3_instruction(c, 0x007128bdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007128bd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007128c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007128c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007128c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007128c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007128c4u, 5u, 0xffcf29e4e8ull, 0x0ull);
    {   /* 007128c4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7128c9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007128c9u);
    s3_instruction(c, 0x007128c9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007128c9 CMP EAX,EDI */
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
    s3_instruction(c, 0x007128cbu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007128d7; }  /* 007128cb JGE 0x7128d7 */
    s3_instruction(c, 0x007128cdu, 2u, 0xc63bull, 0x0ull);
    {   /* 007128cd CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007128cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007128d7; }  /* 007128cf JE 0x7128d7 */
    s3_instruction(c, 0x007128d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007128d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007128d2u, 5u, 0x34d50de8ull, 0x0ull);
    {   /* 007128d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7128d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007128d7u);
L_007128d7: ;
    s3_instruction(c, 0x007128d7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007128d7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007128dau, 1u, 0x50ull, 0x0ull);
    {   /* 007128da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007128dbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007128db MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007128dfu, 5u, 0xffcf0039e8ull, 0x0ull);
    {   /* 007128df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7128e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007128e4u);
    s3_instruction(c, 0x007128e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007128e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007128e6u, 1u, 0x59ull, 0x0ull);
    {   /* 007128e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007128e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007128ef; }  /* 007128e7 JGE 0x7128ef */
    s3_instruction(c, 0x007128e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007128e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007128eau, 5u, 0x34d4f5e8ull, 0x0ull);
    {   /* 007128ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7128efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007128efu);
L_007128ef: ;
    s3_instruction(c, 0x007128efu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007128ef LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007128f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007128f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007128f3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007128f3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007128f7u, 5u, 0xffcf0021e8ull, 0x0ull);
    {   /* 007128f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7128fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007128fcu);
    s3_instruction(c, 0x007128fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 007128fc CMP EAX,EDI */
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
    s3_instruction(c, 0x007128feu, 1u, 0x59ull, 0x0ull);
    {   /* 007128fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007128ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712907; }  /* 007128ff JGE 0x712907 */
    s3_instruction(c, 0x00712901u, 1u, 0x50ull, 0x0ull);
    {   /* 00712901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712902u, 5u, 0x34d4dde8ull, 0x0ull);
    {   /* 00712902 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712907u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712907u);
L_00712907: ;
    s3_instruction(c, 0x00712907u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00712907 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0071290au, 1u, 0x50ull, 0x0ull);
    {   /* 0071290a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071290bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071290b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071290fu, 5u, 0xffcf0009e8ull, 0x0ull);
    {   /* 0071290f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712914u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712914u);
    s3_instruction(c, 0x00712914u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712914 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712916u, 1u, 0x59ull, 0x0ull);
    {   /* 00712916 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712917u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071291f; }  /* 00712917 JGE 0x71291f */
    s3_instruction(c, 0x00712919u, 1u, 0x50ull, 0x0ull);
    {   /* 00712919 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071291au, 5u, 0x34d4c5e8ull, 0x0ull);
    {   /* 0071291a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71291fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071291fu);
L_0071291f: ;
    s3_instruction(c, 0x0071291fu, 1u, 0x57ull, 0x0ull);
    {   /* 0071291f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712920u, 1u, 0x57ull, 0x0ull);
    {   /* 00712920 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712921u, 1u, 0x51ull, 0x0ull);
    {   /* 00712921 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712922u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712922 MOV EAX,ESP */
    s3_instruction(c, 0x00712924u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00712924 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00712927u, 5u, 0x5c168ull, 0x0ull);
    {   /* 00712927 PUSH 0x5c1 */
        uint32_t v_ = 0x5c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071292cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071292c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071292du, 5u, 0x8bed3e8ull, 0x0ull);
    {   /* 0071292d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712932u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712932u);
    s3_instruction(c, 0x00712932u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712932 MOV ECX,EAX */
    s3_instruction(c, 0x00712934u, 5u, 0xffcf3959e8ull, 0x0ull);
    {   /* 00712934 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712939u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712939u);
    s3_instruction(c, 0x00712939u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712939 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0071293cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071293c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071293du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071293d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712940u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712940 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712944u, 5u, 0xffcefcf2e8ull, 0x0ull);
    {   /* 00712944 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712949u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712949u);
    s3_instruction(c, 0x00712949u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712949 MOV ECX,EAX */
    s3_instruction(c, 0x0071294bu, 5u, 0xffcf0fe5e8ull, 0x0ull);
    {   /* 0071294b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x712950u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00712950u);
    s3_instruction(c, 0x00712950u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712950 MOV ECX,EAX */
    s3_instruction(c, 0x00712952u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00712952 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00712956u, 5u, 0xffcf0957e8ull, 0x0ull);
    {   /* 00712956 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x71295bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0071295bu);
    s3_instruction(c, 0x0071295bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0071295b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071295eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071295e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712961u, 1u, 0x50ull, 0x0ull);
    {   /* 00712961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712962u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712962 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712965u, 5u, 0xffcf2943e8ull, 0x0ull);
    {   /* 00712965 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71296au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071296au);
    s3_instruction(c, 0x0071296au, 2u, 0xc73bull, 0x0ull);
    {   /* 0071296a CMP EAX,EDI */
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
    s3_instruction(c, 0x0071296cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712978; }  /* 0071296c JGE 0x712978 */
    s3_instruction(c, 0x0071296eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0071296e CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712970u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712978; }  /* 00712970 JE 0x712978 */
    s3_instruction(c, 0x00712972u, 1u, 0x50ull, 0x0ull);
    {   /* 00712972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712973u, 5u, 0x34d46ce8ull, 0x0ull);
    {   /* 00712973 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712978u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712978u);
L_00712978: ;
    s3_instruction(c, 0x00712978u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712978 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0071297bu, 1u, 0x50ull, 0x0ull);
    {   /* 0071297b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071297cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071297c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712980u, 5u, 0xffceff98e8ull, 0x0ull);
    {   /* 00712980 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712985u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712985u);
    s3_instruction(c, 0x00712985u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712985 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712987u, 1u, 0x59ull, 0x0ull);
    {   /* 00712987 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712988u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712990; }  /* 00712988 JGE 0x712990 */
    s3_instruction(c, 0x0071298au, 1u, 0x50ull, 0x0ull);
    {   /* 0071298a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071298bu, 5u, 0x34d454e8ull, 0x0ull);
    {   /* 0071298b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712990u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712990u);
L_00712990: ;
    s3_instruction(c, 0x00712990u, 1u, 0x57ull, 0x0ull);
    {   /* 00712990 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712991u, 1u, 0x57ull, 0x0ull);
    {   /* 00712991 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712992u, 1u, 0x51ull, 0x0ull);
    {   /* 00712992 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712993u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712993 MOV EAX,ESP */
    s3_instruction(c, 0x00712995u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00712995 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00712998u, 5u, 0x6b168ull, 0x0ull);
    {   /* 00712998 PUSH 0x6b1 */
        uint32_t v_ = 0x6b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071299du, 1u, 0x50ull, 0x0ull);
    {   /* 0071299d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071299eu, 5u, 0x8be62e8ull, 0x0ull);
    {   /* 0071299e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7129a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007129a3u);
    s3_instruction(c, 0x007129a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007129a3 MOV ECX,EAX */
    s3_instruction(c, 0x007129a5u, 5u, 0xffcf38e8e8ull, 0x0ull);
    {   /* 007129a5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7129aau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007129aau);
    s3_instruction(c, 0x007129aau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007129aa LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007129adu, 1u, 0x50ull, 0x0ull);
    {   /* 007129ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007129aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007129ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007129b1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007129b1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007129b5u, 5u, 0xffcefc81e8ull, 0x0ull);
    {   /* 007129b5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7129bau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007129bau);
    s3_instruction(c, 0x007129bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007129ba MOV ECX,EAX */
    s3_instruction(c, 0x007129bcu, 5u, 0xffcf0f74e8ull, 0x0ull);
    {   /* 007129bc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7129c1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007129c1u);
    s3_instruction(c, 0x007129c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007129c1 MOV ECX,EAX */
    s3_instruction(c, 0x007129c3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007129c3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007129c7u, 5u, 0xffcf08e6e8ull, 0x0ull);
    {   /* 007129c7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7129ccu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007129ccu);
    s3_instruction(c, 0x007129ccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007129cc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007129cfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007129cf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007129d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007129d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007129d3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007129d3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007129d6u, 5u, 0xffcf28d2e8ull, 0x0ull);
    {   /* 007129d6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7129dbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007129dbu);
    s3_instruction(c, 0x007129dbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007129db CMP EAX,EDI */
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
    s3_instruction(c, 0x007129ddu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007129e9; }  /* 007129dd JGE 0x7129e9 */
    s3_instruction(c, 0x007129dfu, 2u, 0xc63bull, 0x0ull);
    {   /* 007129df CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007129e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007129e9; }  /* 007129e1 JE 0x7129e9 */
    s3_instruction(c, 0x007129e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007129e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007129e4u, 5u, 0x34d3fbe8ull, 0x0ull);
    {   /* 007129e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7129e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007129e9u);
L_007129e9: ;
    s3_instruction(c, 0x007129e9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007129e9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007129ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007129ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007129edu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007129ed MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007129f1u, 5u, 0xffceff27e8ull, 0x0ull);
    {   /* 007129f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7129f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007129f6u);
    s3_instruction(c, 0x007129f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 007129f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x007129f8u, 1u, 0x59ull, 0x0ull);
    {   /* 007129f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007129f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712a01; }  /* 007129f9 JGE 0x712a01 */
    s3_instruction(c, 0x007129fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007129fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007129fcu, 5u, 0x34d3e3e8ull, 0x0ull);
    {   /* 007129fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712a01u);
L_00712a01: ;
    s3_instruction(c, 0x00712a01u, 1u, 0x57ull, 0x0ull);
    {   /* 00712a01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a02u, 1u, 0x57ull, 0x0ull);
    {   /* 00712a02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a03u, 1u, 0x51ull, 0x0ull);
    {   /* 00712a03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a04u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712a04 MOV EAX,ESP */
    s3_instruction(c, 0x00712a06u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00712a06 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00712a09u, 5u, 0x112368ull, 0x0ull);
    {   /* 00712a09 PUSH 0x1123 */
        uint32_t v_ = 0x1123u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00712a0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a0fu, 5u, 0x8bdf1e8ull, 0x0ull);
    {   /* 00712a0f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a14u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712a14u);
    s3_instruction(c, 0x00712a14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712a14 MOV ECX,EAX */
    s3_instruction(c, 0x00712a16u, 5u, 0xffcf3877e8ull, 0x0ull);
    {   /* 00712a16 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a1bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712a1bu);
    s3_instruction(c, 0x00712a1bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712a1b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712a1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00712a1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a1fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712a1f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712a22u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712a22 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712a26u, 5u, 0xffcefc10e8ull, 0x0ull);
    {   /* 00712a26 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712a2bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712a2bu);
    s3_instruction(c, 0x00712a2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712a2b MOV ECX,EAX */
    s3_instruction(c, 0x00712a2du, 5u, 0xffcf0f03e8ull, 0x0ull);
    {   /* 00712a2d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a32u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00712a32u);
    s3_instruction(c, 0x00712a32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712a32 MOV ECX,EAX */
    s3_instruction(c, 0x00712a34u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00712a34 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00712a38u, 5u, 0xffcf0875e8ull, 0x0ull);
    {   /* 00712a38 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a3du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712a3du);
    s3_instruction(c, 0x00712a3du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00712a3d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00712a40u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00712a40 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00712a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712a44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712a47u, 5u, 0xffcf2861e8ull, 0x0ull);
    {   /* 00712a47 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712a4cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712a4cu);
    s3_instruction(c, 0x00712a4cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712a4c CMP EAX,EDI */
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
    s3_instruction(c, 0x00712a4eu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712a5a; }  /* 00712a4e JGE 0x712a5a */
    s3_instruction(c, 0x00712a50u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712a50 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712a52u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712a5a; }  /* 00712a52 JE 0x712a5a */
    s3_instruction(c, 0x00712a54u, 1u, 0x50ull, 0x0ull);
    {   /* 00712a54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a55u, 5u, 0x34d38ae8ull, 0x0ull);
    {   /* 00712a55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712a5au);
L_00712a5a: ;
    s3_instruction(c, 0x00712a5au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712a5a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712a5du, 1u, 0x50ull, 0x0ull);
    {   /* 00712a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a5eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712a5e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712a62u, 5u, 0xffcefeb6e8ull, 0x0ull);
    {   /* 00712a62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712a67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712a67u);
    s3_instruction(c, 0x00712a67u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712a67 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712a69u, 1u, 0x59ull, 0x0ull);
    {   /* 00712a69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712a6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712a72; }  /* 00712a6a JGE 0x712a72 */
    s3_instruction(c, 0x00712a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00712a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a6du, 5u, 0x34d372e8ull, 0x0ull);
    {   /* 00712a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712a72u);
L_00712a72: ;
    s3_instruction(c, 0x00712a72u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00712a72 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a75u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00712a75 MOV ECX,EBX */
    s3_instruction(c, 0x00712a77u, 5u, 0xffcefd42e8ull, 0x0ull);
    {   /* 00712a77 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x712a7cu);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x00712a7cu);
    s3_instruction(c, 0x00712a7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00712a7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712a7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00712a7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712a83u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712a83 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712a85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712a8d; }  /* 00712a85 JE 0x712a8d */
    s3_instruction(c, 0x00712a87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712a87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712a89u, 1u, 0x50ull, 0x0ull);
    {   /* 00712a89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a8au, 3u, 0x851ffull, 0x0ull);
    {   /* 00712a8a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712a8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712a8du);
L_00712a8d: ;
    s3_instruction(c, 0x00712a8du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00712a8d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00712a8fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712a8f CMP EAX,EDI */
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
    s3_instruction(c, 0x00712a91u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00712a91 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00712a94u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00712a94 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00712a96u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712a9e; }  /* 00712a96 JE 0x712a9e */
    s3_instruction(c, 0x00712a98u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712a98 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00712a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712a9bu, 3u, 0x451ffull, 0x0ull);
    {   /* 00712a9b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x712a9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712a9eu);
L_00712a9e: ;
    s3_instruction(c, 0x00712a9eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00712a9e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00712aa1u, 1u, 0x5full, 0x0ull);
    {   /* 00712aa1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712aa2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712aa2 MOV EAX,ESI */
    s3_instruction(c, 0x00712aa4u, 1u, 0x5eull, 0x0ull);
    {   /* 00712aa4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712aa5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00712aa5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00712aacu, 1u, 0x5bull, 0x0ull);
    {   /* 00712aac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712aadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712aad LEAVE */
    s3_instruction(c, 0x00712aaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00712aae RET 0x4 */
}
void fn_00712c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712c57u, 5u, 0xaaeaacb8ull, 0x0ull);
    c->r[0] = 0xaaeaacu;  /* 00712c57 MOV EAX,0xaaeaac */
    s3_instruction(c, 0x00712c5cu, 5u, 0x34df37e8ull, 0x0ull);
    {   /* 00712c5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x712c61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00712c61u);
    s3_instruction(c, 0x00712c61u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00712c61 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00712c64u, 1u, 0x53ull, 0x0ull);
    {   /* 00712c64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c65u, 1u, 0x56ull, 0x0ull);
    {   /* 00712c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c66u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00712c66 MOV EBX,ECX */
    s3_instruction(c, 0x00712c68u, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 00712c68 MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00712c6bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00712c6b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c6du, 2u, 0xc63bull, 0x0ull);
    {   /* 00712c6d CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00712c6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c70u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00712c70 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00712c73u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712c79; }  /* 00712c73 JNE 0x712c79 */
    s3_instruction(c, 0x00712c75u, 2u, 0xc033ull, 0x0ull);
    {   /* 00712c75 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c77u, 2u, 0x3ebull, 0x0ull);
    goto L_00712c7c;  /* 00712c77 JMP 0x712c7c */
L_00712c79: ;
    s3_instruction(c, 0x00712c79u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00712c79 MOV EAX,dword ptr [EAX + -0x4] */
L_00712c7c: ;
    s3_instruction(c, 0x00712c7cu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 00712c7c LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00712c7fu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00712c7f CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c81u, 2u, 0x757cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00712cf8; }  /* 00712c81 JL 0x712cf8 */
L_00712c83: ;
    s3_instruction(c, 0x00712c83u, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 00712c83 MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00712c86u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00712c86 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00712c89u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00712c89 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00712c8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712c8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712c8fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00712c8f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00712c92u, 5u, 0x9e7e8ull, 0x0ull);
    {   /* 00712c92 CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x712c97u);
        recomp_call(c, 0x71367eu);
    }
    s3_verify_return(c, 0x00712c97u);
    s3_instruction(c, 0x00712c97u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00712c97 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712c9au, 3u, 0x87039ull, 0x0ull);
    {   /* 00712c9a CMP dword ptr [EAX + 0x8],ESI */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c9du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00712c9d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00712ca0u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712caa; }  /* 00712ca0 JNE 0x712caa */
    s3_instruction(c, 0x00712ca2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00712ca2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712ca6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712ca6 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712ca8u, 2u, 0x3debull, 0x0ull);
    goto L_00712ce7;  /* 00712ca8 JMP 0x712ce7 */
L_00712caa: ;
    s3_instruction(c, 0x00712caau, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00712caa MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00712cadu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00712cad MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00712cb0u, 3u, 0x32518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x32u);  /* 00712cb0 LEA EDX,dword ptr [ECX + 0x32] */
    s3_instruction(c, 0x00712cb3u, 1u, 0x52ull, 0x0ull);
    {   /* 00712cb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cb4u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 00712cb4 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00712cb7u, 2u, 0xd003ull, 0x0ull);
    {   /* 00712cb7 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00712cb9u, 3u, 0x14452bull, 0x0ull);
    {   /* 00712cb9 SUB EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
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
    s3_instruction(c, 0x00712cbcu, 1u, 0x52ull, 0x0ull);
    {   /* 00712cbc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cbdu, 3u, 0xcec183ull, 0x0ull);
    {   /* 00712cbd ADD ECX,-0x32 */
        uint32_t a_ = c->r[1], b_ = 0xffffffceu;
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
    s3_instruction(c, 0x00712cc0u, 1u, 0x51ull, 0x0ull);
    {   /* 00712cc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00712cc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cc2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00712cc2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00712cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00712cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cc6u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00712cc6 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x712cccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712cccu);
    s3_instruction(c, 0x00712cccu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00712ccc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ccfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00712ccf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00712cd2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00712cd2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00712cd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712cd6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00712cd6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x712cdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712cdcu);
    s3_instruction(c, 0x00712cdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00712cdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712cdeu, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712d0f; }  /* 00712cde JNE 0x712d0f */
    s3_instruction(c, 0x00712ce0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00712ce0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712ce4u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00712ce4 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00712ce7: ;
    s3_instruction(c, 0x00712ce7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712cf5; }  /* 00712ce7 JE 0x712cf5 */
    s3_instruction(c, 0x00712ce9u, 1u, 0x56ull, 0x0ull);
    {   /* 00712ce9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ceau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712cea LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712cedu, 5u, 0x9bfe8ull, 0x0ull);
    {   /* 00712ced CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x712cf2u);
        recomp_call(c, 0x7136b1u);
    }
    s3_verify_return(c, 0x00712cf2u);
    s3_instruction(c, 0x00712cf2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00712cf2 MOV dword ptr [EBP + -0x10],ESI */
L_00712cf5: ;
    s3_instruction(c, 0x00712cf5u, 1u, 0x4full, 0x0ull);
    {   /* 00712cf5 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712cf6u, 2u, 0x8b79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00712c83; }  /* 00712cf6 JNS 0x712c83 */
L_00712cf8: ;
    s3_instruction(c, 0x00712cf8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00712cf8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00712cfbu, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00712cfb MOV dword ptr [EAX + 0x4],ESI */
L_00712cfe: ;
    s3_instruction(c, 0x00712cfeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00712cfe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00712d01u, 1u, 0x5full, 0x0ull);
    {   /* 00712d01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712d02u, 1u, 0x5eull, 0x0ull);
    {   /* 00712d02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712d03u, 1u, 0x5bull, 0x0ull);
    {   /* 00712d03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712d04u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00712d04 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00712d0bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712d0b LEAVE */
    s3_instruction(c, 0x00712d0cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00712d0c RET 0x10 */
L_00712d0f: ;
    s3_instruction(c, 0x00712d0fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00712d0f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00712d12u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00712d12 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712d15u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00712d15 MOV ECX,EDI */
    s3_instruction(c, 0x00712d17u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00712d17 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00712d1au, 5u, 0x95fe8ull, 0x0ull);
    {   /* 00712d1a CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x712d1fu);
        recomp_call(c, 0x71367eu);
    }
    s3_verify_return(c, 0x00712d1fu);
    s3_instruction(c, 0x00712d1fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00712d1f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d23u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00712d23 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d26u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712d31; }  /* 00712d26 JE 0x712d31 */
    s3_instruction(c, 0x00712d28u, 1u, 0x56ull, 0x0ull);
    {   /* 00712d28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712d29u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712d29 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712d2cu, 5u, 0x980e8ull, 0x0ull);
    {   /* 00712d2c CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x712d31u);
        recomp_call(c, 0x7136b1u);
    }
    s3_verify_return(c, 0x00712d31u);
L_00712d31: ;
    s3_instruction(c, 0x00712d31u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00712d31 MOV EAX,EDI */
    s3_instruction(c, 0x00712d33u, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00712cfe;  /* 00712d33 JMP 0x712cfe */
}
void fn_00712d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712d35u, 5u, 0xaaeba4b8ull, 0x0ull);
    c->r[0] = 0xaaeba4u;  /* 00712d35 MOV EAX,0xaaeba4 */
    s3_instruction(c, 0x00712d3au, 5u, 0x34de59e8ull, 0x0ull);
    {   /* 00712d3a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x712d3fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00712d3fu);
    s3_instruction(c, 0x00712d3fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00712d3f SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x00712d42u, 1u, 0x53ull, 0x0ull);
    {   /* 00712d42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712d43u, 1u, 0x56ull, 0x0ull);
    {   /* 00712d43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712d44u, 1u, 0x57ull, 0x0ull);
    {   /* 00712d44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712d45u, 2u, 0xff33ull, 0x0ull);
    {   /* 00712d45 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d47u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00712d47 MOV EBX,ECX */
    s3_instruction(c, 0x00712d49u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00712d49 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00712d4cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00712d4c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00712d4fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 00712d4f CMP ECX,EDI */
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
    s3_instruction(c, 0x00712d51u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00712d51 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00712d54u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712d74; }  /* 00712d54 JE 0x712d74 */
    s3_instruction(c, 0x00712d56u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00712d56 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00712d59u, 3u, 0xaf883ull, 0x0ull);
    {   /* 00712d59 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d5cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712d74; }  /* 00712d5c JE 0x712d74 */
    s3_instruction(c, 0x00712d5eu, 3u, 0xbf883ull, 0x0ull);
    {   /* 00712d5e CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d61u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712d74; }  /* 00712d61 JE 0x712d74 */
    s3_instruction(c, 0x00712d63u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00712d63 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d67u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00712d67 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00712d6au, 5u, 0x92ce8ull, 0x0ull);
    {   /* 00712d6a CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x712d6fu);
        recomp_call(c, 0x71369bu);
    }
    s3_verify_return(c, 0x00712d6fu);
    s3_instruction(c, 0x00712d6fu, 5u, 0x5a7e9ull, 0x0ull);
    goto L_0071331b;  /* 00712d6f JMP 0x71331b */
L_00712d74: ;
    s3_instruction(c, 0x00712d74u, 3u, 0x30738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x30u));  /* 00712d74 MOV ESI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00712d77u, 2u, 0xf13bull, 0x0ull);
    {   /* 00712d77 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d79u, 6u, 0x58a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00713309; }  /* 00712d79 JE 0x713309 */
    s3_instruction(c, 0x00712d7fu, 2u, 0xf73bull, 0x0ull);
    {   /* 00712d7f CMP ESI,EDI */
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
    s3_instruction(c, 0x00712d81u, 3u, 0x304b89ull, 0x0ull);
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[1]));  /* 00712d81 MOV dword ptr [EBX + 0x30],ECX */
    s3_instruction(c, 0x00712d84u, 6u, 0x2b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0071303f; }  /* 00712d84 JE 0x71303f */
    s3_instruction(c, 0x00712d8au, 4u, 0xa087e83ull, 0x0ull);
    {   /* 00712d8a CMP dword ptr [ESI + 0x8],0xa */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712d8eu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712da8; }  /* 00712d8e JNE 0x712da8 */
    s3_instruction(c, 0x00712d90u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00712d90 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00712d93u, 1u, 0x50ull, 0x0ull);
    {   /* 00712d93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712d94u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00712d94 MOV ECX,EBX */
    s3_instruction(c, 0x00712d96u, 5u, 0xfffff802e8ull, 0x0ull);
    {   /* 00712d96 CALL 0x71259d */
        c->r[4] -= 4; wr32(c->r[4], 0x712d9bu);
        recomp_call(c, 0x71259du);
    }
    s3_verify_return(c, 0x00712d9bu);
    s3_instruction(c, 0x00712d9bu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00712d9b MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00712da2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00712da2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00712da6u, 2u, 0x14ebull, 0x0ull);
    goto L_00712dbc;  /* 00712da6 JMP 0x712dbc */
L_00712da8: ;
    s3_instruction(c, 0x00712da8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00712da8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00712dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712dacu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00712dac MOV ECX,EBX */
    s3_instruction(c, 0x00712daeu, 5u, 0xfffffa74e8ull, 0x0ull);
    {   /* 00712dae CALL 0x712827 */
        c->r[4] -= 4; wr32(c->r[4], 0x712db3u);
        CALL_FN(00712827);
    }
    s3_verify_return(c, 0x00712db3u);
    s3_instruction(c, 0x00712db3u, 2u, 0x26aull, 0x0ull);
    {   /* 00712db3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712db5u, 1u, 0x59ull, 0x0ull);
    {   /* 00712db5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712db6u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00712db6 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00712db9u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00712db9 MOV dword ptr [EBP + -0x4],ECX */
L_00712dbc: ;
    s3_instruction(c, 0x00712dbcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00712dbc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00712dbeu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712dbe CMP EAX,EDI */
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
    s3_instruction(c, 0x00712dc0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00712dc0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00712dc3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712dcb; }  /* 00712dc3 JE 0x712dcb */
    s3_instruction(c, 0x00712dc5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712dc5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00712dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712dc8u, 3u, 0x451ffull, 0x0ull);
    {   /* 00712dc8 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x712dcbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712dcbu);
L_00712dcb: ;
    s3_instruction(c, 0x00712dcbu, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 00712dcb TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712dcfu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00712dcf MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712dd6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712de9; }  /* 00712dd6 JE 0x712de9 */
    s3_instruction(c, 0x00712dd8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00712dd8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712ddbu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 00712ddb AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712ddfu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712ddf CMP EAX,EDI */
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
    s3_instruction(c, 0x00712de1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712de9; }  /* 00712de1 JE 0x712de9 */
    s3_instruction(c, 0x00712de3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712de3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00712de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712de6u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712de6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712de9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712de9u);
L_00712de9: ;
    s3_instruction(c, 0x00712de9u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 00712de9 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712dedu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00712ded MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712df4u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712e07; }  /* 00712df4 JE 0x712e07 */
    s3_instruction(c, 0x00712df6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00712df6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00712df9u, 4u, 0xfef06583ull, 0x0ull);
    {   /* 00712df9 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712dfdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712dfd CMP EAX,EDI */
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
    s3_instruction(c, 0x00712dffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712e07; }  /* 00712dff JE 0x712e07 */
    s3_instruction(c, 0x00712e01u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712e01 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712e03u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e04u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712e04 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712e07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712e07u);
L_00712e07: ;
    s3_instruction(c, 0x00712e07u, 1u, 0x57ull, 0x0ull);
    {   /* 00712e07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e08u, 1u, 0x57ull, 0x0ull);
    {   /* 00712e08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e09u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00712e09 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00712e0cu, 5u, 0xffd15415e8ull, 0x0ull);
    {   /* 00712e0c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e11u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00712e11u);
    s3_instruction(c, 0x00712e11u, 1u, 0x51ull, 0x0ull);
    {   /* 00712e11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e12u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00712e12 MOV ECX,ESP */
    s3_instruction(c, 0x00712e14u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00712e14 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00712e17u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e18u, 5u, 0xffd12cc0e8ull, 0x0ull);
    {   /* 00712e18 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x712e1du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00712e1du);
    s3_instruction(c, 0x00712e1du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712e1d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712e20u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e21u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712e21 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712e24u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00712e24 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712e28u, 5u, 0xffcef80ee8ull, 0x0ull);
    {   /* 00712e28 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712e2du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712e2du);
    s3_instruction(c, 0x00712e2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712e2d MOV ECX,EAX */
    s3_instruction(c, 0x00712e2fu, 5u, 0xffcf0b01e8ull, 0x0ull);
    {   /* 00712e2f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e34u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00712e34u);
    s3_instruction(c, 0x00712e34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712e34 MOV ECX,EAX */
    s3_instruction(c, 0x00712e36u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00712e36 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00712e3au, 5u, 0xffcf0473e8ull, 0x0ull);
    {   /* 00712e3a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e3fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712e3fu);
    s3_instruction(c, 0x00712e3fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00712e3f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00712e42u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00712e42 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00712e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e46u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712e46 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712e49u, 5u, 0xffcf245fe8ull, 0x0ull);
    {   /* 00712e49 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712e4eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712e4eu);
    s3_instruction(c, 0x00712e4eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712e4e CMP EAX,EDI */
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
    s3_instruction(c, 0x00712e50u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712e5f; }  /* 00712e50 JGE 0x712e5f */
    s3_instruction(c, 0x00712e52u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00712e52 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00712e57u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712e5f; }  /* 00712e57 JE 0x712e5f */
    s3_instruction(c, 0x00712e59u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e5au, 5u, 0x34cf85e8ull, 0x0ull);
    {   /* 00712e5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712e5fu);
L_00712e5f: ;
    s3_instruction(c, 0x00712e5fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712e5f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712e62u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e63u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00712e63 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712e67u, 5u, 0xffcefab1e8ull, 0x0ull);
    {   /* 00712e67 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712e6cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712e6cu);
    s3_instruction(c, 0x00712e6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00712e6c CMP EAX,EDI */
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
    s3_instruction(c, 0x00712e6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00712e6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712e6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712e77; }  /* 00712e6f JGE 0x712e77 */
    s3_instruction(c, 0x00712e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e72u, 5u, 0x34cf6de8ull, 0x0ull);
    {   /* 00712e72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712e77u);
L_00712e77: ;
    s3_instruction(c, 0x00712e77u, 1u, 0x57ull, 0x0ull);
    {   /* 00712e77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e78u, 1u, 0x57ull, 0x0ull);
    {   /* 00712e78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e79u, 1u, 0x51ull, 0x0ull);
    {   /* 00712e79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e7au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712e7a MOV EAX,ESP */
    s3_instruction(c, 0x00712e7cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00712e7c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00712e7fu, 5u, 0x112668ull, 0x0ull);
    {   /* 00712e7f PUSH 0x1126 */
        uint32_t v_ = 0x1126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e84u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e85u, 5u, 0x8b97be8ull, 0x0ull);
    {   /* 00712e85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712e8au);
    s3_instruction(c, 0x00712e8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712e8a MOV ECX,EAX */
    s3_instruction(c, 0x00712e8cu, 5u, 0xffcf3401e8ull, 0x0ull);
    {   /* 00712e8c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712e91u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712e91u);
    s3_instruction(c, 0x00712e91u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712e91 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712e94u, 1u, 0x50ull, 0x0ull);
    {   /* 00712e94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712e95u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712e95 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712e98u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00712e98 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712e9cu, 5u, 0xffcef79ae8ull, 0x0ull);
    {   /* 00712e9c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712ea1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712ea1u);
    s3_instruction(c, 0x00712ea1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712ea1 MOV ECX,EAX */
    s3_instruction(c, 0x00712ea3u, 5u, 0xffcf0a8de8ull, 0x0ull);
    {   /* 00712ea3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x712ea8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00712ea8u);
    s3_instruction(c, 0x00712ea8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712ea8 MOV ECX,EAX */
    s3_instruction(c, 0x00712eaau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00712eaa MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00712eaeu, 5u, 0xffcf03ffe8ull, 0x0ull);
    {   /* 00712eae CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712eb3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712eb3u);
    s3_instruction(c, 0x00712eb3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00712eb3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00712eb6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00712eb6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00712eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00712eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ebau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00712eba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712ebdu, 5u, 0xffcf23ebe8ull, 0x0ull);
    {   /* 00712ebd CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712ec2u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712ec2u);
    s3_instruction(c, 0x00712ec2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712ec2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712ec4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712ed3; }  /* 00712ec4 JGE 0x712ed3 */
    s3_instruction(c, 0x00712ec6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00712ec6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00712ecbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712ed3; }  /* 00712ecb JE 0x712ed3 */
    s3_instruction(c, 0x00712ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 00712ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712eceu, 5u, 0x34cf11e8ull, 0x0ull);
    {   /* 00712ece CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712ed3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712ed3u);
L_00712ed3: ;
    s3_instruction(c, 0x00712ed3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712ed3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 00712ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ed7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00712ed7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712edbu, 5u, 0xffcefa3de8ull, 0x0ull);
    {   /* 00712edb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712ee0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712ee0u);
    s3_instruction(c, 0x00712ee0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712ee0 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712ee2u, 1u, 0x59ull, 0x0ull);
    {   /* 00712ee2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712ee3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712eeb; }  /* 00712ee3 JGE 0x712eeb */
    s3_instruction(c, 0x00712ee5u, 1u, 0x50ull, 0x0ull);
    {   /* 00712ee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ee6u, 5u, 0x34cef9e8ull, 0x0ull);
    {   /* 00712ee6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712eebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712eebu);
L_00712eeb: ;
    s3_instruction(c, 0x00712eebu, 1u, 0x57ull, 0x0ull);
    {   /* 00712eeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712eecu, 5u, 0xff68ull, 0x0ull);
    {   /* 00712eec PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ef1u, 5u, 0xc0041f7868ull, 0x0ull);
    {   /* 00712ef1 PUSH 0xc0041f78 */
        uint32_t v_ = 0xc0041f78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ef6u, 1u, 0x51ull, 0x0ull);
    {   /* 00712ef6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ef7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00712ef7 MOV ECX,ESP */
    s3_instruction(c, 0x00712ef9u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00712ef9 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00712efcu, 1u, 0x57ull, 0x0ull);
    {   /* 00712efc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712efdu, 5u, 0xffd1fd0ee8ull, 0x0ull);
    {   /* 00712efd CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x712f02u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00712f02u);
    s3_instruction(c, 0x00712f02u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00712f02 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f05u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00712f05 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00712f09u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00712f09 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f0cu, 1u, 0x51ull, 0x0ull);
    {   /* 00712f0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f0du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00712f0d MOV ECX,ESP */
    s3_instruction(c, 0x00712f0fu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00712f0f MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00712f12u, 1u, 0x57ull, 0x0ull);
    {   /* 00712f12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f13u, 5u, 0xffd1fcc5e8ull, 0x0ull);
    {   /* 00712f13 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x712f18u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00712f18u);
    s3_instruction(c, 0x00712f18u, 1u, 0x57ull, 0x0ull);
    {   /* 00712f18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f19u, 1u, 0x51ull, 0x0ull);
    {   /* 00712f19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f1au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712f1a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712f1du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00712f1d MOV ECX,ESP */
    s3_instruction(c, 0x00712f1fu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00712f1f MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00712f22u, 1u, 0x50ull, 0x0ull);
    {   /* 00712f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f23u, 5u, 0xffd1529ae8ull, 0x0ull);
    {   /* 00712f23 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712f28u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00712f28u);
    s3_instruction(c, 0x00712f28u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00712f28 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00712f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00712f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f2cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00712f2c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00712f30u, 5u, 0xffd2bb09e8ull, 0x0ull);
    {   /* 00712f30 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x712f35u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00712f35u);
    s3_instruction(c, 0x00712f35u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00712f35 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00712f38u, 2u, 0x30ffull, 0x0ull);
    {   /* 00712f38 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f3au, 3u, 0x3c738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x3cu);  /* 00712f3a LEA ESI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00712f3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00712f3d MOV ECX,ESI */
    s3_instruction(c, 0x00712f3fu, 5u, 0xffd157cee8ull, 0x0ull);
    {   /* 00712f3f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x712f44u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00712f44u);
    s3_instruction(c, 0x00712f44u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00712f44 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00712f47u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712f47 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712f49u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712f51; }  /* 00712f49 JE 0x712f51 */
    s3_instruction(c, 0x00712f4bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712f4b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712f4du, 1u, 0x50ull, 0x0ull);
    {   /* 00712f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f4eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00712f4e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712f51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712f51u);
L_00712f51: ;
    s3_instruction(c, 0x00712f51u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712f51 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712f54u, 1u, 0x50ull, 0x0ull);
    {   /* 00712f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f55u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00712f55 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x712f5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712f5bu);
    s3_instruction(c, 0x00712f5bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00712f5b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712f5eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00712f5e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f63u, 1u, 0x50ull, 0x0ull);
    {   /* 00712f63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f64u, 5u, 0xffcefc23e8ull, 0x0ull);
    {   /* 00712f64 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x712f69u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00712f69u);
    s3_instruction(c, 0x00712f69u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712f69 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712f6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00712f6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712f6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00712f6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712f6du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712f75; }  /* 00712f6d JGE 0x712f75 */
    s3_instruction(c, 0x00712f6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00712f6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f70u, 5u, 0x34ce6fe8ull, 0x0ull);
    {   /* 00712f70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712f75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712f75u);
L_00712f75: ;
    s3_instruction(c, 0x00712f75u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00712f75 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00712f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00712f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f79u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00712f79 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00712f7du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00712f7d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x712f83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712f83u);
    s3_instruction(c, 0x00712f83u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00712f83 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00712f86u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00712f86 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00712f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f8cu, 5u, 0xffcefbfbe8ull, 0x0ull);
    {   /* 00712f8c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x712f91u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00712f91u);
    s3_instruction(c, 0x00712f91u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712f91 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712f93u, 1u, 0x59ull, 0x0ull);
    {   /* 00712f93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712f94u, 1u, 0x59ull, 0x0ull);
    {   /* 00712f94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712f95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712f9d; }  /* 00712f95 JGE 0x712f9d */
    s3_instruction(c, 0x00712f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00712f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712f98u, 5u, 0x34ce47e8ull, 0x0ull);
    {   /* 00712f98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712f9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712f9du);
L_00712f9d: ;
    s3_instruction(c, 0x00712f9du, 2u, 0x3e39ull, 0x0ull);
    {   /* 00712f9d CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00712f9fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00712f9f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00712fa3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712faf; }  /* 00712fa3 JNE 0x712faf */
    s3_instruction(c, 0x00712fa5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00712fa5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712faau, 5u, 0x34ce35e8ull, 0x0ull);
    {   /* 00712faa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712fafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712fafu);
L_00712faf: ;
    s3_instruction(c, 0x00712fafu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00712faf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00712fb1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00712fb1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00712fb4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00712fb4 MOV EDI,ESP */
    s3_instruction(c, 0x00712fb6u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00712fb6 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00712fb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fb9 MOVSD */
    s3_instruction(c, 0x00712fbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fba MOVSD */
    s3_instruction(c, 0x00712fbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fbb MOVSD */
    s3_instruction(c, 0x00712fbcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712fbc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712fbeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fbe MOVSD */
    s3_instruction(c, 0x00712fbfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00712fbf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00712fc2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00712fc2 MOV EDI,ESP */
    s3_instruction(c, 0x00712fc4u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00712fc4 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00712fc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fc7 MOVSD */
    s3_instruction(c, 0x00712fc8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fc8 MOVSD */
    s3_instruction(c, 0x00712fc9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fc9 MOVSD */
    s3_instruction(c, 0x00712fcau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712fca MOVSD */
    s3_instruction(c, 0x00712fcbu, 2u, 0xf633ull, 0x0ull);
    {   /* 00712fcb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712fcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00712fcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712fceu, 1u, 0x50ull, 0x0ull);
    {   /* 00712fce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712fcfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00712fcf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00712fd2u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00712fd2 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x712fd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712fd8u);
    s3_instruction(c, 0x00712fd8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712fd8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712fdau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712fea; }  /* 00712fda JGE 0x712fea */
    s3_instruction(c, 0x00712fdcu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00712fdc PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712fe1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00712fe1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712fe4u, 1u, 0x50ull, 0x0ull);
    {   /* 00712fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712fe5u, 5u, 0x34ce08e8ull, 0x0ull);
    {   /* 00712fe5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712feau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00712feau);
L_00712fea: ;
    s3_instruction(c, 0x00712feau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00712fea LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00712fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00712fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712feeu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00712fee MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00712ff2u, 5u, 0xffcef926e8ull, 0x0ull);
    {   /* 00712ff2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712ff7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712ff7u);
    s3_instruction(c, 0x00712ff7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712ff7 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712ff9u, 1u, 0x59ull, 0x0ull);
    {   /* 00712ff9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712ffau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713002; }  /* 00712ffa JGE 0x713002 */
    s3_instruction(c, 0x00712ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00712ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ffdu, 5u, 0x34cde2e8ull, 0x0ull);
    {   /* 00712ffd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713002u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713002u);
L_00713002: ;
    s3_instruction(c, 0x00713002u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00713002 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00713005u, 1u, 0x50ull, 0x0ull);
    {   /* 00713005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713006u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00713006 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0071300au, 5u, 0xffcef90ee8ull, 0x0ull);
    {   /* 0071300a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71300fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071300fu);
    s3_instruction(c, 0x0071300fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0071300f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713011u, 1u, 0x59ull, 0x0ull);
    {   /* 00713011 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713012u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071301a; }  /* 00713012 JGE 0x71301a */
    s3_instruction(c, 0x00713014u, 1u, 0x50ull, 0x0ull);
    {   /* 00713014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713015u, 5u, 0x34cdcae8ull, 0x0ull);
    {   /* 00713015 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71301au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071301au);
L_0071301a: ;
    s3_instruction(c, 0x0071301au, 1u, 0x56ull, 0x0ull);
    {   /* 0071301a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071301bu, 3u, 0x384b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x38u);  /* 0071301b LEA ECX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x0071301eu, 5u, 0xffd156efe8ull, 0x0ull);
    {   /* 0071301e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x713023u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00713023u);
    s3_instruction(c, 0x00713023u, 1u, 0x56ull, 0x0ull);
    {   /* 00713023 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713024u, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 00713024 LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00713027u, 5u, 0xffd156e6e8ull, 0x0ull);
    {   /* 00713027 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x71302cu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0071302cu);
    s3_instruction(c, 0x0071302cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0071302c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071302fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0071302f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713033u, 2u, 0xc63bull, 0x0ull);
    {   /* 00713033 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713035u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071303d; }  /* 00713035 JE 0x71303d */
    s3_instruction(c, 0x00713037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00713037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00713039u, 1u, 0x50ull, 0x0ull);
    {   /* 00713039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071303au, 3u, 0x851ffull, 0x0ull);
    {   /* 0071303a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71303du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071303du);
L_0071303d: ;
    s3_instruction(c, 0x0071303du, 2u, 0xff33ull, 0x0ull);
    {   /* 0071303d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0071303f: ;
    s3_instruction(c, 0x0071303fu, 3u, 0x307b39ull, 0x0ull);
    {   /* 0071303f CMP dword ptr [EBX + 0x30],EDI */
        uint32_t ad_ = (c->r[3] + 0x30u);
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
    s3_instruction(c, 0x00713042u, 6u, 0x2c1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00713309; }  /* 00713042 JE 0x713309 */
    s3_instruction(c, 0x00713048u, 1u, 0x57ull, 0x0ull);
    {   /* 00713048 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713049u, 3u, 0x384b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x38u);  /* 00713049 LEA ECX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x0071304cu, 5u, 0xffd156c1e8ull, 0x0ull);
    {   /* 0071304c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x713051u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00713051u);
    s3_instruction(c, 0x00713051u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00713051 MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00713054u, 4u, 0xa087883ull, 0x0ull);
    {   /* 00713054 CMP dword ptr [EAX + 0x8],0xa */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713058u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0071306f; }  /* 00713058 JNE 0x71306f */
    s3_instruction(c, 0x0071305au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0071305a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0071305du, 1u, 0x50ull, 0x0ull);
    {   /* 0071305d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071305eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0071305e MOV ECX,EBX */
    s3_instruction(c, 0x00713060u, 5u, 0xfffff538e8ull, 0x0ull);
    {   /* 00713060 CALL 0x71259d */
        c->r[4] -= 4; wr32(c->r[4], 0x713065u);
        recomp_call(c, 0x71259du);
    }
    s3_verify_return(c, 0x00713065u);
    s3_instruction(c, 0x00713065u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 00713065 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713069u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00713069 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0071306du, 2u, 0x16ebull, 0x0ull);
    goto L_00713085;  /* 0071306d JMP 0x713085 */
L_0071306f: ;
    s3_instruction(c, 0x0071306fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0071306f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00713072u, 1u, 0x50ull, 0x0ull);
    {   /* 00713072 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713073u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00713073 MOV ECX,EBX */
    s3_instruction(c, 0x00713075u, 5u, 0xfffff7ade8ull, 0x0ull);
    {   /* 00713075 CALL 0x712827 */
        c->r[4] -= 4; wr32(c->r[4], 0x71307au);
        CALL_FN(00712827);
    }
    s3_verify_return(c, 0x0071307au);
    s3_instruction(c, 0x0071307au, 4u, 0x8f04d83ull, 0x0ull);
    {   /* 0071307a OR dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071307eu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0071307e MOV dword ptr [EBP + -0x4],0xe */
L_00713085: ;
    s3_instruction(c, 0x00713085u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00713085 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00713087u, 2u, 0xc73bull, 0x0ull);
    {   /* 00713087 CMP EAX,EDI */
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
    s3_instruction(c, 0x00713089u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00713089 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0071308cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713094; }  /* 0071308c JE 0x713094 */
    s3_instruction(c, 0x0071308eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071308e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00713090u, 1u, 0x50ull, 0x0ull);
    {   /* 00713090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713091u, 3u, 0x451ffull, 0x0ull);
    {   /* 00713091 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x713094u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713094u);
L_00713094: ;
    s3_instruction(c, 0x00713094u, 4u, 0x8f045f6ull, 0x0ull);
    {   /* 00713094 TEST byte ptr [EBP + -0x10],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713098u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 00713098 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0071309fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007130b2; }  /* 0071309f JE 0x7130b2 */
    s3_instruction(c, 0x007130a1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007130a1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007130a4u, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 007130a4 AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007130a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007130a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007130aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007130b2; }  /* 007130aa JE 0x7130b2 */
    s3_instruction(c, 0x007130acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007130ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007130aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007130ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130afu, 3u, 0x851ffull, 0x0ull);
    {   /* 007130af CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7130b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007130b2u);
L_007130b2: ;
    s3_instruction(c, 0x007130b2u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 007130b2 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007130b6u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 007130b6 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007130bdu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007130cc; }  /* 007130bd JE 0x7130cc */
    s3_instruction(c, 0x007130bfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007130bf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007130c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 007130c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x007130c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007130cc; }  /* 007130c4 JE 0x7130cc */
    s3_instruction(c, 0x007130c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007130c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007130c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007130c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007130c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7130ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007130ccu);
L_007130cc: ;
    s3_instruction(c, 0x007130ccu, 3u, 0x304b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x30u));  /* 007130cc MOV ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x007130cfu, 1u, 0x57ull, 0x0ull);
    {   /* 007130cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130d0u, 1u, 0x57ull, 0x0ull);
    {   /* 007130d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130d1u, 3u, 0x30c183ull, 0x0ull);
    {   /* 007130d1 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x007130d4u, 5u, 0xffd1514de8ull, 0x0ull);
    {   /* 007130d4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7130d9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007130d9u);
    s3_instruction(c, 0x007130d9u, 1u, 0x51ull, 0x0ull);
    {   /* 007130d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007130da MOV ECX,ESP */
    s3_instruction(c, 0x007130dcu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007130dc MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007130dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007130df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130e0u, 5u, 0xffd129f8e8ull, 0x0ull);
    {   /* 007130e0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7130e5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007130e5u);
    s3_instruction(c, 0x007130e5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007130e5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007130e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007130e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007130e9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007130e9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007130ecu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007130ec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007130f0u, 5u, 0xffcef546e8ull, 0x0ull);
    {   /* 007130f0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7130f5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007130f5u);
    s3_instruction(c, 0x007130f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007130f5 MOV ECX,EAX */
    s3_instruction(c, 0x007130f7u, 5u, 0xffcf0839e8ull, 0x0ull);
    {   /* 007130f7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7130fcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007130fcu);
    s3_instruction(c, 0x007130fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007130fc MOV ECX,EAX */
    s3_instruction(c, 0x007130feu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007130fe MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00713102u, 5u, 0xffcf01abe8ull, 0x0ull);
    {   /* 00713102 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x713107u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00713107u);
    s3_instruction(c, 0x00713107u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00713107 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071310au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071310a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0071310du, 1u, 0x50ull, 0x0ull);
    {   /* 0071310d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071310eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0071310e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00713111u, 5u, 0xffcf2197e8ull, 0x0ull);
    {   /* 00713111 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x713116u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00713116u);
    s3_instruction(c, 0x00713116u, 2u, 0xc73bull, 0x0ull);
    {   /* 00713116 CMP EAX,EDI */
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
    s3_instruction(c, 0x00713118u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713127; }  /* 00713118 JGE 0x713127 */
    s3_instruction(c, 0x0071311au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0071311a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0071311fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713127; }  /* 0071311f JE 0x713127 */
    s3_instruction(c, 0x00713121u, 1u, 0x50ull, 0x0ull);
    {   /* 00713121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713122u, 5u, 0x34ccbde8ull, 0x0ull);
    {   /* 00713122 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713127u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713127u);
L_00713127: ;
    s3_instruction(c, 0x00713127u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00713127 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0071312au, 1u, 0x50ull, 0x0ull);
    {   /* 0071312a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071312bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0071312b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0071312fu, 5u, 0xffcef7e9e8ull, 0x0ull);
    {   /* 0071312f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x713134u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00713134u);
    s3_instruction(c, 0x00713134u, 2u, 0xc73bull, 0x0ull);
    {   /* 00713134 CMP EAX,EDI */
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
    s3_instruction(c, 0x00713136u, 1u, 0x59ull, 0x0ull);
    {   /* 00713136 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713137u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071313f; }  /* 00713137 JGE 0x71313f */
    s3_instruction(c, 0x00713139u, 1u, 0x50ull, 0x0ull);
    {   /* 00713139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071313au, 5u, 0x34cca5e8ull, 0x0ull);
    {   /* 0071313a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71313fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071313fu);
L_0071313f: ;
    s3_instruction(c, 0x0071313fu, 1u, 0x57ull, 0x0ull);
    {   /* 0071313f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713140u, 1u, 0x57ull, 0x0ull);
    {   /* 00713140 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713141u, 1u, 0x51ull, 0x0ull);
    {   /* 00713141 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713142u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00713142 MOV EAX,ESP */
    s3_instruction(c, 0x00713144u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00713144 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00713147u, 5u, 0x112468ull, 0x0ull);
    {   /* 00713147 PUSH 0x1124 */
        uint32_t v_ = 0x1124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071314cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071314c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071314du, 5u, 0x8b6b3e8ull, 0x0ull);
    {   /* 0071314d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x713152u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00713152u);
    s3_instruction(c, 0x00713152u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713152 MOV ECX,EAX */
    s3_instruction(c, 0x00713154u, 5u, 0xffcf3139e8ull, 0x0ull);
    {   /* 00713154 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x713159u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00713159u);
    s3_instruction(c, 0x00713159u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00713159 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0071315cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071315c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071315du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0071315d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00713160u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00713160 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00713164u, 5u, 0xffcef4d2e8ull, 0x0ull);
    {   /* 00713164 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x713169u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00713169u);
    s3_instruction(c, 0x00713169u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713169 MOV ECX,EAX */
    s3_instruction(c, 0x0071316bu, 5u, 0xffcf07c5e8ull, 0x0ull);
    {   /* 0071316b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x713170u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00713170u);
    s3_instruction(c, 0x00713170u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713170 MOV ECX,EAX */
    s3_instruction(c, 0x00713172u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00713172 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00713176u, 5u, 0xffcf0137e8ull, 0x0ull);
    {   /* 00713176 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x71317bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0071317bu);
    s3_instruction(c, 0x0071317bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0071317b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071317eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071317e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00713181u, 1u, 0x50ull, 0x0ull);
    {   /* 00713181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713182u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00713182 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00713185u, 5u, 0xffcf2123e8ull, 0x0ull);
    {   /* 00713185 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71318au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071318au);
    s3_instruction(c, 0x0071318au, 2u, 0xc73bull, 0x0ull);
    {   /* 0071318a CMP EAX,EDI */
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
    s3_instruction(c, 0x0071318cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071319b; }  /* 0071318c JGE 0x71319b */
    s3_instruction(c, 0x0071318eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0071318e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00713193u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071319b; }  /* 00713193 JE 0x71319b */
    s3_instruction(c, 0x00713195u, 1u, 0x50ull, 0x0ull);
    {   /* 00713195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713196u, 5u, 0x34cc49e8ull, 0x0ull);
    {   /* 00713196 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71319bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071319bu);
L_0071319b: ;
    s3_instruction(c, 0x0071319bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0071319b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0071319eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071319e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071319fu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0071319f MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007131a3u, 5u, 0xffcef775e8ull, 0x0ull);
    {   /* 007131a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7131a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007131a8u);
    s3_instruction(c, 0x007131a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007131a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007131aau, 1u, 0x59ull, 0x0ull);
    {   /* 007131aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007131abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007131b3; }  /* 007131ab JGE 0x7131b3 */
    s3_instruction(c, 0x007131adu, 1u, 0x50ull, 0x0ull);
    {   /* 007131ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131aeu, 5u, 0x34cc31e8ull, 0x0ull);
    {   /* 007131ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7131b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007131b3u);
L_007131b3: ;
    s3_instruction(c, 0x007131b3u, 1u, 0x57ull, 0x0ull);
    {   /* 007131b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131b4u, 5u, 0xff68ull, 0x0ull);
    {   /* 007131b4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131b9u, 5u, 0xc0041f7868ull, 0x0ull);
    {   /* 007131b9 PUSH 0xc0041f78 */
        uint32_t v_ = 0xc0041f78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131beu, 1u, 0x51ull, 0x0ull);
    {   /* 007131be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007131bf MOV ECX,ESP */
    s3_instruction(c, 0x007131c1u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007131c1 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007131c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007131c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131c5u, 5u, 0xffd1fa46e8ull, 0x0ull);
    {   /* 007131c5 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7131cau);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007131cau);
    s3_instruction(c, 0x007131cau, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 007131ca MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x007131cdu, 3u, 0x1070ffull, 0x0ull);
    {   /* 007131cd PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131d0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007131d0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007131d4u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007131d4 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131d7u, 1u, 0x51ull, 0x0ull);
    {   /* 007131d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131d8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007131d8 MOV ECX,ESP */
    s3_instruction(c, 0x007131dau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007131da MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007131ddu, 1u, 0x57ull, 0x0ull);
    {   /* 007131dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131deu, 5u, 0xffd1f9fae8ull, 0x0ull);
    {   /* 007131de CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7131e3u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007131e3u);
    s3_instruction(c, 0x007131e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007131e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131e4u, 1u, 0x51ull, 0x0ull);
    {   /* 007131e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131e5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007131e5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007131e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007131e8 MOV ECX,ESP */
    s3_instruction(c, 0x007131eau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007131ea MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007131edu, 1u, 0x50ull, 0x0ull);
    {   /* 007131ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131eeu, 5u, 0xffd14fcfe8ull, 0x0ull);
    {   /* 007131ee CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7131f3u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007131f3u);
    s3_instruction(c, 0x007131f3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007131f3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007131f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007131f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007131f7u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007131f7 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007131fbu, 5u, 0xffd2b83ee8ull, 0x0ull);
    {   /* 007131fb CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x713200u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00713200u);
    s3_instruction(c, 0x00713200u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00713200 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00713203u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00713203 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00713205u, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 00713205 MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00713208u, 3u, 0x34c383ull, 0x0ull);
    {   /* 00713208 ADD EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    s3_instruction(c, 0x0071320bu, 2u, 0xf03bull, 0x0ull);
    {   /* 0071320b CMP ESI,EAX */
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
    s3_instruction(c, 0x0071320du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0071320d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00713211u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713226; }  /* 00713211 JE 0x713226 */
    s3_instruction(c, 0x00713213u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00713213 MOV ECX,EBX */
    s3_instruction(c, 0x00713215u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00713215 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00713217u, 5u, 0xffd1fb1ce8ull, 0x0ull);
    {   /* 00713217 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x71321cu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0071321cu);
    s3_instruction(c, 0x0071321cu, 2u, 0xf73bull, 0x0ull);
    {   /* 0071321c CMP ESI,EDI */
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
    s3_instruction(c, 0x0071321eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713226; }  /* 0071321e JE 0x713226 */
    s3_instruction(c, 0x00713220u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00713220 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00713222u, 1u, 0x56ull, 0x0ull);
    {   /* 00713222 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713223u, 3u, 0x850ffull, 0x0ull);
    {   /* 00713223 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x713226u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713226u);
L_00713226: ;
    s3_instruction(c, 0x00713226u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00713226 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00713229u, 2u, 0xc73bull, 0x0ull);
    {   /* 00713229 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071322bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0071322b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0071322fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713237; }  /* 0071322f JE 0x713237 */
    s3_instruction(c, 0x00713231u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00713231 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00713233u, 1u, 0x50ull, 0x0ull);
    {   /* 00713233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713234u, 3u, 0x851ffull, 0x0ull);
    {   /* 00713234 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x713237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713237u);
L_00713237: ;
    s3_instruction(c, 0x00713237u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00713237 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0071323du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0071323d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00713240u, 1u, 0x50ull, 0x0ull);
    {   /* 00713240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713241u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00713241 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x713243u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713243u);
    s3_instruction(c, 0x00713243u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00713243 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00713248u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00713248 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0071324bu, 1u, 0x57ull, 0x0ull);
    {   /* 0071324b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071324cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071324c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071324du, 5u, 0xffcef93ae8ull, 0x0ull);
    {   /* 0071324d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x713252u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00713252u);
    s3_instruction(c, 0x00713252u, 2u, 0xc085ull, 0x0ull);
    {   /* 00713252 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713254u, 1u, 0x59ull, 0x0ull);
    {   /* 00713254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713255u, 1u, 0x59ull, 0x0ull);
    {   /* 00713255 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713256u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071325e; }  /* 00713256 JGE 0x71325e */
    s3_instruction(c, 0x00713258u, 1u, 0x50ull, 0x0ull);
    {   /* 00713258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713259u, 5u, 0x34cb86e8ull, 0x0ull);
    {   /* 00713259 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71325eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071325eu);
L_0071325e: ;
    s3_instruction(c, 0x0071325eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0071325e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00713261u, 1u, 0x50ull, 0x0ull);
    {   /* 00713261 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713262u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00713262 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00713266u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00713266 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x713268u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713268u);
    s3_instruction(c, 0x00713268u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00713268 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0071326bu, 1u, 0x57ull, 0x0ull);
    {   /* 0071326b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071326cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071326c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071326du, 5u, 0xffcef91ae8ull, 0x0ull);
    {   /* 0071326d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x713272u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00713272u);
    s3_instruction(c, 0x00713272u, 2u, 0xc085ull, 0x0ull);
    {   /* 00713272 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713274u, 1u, 0x59ull, 0x0ull);
    {   /* 00713274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713275u, 1u, 0x59ull, 0x0ull);
    {   /* 00713275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713276u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071327e; }  /* 00713276 JGE 0x71327e */
    s3_instruction(c, 0x00713278u, 1u, 0x50ull, 0x0ull);
    {   /* 00713278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713279u, 5u, 0x34cb66e8ull, 0x0ull);
    {   /* 00713279 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71327eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071327eu);
L_0071327e: ;
    s3_instruction(c, 0x0071327eu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0071327e CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00713281u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00713281 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00713285u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00713291; }  /* 00713285 JNE 0x713291 */
    s3_instruction(c, 0x00713287u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00713287 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071328cu, 5u, 0x34cb53e8ull, 0x0ull);
    {   /* 0071328c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713291u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713291u);
L_00713291: ;
    s3_instruction(c, 0x00713291u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00713291 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00713294u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00713294 MOV EDI,ESP */
    s3_instruction(c, 0x00713296u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00713296 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00713298u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00713298 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0071329bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0071329b MOVSD */
    s3_instruction(c, 0x0071329cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0071329c MOVSD */
    s3_instruction(c, 0x0071329du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0071329d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0071329fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0071329f MOVSD */
    s3_instruction(c, 0x007132a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007132a0 MOVSD */
    s3_instruction(c, 0x007132a1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007132a1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007132a4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007132a4 MOV EDI,ESP */
    s3_instruction(c, 0x007132a6u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 007132a6 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007132a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007132a9 MOVSD */
    s3_instruction(c, 0x007132aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007132aa MOVSD */
    s3_instruction(c, 0x007132abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007132ab MOVSD */
    s3_instruction(c, 0x007132acu, 2u, 0x6aull, 0x0ull);
    {   /* 007132ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132aeu, 1u, 0x53ull, 0x0ull);
    {   /* 007132ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007132af MOVSD */
    s3_instruction(c, 0x007132b0u, 6u, 0x11090ffull, 0x0ull);
    {   /* 007132b0 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7132b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007132b6u);
    s3_instruction(c, 0x007132b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007132b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007132b8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007132c6; }  /* 007132b8 JGE 0x7132c6 */
    s3_instruction(c, 0x007132bau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007132ba PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132bfu, 1u, 0x53ull, 0x0ull);
    {   /* 007132bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007132c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132c1u, 5u, 0x34cb2ce8ull, 0x0ull);
    {   /* 007132c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7132c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007132c6u);
L_007132c6: ;
    s3_instruction(c, 0x007132c6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007132c6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007132c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007132c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132cau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007132ca MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007132ceu, 5u, 0xffcef64ae8ull, 0x0ull);
    {   /* 007132ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7132d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007132d3u);
    s3_instruction(c, 0x007132d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007132d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007132d5u, 1u, 0x59ull, 0x0ull);
    {   /* 007132d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007132d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007132de; }  /* 007132d6 JGE 0x7132de */
    s3_instruction(c, 0x007132d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007132d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132d9u, 5u, 0x34cb06e8ull, 0x0ull);
    {   /* 007132d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7132deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007132deu);
L_007132de: ;
    s3_instruction(c, 0x007132deu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007132de LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007132e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007132e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132e2u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007132e2 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007132e6u, 5u, 0xffcef632e8ull, 0x0ull);
    {   /* 007132e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7132ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007132ebu);
    s3_instruction(c, 0x007132ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 007132eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007132edu, 1u, 0x59ull, 0x0ull);
    {   /* 007132ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007132eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007132f6; }  /* 007132ee JGE 0x7132f6 */
    s3_instruction(c, 0x007132f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007132f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007132f1u, 5u, 0x34caeee8ull, 0x0ull);
    {   /* 007132f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7132f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007132f6u);
L_007132f6: ;
    s3_instruction(c, 0x007132f6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007132f6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007132f9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007132f9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007132fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 007132fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007132ffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00713307; }  /* 007132ff JE 0x713307 */
    s3_instruction(c, 0x00713301u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00713301 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00713303u, 1u, 0x50ull, 0x0ull);
    {   /* 00713303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713304u, 3u, 0x851ffull, 0x0ull);
    {   /* 00713304 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x713307u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713307u);
L_00713307: ;
    s3_instruction(c, 0x00713307u, 2u, 0xff33ull, 0x0ull);
    {   /* 00713307 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00713309: ;
    s3_instruction(c, 0x00713309u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00713309 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071330du, 3u, 0xc7d39ull, 0x0ull);
    {   /* 0071330d CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00713310u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071331b; }  /* 00713310 JE 0x71331b */
    s3_instruction(c, 0x00713312u, 1u, 0x57ull, 0x0ull);
    {   /* 00713312 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713313u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00713313 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00713316u, 5u, 0x396e8ull, 0x0ull);
    {   /* 00713316 CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x71331bu);
        recomp_call(c, 0x7136b1u);
    }
    s3_verify_return(c, 0x0071331bu);
L_0071331b: ;
    s3_instruction(c, 0x0071331bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071331b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0071331eu, 1u, 0x5full, 0x0ull);
    {   /* 0071331e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071331fu, 1u, 0x5eull, 0x0ull);
    {   /* 0071331f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00713320u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00713320 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00713327u, 1u, 0x5bull, 0x0ull);
    {   /* 00713327 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00713328u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00713328 LEAVE */
    s3_instruction(c, 0x00713329u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00713329 RET 0x8 */
}
