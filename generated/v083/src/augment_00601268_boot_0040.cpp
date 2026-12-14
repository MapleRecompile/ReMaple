#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00402612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402612u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00402612 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402616u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00402616 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040261bu, 5u, 0xbcde8ull, 0x0ull);
    {   /* 0040261b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x402620u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00402620u);
    s3_instruction(c, 0x00402620u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00402620 RET */
}
void fn_00402765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00402765u, 1u, 0x56ull, 0x0ull);
    {   /* 00402765 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00402766u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00402766 MOV ESI,ECX */
    s3_instruction(c, 0x00402768u, 6u, 0xaf041c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf041cu));  /* 00402768 MOV dword ptr [ESI],0xaf041c */
    s3_instruction(c, 0x0040276eu, 5u, 0xefde8ull, 0x0ull);
    {   /* 0040276e CALL 0x403670 */
        c->r[4] -= 4; wr32(c->r[4], 0x402773u);
        recomp_call(c, 0x403670u);
    }
    s3_verify_return(c, 0x00402773u);
    s3_instruction(c, 0x00402773u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00402773 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00402778u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00402785; }  /* 00402778 JE 0x402785 */
    s3_instruction(c, 0x0040277au, 1u, 0x56ull, 0x0ull);
    {   /* 0040277a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040277bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040277b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00402780u, 5u, 0xa68e8ull, 0x0ull);
    {   /* 00402780 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x402785u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00402785u);
L_00402785: ;
    s3_instruction(c, 0x00402785u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00402785 MOV EAX,ESI */
    s3_instruction(c, 0x00402787u, 1u, 0x5eull, 0x0ull);
    {   /* 00402787 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00402788u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00402788 RET 0x4 */
}
void fn_0040278b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040278bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040278b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040278cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040278c MOV ESI,ECX */
    s3_instruction(c, 0x0040278eu, 6u, 0xaf042006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0420u));  /* 0040278e MOV dword ptr [ESI],0xaf0420 */
    s3_instruction(c, 0x00402794u, 5u, 0x102fe8ull, 0x0ull);
    {   /* 00402794 CALL 0x4037c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x402799u);
        recomp_call(c, 0x4037c8u);
    }
    s3_verify_return(c, 0x00402799u);
    s3_instruction(c, 0x00402799u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00402799 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040279eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004027ab; }  /* 0040279e JE 0x4027ab */
    s3_instruction(c, 0x004027a0u, 1u, 0x56ull, 0x0ull);
    {   /* 004027a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004027a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004027a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004027a6u, 5u, 0xa42e8ull, 0x0ull);
    {   /* 004027a6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4027abu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004027abu);
L_004027ab: ;
    s3_instruction(c, 0x004027abu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004027ab MOV EAX,ESI */
    s3_instruction(c, 0x004027adu, 1u, 0x5eull, 0x0ull);
    {   /* 004027ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004027aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004027ae RET 0x4 */
}
void fn_00403b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403b25u, 1u, 0x56ull, 0x0ull);
    {   /* 00403b25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b26u, 1u, 0x57ull, 0x0ull);
    {   /* 00403b26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403b27u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00403b27 MOV EDI,ECX */
    s3_instruction(c, 0x00403b29u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00403b29 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00403b2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00403b2c MOV ECX,ESI */
    s3_instruction(c, 0x00403b2eu, 5u, 0xfffff633e8ull, 0x0ull);
    {   /* 00403b2e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x403b33u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00403b33u);
    s3_instruction(c, 0x00403b33u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00403b33 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00403b36u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00403b36 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00403b3au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00403b3a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00403b3cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00403b3c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00403b3fu, 3u, 0x44effull, 0x0ull);
    {   /* 00403b3f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00403b42u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00403b47; }  /* 00403b42 JNE 0x403b47 */
    s3_instruction(c, 0x00403b44u, 3u, 0x2683ull, 0x0ull);
    {   /* 00403b44 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00403b47: ;
    s3_instruction(c, 0x00403b47u, 1u, 0x5full, 0x0ull);
    {   /* 00403b47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403b48u, 1u, 0x5eull, 0x0ull);
    {   /* 00403b48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403b49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403b49 RET 0x4 */
}
void fn_00403bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403beau, 1u, 0x56ull, 0x0ull);
    {   /* 00403bea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00403beb MOV ESI,ECX */
    s3_instruction(c, 0x00403bedu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00403bed CALL 0x403c0a */
        c->r[4] -= 4; wr32(c->r[4], 0x403bf2u);
        CALL_FN(00403c0a);
    }
    s3_verify_return(c, 0x00403bf2u);
    s3_instruction(c, 0x00403bf2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00403bf2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403bf7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403c04; }  /* 00403bf7 JE 0x403c04 */
    s3_instruction(c, 0x00403bf9u, 1u, 0x56ull, 0x0ull);
    {   /* 00403bf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403bfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00403bfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00403bffu, 5u, 0xfffff5e9e8ull, 0x0ull);
    {   /* 00403bff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x403c04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00403c04u);
L_00403c04: ;
    s3_instruction(c, 0x00403c04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00403c04 MOV EAX,ESI */
    s3_instruction(c, 0x00403c06u, 1u, 0x5eull, 0x0ull);
    {   /* 00403c06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403c07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403c07 RET 0x4 */
}
void fn_00403c0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403c0au, 5u, 0xa753d0b8ull, 0x0ull);
    c->r[0] = 0xa753d0u;  /* 00403c0a MOV EAX,0xa753d0 */
    s3_instruction(c, 0x00403c0fu, 5u, 0x65cf84e8ull, 0x0ull);
    {   /* 00403c0f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x403c14u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00403c14u);
    s3_instruction(c, 0x00403c14u, 1u, 0x51ull, 0x0ull);
    {   /* 00403c14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c15u, 1u, 0x56ull, 0x0ull);
    {   /* 00403c15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c16u, 1u, 0x57ull, 0x0ull);
    {   /* 00403c16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c17u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00403c17 MOV EDI,ECX */
    s3_instruction(c, 0x00403c19u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00403c19 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00403c1cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00403c1c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403c20u, 4u, 0x207f83ull, 0x0ull);
    {   /* 00403c20 CMP dword ptr [EDI + 0x20],0x0 */
        uint32_t ad_ = (c->r[7] + 0x20u);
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
    s3_instruction(c, 0x00403c24u, 3u, 0x1c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1cu);  /* 00403c24 LEA ESI,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00403c27u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403c36; }  /* 00403c27 JE 0x403c36 */
    s3_instruction(c, 0x00403c29u, 2u, 0x6aull, 0x0ull);
    {   /* 00403c29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403c2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00403c2b MOV ECX,ESI */
    s3_instruction(c, 0x00403c2du, 5u, 0xfffff0cee8ull, 0x0ull);
    {   /* 00403c2d CALL 0x402d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x403c32u);
        recomp_call(c, 0x402d00u);
    }
    s3_verify_return(c, 0x00403c32u);
    s3_instruction(c, 0x00403c32u, 4u, 0x46683ull, 0x0ull);
    {   /* 00403c32 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00403c36: ;
    s3_instruction(c, 0x00403c36u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00403c36 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00403c39u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00403c39 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00403c3fu, 1u, 0x5full, 0x0ull);
    {   /* 00403c3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403c40u, 1u, 0x5eull, 0x0ull);
    {   /* 00403c40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403c41u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00403c41 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00403c48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00403c48 LEAVE */
    s3_instruction(c, 0x00403c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403c49 RET */
}
void fn_00403d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00403d53u, 1u, 0x56ull, 0x0ull);
    {   /* 00403d53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d54u, 1u, 0x57ull, 0x0ull);
    {   /* 00403d54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403d55u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00403d55 MOV EDI,ECX */
    s3_instruction(c, 0x00403d57u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00403d57 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00403d5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00403d5a MOV ECX,ESI */
    s3_instruction(c, 0x00403d5cu, 5u, 0xfffff405e8ull, 0x0ull);
    {   /* 00403d5c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x403d61u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00403d61u);
    s3_instruction(c, 0x00403d61u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00403d61 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00403d64u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00403d64 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00403d68u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00403d68 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00403d6au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00403d6a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00403d6du, 3u, 0x44effull, 0x0ull);
    {   /* 00403d6d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00403d70u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00403d75; }  /* 00403d70 JNE 0x403d75 */
    s3_instruction(c, 0x00403d72u, 3u, 0x2683ull, 0x0ull);
    {   /* 00403d72 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00403d75: ;
    s3_instruction(c, 0x00403d75u, 1u, 0x5full, 0x0ull);
    {   /* 00403d75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00403d76u, 1u, 0x5eull, 0x0ull);
    {   /* 00403d76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403d77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00403d77 RET 0x4 */
}
void fn_004049dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004049ddu, 1u, 0x56ull, 0x0ull);
    {   /* 004049dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004049deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004049de MOV ESI,ECX */
    s3_instruction(c, 0x004049e0u, 5u, 0x39e8ull, 0x0ull);
    {   /* 004049e0 CALL 0x404a1e */
        c->r[4] -= 4; wr32(c->r[4], 0x4049e5u);
        CALL_FN(00404a1e);
    }
    s3_verify_return(c, 0x004049e5u);
    s3_instruction(c, 0x004049e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004049e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004049eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004049f7; }  /* 004049ea JE 0x4049f7 */
    s3_instruction(c, 0x004049ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004049ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004049edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004049ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004049f2u, 5u, 0xffffe7f6e8ull, 0x0ull);
    {   /* 004049f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4049f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004049f7u);
L_004049f7: ;
    s3_instruction(c, 0x004049f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004049f7 MOV EAX,ESI */
    s3_instruction(c, 0x004049f9u, 1u, 0x5eull, 0x0ull);
    {   /* 004049f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004049fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004049fa RET 0x4 */
}
void fn_004049fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004049fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004049fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004049feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004049fe MOV ESI,ECX */
    s3_instruction(c, 0x00404a00u, 5u, 0x81e8ull, 0x0ull);
    {   /* 00404a00 CALL 0x404a86 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a05u);
        CALL_FN(00404a86);
    }
    s3_verify_return(c, 0x00404a05u);
    s3_instruction(c, 0x00404a05u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404a05 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404a0au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404a18; }  /* 00404a0a JE 0x404a18 */
    s3_instruction(c, 0x00404a0cu, 6u, 0xbf6c6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c6cu);  /* 00404a0c MOV ECX,dword ptr [0xbf6c6c] */
    s3_instruction(c, 0x00404a12u, 1u, 0x56ull, 0x0ull);
    {   /* 00404a12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a13u, 5u, 0xfffff33be8ull, 0x0ull);
    {   /* 00404a13 CALL 0x403d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a18u);
        CALL_FN(00403d53);
    }
    s3_verify_return(c, 0x00404a18u);
L_00404a18: ;
    s3_instruction(c, 0x00404a18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404a18 MOV EAX,ESI */
    s3_instruction(c, 0x00404a1au, 1u, 0x5eull, 0x0ull);
    {   /* 00404a1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404a1bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404a1b RET 0x4 */
}
void fn_00404a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404a1eu, 5u, 0xa75419b8ull, 0x0ull);
    c->r[0] = 0xa75419u;  /* 00404a1e MOV EAX,0xa75419 */
    s3_instruction(c, 0x00404a23u, 5u, 0x65c170e8ull, 0x0ull);
    {   /* 00404a23 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a28u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00404a28u);
    s3_instruction(c, 0x00404a28u, 1u, 0x51ull, 0x0ull);
    {   /* 00404a28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a29u, 1u, 0x56ull, 0x0ull);
    {   /* 00404a29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404a2a MOV ESI,ECX */
    s3_instruction(c, 0x00404a2cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00404a2c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00404a2fu, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00404a2f MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00404a32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00404a32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404a34u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00404a34 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00404a3bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404a43; }  /* 00404a3b JE 0x404a43 */
    s3_instruction(c, 0x00404a3du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00404a3d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00404a3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00404a3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a40u, 3u, 0x851ffull, 0x0ull);
    {   /* 00404a40 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x404a43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00404a43u);
L_00404a43: ;
    s3_instruction(c, 0x00404a43u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00404a43 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00404a46u, 2u, 0xc985ull, 0x0ull);
    {   /* 00404a46 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404a48u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404a53; }  /* 00404a48 JE 0x404a53 */
    s3_instruction(c, 0x00404a4au, 5u, 0xffffe456e8ull, 0x0ull);
    {   /* 00404a4a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a4fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00404a4fu);
    s3_instruction(c, 0x00404a4fu, 4u, 0x146683ull, 0x0ull);
    {   /* 00404a4f AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00404a53: ;
    s3_instruction(c, 0x00404a53u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00404a53 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00404a56u, 2u, 0xc985ull, 0x0ull);
    {   /* 00404a56 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404a58u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404a63; }  /* 00404a58 JE 0x404a63 */
    s3_instruction(c, 0x00404a5au, 5u, 0xffffe446e8ull, 0x0ull);
    {   /* 00404a5a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a5fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00404a5fu);
    s3_instruction(c, 0x00404a5fu, 4u, 0x106683ull, 0x0ull);
    {   /* 00404a5f AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00404a63: ;
    s3_instruction(c, 0x00404a63u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00404a63 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00404a66u, 2u, 0xc985ull, 0x0ull);
    {   /* 00404a66 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404a68u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404a73; }  /* 00404a68 JE 0x404a73 */
    s3_instruction(c, 0x00404a6au, 5u, 0xffffe436e8ull, 0x0ull);
    {   /* 00404a6a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a6fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00404a6fu);
    s3_instruction(c, 0x00404a6fu, 4u, 0xc6683ull, 0x0ull);
    {   /* 00404a6f AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00404a73: ;
    s3_instruction(c, 0x00404a73u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00404a73 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00404a76u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00404a76 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00404a7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00404a7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404a7du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00404a7d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00404a84u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00404a84 LEAVE */
    s3_instruction(c, 0x00404a85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00404a85 RET */
}
void fn_00404a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404a86u, 5u, 0xa75440b8ull, 0x0ull);
    c->r[0] = 0xa75440u;  /* 00404a86 MOV EAX,0xa75440 */
    s3_instruction(c, 0x00404a8bu, 5u, 0x65c108e8ull, 0x0ull);
    {   /* 00404a8b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x404a90u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00404a90u);
    s3_instruction(c, 0x00404a90u, 1u, 0x51ull, 0x0ull);
    {   /* 00404a90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a91u, 1u, 0x56ull, 0x0ull);
    {   /* 00404a91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404a92u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404a92 MOV ESI,ECX */
    s3_instruction(c, 0x00404a94u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00404a94 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00404a97u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00404a97 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00404a9au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00404a9a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00404aa1u, 6u, 0xaf041c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf041cu));  /* 00404aa1 MOV dword ptr [ECX],0xaf041c */
    s3_instruction(c, 0x00404aa7u, 5u, 0xffffebc4e8ull, 0x0ull);
    {   /* 00404aa7 CALL 0x403670 */
        c->r[4] -= 4; wr32(c->r[4], 0x404aacu);
        recomp_call(c, 0x403670u);
    }
    s3_verify_return(c, 0x00404aacu);
    s3_instruction(c, 0x00404aacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404aac MOV EAX,ESI */
    s3_instruction(c, 0x00404aaeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00404aae NEG EAX */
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
    s3_instruction(c, 0x00404ab0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00404ab0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00404ab3u, 2u, 0xc01bull, 0x0ull);
    {   /* 00404ab3 SBB EAX,EAX */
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
    s3_instruction(c, 0x00404ab5u, 2u, 0xc123ull, 0x0ull);
    {   /* 00404ab5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404ab7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00404ab7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00404abau, 6u, 0xaf050400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0504u));  /* 00404aba MOV dword ptr [EAX],0xaf0504 */
    s3_instruction(c, 0x00404ac0u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00404ac0 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00404ac6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ac6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ac7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00404ac7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00404aceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00404ace LEAVE */
    s3_instruction(c, 0x00404acfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00404acf RET */
}
void fn_00404b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404b09u, 1u, 0x56ull, 0x0ull);
    {   /* 00404b09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404b0a MOV ESI,ECX */
    s3_instruction(c, 0x00404b0cu, 5u, 0x599e8ull, 0x0ull);
    {   /* 00404b0c CALL 0x4050aa */
        c->r[4] -= 4; wr32(c->r[4], 0x404b11u);
        CALL_FN(004050aa);
    }
    s3_verify_return(c, 0x00404b11u);
    s3_instruction(c, 0x00404b11u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404b11 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404b16u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404b24; }  /* 00404b16 JE 0x404b24 */
    s3_instruction(c, 0x00404b18u, 6u, 0xbf6c700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c70u);  /* 00404b18 MOV ECX,dword ptr [0xbf6c70] */
    s3_instruction(c, 0x00404b1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00404b1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b1fu, 5u, 0xfffff001e8ull, 0x0ull);
    {   /* 00404b1f CALL 0x403b25 */
        c->r[4] -= 4; wr32(c->r[4], 0x404b24u);
        CALL_FN(00403b25);
    }
    s3_verify_return(c, 0x00404b24u);
L_00404b24: ;
    s3_instruction(c, 0x00404b24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404b24 MOV EAX,ESI */
    s3_instruction(c, 0x00404b26u, 1u, 0x5eull, 0x0ull);
    {   /* 00404b26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404b27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404b27 RET 0x4 */
}
void fn_00404b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404b2au, 1u, 0x56ull, 0x0ull);
    {   /* 00404b2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404b2b MOV ESI,ECX */
    s3_instruction(c, 0x00404b2du, 5u, 0x57fe8ull, 0x0ull);
    {   /* 00404b2d CALL 0x4050b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x404b32u);
        CALL_FN(004050b1);
    }
    s3_verify_return(c, 0x00404b32u);
    s3_instruction(c, 0x00404b32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404b32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404b37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404b44; }  /* 00404b37 JE 0x404b44 */
    s3_instruction(c, 0x00404b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00404b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404b3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404b3fu, 5u, 0xffffe6a9e8ull, 0x0ull);
    {   /* 00404b3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404b44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404b44u);
L_00404b44: ;
    s3_instruction(c, 0x00404b44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404b44 MOV EAX,ESI */
    s3_instruction(c, 0x00404b46u, 1u, 0x5eull, 0x0ull);
    {   /* 00404b46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404b47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404b47 RET 0x4 */
}
void fn_00404b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00404b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404b4b MOV ESI,ECX */
    s3_instruction(c, 0x00404b4du, 5u, 0x566e8ull, 0x0ull);
    {   /* 00404b4d CALL 0x4050b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x404b52u);
        CALL_FN(004050b8);
    }
    s3_verify_return(c, 0x00404b52u);
    s3_instruction(c, 0x00404b52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404b52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404b57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404b64; }  /* 00404b57 JE 0x404b64 */
    s3_instruction(c, 0x00404b59u, 1u, 0x56ull, 0x0ull);
    {   /* 00404b59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404b5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404b5fu, 5u, 0xffffe689e8ull, 0x0ull);
    {   /* 00404b5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404b64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404b64u);
L_00404b64: ;
    s3_instruction(c, 0x00404b64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404b64 MOV EAX,ESI */
    s3_instruction(c, 0x00404b66u, 1u, 0x5eull, 0x0ull);
    {   /* 00404b66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404b67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404b67 RET 0x4 */
}
void fn_00404b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404b6au, 1u, 0x56ull, 0x0ull);
    {   /* 00404b6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404b6b MOV ESI,ECX */
    s3_instruction(c, 0x00404b6du, 5u, 0x54de8ull, 0x0ull);
    {   /* 00404b6d CALL 0x4050bf */
        c->r[4] -= 4; wr32(c->r[4], 0x404b72u);
        CALL_FN(004050bf);
    }
    s3_verify_return(c, 0x00404b72u);
    s3_instruction(c, 0x00404b72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404b72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404b77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404b84; }  /* 00404b77 JE 0x404b84 */
    s3_instruction(c, 0x00404b79u, 1u, 0x56ull, 0x0ull);
    {   /* 00404b79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404b7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404b7fu, 5u, 0xffffe669e8ull, 0x0ull);
    {   /* 00404b7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404b84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404b84u);
L_00404b84: ;
    s3_instruction(c, 0x00404b84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404b84 MOV EAX,ESI */
    s3_instruction(c, 0x00404b86u, 1u, 0x5eull, 0x0ull);
    {   /* 00404b86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404b87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404b87 RET 0x4 */
}
void fn_00404b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404b8au, 1u, 0x56ull, 0x0ull);
    {   /* 00404b8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404b8b MOV ESI,ECX */
    s3_instruction(c, 0x00404b8du, 5u, 0x534e8ull, 0x0ull);
    {   /* 00404b8d CALL 0x4050c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x404b92u);
        CALL_FN(004050c6);
    }
    s3_verify_return(c, 0x00404b92u);
    s3_instruction(c, 0x00404b92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404b92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404b97u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ba4; }  /* 00404b97 JE 0x404ba4 */
    s3_instruction(c, 0x00404b99u, 1u, 0x56ull, 0x0ull);
    {   /* 00404b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404b9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404b9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404b9fu, 5u, 0xffffe649e8ull, 0x0ull);
    {   /* 00404b9f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ba4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ba4u);
L_00404ba4: ;
    s3_instruction(c, 0x00404ba4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ba4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ba6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ba6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ba7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ba7 RET 0x4 */
}
void fn_00404baa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404baau, 1u, 0x56ull, 0x0ull);
    {   /* 00404baa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404babu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404bab MOV ESI,ECX */
    s3_instruction(c, 0x00404badu, 5u, 0x51be8ull, 0x0ull);
    {   /* 00404bad CALL 0x4050cd */
        c->r[4] -= 4; wr32(c->r[4], 0x404bb2u);
        CALL_FN(004050cd);
    }
    s3_verify_return(c, 0x00404bb2u);
    s3_instruction(c, 0x00404bb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404bb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404bb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404bc4; }  /* 00404bb7 JE 0x404bc4 */
    s3_instruction(c, 0x00404bb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404bb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404bbau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404bba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404bbfu, 5u, 0xffffe629e8ull, 0x0ull);
    {   /* 00404bbf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404bc4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404bc4u);
L_00404bc4: ;
    s3_instruction(c, 0x00404bc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404bc4 MOV EAX,ESI */
    s3_instruction(c, 0x00404bc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404bc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404bc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404bc7 RET 0x4 */
}
void fn_00404bca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404bcau, 1u, 0x56ull, 0x0ull);
    {   /* 00404bca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404bcbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404bcb MOV ESI,ECX */
    s3_instruction(c, 0x00404bcdu, 5u, 0x502e8ull, 0x0ull);
    {   /* 00404bcd CALL 0x4050d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x404bd2u);
        CALL_FN(004050d4);
    }
    s3_verify_return(c, 0x00404bd2u);
    s3_instruction(c, 0x00404bd2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404bd2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404bd7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404be4; }  /* 00404bd7 JE 0x404be4 */
    s3_instruction(c, 0x00404bd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404bd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404bdau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404bda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404bdfu, 5u, 0xffffe609e8ull, 0x0ull);
    {   /* 00404bdf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404be4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404be4u);
L_00404be4: ;
    s3_instruction(c, 0x00404be4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404be4 MOV EAX,ESI */
    s3_instruction(c, 0x00404be6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404be6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404be7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404be7 RET 0x4 */
}
void fn_00404bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404beau, 1u, 0x56ull, 0x0ull);
    {   /* 00404bea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404bebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404beb MOV ESI,ECX */
    s3_instruction(c, 0x00404bedu, 5u, 0x4e9e8ull, 0x0ull);
    {   /* 00404bed CALL 0x4050db */
        c->r[4] -= 4; wr32(c->r[4], 0x404bf2u);
        CALL_FN(004050db);
    }
    s3_verify_return(c, 0x00404bf2u);
    s3_instruction(c, 0x00404bf2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404bf2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404bf7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404c04; }  /* 00404bf7 JE 0x404c04 */
    s3_instruction(c, 0x00404bf9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404bf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404bfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404bfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404bffu, 5u, 0xffffe5e9e8ull, 0x0ull);
    {   /* 00404bff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404c04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404c04u);
L_00404c04: ;
    s3_instruction(c, 0x00404c04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404c04 MOV EAX,ESI */
    s3_instruction(c, 0x00404c06u, 1u, 0x5eull, 0x0ull);
    {   /* 00404c06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404c07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404c07 RET 0x4 */
}
void fn_00404c0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404c0au, 1u, 0x56ull, 0x0ull);
    {   /* 00404c0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404c0b MOV ESI,ECX */
    s3_instruction(c, 0x00404c0du, 5u, 0x4d0e8ull, 0x0ull);
    {   /* 00404c0d CALL 0x4050e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x404c12u);
        CALL_FN(004050e2);
    }
    s3_verify_return(c, 0x00404c12u);
    s3_instruction(c, 0x00404c12u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404c12 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404c17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404c24; }  /* 00404c17 JE 0x404c24 */
    s3_instruction(c, 0x00404c19u, 1u, 0x56ull, 0x0ull);
    {   /* 00404c19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404c1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404c1fu, 5u, 0xffffe5c9e8ull, 0x0ull);
    {   /* 00404c1f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404c24u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404c24u);
L_00404c24: ;
    s3_instruction(c, 0x00404c24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404c24 MOV EAX,ESI */
    s3_instruction(c, 0x00404c26u, 1u, 0x5eull, 0x0ull);
    {   /* 00404c26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404c27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404c27 RET 0x4 */
}
void fn_00404c2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404c2au, 1u, 0x56ull, 0x0ull);
    {   /* 00404c2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404c2b MOV ESI,ECX */
    s3_instruction(c, 0x00404c2du, 5u, 0x4b7e8ull, 0x0ull);
    {   /* 00404c2d CALL 0x4050e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x404c32u);
        CALL_FN(004050e9);
    }
    s3_verify_return(c, 0x00404c32u);
    s3_instruction(c, 0x00404c32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404c32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404c37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404c44; }  /* 00404c37 JE 0x404c44 */
    s3_instruction(c, 0x00404c39u, 1u, 0x56ull, 0x0ull);
    {   /* 00404c39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404c3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404c3fu, 5u, 0xffffe5a9e8ull, 0x0ull);
    {   /* 00404c3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404c44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404c44u);
L_00404c44: ;
    s3_instruction(c, 0x00404c44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404c44 MOV EAX,ESI */
    s3_instruction(c, 0x00404c46u, 1u, 0x5eull, 0x0ull);
    {   /* 00404c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404c47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404c47 RET 0x4 */
}
void fn_00404c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404c4au, 1u, 0x56ull, 0x0ull);
    {   /* 00404c4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404c4b MOV ESI,ECX */
    s3_instruction(c, 0x00404c4du, 5u, 0x49ee8ull, 0x0ull);
    {   /* 00404c4d CALL 0x4050f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x404c52u);
        CALL_FN(004050f0);
    }
    s3_verify_return(c, 0x00404c52u);
    s3_instruction(c, 0x00404c52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404c52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404c57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404c64; }  /* 00404c57 JE 0x404c64 */
    s3_instruction(c, 0x00404c59u, 1u, 0x56ull, 0x0ull);
    {   /* 00404c59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404c5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404c5fu, 5u, 0xffffe589e8ull, 0x0ull);
    {   /* 00404c5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404c64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404c64u);
L_00404c64: ;
    s3_instruction(c, 0x00404c64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404c64 MOV EAX,ESI */
    s3_instruction(c, 0x00404c66u, 1u, 0x5eull, 0x0ull);
    {   /* 00404c66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404c67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404c67 RET 0x4 */
}
void fn_00404c6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404c6au, 1u, 0x56ull, 0x0ull);
    {   /* 00404c6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404c6b MOV ESI,ECX */
    s3_instruction(c, 0x00404c6du, 5u, 0x485e8ull, 0x0ull);
    {   /* 00404c6d CALL 0x4050f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x404c72u);
        CALL_FN(004050f7);
    }
    s3_verify_return(c, 0x00404c72u);
    s3_instruction(c, 0x00404c72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404c72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404c77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404c84; }  /* 00404c77 JE 0x404c84 */
    s3_instruction(c, 0x00404c79u, 1u, 0x56ull, 0x0ull);
    {   /* 00404c79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404c7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404c7fu, 5u, 0xffffe569e8ull, 0x0ull);
    {   /* 00404c7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404c84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404c84u);
L_00404c84: ;
    s3_instruction(c, 0x00404c84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404c84 MOV EAX,ESI */
    s3_instruction(c, 0x00404c86u, 1u, 0x5eull, 0x0ull);
    {   /* 00404c86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404c87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404c87 RET 0x4 */
}
void fn_00404c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404c8au, 1u, 0x56ull, 0x0ull);
    {   /* 00404c8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404c8b MOV ESI,ECX */
    s3_instruction(c, 0x00404c8du, 5u, 0x46ce8ull, 0x0ull);
    {   /* 00404c8d CALL 0x4050fe */
        c->r[4] -= 4; wr32(c->r[4], 0x404c92u);
        CALL_FN(004050fe);
    }
    s3_verify_return(c, 0x00404c92u);
    s3_instruction(c, 0x00404c92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404c92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404c97u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ca4; }  /* 00404c97 JE 0x404ca4 */
    s3_instruction(c, 0x00404c99u, 1u, 0x56ull, 0x0ull);
    {   /* 00404c99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404c9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404c9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404c9fu, 5u, 0xffffe549e8ull, 0x0ull);
    {   /* 00404c9f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ca4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ca4u);
L_00404ca4: ;
    s3_instruction(c, 0x00404ca4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ca4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ca6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ca6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ca7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ca7 RET 0x4 */
}
void fn_00404caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404caau, 1u, 0x56ull, 0x0ull);
    {   /* 00404caa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404cabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404cab MOV ESI,ECX */
    s3_instruction(c, 0x00404cadu, 5u, 0x453e8ull, 0x0ull);
    {   /* 00404cad CALL 0x405105 */
        c->r[4] -= 4; wr32(c->r[4], 0x404cb2u);
        CALL_FN(00405105);
    }
    s3_verify_return(c, 0x00404cb2u);
    s3_instruction(c, 0x00404cb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404cb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404cb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404cc4; }  /* 00404cb7 JE 0x404cc4 */
    s3_instruction(c, 0x00404cb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404cb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404cbau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404cba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404cbfu, 5u, 0xffffe529e8ull, 0x0ull);
    {   /* 00404cbf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404cc4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404cc4u);
L_00404cc4: ;
    s3_instruction(c, 0x00404cc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404cc4 MOV EAX,ESI */
    s3_instruction(c, 0x00404cc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404cc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404cc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404cc7 RET 0x4 */
}
void fn_00404cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404ccau, 1u, 0x56ull, 0x0ull);
    {   /* 00404cca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404ccbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404ccb MOV ESI,ECX */
    s3_instruction(c, 0x00404ccdu, 5u, 0x43ae8ull, 0x0ull);
    {   /* 00404ccd CALL 0x40510c */
        c->r[4] -= 4; wr32(c->r[4], 0x404cd2u);
        CALL_FN(0040510c);
    }
    s3_verify_return(c, 0x00404cd2u);
    s3_instruction(c, 0x00404cd2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404cd2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404cd7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ce4; }  /* 00404cd7 JE 0x404ce4 */
    s3_instruction(c, 0x00404cd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404cd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404cdau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404cda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404cdfu, 5u, 0xffffe509e8ull, 0x0ull);
    {   /* 00404cdf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ce4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ce4u);
L_00404ce4: ;
    s3_instruction(c, 0x00404ce4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ce4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ce6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ce6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ce7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ce7 RET 0x4 */
}
void fn_00404cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404ceau, 1u, 0x56ull, 0x0ull);
    {   /* 00404cea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404cebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404ceb MOV ESI,ECX */
    s3_instruction(c, 0x00404cedu, 5u, 0x421e8ull, 0x0ull);
    {   /* 00404ced CALL 0x405113 */
        c->r[4] -= 4; wr32(c->r[4], 0x404cf2u);
        CALL_FN(00405113);
    }
    s3_verify_return(c, 0x00404cf2u);
    s3_instruction(c, 0x00404cf2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404cf2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404cf7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404d04; }  /* 00404cf7 JE 0x404d04 */
    s3_instruction(c, 0x00404cf9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404cf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404cfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404cfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404cffu, 5u, 0xffffe4e9e8ull, 0x0ull);
    {   /* 00404cff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404d04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404d04u);
L_00404d04: ;
    s3_instruction(c, 0x00404d04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404d04 MOV EAX,ESI */
    s3_instruction(c, 0x00404d06u, 1u, 0x5eull, 0x0ull);
    {   /* 00404d06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404d07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404d07 RET 0x4 */
}
void fn_00404d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404d0au, 1u, 0x56ull, 0x0ull);
    {   /* 00404d0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404d0b MOV ESI,ECX */
    s3_instruction(c, 0x00404d0du, 5u, 0x408e8ull, 0x0ull);
    {   /* 00404d0d CALL 0x40511a */
        c->r[4] -= 4; wr32(c->r[4], 0x404d12u);
        CALL_FN(0040511a);
    }
    s3_verify_return(c, 0x00404d12u);
    s3_instruction(c, 0x00404d12u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404d12 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404d17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404d24; }  /* 00404d17 JE 0x404d24 */
    s3_instruction(c, 0x00404d19u, 1u, 0x56ull, 0x0ull);
    {   /* 00404d19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404d1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404d1fu, 5u, 0xffffe4c9e8ull, 0x0ull);
    {   /* 00404d1f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404d24u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404d24u);
L_00404d24: ;
    s3_instruction(c, 0x00404d24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404d24 MOV EAX,ESI */
    s3_instruction(c, 0x00404d26u, 1u, 0x5eull, 0x0ull);
    {   /* 00404d26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404d27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404d27 RET 0x4 */
}
void fn_00404d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404d2au, 1u, 0x56ull, 0x0ull);
    {   /* 00404d2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404d2b MOV ESI,ECX */
    s3_instruction(c, 0x00404d2du, 5u, 0x3efe8ull, 0x0ull);
    {   /* 00404d2d CALL 0x405121 */
        c->r[4] -= 4; wr32(c->r[4], 0x404d32u);
        CALL_FN(00405121);
    }
    s3_verify_return(c, 0x00404d32u);
    s3_instruction(c, 0x00404d32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404d32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404d37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404d44; }  /* 00404d37 JE 0x404d44 */
    s3_instruction(c, 0x00404d39u, 1u, 0x56ull, 0x0ull);
    {   /* 00404d39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404d3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404d3fu, 5u, 0xffffe4a9e8ull, 0x0ull);
    {   /* 00404d3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404d44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404d44u);
L_00404d44: ;
    s3_instruction(c, 0x00404d44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404d44 MOV EAX,ESI */
    s3_instruction(c, 0x00404d46u, 1u, 0x5eull, 0x0ull);
    {   /* 00404d46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404d47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404d47 RET 0x4 */
}
void fn_00404d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404d4au, 1u, 0x56ull, 0x0ull);
    {   /* 00404d4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404d4b MOV ESI,ECX */
    s3_instruction(c, 0x00404d4du, 5u, 0x3d6e8ull, 0x0ull);
    {   /* 00404d4d CALL 0x405128 */
        c->r[4] -= 4; wr32(c->r[4], 0x404d52u);
        CALL_FN(00405128);
    }
    s3_verify_return(c, 0x00404d52u);
    s3_instruction(c, 0x00404d52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404d52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404d57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404d64; }  /* 00404d57 JE 0x404d64 */
    s3_instruction(c, 0x00404d59u, 1u, 0x56ull, 0x0ull);
    {   /* 00404d59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404d5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404d5fu, 5u, 0xffffe489e8ull, 0x0ull);
    {   /* 00404d5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404d64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404d64u);
L_00404d64: ;
    s3_instruction(c, 0x00404d64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404d64 MOV EAX,ESI */
    s3_instruction(c, 0x00404d66u, 1u, 0x5eull, 0x0ull);
    {   /* 00404d66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404d67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404d67 RET 0x4 */
}
void fn_00404d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404d6au, 1u, 0x56ull, 0x0ull);
    {   /* 00404d6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404d6b MOV ESI,ECX */
    s3_instruction(c, 0x00404d6du, 5u, 0x3bde8ull, 0x0ull);
    {   /* 00404d6d CALL 0x40512f */
        c->r[4] -= 4; wr32(c->r[4], 0x404d72u);
        CALL_FN(0040512f);
    }
    s3_verify_return(c, 0x00404d72u);
    s3_instruction(c, 0x00404d72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404d72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404d77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404d84; }  /* 00404d77 JE 0x404d84 */
    s3_instruction(c, 0x00404d79u, 1u, 0x56ull, 0x0ull);
    {   /* 00404d79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404d7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404d7fu, 5u, 0xffffe469e8ull, 0x0ull);
    {   /* 00404d7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404d84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404d84u);
L_00404d84: ;
    s3_instruction(c, 0x00404d84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404d84 MOV EAX,ESI */
    s3_instruction(c, 0x00404d86u, 1u, 0x5eull, 0x0ull);
    {   /* 00404d86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404d87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404d87 RET 0x4 */
}
void fn_00404d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404d8au, 1u, 0x56ull, 0x0ull);
    {   /* 00404d8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404d8b MOV ESI,ECX */
    s3_instruction(c, 0x00404d8du, 5u, 0x3a4e8ull, 0x0ull);
    {   /* 00404d8d CALL 0x405136 */
        c->r[4] -= 4; wr32(c->r[4], 0x404d92u);
        CALL_FN(00405136);
    }
    s3_verify_return(c, 0x00404d92u);
    s3_instruction(c, 0x00404d92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404d92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404d97u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404da4; }  /* 00404d97 JE 0x404da4 */
    s3_instruction(c, 0x00404d99u, 1u, 0x56ull, 0x0ull);
    {   /* 00404d99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404d9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404d9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404d9fu, 5u, 0xffffe449e8ull, 0x0ull);
    {   /* 00404d9f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404da4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404da4u);
L_00404da4: ;
    s3_instruction(c, 0x00404da4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404da4 MOV EAX,ESI */
    s3_instruction(c, 0x00404da6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404da6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404da7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404da7 RET 0x4 */
}
void fn_00404daa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404daau, 1u, 0x56ull, 0x0ull);
    {   /* 00404daa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404dabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404dab MOV ESI,ECX */
    s3_instruction(c, 0x00404dadu, 5u, 0x38be8ull, 0x0ull);
    {   /* 00404dad CALL 0x40513d */
        c->r[4] -= 4; wr32(c->r[4], 0x404db2u);
        CALL_FN(0040513d);
    }
    s3_verify_return(c, 0x00404db2u);
    s3_instruction(c, 0x00404db2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404db2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404db7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404dc4; }  /* 00404db7 JE 0x404dc4 */
    s3_instruction(c, 0x00404db9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404db9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404dbau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404dba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404dbfu, 5u, 0xffffe429e8ull, 0x0ull);
    {   /* 00404dbf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404dc4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404dc4u);
L_00404dc4: ;
    s3_instruction(c, 0x00404dc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404dc4 MOV EAX,ESI */
    s3_instruction(c, 0x00404dc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404dc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404dc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404dc7 RET 0x4 */
}
void fn_00404dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404dcau, 1u, 0x56ull, 0x0ull);
    {   /* 00404dca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404dcbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404dcb MOV ESI,ECX */
    s3_instruction(c, 0x00404dcdu, 5u, 0x372e8ull, 0x0ull);
    {   /* 00404dcd CALL 0x405144 */
        c->r[4] -= 4; wr32(c->r[4], 0x404dd2u);
        CALL_FN(00405144);
    }
    s3_verify_return(c, 0x00404dd2u);
    s3_instruction(c, 0x00404dd2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404dd2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404dd7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404de4; }  /* 00404dd7 JE 0x404de4 */
    s3_instruction(c, 0x00404dd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404dd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404ddau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404dda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404ddfu, 5u, 0xffffe409e8ull, 0x0ull);
    {   /* 00404ddf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404de4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404de4u);
L_00404de4: ;
    s3_instruction(c, 0x00404de4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404de4 MOV EAX,ESI */
    s3_instruction(c, 0x00404de6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404de6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404de7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404de7 RET 0x4 */
}
void fn_00404dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404deau, 1u, 0x56ull, 0x0ull);
    {   /* 00404dea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404debu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404deb MOV ESI,ECX */
    s3_instruction(c, 0x00404dedu, 5u, 0x359e8ull, 0x0ull);
    {   /* 00404ded CALL 0x40514b */
        c->r[4] -= 4; wr32(c->r[4], 0x404df2u);
        CALL_FN(0040514b);
    }
    s3_verify_return(c, 0x00404df2u);
    s3_instruction(c, 0x00404df2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404df2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404df7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404e04; }  /* 00404df7 JE 0x404e04 */
    s3_instruction(c, 0x00404df9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404df9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404dfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404dfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404dffu, 5u, 0xffffe3e9e8ull, 0x0ull);
    {   /* 00404dff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404e04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404e04u);
L_00404e04: ;
    s3_instruction(c, 0x00404e04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404e04 MOV EAX,ESI */
    s3_instruction(c, 0x00404e06u, 1u, 0x5eull, 0x0ull);
    {   /* 00404e06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404e07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404e07 RET 0x4 */
}
void fn_00404e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404e0au, 1u, 0x56ull, 0x0ull);
    {   /* 00404e0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404e0b MOV ESI,ECX */
    s3_instruction(c, 0x00404e0du, 5u, 0x340e8ull, 0x0ull);
    {   /* 00404e0d CALL 0x405152 */
        c->r[4] -= 4; wr32(c->r[4], 0x404e12u);
        CALL_FN(00405152);
    }
    s3_verify_return(c, 0x00404e12u);
    s3_instruction(c, 0x00404e12u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404e12 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404e17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404e24; }  /* 00404e17 JE 0x404e24 */
    s3_instruction(c, 0x00404e19u, 1u, 0x56ull, 0x0ull);
    {   /* 00404e19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404e1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404e1fu, 5u, 0xffffe3c9e8ull, 0x0ull);
    {   /* 00404e1f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404e24u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404e24u);
L_00404e24: ;
    s3_instruction(c, 0x00404e24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404e24 MOV EAX,ESI */
    s3_instruction(c, 0x00404e26u, 1u, 0x5eull, 0x0ull);
    {   /* 00404e26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404e27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404e27 RET 0x4 */
}
void fn_00404e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404e2au, 1u, 0x56ull, 0x0ull);
    {   /* 00404e2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404e2b MOV ESI,ECX */
    s3_instruction(c, 0x00404e2du, 5u, 0x327e8ull, 0x0ull);
    {   /* 00404e2d CALL 0x405159 */
        c->r[4] -= 4; wr32(c->r[4], 0x404e32u);
        CALL_FN(00405159);
    }
    s3_verify_return(c, 0x00404e32u);
    s3_instruction(c, 0x00404e32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404e32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404e37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404e44; }  /* 00404e37 JE 0x404e44 */
    s3_instruction(c, 0x00404e39u, 1u, 0x56ull, 0x0ull);
    {   /* 00404e39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404e3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404e3fu, 5u, 0xffffe3a9e8ull, 0x0ull);
    {   /* 00404e3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404e44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404e44u);
L_00404e44: ;
    s3_instruction(c, 0x00404e44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404e44 MOV EAX,ESI */
    s3_instruction(c, 0x00404e46u, 1u, 0x5eull, 0x0ull);
    {   /* 00404e46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404e47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404e47 RET 0x4 */
}
void fn_00404e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404e4au, 1u, 0x56ull, 0x0ull);
    {   /* 00404e4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404e4b MOV ESI,ECX */
    s3_instruction(c, 0x00404e4du, 5u, 0x30ee8ull, 0x0ull);
    {   /* 00404e4d CALL 0x405160 */
        c->r[4] -= 4; wr32(c->r[4], 0x404e52u);
        CALL_FN(00405160);
    }
    s3_verify_return(c, 0x00404e52u);
    s3_instruction(c, 0x00404e52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404e52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404e57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404e64; }  /* 00404e57 JE 0x404e64 */
    s3_instruction(c, 0x00404e59u, 1u, 0x56ull, 0x0ull);
    {   /* 00404e59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404e5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404e5fu, 5u, 0xffffe389e8ull, 0x0ull);
    {   /* 00404e5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404e64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404e64u);
L_00404e64: ;
    s3_instruction(c, 0x00404e64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404e64 MOV EAX,ESI */
    s3_instruction(c, 0x00404e66u, 1u, 0x5eull, 0x0ull);
    {   /* 00404e66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404e67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404e67 RET 0x4 */
}
void fn_00404e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404e6au, 1u, 0x56ull, 0x0ull);
    {   /* 00404e6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404e6b MOV ESI,ECX */
    s3_instruction(c, 0x00404e6du, 5u, 0x2f5e8ull, 0x0ull);
    {   /* 00404e6d CALL 0x405167 */
        c->r[4] -= 4; wr32(c->r[4], 0x404e72u);
        CALL_FN(00405167);
    }
    s3_verify_return(c, 0x00404e72u);
    s3_instruction(c, 0x00404e72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404e72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404e77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404e84; }  /* 00404e77 JE 0x404e84 */
    s3_instruction(c, 0x00404e79u, 1u, 0x56ull, 0x0ull);
    {   /* 00404e79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404e7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404e7fu, 5u, 0xffffe369e8ull, 0x0ull);
    {   /* 00404e7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404e84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404e84u);
L_00404e84: ;
    s3_instruction(c, 0x00404e84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404e84 MOV EAX,ESI */
    s3_instruction(c, 0x00404e86u, 1u, 0x5eull, 0x0ull);
    {   /* 00404e86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404e87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404e87 RET 0x4 */
}
void fn_00404e8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404e8au, 1u, 0x56ull, 0x0ull);
    {   /* 00404e8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404e8b MOV ESI,ECX */
    s3_instruction(c, 0x00404e8du, 5u, 0x2dce8ull, 0x0ull);
    {   /* 00404e8d CALL 0x40516e */
        c->r[4] -= 4; wr32(c->r[4], 0x404e92u);
        CALL_FN(0040516e);
    }
    s3_verify_return(c, 0x00404e92u);
    s3_instruction(c, 0x00404e92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404e92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404e97u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ea4; }  /* 00404e97 JE 0x404ea4 */
    s3_instruction(c, 0x00404e99u, 1u, 0x56ull, 0x0ull);
    {   /* 00404e99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404e9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404e9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404e9fu, 5u, 0xffffe349e8ull, 0x0ull);
    {   /* 00404e9f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ea4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ea4u);
L_00404ea4: ;
    s3_instruction(c, 0x00404ea4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ea4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ea6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ea7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ea7 RET 0x4 */
}
void fn_00404eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404eaau, 1u, 0x56ull, 0x0ull);
    {   /* 00404eaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404eabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404eab MOV ESI,ECX */
    s3_instruction(c, 0x00404eadu, 5u, 0x2c3e8ull, 0x0ull);
    {   /* 00404ead CALL 0x405175 */
        c->r[4] -= 4; wr32(c->r[4], 0x404eb2u);
        CALL_FN(00405175);
    }
    s3_verify_return(c, 0x00404eb2u);
    s3_instruction(c, 0x00404eb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404eb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404eb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ec4; }  /* 00404eb7 JE 0x404ec4 */
    s3_instruction(c, 0x00404eb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404eb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404ebau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404eba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404ebfu, 5u, 0xffffe329e8ull, 0x0ull);
    {   /* 00404ebf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ec4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ec4u);
L_00404ec4: ;
    s3_instruction(c, 0x00404ec4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ec4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ec6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ec6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ec7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ec7 RET 0x4 */
}
void fn_00404eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404ecau, 1u, 0x56ull, 0x0ull);
    {   /* 00404eca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404ecbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404ecb MOV ESI,ECX */
    s3_instruction(c, 0x00404ecdu, 5u, 0x2aae8ull, 0x0ull);
    {   /* 00404ecd CALL 0x40517c */
        c->r[4] -= 4; wr32(c->r[4], 0x404ed2u);
        CALL_FN(0040517c);
    }
    s3_verify_return(c, 0x00404ed2u);
    s3_instruction(c, 0x00404ed2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404ed2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404ed7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404ee4; }  /* 00404ed7 JE 0x404ee4 */
    s3_instruction(c, 0x00404ed9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404ed9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404edau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404eda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404edfu, 5u, 0xffffe309e8ull, 0x0ull);
    {   /* 00404edf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404ee4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404ee4u);
L_00404ee4: ;
    s3_instruction(c, 0x00404ee4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404ee4 MOV EAX,ESI */
    s3_instruction(c, 0x00404ee6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404ee6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404ee7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404ee7 RET 0x4 */
}
void fn_00404eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404eeau, 1u, 0x56ull, 0x0ull);
    {   /* 00404eea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404eebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404eeb MOV ESI,ECX */
    s3_instruction(c, 0x00404eedu, 5u, 0x291e8ull, 0x0ull);
    {   /* 00404eed CALL 0x405183 */
        c->r[4] -= 4; wr32(c->r[4], 0x404ef2u);
        CALL_FN(00405183);
    }
    s3_verify_return(c, 0x00404ef2u);
    s3_instruction(c, 0x00404ef2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404ef2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404ef7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404f04; }  /* 00404ef7 JE 0x404f04 */
    s3_instruction(c, 0x00404ef9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404ef9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404efau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404efa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404effu, 5u, 0xffffe2e9e8ull, 0x0ull);
    {   /* 00404eff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404f04u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404f04u);
L_00404f04: ;
    s3_instruction(c, 0x00404f04u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404f04 MOV EAX,ESI */
    s3_instruction(c, 0x00404f06u, 1u, 0x5eull, 0x0ull);
    {   /* 00404f06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404f07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404f07 RET 0x4 */
}
void fn_00404f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404f0au, 1u, 0x56ull, 0x0ull);
    {   /* 00404f0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404f0b MOV ESI,ECX */
    s3_instruction(c, 0x00404f0du, 5u, 0x278e8ull, 0x0ull);
    {   /* 00404f0d CALL 0x40518a */
        c->r[4] -= 4; wr32(c->r[4], 0x404f12u);
        CALL_FN(0040518a);
    }
    s3_verify_return(c, 0x00404f12u);
    s3_instruction(c, 0x00404f12u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404f12 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404f17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404f24; }  /* 00404f17 JE 0x404f24 */
    s3_instruction(c, 0x00404f19u, 1u, 0x56ull, 0x0ull);
    {   /* 00404f19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404f1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404f1fu, 5u, 0xffffe2c9e8ull, 0x0ull);
    {   /* 00404f1f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404f24u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404f24u);
L_00404f24: ;
    s3_instruction(c, 0x00404f24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404f24 MOV EAX,ESI */
    s3_instruction(c, 0x00404f26u, 1u, 0x5eull, 0x0ull);
    {   /* 00404f26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404f27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404f27 RET 0x4 */
}
void fn_00404f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404f2au, 1u, 0x56ull, 0x0ull);
    {   /* 00404f2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404f2b MOV ESI,ECX */
    s3_instruction(c, 0x00404f2du, 5u, 0x25fe8ull, 0x0ull);
    {   /* 00404f2d CALL 0x405191 */
        c->r[4] -= 4; wr32(c->r[4], 0x404f32u);
        CALL_FN(00405191);
    }
    s3_verify_return(c, 0x00404f32u);
    s3_instruction(c, 0x00404f32u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404f32 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404f37u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404f44; }  /* 00404f37 JE 0x404f44 */
    s3_instruction(c, 0x00404f39u, 1u, 0x56ull, 0x0ull);
    {   /* 00404f39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404f3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404f3fu, 5u, 0xffffe2a9e8ull, 0x0ull);
    {   /* 00404f3f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404f44u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404f44u);
L_00404f44: ;
    s3_instruction(c, 0x00404f44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404f44 MOV EAX,ESI */
    s3_instruction(c, 0x00404f46u, 1u, 0x5eull, 0x0ull);
    {   /* 00404f46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404f47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404f47 RET 0x4 */
}
void fn_00404f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404f4au, 1u, 0x56ull, 0x0ull);
    {   /* 00404f4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404f4b MOV ESI,ECX */
    s3_instruction(c, 0x00404f4du, 5u, 0x246e8ull, 0x0ull);
    {   /* 00404f4d CALL 0x405198 */
        c->r[4] -= 4; wr32(c->r[4], 0x404f52u);
        CALL_FN(00405198);
    }
    s3_verify_return(c, 0x00404f52u);
    s3_instruction(c, 0x00404f52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404f52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404f57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404f64; }  /* 00404f57 JE 0x404f64 */
    s3_instruction(c, 0x00404f59u, 1u, 0x56ull, 0x0ull);
    {   /* 00404f59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404f5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404f5fu, 5u, 0xffffe289e8ull, 0x0ull);
    {   /* 00404f5f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404f64u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404f64u);
L_00404f64: ;
    s3_instruction(c, 0x00404f64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404f64 MOV EAX,ESI */
    s3_instruction(c, 0x00404f66u, 1u, 0x5eull, 0x0ull);
    {   /* 00404f66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404f67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404f67 RET 0x4 */
}
void fn_00404f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404f6au, 1u, 0x56ull, 0x0ull);
    {   /* 00404f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404f6b MOV ESI,ECX */
    s3_instruction(c, 0x00404f6du, 5u, 0x22de8ull, 0x0ull);
    {   /* 00404f6d CALL 0x40519f */
        c->r[4] -= 4; wr32(c->r[4], 0x404f72u);
        CALL_FN(0040519f);
    }
    s3_verify_return(c, 0x00404f72u);
    s3_instruction(c, 0x00404f72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404f72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404f77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404f84; }  /* 00404f77 JE 0x404f84 */
    s3_instruction(c, 0x00404f79u, 1u, 0x56ull, 0x0ull);
    {   /* 00404f79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404f7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404f7fu, 5u, 0xffffe269e8ull, 0x0ull);
    {   /* 00404f7f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404f84u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404f84u);
L_00404f84: ;
    s3_instruction(c, 0x00404f84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404f84 MOV EAX,ESI */
    s3_instruction(c, 0x00404f86u, 1u, 0x5eull, 0x0ull);
    {   /* 00404f86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404f87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404f87 RET 0x4 */
}
void fn_00404f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404f8au, 1u, 0x56ull, 0x0ull);
    {   /* 00404f8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404f8b MOV ESI,ECX */
    s3_instruction(c, 0x00404f8du, 5u, 0x214e8ull, 0x0ull);
    {   /* 00404f8d CALL 0x4051a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x404f92u);
        CALL_FN(004051a6);
    }
    s3_verify_return(c, 0x00404f92u);
    s3_instruction(c, 0x00404f92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404f92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404f97u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404fa4; }  /* 00404f97 JE 0x404fa4 */
    s3_instruction(c, 0x00404f99u, 1u, 0x56ull, 0x0ull);
    {   /* 00404f99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404f9au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404f9a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404f9fu, 5u, 0xffffe249e8ull, 0x0ull);
    {   /* 00404f9f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404fa4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404fa4u);
L_00404fa4: ;
    s3_instruction(c, 0x00404fa4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404fa4 MOV EAX,ESI */
    s3_instruction(c, 0x00404fa6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404fa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404fa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404fa7 RET 0x4 */
}
void fn_00404faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404faau, 1u, 0x56ull, 0x0ull);
    {   /* 00404faa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404fabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404fab MOV ESI,ECX */
    s3_instruction(c, 0x00404fadu, 5u, 0x1fbe8ull, 0x0ull);
    {   /* 00404fad CALL 0x4051ad */
        c->r[4] -= 4; wr32(c->r[4], 0x404fb2u);
        CALL_FN(004051ad);
    }
    s3_verify_return(c, 0x00404fb2u);
    s3_instruction(c, 0x00404fb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404fb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404fb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404fc4; }  /* 00404fb7 JE 0x404fc4 */
    s3_instruction(c, 0x00404fb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404fb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404fbau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404fba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404fbfu, 5u, 0xffffe229e8ull, 0x0ull);
    {   /* 00404fbf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404fc4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404fc4u);
L_00404fc4: ;
    s3_instruction(c, 0x00404fc4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404fc4 MOV EAX,ESI */
    s3_instruction(c, 0x00404fc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404fc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404fc7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404fc7 RET 0x4 */
}
void fn_00404fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404fcau, 1u, 0x56ull, 0x0ull);
    {   /* 00404fca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404fcbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404fcb MOV ESI,ECX */
    s3_instruction(c, 0x00404fcdu, 5u, 0x1e2e8ull, 0x0ull);
    {   /* 00404fcd CALL 0x4051b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x404fd2u);
        CALL_FN(004051b4);
    }
    s3_verify_return(c, 0x00404fd2u);
    s3_instruction(c, 0x00404fd2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404fd2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404fd7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00404fe4; }  /* 00404fd7 JE 0x404fe4 */
    s3_instruction(c, 0x00404fd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404fd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404fdau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404fda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404fdfu, 5u, 0xffffe209e8ull, 0x0ull);
    {   /* 00404fdf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x404fe4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00404fe4u);
L_00404fe4: ;
    s3_instruction(c, 0x00404fe4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00404fe4 MOV EAX,ESI */
    s3_instruction(c, 0x00404fe6u, 1u, 0x5eull, 0x0ull);
    {   /* 00404fe6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00404fe7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00404fe7 RET 0x4 */
}
void fn_00404fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00404feau, 1u, 0x56ull, 0x0ull);
    {   /* 00404fea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404febu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00404feb MOV ESI,ECX */
    s3_instruction(c, 0x00404fedu, 5u, 0x1c9e8ull, 0x0ull);
    {   /* 00404fed CALL 0x4051bb */
        c->r[4] -= 4; wr32(c->r[4], 0x404ff2u);
        CALL_FN(004051bb);
    }
    s3_verify_return(c, 0x00404ff2u);
    s3_instruction(c, 0x00404ff2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00404ff2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00404ff7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405004; }  /* 00404ff7 JE 0x405004 */
    s3_instruction(c, 0x00404ff9u, 1u, 0x56ull, 0x0ull);
    {   /* 00404ff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00404ffau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00404ffa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00404fffu, 5u, 0xffffe1e9e8ull, 0x0ull);
    {   /* 00404fff CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405004u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405004u);
L_00405004: ;
    s3_instruction(c, 0x00405004u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405004 MOV EAX,ESI */
    s3_instruction(c, 0x00405006u, 1u, 0x5eull, 0x0ull);
    {   /* 00405006 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405007u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405007 RET 0x4 */
}
void fn_0040500a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040500au, 1u, 0x56ull, 0x0ull);
    {   /* 0040500a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040500bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040500b MOV ESI,ECX */
    s3_instruction(c, 0x0040500du, 5u, 0x1b0e8ull, 0x0ull);
    {   /* 0040500d CALL 0x4051c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x405012u);
        CALL_FN(004051c2);
    }
    s3_verify_return(c, 0x00405012u);
    s3_instruction(c, 0x00405012u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405012 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405017u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405024; }  /* 00405017 JE 0x405024 */
    s3_instruction(c, 0x00405019u, 1u, 0x56ull, 0x0ull);
    {   /* 00405019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040501au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040501a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040501fu, 5u, 0xffffe1c9e8ull, 0x0ull);
    {   /* 0040501f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405024u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405024u);
L_00405024: ;
    s3_instruction(c, 0x00405024u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405024 MOV EAX,ESI */
    s3_instruction(c, 0x00405026u, 1u, 0x5eull, 0x0ull);
    {   /* 00405026 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405027u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405027 RET 0x4 */
}
void fn_0040502a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040502au, 1u, 0x56ull, 0x0ull);
    {   /* 0040502a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040502bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040502b MOV ESI,ECX */
    s3_instruction(c, 0x0040502du, 5u, 0x197e8ull, 0x0ull);
    {   /* 0040502d CALL 0x4051c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x405032u);
        CALL_FN(004051c9);
    }
    s3_verify_return(c, 0x00405032u);
    s3_instruction(c, 0x00405032u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405032 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405037u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405044; }  /* 00405037 JE 0x405044 */
    s3_instruction(c, 0x00405039u, 1u, 0x56ull, 0x0ull);
    {   /* 00405039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040503au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040503a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040503fu, 5u, 0xffffe1a9e8ull, 0x0ull);
    {   /* 0040503f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405044u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405044u);
L_00405044: ;
    s3_instruction(c, 0x00405044u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405044 MOV EAX,ESI */
    s3_instruction(c, 0x00405046u, 1u, 0x5eull, 0x0ull);
    {   /* 00405046 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405047u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405047 RET 0x4 */
}
void fn_0040504a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040504au, 1u, 0x56ull, 0x0ull);
    {   /* 0040504a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040504bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040504b MOV ESI,ECX */
    s3_instruction(c, 0x0040504du, 5u, 0x17ee8ull, 0x0ull);
    {   /* 0040504d CALL 0x4051d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x405052u);
        CALL_FN(004051d0);
    }
    s3_verify_return(c, 0x00405052u);
    s3_instruction(c, 0x00405052u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405052 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405057u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405064; }  /* 00405057 JE 0x405064 */
    s3_instruction(c, 0x00405059u, 1u, 0x56ull, 0x0ull);
    {   /* 00405059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040505au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040505a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040505fu, 5u, 0xffffe189e8ull, 0x0ull);
    {   /* 0040505f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405064u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405064u);
L_00405064: ;
    s3_instruction(c, 0x00405064u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405064 MOV EAX,ESI */
    s3_instruction(c, 0x00405066u, 1u, 0x5eull, 0x0ull);
    {   /* 00405066 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405067u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405067 RET 0x4 */
}
void fn_0040506a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040506au, 1u, 0x56ull, 0x0ull);
    {   /* 0040506a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040506bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040506b MOV ESI,ECX */
    s3_instruction(c, 0x0040506du, 5u, 0x165e8ull, 0x0ull);
    {   /* 0040506d CALL 0x4051d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x405072u);
        CALL_FN(004051d7);
    }
    s3_verify_return(c, 0x00405072u);
    s3_instruction(c, 0x00405072u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405072 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405077u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405084; }  /* 00405077 JE 0x405084 */
    s3_instruction(c, 0x00405079u, 1u, 0x56ull, 0x0ull);
    {   /* 00405079 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040507au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040507a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040507fu, 5u, 0xffffe169e8ull, 0x0ull);
    {   /* 0040507f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405084u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405084u);
L_00405084: ;
    s3_instruction(c, 0x00405084u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405084 MOV EAX,ESI */
    s3_instruction(c, 0x00405086u, 1u, 0x5eull, 0x0ull);
    {   /* 00405086 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405087u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405087 RET 0x4 */
}
void fn_0040508a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040508au, 1u, 0x56ull, 0x0ull);
    {   /* 0040508a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040508bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040508b MOV ESI,ECX */
    s3_instruction(c, 0x0040508du, 5u, 0x14ce8ull, 0x0ull);
    {   /* 0040508d CALL 0x4051de */
        c->r[4] -= 4; wr32(c->r[4], 0x405092u);
        CALL_FN(004051de);
    }
    s3_verify_return(c, 0x00405092u);
    s3_instruction(c, 0x00405092u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405092 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405097u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004050a4; }  /* 00405097 JE 0x4050a4 */
    s3_instruction(c, 0x00405099u, 1u, 0x56ull, 0x0ull);
    {   /* 00405099 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040509au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040509a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040509fu, 5u, 0xffffe149e8ull, 0x0ull);
    {   /* 0040509f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4050a4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004050a4u);
L_004050a4: ;
    s3_instruction(c, 0x004050a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004050a4 MOV EAX,ESI */
    s3_instruction(c, 0x004050a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004050a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004050a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004050a7 RET 0x4 */
}
void fn_004050aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050aau, 6u, 0xaf043801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0438u));  /* 004050aa MOV dword ptr [ECX],0xaf0438 */
    s3_instruction(c, 0x004050b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050b0 RET */
}
void fn_004050b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050b1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050b1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050b7 RET */
}
void fn_004050b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050b8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050b8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050be RET */
}
void fn_004050bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050bfu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050bf MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050c5 RET */
}
void fn_004050c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050c6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050c6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050cc RET */
}
void fn_004050cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050cdu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050cd MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050d3 RET */
}
void fn_004050d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050d4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050d4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050da RET */
}
void fn_004050db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050dbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050db MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050e1 RET */
}
void fn_004050e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050e2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050e2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050e8 RET */
}
void fn_004050e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050e9u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050e9 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050ef RET */
}
void fn_004050f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050f0u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050f0 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050f6 RET */
}
void fn_004050f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050f7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050f7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004050fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004050fd RET */
}
void fn_004050fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004050feu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004050fe MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405104u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405104 RET */
}
void fn_00405105(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405105u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405105 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040510bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040510b RET */
}
void fn_0040510c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040510cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040510c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405112u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405112 RET */
}
void fn_00405113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405113u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405113 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405119 RET */
}
void fn_0040511a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040511au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040511a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405120u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405120 RET */
}
void fn_00405121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405121u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405121 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405127u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405127 RET */
}
void fn_00405128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405128u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405128 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040512eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040512e RET */
}
void fn_0040512f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040512fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040512f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405135u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405135 RET */
}
void fn_00405136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405136u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405136 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040513cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040513c RET */
}
void fn_0040513d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040513du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040513d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405143u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405143 RET */
}
void fn_00405144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405144u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405144 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040514au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040514a RET */
}
void fn_0040514b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040514bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040514b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405151u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405151 RET */
}
void fn_00405152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405152u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405152 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405158u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405158 RET */
}
void fn_00405159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405159u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405159 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040515fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040515f RET */
}
void fn_00405160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405160u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405160 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405166u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405166 RET */
}
void fn_00405167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405167u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405167 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040516du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040516d RET */
}
void fn_0040516e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040516eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040516e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405174u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405174 RET */
}
void fn_00405175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405175u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405175 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040517bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040517b RET */
}
void fn_0040517c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040517cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040517c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405182u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405182 RET */
}
void fn_00405183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405183u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405183 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405189 RET */
}
void fn_0040518a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040518au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040518a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405190u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405190 RET */
}
void fn_00405191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405191u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405191 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405197u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405197 RET */
}
void fn_00405198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405198u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405198 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0040519eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040519e RET */
}
void fn_0040519f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040519fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0040519f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051a5 RET */
}
void fn_004051a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051a6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051a6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051ac RET */
}
void fn_004051ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051adu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051ad MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051b3 RET */
}
void fn_004051b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051b4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051b4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051ba RET */
}
void fn_004051bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051bbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051bb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051c1 RET */
}
void fn_004051c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051c2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051c2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051c8 RET */
}
void fn_004051c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051c9u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051c9 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051cf RET */
}
void fn_004051d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051d0u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051d0 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051d6 RET */
}
void fn_004051d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051d7u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051d7 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051dd RET */
}
void fn_004051de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004051deu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004051de MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004051e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004051e4 RET */
}
void fn_00405a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405a9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405a9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405a9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405a9d MOV ESI,ECX */
    s3_instruction(c, 0x00405a9fu, 5u, 0x238e8ull, 0x0ull);
    {   /* 00405a9f CALL 0x405cdc */
        c->r[4] -= 4; wr32(c->r[4], 0x405aa4u);
        CALL_FN(00405cdc);
    }
    s3_verify_return(c, 0x00405aa4u);
    s3_instruction(c, 0x00405aa4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405aa4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405aa9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405ab6; }  /* 00405aa9 JE 0x405ab6 */
    s3_instruction(c, 0x00405aabu, 1u, 0x56ull, 0x0ull);
    {   /* 00405aab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405aacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405aac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405ab1u, 5u, 0xffffd737e8ull, 0x0ull);
    {   /* 00405ab1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405ab6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405ab6u);
L_00405ab6: ;
    s3_instruction(c, 0x00405ab6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405ab6 MOV EAX,ESI */
    s3_instruction(c, 0x00405ab8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405ab8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405ab9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405ab9 RET 0x4 */
}
void fn_00405abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405abcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405abc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405abdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405abd MOV ESI,ECX */
    s3_instruction(c, 0x00405abfu, 5u, 0x21fe8ull, 0x0ull);
    {   /* 00405abf CALL 0x405ce3 */
        c->r[4] -= 4; wr32(c->r[4], 0x405ac4u);
        CALL_FN(00405ce3);
    }
    s3_verify_return(c, 0x00405ac4u);
    s3_instruction(c, 0x00405ac4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405ac4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405ac9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405ad6; }  /* 00405ac9 JE 0x405ad6 */
    s3_instruction(c, 0x00405acbu, 1u, 0x56ull, 0x0ull);
    {   /* 00405acb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405accu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405acc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405ad1u, 5u, 0xffffd717e8ull, 0x0ull);
    {   /* 00405ad1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405ad6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405ad6u);
L_00405ad6: ;
    s3_instruction(c, 0x00405ad6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405ad6 MOV EAX,ESI */
    s3_instruction(c, 0x00405ad8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405ad8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405ad9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405ad9 RET 0x4 */
}
void fn_00405adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405adcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405addu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405add MOV ESI,ECX */
    s3_instruction(c, 0x00405adfu, 5u, 0x206e8ull, 0x0ull);
    {   /* 00405adf CALL 0x405cea */
        c->r[4] -= 4; wr32(c->r[4], 0x405ae4u);
        CALL_FN(00405cea);
    }
    s3_verify_return(c, 0x00405ae4u);
    s3_instruction(c, 0x00405ae4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405ae4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405ae9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405af6; }  /* 00405ae9 JE 0x405af6 */
    s3_instruction(c, 0x00405aebu, 1u, 0x56ull, 0x0ull);
    {   /* 00405aeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405aecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405aec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405af1u, 5u, 0xffffd6f7e8ull, 0x0ull);
    {   /* 00405af1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405af6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405af6u);
L_00405af6: ;
    s3_instruction(c, 0x00405af6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405af6 MOV EAX,ESI */
    s3_instruction(c, 0x00405af8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405af8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405af9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405af9 RET 0x4 */
}
void fn_00405afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405afcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405afc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405afdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405afd MOV ESI,ECX */
    s3_instruction(c, 0x00405affu, 5u, 0x1ede8ull, 0x0ull);
    {   /* 00405aff CALL 0x405cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x405b04u);
        CALL_FN(00405cf1);
    }
    s3_verify_return(c, 0x00405b04u);
    s3_instruction(c, 0x00405b04u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405b04 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405b09u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405b16; }  /* 00405b09 JE 0x405b16 */
    s3_instruction(c, 0x00405b0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405b0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405b11u, 5u, 0xffffd6d7e8ull, 0x0ull);
    {   /* 00405b11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405b16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405b16u);
L_00405b16: ;
    s3_instruction(c, 0x00405b16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405b16 MOV EAX,ESI */
    s3_instruction(c, 0x00405b18u, 1u, 0x5eull, 0x0ull);
    {   /* 00405b18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405b19u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405b19 RET 0x4 */
}
void fn_00405b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405b1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405b1d MOV ESI,ECX */
    s3_instruction(c, 0x00405b1fu, 5u, 0x1d4e8ull, 0x0ull);
    {   /* 00405b1f CALL 0x405cf8 */
        c->r[4] -= 4; wr32(c->r[4], 0x405b24u);
        CALL_FN(00405cf8);
    }
    s3_verify_return(c, 0x00405b24u);
    s3_instruction(c, 0x00405b24u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405b24 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405b29u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405b36; }  /* 00405b29 JE 0x405b36 */
    s3_instruction(c, 0x00405b2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b2cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405b2c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405b31u, 5u, 0xffffd6b7e8ull, 0x0ull);
    {   /* 00405b31 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405b36u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405b36u);
L_00405b36: ;
    s3_instruction(c, 0x00405b36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405b36 MOV EAX,ESI */
    s3_instruction(c, 0x00405b38u, 1u, 0x5eull, 0x0ull);
    {   /* 00405b38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405b39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405b39 RET 0x4 */
}
void fn_00405b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405b3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405b3d MOV ESI,ECX */
    s3_instruction(c, 0x00405b3fu, 5u, 0x1bbe8ull, 0x0ull);
    {   /* 00405b3f CALL 0x405cff */
        c->r[4] -= 4; wr32(c->r[4], 0x405b44u);
        CALL_FN(00405cff);
    }
    s3_verify_return(c, 0x00405b44u);
    s3_instruction(c, 0x00405b44u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405b44 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405b49u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405b56; }  /* 00405b49 JE 0x405b56 */
    s3_instruction(c, 0x00405b4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405b4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405b51u, 5u, 0xffffd697e8ull, 0x0ull);
    {   /* 00405b51 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405b56u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405b56u);
L_00405b56: ;
    s3_instruction(c, 0x00405b56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405b56 MOV EAX,ESI */
    s3_instruction(c, 0x00405b58u, 1u, 0x5eull, 0x0ull);
    {   /* 00405b58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405b59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405b59 RET 0x4 */
}
void fn_00405b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405b5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b5du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405b5d MOV ESI,ECX */
    s3_instruction(c, 0x00405b5fu, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 00405b5f CALL 0x405d06 */
        c->r[4] -= 4; wr32(c->r[4], 0x405b64u);
        CALL_FN(00405d06);
    }
    s3_verify_return(c, 0x00405b64u);
    s3_instruction(c, 0x00405b64u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405b64 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405b69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405b76; }  /* 00405b69 JE 0x405b76 */
    s3_instruction(c, 0x00405b6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b6cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405b6c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405b71u, 5u, 0xffffd677e8ull, 0x0ull);
    {   /* 00405b71 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405b76u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405b76u);
L_00405b76: ;
    s3_instruction(c, 0x00405b76u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405b76 MOV EAX,ESI */
    s3_instruction(c, 0x00405b78u, 1u, 0x5eull, 0x0ull);
    {   /* 00405b78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405b79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405b79 RET 0x4 */
}
void fn_00405b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405b7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405b7d MOV ESI,ECX */
    s3_instruction(c, 0x00405b7fu, 5u, 0x189e8ull, 0x0ull);
    {   /* 00405b7f CALL 0x405d0d */
        c->r[4] -= 4; wr32(c->r[4], 0x405b84u);
        CALL_FN(00405d0d);
    }
    s3_verify_return(c, 0x00405b84u);
    s3_instruction(c, 0x00405b84u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405b84 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405b89u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405b96; }  /* 00405b89 JE 0x405b96 */
    s3_instruction(c, 0x00405b8bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405b8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405b91u, 5u, 0xffffd657e8ull, 0x0ull);
    {   /* 00405b91 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405b96u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405b96u);
L_00405b96: ;
    s3_instruction(c, 0x00405b96u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405b96 MOV EAX,ESI */
    s3_instruction(c, 0x00405b98u, 1u, 0x5eull, 0x0ull);
    {   /* 00405b98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405b99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405b99 RET 0x4 */
}
void fn_00405b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405b9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405b9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405b9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405b9d MOV ESI,ECX */
    s3_instruction(c, 0x00405b9fu, 5u, 0x170e8ull, 0x0ull);
    {   /* 00405b9f CALL 0x405d14 */
        c->r[4] -= 4; wr32(c->r[4], 0x405ba4u);
        CALL_FN(00405d14);
    }
    s3_verify_return(c, 0x00405ba4u);
    s3_instruction(c, 0x00405ba4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405ba4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405ba9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405bb6; }  /* 00405ba9 JE 0x405bb6 */
    s3_instruction(c, 0x00405babu, 1u, 0x56ull, 0x0ull);
    {   /* 00405bab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405bacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405bac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405bb1u, 5u, 0xffffd637e8ull, 0x0ull);
    {   /* 00405bb1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405bb6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405bb6u);
L_00405bb6: ;
    s3_instruction(c, 0x00405bb6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405bb6 MOV EAX,ESI */
    s3_instruction(c, 0x00405bb8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405bb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405bb9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405bb9 RET 0x4 */
}
void fn_00405bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405bbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405bbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405bbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405bbd MOV ESI,ECX */
    s3_instruction(c, 0x00405bbfu, 5u, 0x157e8ull, 0x0ull);
    {   /* 00405bbf CALL 0x405d1b */
        c->r[4] -= 4; wr32(c->r[4], 0x405bc4u);
        CALL_FN(00405d1b);
    }
    s3_verify_return(c, 0x00405bc4u);
    s3_instruction(c, 0x00405bc4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405bc4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405bc9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405bd6; }  /* 00405bc9 JE 0x405bd6 */
    s3_instruction(c, 0x00405bcbu, 1u, 0x56ull, 0x0ull);
    {   /* 00405bcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405bccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405bcc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405bd1u, 5u, 0xffffd617e8ull, 0x0ull);
    {   /* 00405bd1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405bd6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405bd6u);
L_00405bd6: ;
    s3_instruction(c, 0x00405bd6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405bd6 MOV EAX,ESI */
    s3_instruction(c, 0x00405bd8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405bd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405bd9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405bd9 RET 0x4 */
}
void fn_00405bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405bdcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405bdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405bddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405bdd MOV ESI,ECX */
    s3_instruction(c, 0x00405bdfu, 5u, 0x13ee8ull, 0x0ull);
    {   /* 00405bdf CALL 0x405d22 */
        c->r[4] -= 4; wr32(c->r[4], 0x405be4u);
        CALL_FN(00405d22);
    }
    s3_verify_return(c, 0x00405be4u);
    s3_instruction(c, 0x00405be4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405be4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405be9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405bf6; }  /* 00405be9 JE 0x405bf6 */
    s3_instruction(c, 0x00405bebu, 1u, 0x56ull, 0x0ull);
    {   /* 00405beb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405becu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405bec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405bf1u, 5u, 0xffffd5f7e8ull, 0x0ull);
    {   /* 00405bf1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405bf6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405bf6u);
L_00405bf6: ;
    s3_instruction(c, 0x00405bf6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405bf6 MOV EAX,ESI */
    s3_instruction(c, 0x00405bf8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405bf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405bf9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405bf9 RET 0x4 */
}
void fn_00405bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405bfcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405bfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405bfdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405bfd MOV ESI,ECX */
    s3_instruction(c, 0x00405bffu, 5u, 0x125e8ull, 0x0ull);
    {   /* 00405bff CALL 0x405d29 */
        c->r[4] -= 4; wr32(c->r[4], 0x405c04u);
        CALL_FN(00405d29);
    }
    s3_verify_return(c, 0x00405c04u);
    s3_instruction(c, 0x00405c04u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405c04 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405c09u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405c16; }  /* 00405c09 JE 0x405c16 */
    s3_instruction(c, 0x00405c0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405c0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405c11u, 5u, 0xffffd5d7e8ull, 0x0ull);
    {   /* 00405c11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405c16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405c16u);
L_00405c16: ;
    s3_instruction(c, 0x00405c16u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405c16 MOV EAX,ESI */
    s3_instruction(c, 0x00405c18u, 1u, 0x5eull, 0x0ull);
    {   /* 00405c18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405c19u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405c19 RET 0x4 */
}
void fn_00405c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405c1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405c1d MOV ESI,ECX */
    s3_instruction(c, 0x00405c1fu, 5u, 0x10ce8ull, 0x0ull);
    {   /* 00405c1f CALL 0x405d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x405c24u);
        CALL_FN(00405d30);
    }
    s3_verify_return(c, 0x00405c24u);
    s3_instruction(c, 0x00405c24u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405c24 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405c29u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405c36; }  /* 00405c29 JE 0x405c36 */
    s3_instruction(c, 0x00405c2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c2cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405c2c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405c31u, 5u, 0xffffd5b7e8ull, 0x0ull);
    {   /* 00405c31 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405c36u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405c36u);
L_00405c36: ;
    s3_instruction(c, 0x00405c36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405c36 MOV EAX,ESI */
    s3_instruction(c, 0x00405c38u, 1u, 0x5eull, 0x0ull);
    {   /* 00405c38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405c39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405c39 RET 0x4 */
}
void fn_00405c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405c3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405c3d MOV ESI,ECX */
    s3_instruction(c, 0x00405c3fu, 5u, 0xf3e8ull, 0x0ull);
    {   /* 00405c3f CALL 0x405d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x405c44u);
        CALL_FN(00405d37);
    }
    s3_verify_return(c, 0x00405c44u);
    s3_instruction(c, 0x00405c44u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405c44 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405c49u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405c56; }  /* 00405c49 JE 0x405c56 */
    s3_instruction(c, 0x00405c4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405c4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405c51u, 5u, 0xffffd597e8ull, 0x0ull);
    {   /* 00405c51 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405c56u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405c56u);
L_00405c56: ;
    s3_instruction(c, 0x00405c56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405c56 MOV EAX,ESI */
    s3_instruction(c, 0x00405c58u, 1u, 0x5eull, 0x0ull);
    {   /* 00405c58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405c59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405c59 RET 0x4 */
}
void fn_00405c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405c5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c5du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405c5d MOV ESI,ECX */
    s3_instruction(c, 0x00405c5fu, 5u, 0xdae8ull, 0x0ull);
    {   /* 00405c5f CALL 0x405d3e */
        c->r[4] -= 4; wr32(c->r[4], 0x405c64u);
        CALL_FN(00405d3e);
    }
    s3_verify_return(c, 0x00405c64u);
    s3_instruction(c, 0x00405c64u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405c64 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405c69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405c76; }  /* 00405c69 JE 0x405c76 */
    s3_instruction(c, 0x00405c6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c6cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405c6c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405c71u, 5u, 0xffffd577e8ull, 0x0ull);
    {   /* 00405c71 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405c76u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405c76u);
L_00405c76: ;
    s3_instruction(c, 0x00405c76u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405c76 MOV EAX,ESI */
    s3_instruction(c, 0x00405c78u, 1u, 0x5eull, 0x0ull);
    {   /* 00405c78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405c79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405c79 RET 0x4 */
}
void fn_00405c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405c7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405c7d MOV ESI,ECX */
    s3_instruction(c, 0x00405c7fu, 5u, 0xc1e8ull, 0x0ull);
    {   /* 00405c7f CALL 0x405d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x405c84u);
        CALL_FN(00405d45);
    }
    s3_verify_return(c, 0x00405c84u);
    s3_instruction(c, 0x00405c84u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405c84 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405c89u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405c96; }  /* 00405c89 JE 0x405c96 */
    s3_instruction(c, 0x00405c8bu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c8cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405c8c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405c91u, 5u, 0xffffd557e8ull, 0x0ull);
    {   /* 00405c91 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405c96u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405c96u);
L_00405c96: ;
    s3_instruction(c, 0x00405c96u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405c96 MOV EAX,ESI */
    s3_instruction(c, 0x00405c98u, 1u, 0x5eull, 0x0ull);
    {   /* 00405c98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405c99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405c99 RET 0x4 */
}
void fn_00405c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405c9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00405c9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405c9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405c9d MOV ESI,ECX */
    s3_instruction(c, 0x00405c9fu, 5u, 0xa8e8ull, 0x0ull);
    {   /* 00405c9f CALL 0x405d4c */
        c->r[4] -= 4; wr32(c->r[4], 0x405ca4u);
        CALL_FN(00405d4c);
    }
    s3_verify_return(c, 0x00405ca4u);
    s3_instruction(c, 0x00405ca4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405ca4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405ca9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405cb6; }  /* 00405ca9 JE 0x405cb6 */
    s3_instruction(c, 0x00405cabu, 1u, 0x56ull, 0x0ull);
    {   /* 00405cab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405cacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405cac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405cb1u, 5u, 0xffffd537e8ull, 0x0ull);
    {   /* 00405cb1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405cb6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405cb6u);
L_00405cb6: ;
    s3_instruction(c, 0x00405cb6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405cb6 MOV EAX,ESI */
    s3_instruction(c, 0x00405cb8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405cb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405cb9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405cb9 RET 0x4 */
}
void fn_00405cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405cbcu, 1u, 0x56ull, 0x0ull);
    {   /* 00405cbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405cbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00405cbd MOV ESI,ECX */
    s3_instruction(c, 0x00405cbfu, 5u, 0x8fe8ull, 0x0ull);
    {   /* 00405cbf CALL 0x405d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x405cc4u);
        CALL_FN(00405d53);
    }
    s3_verify_return(c, 0x00405cc4u);
    s3_instruction(c, 0x00405cc4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00405cc4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00405cc9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00405cd6; }  /* 00405cc9 JE 0x405cd6 */
    s3_instruction(c, 0x00405ccbu, 1u, 0x56ull, 0x0ull);
    {   /* 00405ccb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405cccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00405ccc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00405cd1u, 5u, 0xffffd517e8ull, 0x0ull);
    {   /* 00405cd1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x405cd6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00405cd6u);
L_00405cd6: ;
    s3_instruction(c, 0x00405cd6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00405cd6 MOV EAX,ESI */
    s3_instruction(c, 0x00405cd8u, 1u, 0x5eull, 0x0ull);
    {   /* 00405cd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405cd9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405cd9 RET 0x4 */
}
void fn_00405cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405cdcu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405cdc MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405ce2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405ce2 RET */
}
void fn_00405ce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405ce3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405ce3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405ce9 RET */
}
void fn_00405cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405ceau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405cea MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405cf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405cf0 RET */
}
void fn_00405cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405cf1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405cf1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405cf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405cf7 RET */
}
void fn_00405cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405cf8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405cf8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405cfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405cfe RET */
}
void fn_00405cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405cffu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405cff MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d05 RET */
}
void fn_00405d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d06u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d06 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d0c RET */
}
void fn_00405d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d0du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d0d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d13 RET */
}
void fn_00405d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d14u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d14 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d1a RET */
}
void fn_00405d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d1bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d1b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d21 RET */
}
void fn_00405d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d22u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d22 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d28 RET */
}
void fn_00405d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d29u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d29 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d2f RET */
}
void fn_00405d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d30u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d30 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d36 RET */
}
void fn_00405d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d37u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d37 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d3d RET */
}
void fn_00405d3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d3eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d3e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d44 RET */
}
void fn_00405d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d45u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d45 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d4b RET */
}
void fn_00405d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d4cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d4c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d52 RET */
}
void fn_00405d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405d53u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00405d53 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00405d59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00405d59 RET */
}
void fn_00405e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405e23u, 1u, 0x56ull, 0x0ull);
    {   /* 00405e23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e24u, 1u, 0x57ull, 0x0ull);
    {   /* 00405e24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e25u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00405e25 MOV EDI,ECX */
    s3_instruction(c, 0x00405e27u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00405e27 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00405e2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00405e2a MOV ECX,ESI */
    s3_instruction(c, 0x00405e2cu, 5u, 0xffffd335e8ull, 0x0ull);
    {   /* 00405e2c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e31u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00405e31u);
    s3_instruction(c, 0x00405e31u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00405e31 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00405e34u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00405e34 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00405e38u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00405e38 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00405e3au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00405e3a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00405e3du, 3u, 0x44effull, 0x0ull);
    {   /* 00405e3d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00405e40u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00405e45; }  /* 00405e40 JNE 0x405e45 */
    s3_instruction(c, 0x00405e42u, 3u, 0x2683ull, 0x0ull);
    {   /* 00405e42 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00405e45: ;
    s3_instruction(c, 0x00405e45u, 1u, 0x5full, 0x0ull);
    {   /* 00405e45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405e46u, 1u, 0x5eull, 0x0ull);
    {   /* 00405e46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405e47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405e47 RET 0x4 */
}
void fn_00405e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405e8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00405e8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e90u, 1u, 0x57ull, 0x0ull);
    {   /* 00405e90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405e91u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00405e91 MOV EDI,ECX */
    s3_instruction(c, 0x00405e93u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00405e93 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00405e96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00405e96 MOV ECX,ESI */
    s3_instruction(c, 0x00405e98u, 5u, 0xffffd2c9e8ull, 0x0ull);
    {   /* 00405e98 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x405e9du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00405e9du);
    s3_instruction(c, 0x00405e9du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00405e9d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00405ea0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00405ea0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00405ea4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00405ea4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00405ea6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00405ea6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00405ea9u, 3u, 0x44effull, 0x0ull);
    {   /* 00405ea9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00405eacu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00405eb1; }  /* 00405eac JNE 0x405eb1 */
    s3_instruction(c, 0x00405eaeu, 3u, 0x2683ull, 0x0ull);
    {   /* 00405eae AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00405eb1: ;
    s3_instruction(c, 0x00405eb1u, 1u, 0x5full, 0x0ull);
    {   /* 00405eb1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405eb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00405eb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405eb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405eb3 RET 0x4 */
}
void fn_00405efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00405efbu, 1u, 0x56ull, 0x0ull);
    {   /* 00405efb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405efcu, 1u, 0x57ull, 0x0ull);
    {   /* 00405efc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00405efdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00405efd MOV EDI,ECX */
    s3_instruction(c, 0x00405effu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00405eff LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00405f02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00405f02 MOV ECX,ESI */
    s3_instruction(c, 0x00405f04u, 5u, 0xffffd25de8ull, 0x0ull);
    {   /* 00405f04 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x405f09u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00405f09u);
    s3_instruction(c, 0x00405f09u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00405f09 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00405f0cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00405f0c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00405f10u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00405f10 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00405f12u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00405f12 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00405f15u, 3u, 0x44effull, 0x0ull);
    {   /* 00405f15 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00405f18u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00405f1d; }  /* 00405f18 JNE 0x405f1d */
    s3_instruction(c, 0x00405f1au, 3u, 0x2683ull, 0x0ull);
    {   /* 00405f1a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00405f1d: ;
    s3_instruction(c, 0x00405f1du, 1u, 0x5full, 0x0ull);
    {   /* 00405f1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00405f1eu, 1u, 0x5eull, 0x0ull);
    {   /* 00405f1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00405f1fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00405f1f RET 0x4 */
}
void fn_0040601e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040601eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040601e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040601fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040601f MOV ESI,ECX */
    s3_instruction(c, 0x00406021u, 5u, 0x5be8ull, 0x0ull);
    {   /* 00406021 CALL 0x406081 */
        c->r[4] -= 4; wr32(c->r[4], 0x406026u);
        CALL_FN(00406081);
    }
    s3_verify_return(c, 0x00406026u);
    s3_instruction(c, 0x00406026u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00406026 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040602bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00406039; }  /* 0040602b JE 0x406039 */
    s3_instruction(c, 0x0040602du, 6u, 0xbf6b840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b84u);  /* 0040602d MOV ECX,dword ptr [0xbf6b84] */
    s3_instruction(c, 0x00406033u, 1u, 0x56ull, 0x0ull);
    {   /* 00406033 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406034u, 5u, 0xfffffdeae8ull, 0x0ull);
    {   /* 00406034 CALL 0x405e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x406039u);
        CALL_FN(00405e23);
    }
    s3_verify_return(c, 0x00406039u);
L_00406039: ;
    s3_instruction(c, 0x00406039u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00406039 MOV EAX,ESI */
    s3_instruction(c, 0x0040603bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040603b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040603cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040603c RET 0x4 */
}
void fn_0040603f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040603fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040603f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406040u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00406040 MOV ESI,ECX */
    s3_instruction(c, 0x00406042u, 5u, 0x95e8ull, 0x0ull);
    {   /* 00406042 CALL 0x4060dc */
        c->r[4] -= 4; wr32(c->r[4], 0x406047u);
        CALL_FN(004060dc);
    }
    s3_verify_return(c, 0x00406047u);
    s3_instruction(c, 0x00406047u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00406047 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040604cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040605a; }  /* 0040604c JE 0x40605a */
    s3_instruction(c, 0x0040604eu, 6u, 0xbf6b800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b80u);  /* 0040604e MOV ECX,dword ptr [0xbf6b80] */
    s3_instruction(c, 0x00406054u, 1u, 0x56ull, 0x0ull);
    {   /* 00406054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406055u, 5u, 0xfffffe35e8ull, 0x0ull);
    {   /* 00406055 CALL 0x405e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x40605au);
        CALL_FN(00405e8f);
    }
    s3_verify_return(c, 0x0040605au);
L_0040605a: ;
    s3_instruction(c, 0x0040605au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040605a MOV EAX,ESI */
    s3_instruction(c, 0x0040605cu, 1u, 0x5eull, 0x0ull);
    {   /* 0040605c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040605du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040605d RET 0x4 */
}
void fn_00406060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406060u, 1u, 0x56ull, 0x0ull);
    {   /* 00406060 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406061u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00406061 MOV ESI,ECX */
    s3_instruction(c, 0x00406063u, 5u, 0xcfe8ull, 0x0ull);
    {   /* 00406063 CALL 0x406137 */
        c->r[4] -= 4; wr32(c->r[4], 0x406068u);
        CALL_FN(00406137);
    }
    s3_verify_return(c, 0x00406068u);
    s3_instruction(c, 0x00406068u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00406068 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040606du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040607b; }  /* 0040606d JE 0x40607b */
    s3_instruction(c, 0x0040606fu, 6u, 0xbf6b7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b7cu);  /* 0040606f MOV ECX,dword ptr [0xbf6b7c] */
    s3_instruction(c, 0x00406075u, 1u, 0x56ull, 0x0ull);
    {   /* 00406075 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406076u, 5u, 0xfffffe80e8ull, 0x0ull);
    {   /* 00406076 CALL 0x405efb */
        c->r[4] -= 4; wr32(c->r[4], 0x40607bu);
        CALL_FN(00405efb);
    }
    s3_verify_return(c, 0x0040607bu);
L_0040607b: ;
    s3_instruction(c, 0x0040607bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040607b MOV EAX,ESI */
    s3_instruction(c, 0x0040607du, 1u, 0x5eull, 0x0ull);
    {   /* 0040607d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040607eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040607e RET 0x4 */
}
void fn_00406081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406081u, 5u, 0xa754ccb8ull, 0x0ull);
    c->r[0] = 0xa754ccu;  /* 00406081 MOV EAX,0xa754cc */
    s3_instruction(c, 0x00406086u, 5u, 0x65ab0de8ull, 0x0ull);
    {   /* 00406086 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40608bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040608bu);
    s3_instruction(c, 0x0040608bu, 1u, 0x51ull, 0x0ull);
    {   /* 0040608b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040608cu, 1u, 0x56ull, 0x0ull);
    {   /* 0040608c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040608du, 1u, 0x57ull, 0x0ull);
    {   /* 0040608d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040608eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0040608e MOV EDI,ECX */
    s3_instruction(c, 0x00406090u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00406090 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00406093u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00406093 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x00406097u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00406097 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0040609au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0040609a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004060a1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004060b0; }  /* 004060a1 JE 0x4060b0 */
    s3_instruction(c, 0x004060a3u, 2u, 0x6aull, 0x0ull);
    {   /* 004060a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004060a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004060a5 MOV ECX,ESI */
    s3_instruction(c, 0x004060a7u, 5u, 0xffffcc91e8ull, 0x0ull);
    {   /* 004060a7 CALL 0x402d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x4060acu);
        recomp_call(c, 0x402d3du);
    }
    s3_verify_return(c, 0x004060acu);
    s3_instruction(c, 0x004060acu, 4u, 0x46683ull, 0x0ull);
    {   /* 004060ac AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004060b0: ;
    s3_instruction(c, 0x004060b0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004060b0 MOV EAX,EDI */
    s3_instruction(c, 0x004060b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004060b2 NEG EAX */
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
    s3_instruction(c, 0x004060b4u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004060b4 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004060b7u, 2u, 0xc01bull, 0x0ull);
    {   /* 004060b7 SBB EAX,EAX */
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
    s3_instruction(c, 0x004060b9u, 2u, 0xc123ull, 0x0ull);
    {   /* 004060b9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004060bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004060bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004060beu, 6u, 0xaf055800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0558u));  /* 004060be MOV dword ptr [EAX],0xaf0558 */
    s3_instruction(c, 0x004060c4u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 004060c4 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x004060cau, 1u, 0x5full, 0x0ull);
    {   /* 004060ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004060cbu, 1u, 0x5eull, 0x0ull);
    {   /* 004060cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004060ccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004060cc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004060d3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004060d3 LEAVE */
    s3_instruction(c, 0x004060d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004060d4 RET */
}
void fn_004060dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004060dcu, 5u, 0xa754f4b8ull, 0x0ull);
    c->r[0] = 0xa754f4u;  /* 004060dc MOV EAX,0xa754f4 */
    s3_instruction(c, 0x004060e1u, 5u, 0x65aab2e8ull, 0x0ull);
    {   /* 004060e1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4060e6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004060e6u);
    s3_instruction(c, 0x004060e6u, 1u, 0x51ull, 0x0ull);
    {   /* 004060e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004060e7u, 1u, 0x56ull, 0x0ull);
    {   /* 004060e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004060e8u, 1u, 0x57ull, 0x0ull);
    {   /* 004060e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004060e9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004060e9 MOV EDI,ECX */
    s3_instruction(c, 0x004060ebu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004060eb MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004060eeu, 4u, 0x147f83ull, 0x0ull);
    {   /* 004060ee CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x004060f2u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 004060f2 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004060f5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004060f5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004060fcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040610b; }  /* 004060fc JE 0x40610b */
    s3_instruction(c, 0x004060feu, 2u, 0x6aull, 0x0ull);
    {   /* 004060fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406100u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00406100 MOV ECX,ESI */
    s3_instruction(c, 0x00406102u, 5u, 0xffffcc64e8ull, 0x0ull);
    {   /* 00406102 CALL 0x402d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x406107u);
        recomp_call(c, 0x402d6bu);
    }
    s3_verify_return(c, 0x00406107u);
    s3_instruction(c, 0x00406107u, 4u, 0x46683ull, 0x0ull);
    {   /* 00406107 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040610b: ;
    s3_instruction(c, 0x0040610bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0040610b MOV EAX,EDI */
    s3_instruction(c, 0x0040610du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040610d NEG EAX */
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
    s3_instruction(c, 0x0040610fu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0040610f LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00406112u, 2u, 0xc01bull, 0x0ull);
    {   /* 00406112 SBB EAX,EAX */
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
    s3_instruction(c, 0x00406114u, 2u, 0xc123ull, 0x0ull);
    {   /* 00406114 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406116u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00406116 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00406119u, 6u, 0xaf056400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0564u));  /* 00406119 MOV dword ptr [EAX],0xaf0564 */
    s3_instruction(c, 0x0040611fu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0040611f MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00406125u, 1u, 0x5full, 0x0ull);
    {   /* 00406125 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00406126u, 1u, 0x5eull, 0x0ull);
    {   /* 00406126 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00406127u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00406127 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040612eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040612e LEAVE */
    s3_instruction(c, 0x0040612fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040612f RET */
}
void fn_00406137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406137u, 1u, 0x56ull, 0x0ull);
    {   /* 00406137 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406138u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00406138 MOV ESI,ECX */
    s3_instruction(c, 0x0040613au, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0040613a MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0040613du, 2u, 0xc985ull, 0x0ull);
    {   /* 0040613d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040613fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040614a; }  /* 0040613f JE 0x40614a */
    s3_instruction(c, 0x00406141u, 5u, 0xffffcd5fe8ull, 0x0ull);
    {   /* 00406141 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x406146u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00406146u);
    s3_instruction(c, 0x00406146u, 4u, 0x106683ull, 0x0ull);
    {   /* 00406146 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0040614a: ;
    s3_instruction(c, 0x0040614au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040614a MOV EAX,ESI */
    s3_instruction(c, 0x0040614cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0040614c NEG EAX */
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
    s3_instruction(c, 0x0040614eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0040614e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00406151u, 2u, 0xc01bull, 0x0ull);
    {   /* 00406151 SBB EAX,EAX */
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
    s3_instruction(c, 0x00406153u, 2u, 0xc123ull, 0x0ull);
    {   /* 00406153 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406155u, 6u, 0xaf057000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0570u));  /* 00406155 MOV dword ptr [EAX],0xaf0570 */
    s3_instruction(c, 0x0040615bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040615b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00406161u, 1u, 0x5eull, 0x0ull);
    {   /* 00406161 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00406162u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00406162 RET */
}
void fn_00406a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00406a9du, 1u, 0x56ull, 0x0ull);
    {   /* 00406a9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406a9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00406a9e MOV ESI,ECX */
    s3_instruction(c, 0x00406aa0u, 5u, 0x9e9e8ull, 0x0ull);
    {   /* 00406aa0 CALL 0x40748e */
        c->r[4] -= 4; wr32(c->r[4], 0x406aa5u);
        CALL_FN(0040748e);
    }
    s3_verify_return(c, 0x00406aa5u);
    s3_instruction(c, 0x00406aa5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00406aa5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00406aaau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00406ab7; }  /* 00406aaa JE 0x406ab7 */
    s3_instruction(c, 0x00406aacu, 1u, 0x56ull, 0x0ull);
    {   /* 00406aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00406aadu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00406aad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00406ab2u, 5u, 0xffffc736e8ull, 0x0ull);
    {   /* 00406ab2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x406ab7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00406ab7u);
L_00406ab7: ;
    s3_instruction(c, 0x00406ab7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00406ab7 MOV EAX,ESI */
    s3_instruction(c, 0x00406ab9u, 1u, 0x5eull, 0x0ull);
    {   /* 00406ab9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00406abau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00406aba RET 0x4 */
}
void fn_0040748e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040748eu, 5u, 0xa75a98b8ull, 0x0ull);
    c->r[0] = 0xa75a98u;  /* 0040748e MOV EAX,0xa75a98 */
    s3_instruction(c, 0x00407493u, 5u, 0x659700e8ull, 0x0ull);
    {   /* 00407493 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x407498u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00407498u);
    s3_instruction(c, 0x00407498u, 1u, 0x51ull, 0x0ull);
    {   /* 00407498 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407499u, 1u, 0x56ull, 0x0ull);
    {   /* 00407499 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040749au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040749a MOV ESI,ECX */
    s3_instruction(c, 0x0040749cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040749c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040749fu, 6u, 0xaf060c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf060cu));  /* 0040749f MOV dword ptr [ESI],0xaf060c */
    s3_instruction(c, 0x004074a5u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 004074a5 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004074acu, 5u, 0x28de8ull, 0x0ull);
    {   /* 004074ac CALL 0x40773e */
        c->r[4] -= 4; wr32(c->r[4], 0x4074b1u);
        CALL_FN(0040773e);
    }
    s3_verify_return(c, 0x004074b1u);
    s3_instruction(c, 0x004074b1u, 6u, 0x29c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x29cu);  /* 004074b1 LEA ECX,dword ptr [ESI + 0x29c] */
    s3_instruction(c, 0x004074b7u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004074b7 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004074bbu, 6u, 0xaf061001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0610u));  /* 004074bb MOV dword ptr [ECX],0xaf0610 */
    s3_instruction(c, 0x004074c1u, 5u, 0x12eaee8ull, 0x0ull);
    {   /* 004074c1 CALL 0x41a374 */
        c->r[4] -= 4; wr32(c->r[4], 0x4074c6u);
        CALL_FN(0041a374);
    }
    s3_verify_return(c, 0x004074c6u);
    s3_instruction(c, 0x004074c6u, 6u, 0x2848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x284u);  /* 004074c6 LEA ECX,dword ptr [ESI + 0x284] */
    s3_instruction(c, 0x004074ccu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004074cc MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004074d0u, 6u, 0xaf061401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0614u));  /* 004074d0 MOV dword ptr [ECX],0xaf0614 */
    s3_instruction(c, 0x004074d6u, 5u, 0x12b55e8ull, 0x0ull);
    {   /* 004074d6 CALL 0x41a030 */
        c->r[4] -= 4; wr32(c->r[4], 0x4074dbu);
        CALL_FN(0041a030);
    }
    s3_verify_return(c, 0x004074dbu);
    s3_instruction(c, 0x004074dbu, 6u, 0x2708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x270u);  /* 004074db LEA ECX,dword ptr [ESI + 0x270] */
    s3_instruction(c, 0x004074e1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004074e1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004074e5u, 6u, 0xaf061801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0618u));  /* 004074e5 MOV dword ptr [ECX],0xaf0618 */
    s3_instruction(c, 0x004074ebu, 5u, 0x1295ae8ull, 0x0ull);
    {   /* 004074eb CALL 0x419e4a */
        c->r[4] -= 4; wr32(c->r[4], 0x4074f0u);
        CALL_FN(00419e4a);
    }
    s3_verify_return(c, 0x004074f0u);
    s3_instruction(c, 0x004074f0u, 6u, 0x2588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x258u);  /* 004074f0 LEA ECX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x004074f6u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004074f6 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004074fau, 6u, 0xaf061c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf061cu));  /* 004074fa MOV dword ptr [ECX],0xaf061c */
    s3_instruction(c, 0x00407500u, 5u, 0x12780e8ull, 0x0ull);
    {   /* 00407500 CALL 0x419c85 */
        c->r[4] -= 4; wr32(c->r[4], 0x407505u);
        CALL_FN(00419c85);
    }
    s3_verify_return(c, 0x00407505u);
    s3_instruction(c, 0x00407505u, 6u, 0x2448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x244u);  /* 00407505 LEA ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x0040750bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0040750b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0040750fu, 6u, 0xaf062001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0620u));  /* 0040750f MOV dword ptr [ECX],0xaf0620 */
    s3_instruction(c, 0x00407515u, 5u, 0x12538e8ull, 0x0ull);
    {   /* 00407515 CALL 0x419a52 */
        c->r[4] -= 4; wr32(c->r[4], 0x40751au);
        CALL_FN(00419a52);
    }
    s3_verify_return(c, 0x0040751au);
    s3_instruction(c, 0x0040751au, 6u, 0x22c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x22cu);  /* 0040751a LEA ECX,dword ptr [ESI + 0x22c] */
    s3_instruction(c, 0x00407520u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00407520 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00407524u, 6u, 0xaf062401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0624u));  /* 00407524 MOV dword ptr [ECX],0xaf0624 */
    s3_instruction(c, 0x0040752au, 5u, 0x1235ee8ull, 0x0ull);
    {   /* 0040752a CALL 0x41988d */
        c->r[4] -= 4; wr32(c->r[4], 0x40752fu);
        CALL_FN(0041988d);
    }
    s3_verify_return(c, 0x0040752fu);
    s3_instruction(c, 0x0040752fu, 6u, 0x2188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x218u);  /* 0040752f LEA ECX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x00407535u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00407535 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00407539u, 6u, 0xaf062801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0628u));  /* 00407539 MOV dword ptr [ECX],0xaf0628 */
    s3_instruction(c, 0x0040753fu, 5u, 0x12163e8ull, 0x0ull);
    {   /* 0040753f CALL 0x4196a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x407544u);
        CALL_FN(004196a7);
    }
    s3_verify_return(c, 0x00407544u);
    s3_instruction(c, 0x00407544u, 6u, 0x2008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x200u);  /* 00407544 LEA ECX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x0040754au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0040754a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0040754eu, 6u, 0xaf062c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf062cu));  /* 0040754e MOV dword ptr [ECX],0xaf062c */
    s3_instruction(c, 0x00407554u, 5u, 0x11f89e8ull, 0x0ull);
    {   /* 00407554 CALL 0x4194e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x407559u);
        CALL_FN(004194e2);
    }
    s3_verify_return(c, 0x00407559u);
    s3_instruction(c, 0x00407559u, 6u, 0x1ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ecu);  /* 00407559 LEA ECX,dword ptr [ESI + 0x1ec] */
    s3_instruction(c, 0x0040755fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0040755f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00407563u, 6u, 0xaf063001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0630u));  /* 00407563 MOV dword ptr [ECX],0xaf0630 */
    s3_instruction(c, 0x00407569u, 5u, 0x11d8ee8ull, 0x0ull);
    {   /* 00407569 CALL 0x4192fc */
        c->r[4] -= 4; wr32(c->r[4], 0x40756eu);
        CALL_FN(004192fc);
    }
    s3_verify_return(c, 0x0040756eu);
    s3_instruction(c, 0x0040756eu, 6u, 0x1d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d4u);  /* 0040756e LEA ECX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x00407574u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00407574 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00407578u, 6u, 0xaf063401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0634u));  /* 00407578 MOV dword ptr [ECX],0xaf0634 */
    s3_instruction(c, 0x0040757eu, 5u, 0x11bb4e8ull, 0x0ull);
    {   /* 0040757e CALL 0x419137 */
        c->r[4] -= 4; wr32(c->r[4], 0x407583u);
        CALL_FN(00419137);
    }
    s3_verify_return(c, 0x00407583u);
    s3_instruction(c, 0x00407583u, 6u, 0x1c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c0u);  /* 00407583 LEA ECX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x00407589u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00407589 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0040758du, 6u, 0xaf063801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0638u));  /* 0040758d MOV dword ptr [ECX],0xaf0638 */
    s3_instruction(c, 0x00407593u, 5u, 0x119b9e8ull, 0x0ull);
    {   /* 00407593 CALL 0x418f51 */
        c->r[4] -= 4; wr32(c->r[4], 0x407598u);
        CALL_FN(00418f51);
    }
    s3_verify_return(c, 0x00407598u);
    s3_instruction(c, 0x00407598u, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 00407598 LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x0040759eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0040759e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004075a2u, 6u, 0xaf063c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf063cu));  /* 004075a2 MOV dword ptr [ECX],0xaf063c */
    s3_instruction(c, 0x004075a8u, 5u, 0x117dfe8ull, 0x0ull);
    {   /* 004075a8 CALL 0x418d8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4075adu);
        CALL_FN(00418d8c);
    }
    s3_verify_return(c, 0x004075adu);
    s3_instruction(c, 0x004075adu, 6u, 0x1948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x194u);  /* 004075ad LEA ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x004075b3u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004075b3 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004075b7u, 6u, 0xaf064001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0640u));  /* 004075b7 MOV dword ptr [ECX],0xaf0640 */
    s3_instruction(c, 0x004075bdu, 5u, 0x115e4e8ull, 0x0ull);
    {   /* 004075bd CALL 0x418ba6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4075c2u);
        CALL_FN(00418ba6);
    }
    s3_verify_return(c, 0x004075c2u);
    s3_instruction(c, 0x004075c2u, 6u, 0x17c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x17cu);  /* 004075c2 LEA ECX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x004075c8u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004075c8 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004075ccu, 6u, 0xaf064401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0644u));  /* 004075cc MOV dword ptr [ECX],0xaf0644 */
    s3_instruction(c, 0x004075d2u, 5u, 0x1140ae8ull, 0x0ull);
    {   /* 004075d2 CALL 0x4189e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4075d7u);
        CALL_FN(004189e1);
    }
    s3_verify_return(c, 0x004075d7u);
    s3_instruction(c, 0x004075d7u, 6u, 0x1688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x168u);  /* 004075d7 LEA ECX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x004075ddu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004075dd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004075e1u, 6u, 0xaf064801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0648u));  /* 004075e1 MOV dword ptr [ECX],0xaf0648 */
    s3_instruction(c, 0x004075e7u, 5u, 0x111d7e8ull, 0x0ull);
    {   /* 004075e7 CALL 0x4187c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4075ecu);
        CALL_FN(004187c3);
    }
    s3_verify_return(c, 0x004075ecu);
    s3_instruction(c, 0x004075ecu, 6u, 0x1508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x150u);  /* 004075ec LEA ECX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x004075f2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004075f2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004075f6u, 6u, 0xaf064c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf064cu));  /* 004075f6 MOV dword ptr [ECX],0xaf064c */
    s3_instruction(c, 0x004075fcu, 5u, 0x10ffde8ull, 0x0ull);
    {   /* 004075fc CALL 0x4185fe */
        c->r[4] -= 4; wr32(c->r[4], 0x407601u);
        CALL_FN(004185fe);
    }
    s3_verify_return(c, 0x00407601u);
    s3_instruction(c, 0x00407601u, 6u, 0x13c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x13cu);  /* 00407601 LEA ECX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x00407607u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00407607 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0040760bu, 6u, 0xaf065001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0650u));  /* 0040760b MOV dword ptr [ECX],0xaf0650 */
    s3_instruction(c, 0x00407611u, 5u, 0x10e02e8ull, 0x0ull);
    {   /* 00407611 CALL 0x418418 */
        c->r[4] -= 4; wr32(c->r[4], 0x407616u);
        CALL_FN(00418418);
    }
    s3_verify_return(c, 0x00407616u);
    s3_instruction(c, 0x00407616u, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 00407616 LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0040761cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0040761c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00407620u, 6u, 0xaf065401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0654u));  /* 00407620 MOV dword ptr [ECX],0xaf0654 */
    s3_instruction(c, 0x00407626u, 5u, 0x10c28e8ull, 0x0ull);
    {   /* 00407626 CALL 0x418253 */
        c->r[4] -= 4; wr32(c->r[4], 0x40762bu);
        CALL_FN(00418253);
    }
    s3_verify_return(c, 0x0040762bu);
    s3_instruction(c, 0x0040762bu, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 0040762b LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x00407631u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00407631 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00407635u, 6u, 0xaf065801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0658u));  /* 00407635 MOV dword ptr [ECX],0xaf0658 */
    s3_instruction(c, 0x0040763bu, 5u, 0x10903e8ull, 0x0ull);
    {   /* 0040763b CALL 0x417f43 */
        c->r[4] -= 4; wr32(c->r[4], 0x407640u);
        CALL_FN(00417f43);
    }
    s3_verify_return(c, 0x00407640u);
    s3_instruction(c, 0x00407640u, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 00407640 LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00407646u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00407646 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0040764au, 6u, 0xaf065c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf065cu));  /* 0040764a MOV dword ptr [ECX],0xaf065c */
    s3_instruction(c, 0x00407650u, 5u, 0x10708e8ull, 0x0ull);
    {   /* 00407650 CALL 0x417d5d */
        c->r[4] -= 4; wr32(c->r[4], 0x407655u);
        CALL_FN(00417d5d);
    }
    s3_verify_return(c, 0x00407655u);
    s3_instruction(c, 0x00407655u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 00407655 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x0040765bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040765b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040765fu, 6u, 0xaf066001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0660u));  /* 0040765f MOV dword ptr [ECX],0xaf0660 */
    s3_instruction(c, 0x00407665u, 5u, 0x1052ee8ull, 0x0ull);
    {   /* 00407665 CALL 0x417b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40766au);
        CALL_FN(00417b98);
    }
    s3_verify_return(c, 0x0040766au);
    s3_instruction(c, 0x0040766au, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0040766a LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00407670u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00407670 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00407674u, 6u, 0xaf066401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0664u));  /* 00407674 MOV dword ptr [ECX],0xaf0664 */
    s3_instruction(c, 0x0040767au, 5u, 0x10333e8ull, 0x0ull);
    {   /* 0040767a CALL 0x4179b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40767fu);
        CALL_FN(004179b2);
    }
    s3_verify_return(c, 0x0040767fu);
    s3_instruction(c, 0x0040767fu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 0040767f LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00407685u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00407685 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00407689u, 6u, 0xaf066801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0668u));  /* 00407689 MOV dword ptr [ECX],0xaf0668 */
    s3_instruction(c, 0x0040768fu, 5u, 0x10159e8ull, 0x0ull);
    {   /* 0040768f CALL 0x4177ed */
        c->r[4] -= 4; wr32(c->r[4], 0x407694u);
        CALL_FN(004177ed);
    }
    s3_verify_return(c, 0x00407694u);
    s3_instruction(c, 0x00407694u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00407694 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0040769au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0040769a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0040769eu, 6u, 0xaf066c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf066cu));  /* 0040769e MOV dword ptr [ECX],0xaf066c */
    s3_instruction(c, 0x004076a4u, 5u, 0xffcce8ull, 0x0ull);
    {   /* 004076a4 CALL 0x417675 */
        c->r[4] -= 4; wr32(c->r[4], 0x4076a9u);
        CALL_FN(00417675);
    }
    s3_verify_return(c, 0x004076a9u);
    s3_instruction(c, 0x004076a9u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 004076a9 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004076afu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004076af MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004076b3u, 6u, 0xaf067001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0670u));  /* 004076b3 MOV dword ptr [ECX],0xaf0670 */
    s3_instruction(c, 0x004076b9u, 5u, 0xff04e8ull, 0x0ull);
    {   /* 004076b9 CALL 0x4175c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4076beu);
        CALL_FN(004175c2);
    }
    s3_verify_return(c, 0x004076beu);
    s3_instruction(c, 0x004076beu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004076be LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004076c1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004076c1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004076c5u, 6u, 0xaf067401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0674u));  /* 004076c5 MOV dword ptr [ECX],0xaf0674 */
    s3_instruction(c, 0x004076cbu, 5u, 0xfd7ae8ull, 0x0ull);
    {   /* 004076cb CALL 0x41744a */
        c->r[4] -= 4; wr32(c->r[4], 0x4076d0u);
        CALL_FN(0041744a);
    }
    s3_verify_return(c, 0x004076d0u);
    s3_instruction(c, 0x004076d0u, 3u, 0x5c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5cu);  /* 004076d0 LEA ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004076d3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004076d3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004076d7u, 6u, 0xaf067801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0678u));  /* 004076d7 MOV dword ptr [ECX],0xaf0678 */
    s3_instruction(c, 0x004076ddu, 5u, 0xf06be8ull, 0x0ull);
    {   /* 004076dd CALL 0x41674d */
        c->r[4] -= 4; wr32(c->r[4], 0x4076e2u);
        CALL_FN(0041674d);
    }
    s3_verify_return(c, 0x004076e2u);
    s3_instruction(c, 0x004076e2u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 004076e2 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004076e5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004076e5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004076e9u, 6u, 0xaf067c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf067cu));  /* 004076e9 MOV dword ptr [ECX],0xaf067c */
    s3_instruction(c, 0x004076efu, 5u, 0xfca3e8ull, 0x0ull);
    {   /* 004076ef CALL 0x417397 */
        c->r[4] -= 4; wr32(c->r[4], 0x4076f4u);
        CALL_FN(00417397);
    }
    s3_verify_return(c, 0x004076f4u);
    s3_instruction(c, 0x004076f4u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 004076f4 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004076f7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004076f7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004076fbu, 6u, 0xaf068001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0680u));  /* 004076fb MOV dword ptr [ECX],0xaf0680 */
    s3_instruction(c, 0x00407701u, 5u, 0xfae7e8ull, 0x0ull);
    {   /* 00407701 CALL 0x4171ed */
        c->r[4] -= 4; wr32(c->r[4], 0x407706u);
        CALL_FN(004171ed);
    }
    s3_verify_return(c, 0x00407706u);
    s3_instruction(c, 0x00407706u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00407706 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00407709u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00407709 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040770du, 6u, 0xaf068401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0684u));  /* 0040770d MOV dword ptr [ECX],0xaf0684 */
    s3_instruction(c, 0x00407713u, 5u, 0xfa22e8ull, 0x0ull);
    {   /* 00407713 CALL 0x41713a */
        c->r[4] -= 4; wr32(c->r[4], 0x407718u);
        CALL_FN(0041713a);
    }
    s3_verify_return(c, 0x00407718u);
    s3_instruction(c, 0x00407718u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00407718 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040771cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0040771c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0040771fu, 6u, 0xaf068801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0688u));  /* 0040771f MOV dword ptr [ECX],0xaf0688 */
    s3_instruction(c, 0x00407725u, 5u, 0xf82ae8ull, 0x0ull);
    {   /* 00407725 CALL 0x416f54 */
        c->r[4] -= 4; wr32(c->r[4], 0x40772au);
        CALL_FN(00416f54);
    }
    s3_verify_return(c, 0x0040772au);
    s3_instruction(c, 0x0040772au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040772a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040772du, 7u, 0xbe78d42583ull, 0x0ull);
    {   /* 0040772d AND dword ptr [0xbe78d4],0x0 */
        uint32_t ad_ = 0xbe78d4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00407734u, 1u, 0x5eull, 0x0ull);
    {   /* 00407734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00407735u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00407735 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040773cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040773c LEAVE */
    s3_instruction(c, 0x0040773du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040773d RET */
}
void fn_0040773e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040773eu, 2u, 0x6aull, 0x0ull);
    {   /* 0040773e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00407740u, 5u, 0xbe78a4b9ull, 0x0ull);
    c->r[1] = 0xbe78a4u;  /* 00407740 MOV ECX,0xbe78a4 */
    s3_instruction(c, 0x00407745u, 5u, 0xffffb074e8ull, 0x0ull);
    {   /* 00407745 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x40774au);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0040774au);
    s3_instruction(c, 0x0040774au, 2u, 0x6aull, 0x0ull);
    {   /* 0040774a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040774cu, 5u, 0xbe78a0b9ull, 0x0ull);
    c->r[1] = 0xbe78a0u;  /* 0040774c MOV ECX,0xbe78a0 */
    s3_instruction(c, 0x00407751u, 5u, 0xffffb068e8ull, 0x0ull);
    {   /* 00407751 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x407756u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x00407756u);
    s3_instruction(c, 0x00407756u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00407756 RET */
}
void fn_00409f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00409f49u, 1u, 0x56ull, 0x0ull);
    {   /* 00409f49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409f4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00409f4a MOV ESI,ECX */
    s3_instruction(c, 0x00409f4cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00409f4c CALL 0x409f69 */
        c->r[4] -= 4; wr32(c->r[4], 0x409f51u);
        CALL_FN(00409f69);
    }
    s3_verify_return(c, 0x00409f51u);
    s3_instruction(c, 0x00409f51u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00409f51 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00409f56u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00409f63; }  /* 00409f56 JE 0x409f63 */
    s3_instruction(c, 0x00409f58u, 1u, 0x56ull, 0x0ull);
    {   /* 00409f58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409f59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00409f59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00409f5eu, 5u, 0xffff928ae8ull, 0x0ull);
    {   /* 00409f5e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x409f63u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00409f63u);
L_00409f63: ;
    s3_instruction(c, 0x00409f63u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00409f63 MOV EAX,ESI */
    s3_instruction(c, 0x00409f65u, 1u, 0x5eull, 0x0ull);
    {   /* 00409f65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00409f66u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00409f66 RET 0x4 */
}
void fn_00409f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00409f69u, 5u, 0xa76028b8ull, 0x0ull);
    c->r[0] = 0xa76028u;  /* 00409f69 MOV EAX,0xa76028 */
    s3_instruction(c, 0x00409f6eu, 5u, 0x656c25e8ull, 0x0ull);
    {   /* 00409f6e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x409f73u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00409f73u);
    s3_instruction(c, 0x00409f73u, 1u, 0x51ull, 0x0ull);
    {   /* 00409f73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409f74u, 1u, 0x56ull, 0x0ull);
    {   /* 00409f74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00409f75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00409f75 MOV ESI,ECX */
    s3_instruction(c, 0x00409f77u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00409f77 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00409f7au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00409f7a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00409f7eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00409f7e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00409f81u, 6u, 0xaf069001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0690u));  /* 00409f81 MOV dword ptr [ECX],0xaf0690 */
    s3_instruction(c, 0x00409f87u, 5u, 0xca32e8ull, 0x0ull);
    {   /* 00409f87 CALL 0x4169be */
        c->r[4] -= 4; wr32(c->r[4], 0x409f8cu);
        recomp_call(c, 0x4169beu);
    }
    s3_verify_return(c, 0x00409f8cu);
    s3_instruction(c, 0x00409f8cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00409f8c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00409f8fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00409f8f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00409f95u, 1u, 0x5eull, 0x0ull);
    {   /* 00409f95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00409f96u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00409f96 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00409f9du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00409f9d LEAVE */
    s3_instruction(c, 0x00409f9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00409f9e RET */
}
void fn_0040a21f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040a21fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040a21f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040a220 MOV ESI,ECX */
    s3_instruction(c, 0x0040a222u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040a222 CALL 0x40a23f */
        c->r[4] -= 4; wr32(c->r[4], 0x40a227u);
        CALL_FN(0040a23f);
    }
    s3_verify_return(c, 0x0040a227u);
    s3_instruction(c, 0x0040a227u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040a227 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a22cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a239; }  /* 0040a22c JE 0x40a239 */
    s3_instruction(c, 0x0040a22eu, 1u, 0x56ull, 0x0ull);
    {   /* 0040a22e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a22fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040a22f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040a234u, 5u, 0xffff8fb4e8ull, 0x0ull);
    {   /* 0040a234 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40a239u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040a239u);
L_0040a239: ;
    s3_instruction(c, 0x0040a239u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040a239 MOV EAX,ESI */
    s3_instruction(c, 0x0040a23bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040a23b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040a23cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040a23c RET 0x4 */
}
void fn_0040a23f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040a23fu, 5u, 0xa760bfb8ull, 0x0ull);
    c->r[0] = 0xa760bfu;  /* 0040a23f MOV EAX,0xa760bf */
    s3_instruction(c, 0x0040a244u, 5u, 0x65694fe8ull, 0x0ull);
    {   /* 0040a244 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a249u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040a249u);
    s3_instruction(c, 0x0040a249u, 1u, 0x51ull, 0x0ull);
    {   /* 0040a249 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a24au, 1u, 0x53ull, 0x0ull);
    {   /* 0040a24a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a24bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040a24b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a24cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040a24c MOV ESI,ECX */
    s3_instruction(c, 0x0040a24eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040a24e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040a251u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 0040a251 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0040a254u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0040a254 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040a256u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a256 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a258u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0040a258 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0040a25fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a267; }  /* 0040a25f JE 0x40a267 */
    s3_instruction(c, 0x0040a261u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040a261 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040a263u, 1u, 0x50ull, 0x0ull);
    {   /* 0040a263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a264u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040a264 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40a267u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a267u);
L_0040a267: ;
    s3_instruction(c, 0x0040a267u, 3u, 0x384e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 0040a267 MOV ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0040a26au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040a26a CMP ECX,EBX */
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
    s3_instruction(c, 0x0040a26cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a276; }  /* 0040a26c JE 0x40a276 */
    s3_instruction(c, 0x0040a26eu, 5u, 0xffff8c32e8ull, 0x0ull);
    {   /* 0040a26e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a273u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040a273u);
    s3_instruction(c, 0x0040a273u, 3u, 0x385e89ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 0040a273 MOV dword ptr [ESI + 0x38],EBX */
L_0040a276: ;
    s3_instruction(c, 0x0040a276u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0040a276 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0040a279u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040a279 CMP ECX,EBX */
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
    s3_instruction(c, 0x0040a27bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a285; }  /* 0040a27b JE 0x40a285 */
    s3_instruction(c, 0x0040a27du, 5u, 0xffff8c23e8ull, 0x0ull);
    {   /* 0040a27d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a282u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040a282u);
    s3_instruction(c, 0x0040a282u, 3u, 0x1c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0040a282 MOV dword ptr [ESI + 0x1c],EBX */
L_0040a285: ;
    s3_instruction(c, 0x0040a285u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 0040a285 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0040a288u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040a288 CMP ECX,EBX */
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
    s3_instruction(c, 0x0040a28au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a294; }  /* 0040a28a JE 0x40a294 */
    s3_instruction(c, 0x0040a28cu, 5u, 0xffff8c14e8ull, 0x0ull);
    {   /* 0040a28c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a291u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040a291u);
    s3_instruction(c, 0x0040a291u, 3u, 0x145e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0040a291 MOV dword ptr [ESI + 0x14],EBX */
L_0040a294: ;
    s3_instruction(c, 0x0040a294u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0040a294 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0040a297u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0040a297 CMP ECX,EBX */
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
    s3_instruction(c, 0x0040a299u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a2a3; }  /* 0040a299 JE 0x40a2a3 */
    s3_instruction(c, 0x0040a29bu, 5u, 0xffff8c05e8ull, 0x0ull);
    {   /* 0040a29b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40a2a0u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0040a2a0u);
    s3_instruction(c, 0x0040a2a0u, 3u, 0x105e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0040a2a0 MOV dword ptr [ESI + 0x10],EBX */
L_0040a2a3: ;
    s3_instruction(c, 0x0040a2a3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040a2a3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040a2a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040a2a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040a2a8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040a2a8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040a2abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040a2b3; }  /* 0040a2ab JE 0x40a2b3 */
    s3_instruction(c, 0x0040a2adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040a2ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040a2afu, 1u, 0x50ull, 0x0ull);
    {   /* 0040a2af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040a2b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040a2b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40a2b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040a2b3u);
L_0040a2b3: ;
    s3_instruction(c, 0x0040a2b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040a2b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040a2b6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040a2b6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040a2bcu, 1u, 0x5eull, 0x0ull);
    {   /* 0040a2bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040a2bdu, 1u, 0x5bull, 0x0ull);
    {   /* 0040a2bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0040a2beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040a2be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040a2c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040a2c5 LEAVE */
    s3_instruction(c, 0x0040a2c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040a2c6 RET */
}
void fn_0040b992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b992u, 1u, 0x56ull, 0x0ull);
    {   /* 0040b992 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b993u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040b993 MOV ESI,ECX */
    s3_instruction(c, 0x0040b995u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040b995 CALL 0x40b9b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b99au);
        CALL_FN(0040b9b2);
    }
    s3_verify_return(c, 0x0040b99au);
    s3_instruction(c, 0x0040b99au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040b99a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b99fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b9ac; }  /* 0040b99f JE 0x40b9ac */
    s3_instruction(c, 0x0040b9a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0040b9a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9a2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040b9a2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040b9a7u, 5u, 0xffff7841e8ull, 0x0ull);
    {   /* 0040b9a7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40b9acu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040b9acu);
L_0040b9ac: ;
    s3_instruction(c, 0x0040b9acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040b9ac MOV EAX,ESI */
    s3_instruction(c, 0x0040b9aeu, 1u, 0x5eull, 0x0ull);
    {   /* 0040b9ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040b9afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040b9af RET 0x4 */
}
void fn_0040b9b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040b9b2u, 5u, 0xa76414b8ull, 0x0ull);
    c->r[0] = 0xa76414u;  /* 0040b9b2 MOV EAX,0xa76414 */
    s3_instruction(c, 0x0040b9b7u, 5u, 0x6551dce8ull, 0x0ull);
    {   /* 0040b9b7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40b9bcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040b9bcu);
    s3_instruction(c, 0x0040b9bcu, 1u, 0x51ull, 0x0ull);
    {   /* 0040b9bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0040b9bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040b9be MOV ESI,ECX */
    s3_instruction(c, 0x0040b9c0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040b9c0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040b9c3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040b9c3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040b9c6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040b9c6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b9cau, 2u, 0xc085ull, 0x0ull);
    {   /* 0040b9ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040b9ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040b9d4; }  /* 0040b9cc JE 0x40b9d4 */
    s3_instruction(c, 0x0040b9ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040b9ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040b9d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0040b9d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040b9d1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040b9d1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40b9d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040b9d4u);
L_0040b9d4: ;
    s3_instruction(c, 0x0040b9d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040b9d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040b9d7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040b9d7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040b9ddu, 1u, 0x5eull, 0x0ull);
    {   /* 0040b9dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040b9deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040b9de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040b9e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040b9e5 LEAVE */
    s3_instruction(c, 0x0040b9e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040b9e6 RET */
}
void fn_0040c190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c190u, 1u, 0x56ull, 0x0ull);
    {   /* 0040c190 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c191u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c191 MOV ESI,ECX */
    s3_instruction(c, 0x0040c193u, 5u, 0x38e8ull, 0x0ull);
    {   /* 0040c193 CALL 0x40c1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c198u);
        CALL_FN(0040c1d0);
    }
    s3_verify_return(c, 0x0040c198u);
    s3_instruction(c, 0x0040c198u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040c198 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c19du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c1aa; }  /* 0040c19d JE 0x40c1aa */
    s3_instruction(c, 0x0040c19fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c19f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c1a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040c1a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040c1a5u, 5u, 0xffff7043e8ull, 0x0ull);
    {   /* 0040c1a5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40c1aau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040c1aau);
L_0040c1aa: ;
    s3_instruction(c, 0x0040c1aau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040c1aa MOV EAX,ESI */
    s3_instruction(c, 0x0040c1acu, 1u, 0x5eull, 0x0ull);
    {   /* 0040c1ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c1adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040c1ad RET 0x4 */
}
void fn_0040c1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c1b0u, 1u, 0x56ull, 0x0ull);
    {   /* 0040c1b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c1b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c1b1 MOV ESI,ECX */
    s3_instruction(c, 0x0040c1b3u, 5u, 0x48e8ull, 0x0ull);
    {   /* 0040c1b3 CALL 0x40c200 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c1b8u);
        CALL_FN(0040c200);
    }
    s3_verify_return(c, 0x0040c1b8u);
    s3_instruction(c, 0x0040c1b8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040c1b8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c1bdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c1ca; }  /* 0040c1bd JE 0x40c1ca */
    s3_instruction(c, 0x0040c1bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c1bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c1c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040c1c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040c1c5u, 5u, 0xffff7023e8ull, 0x0ull);
    {   /* 0040c1c5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40c1cau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040c1cau);
L_0040c1ca: ;
    s3_instruction(c, 0x0040c1cau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040c1ca MOV EAX,ESI */
    s3_instruction(c, 0x0040c1ccu, 1u, 0x5eull, 0x0ull);
    {   /* 0040c1cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c1cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040c1cd RET 0x4 */
}
void fn_0040c1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c1d0u, 5u, 0xa76548b8ull, 0x0ull);
    c->r[0] = 0xa76548u;  /* 0040c1d0 MOV EAX,0xa76548 */
    s3_instruction(c, 0x0040c1d5u, 5u, 0x6549bee8ull, 0x0ull);
    {   /* 0040c1d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c1dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040c1dau);
    s3_instruction(c, 0x0040c1dau, 1u, 0x51ull, 0x0ull);
    {   /* 0040c1da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c1dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c1db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c1dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c1dc MOV ESI,ECX */
    s3_instruction(c, 0x0040c1deu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040c1de MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040c1e1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040c1e1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c1e5u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0040c1e5 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0040c1e8u, 5u, 0xa87be8ull, 0x0ull);
    {   /* 0040c1e8 CALL 0x416a68 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c1edu);
        recomp_call(c, 0x416a68u);
    }
    s3_verify_return(c, 0x0040c1edu);
    s3_instruction(c, 0x0040c1edu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040c1ed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040c1f0u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040c1f0 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040c1f6u, 1u, 0x5eull, 0x0ull);
    {   /* 0040c1f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c1f7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040c1f7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040c1feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040c1fe LEAVE */
    s3_instruction(c, 0x0040c1ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040c1ff RET */
}
void fn_0040c200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c200u, 5u, 0xa7655cb8ull, 0x0ull);
    c->r[0] = 0xa7655cu;  /* 0040c200 MOV EAX,0xa7655c */
    s3_instruction(c, 0x0040c205u, 5u, 0x65498ee8ull, 0x0ull);
    {   /* 0040c205 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c20au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040c20au);
    s3_instruction(c, 0x0040c20au, 1u, 0x51ull, 0x0ull);
    {   /* 0040c20a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c20bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c20b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c20cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c20c MOV ESI,ECX */
    s3_instruction(c, 0x0040c20eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040c20e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040c211u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040c211 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040c214u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040c214 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c218u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040c218 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c21au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c222; }  /* 0040c21a JE 0x40c222 */
    s3_instruction(c, 0x0040c21cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040c21c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040c21eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040c21e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c21fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040c21f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40c222u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040c222u);
L_0040c222: ;
    s3_instruction(c, 0x0040c222u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040c222 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040c225u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040c225 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040c22bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040c22b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c22cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040c22c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040c233u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040c233 LEAVE */
    s3_instruction(c, 0x0040c234u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040c234 RET */
}
void fn_0040c7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c7dcu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c7dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c7ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c7dd MOV ESI,ECX */
    s3_instruction(c, 0x0040c7dfu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040c7df CALL 0x40c7fc */
        c->r[4] -= 4; wr32(c->r[4], 0x40c7e4u);
        CALL_FN(0040c7fc);
    }
    s3_verify_return(c, 0x0040c7e4u);
    s3_instruction(c, 0x0040c7e4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040c7e4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c7e9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c7f6; }  /* 0040c7e9 JE 0x40c7f6 */
    s3_instruction(c, 0x0040c7ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0040c7eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c7ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040c7ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040c7f1u, 5u, 0xffff69f7e8ull, 0x0ull);
    {   /* 0040c7f1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40c7f6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040c7f6u);
L_0040c7f6: ;
    s3_instruction(c, 0x0040c7f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040c7f6 MOV EAX,ESI */
    s3_instruction(c, 0x0040c7f8u, 1u, 0x5eull, 0x0ull);
    {   /* 0040c7f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c7f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040c7f9 RET 0x4 */
}
void fn_0040c7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040c7fcu, 5u, 0xa76660b8ull, 0x0ull);
    c->r[0] = 0xa76660u;  /* 0040c7fc MOV EAX,0xa76660 */
    s3_instruction(c, 0x0040c801u, 5u, 0x654392e8ull, 0x0ull);
    {   /* 0040c801 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40c806u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040c806u);
    s3_instruction(c, 0x0040c806u, 1u, 0x51ull, 0x0ull);
    {   /* 0040c806 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c807u, 1u, 0x56ull, 0x0ull);
    {   /* 0040c807 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c808u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040c808 MOV ESI,ECX */
    s3_instruction(c, 0x0040c80au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040c80a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040c80du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040c80d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040c810u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040c810 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c814u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040c814 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040c816u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040c81e; }  /* 0040c816 JE 0x40c81e */
    s3_instruction(c, 0x0040c818u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040c818 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040c81au, 1u, 0x50ull, 0x0ull);
    {   /* 0040c81a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040c81bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040c81b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40c81eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040c81eu);
L_0040c81e: ;
    s3_instruction(c, 0x0040c81eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040c81e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040c821u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040c821 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040c827u, 1u, 0x5eull, 0x0ull);
    {   /* 0040c827 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040c828u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040c828 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040c82fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040c82f LEAVE */
    s3_instruction(c, 0x0040c830u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040c830 RET */
}
void fn_0040d47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040d47bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040d47b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d47cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040d47c MOV ESI,ECX */
    s3_instruction(c, 0x0040d47eu, 5u, 0x38e8ull, 0x0ull);
    {   /* 0040d47e CALL 0x40d4bb */
        c->r[4] -= 4; wr32(c->r[4], 0x40d483u);
        CALL_FN(0040d4bb);
    }
    s3_verify_return(c, 0x0040d483u);
    s3_instruction(c, 0x0040d483u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040d483 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040d488u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040d495; }  /* 0040d488 JE 0x40d495 */
    s3_instruction(c, 0x0040d48au, 1u, 0x56ull, 0x0ull);
    {   /* 0040d48a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d48bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040d48b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040d490u, 5u, 0xffff5d58e8ull, 0x0ull);
    {   /* 0040d490 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40d495u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040d495u);
L_0040d495: ;
    s3_instruction(c, 0x0040d495u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040d495 MOV EAX,ESI */
    s3_instruction(c, 0x0040d497u, 1u, 0x5eull, 0x0ull);
    {   /* 0040d497 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040d498u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040d498 RET 0x4 */
}
void fn_0040d49b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040d49bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040d49b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d49cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040d49c MOV ESI,ECX */
    s3_instruction(c, 0x0040d49eu, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0040d49e CALL 0x40d4f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x40d4a3u);
        CALL_FN(0040d4f1);
    }
    s3_verify_return(c, 0x0040d4a3u);
    s3_instruction(c, 0x0040d4a3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040d4a3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040d4a8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040d4b5; }  /* 0040d4a8 JE 0x40d4b5 */
    s3_instruction(c, 0x0040d4aau, 1u, 0x56ull, 0x0ull);
    {   /* 0040d4aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d4abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040d4ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040d4b0u, 5u, 0xffff5d38e8ull, 0x0ull);
    {   /* 0040d4b0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40d4b5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040d4b5u);
L_0040d4b5: ;
    s3_instruction(c, 0x0040d4b5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040d4b5 MOV EAX,ESI */
    s3_instruction(c, 0x0040d4b7u, 1u, 0x5eull, 0x0ull);
    {   /* 0040d4b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040d4b8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040d4b8 RET 0x4 */
}
void fn_0040d4bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040d4bbu, 5u, 0xa76840b8ull, 0x0ull);
    c->r[0] = 0xa76840u;  /* 0040d4bb MOV EAX,0xa76840 */
    s3_instruction(c, 0x0040d4c0u, 5u, 0x6536d3e8ull, 0x0ull);
    {   /* 0040d4c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40d4c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040d4c5u);
    s3_instruction(c, 0x0040d4c5u, 1u, 0x51ull, 0x0ull);
    {   /* 0040d4c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d4c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0040d4c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d4c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040d4c7 MOV ESI,ECX */
    s3_instruction(c, 0x0040d4c9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040d4c9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040d4ccu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040d4cc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040d4d0u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0040d4d0 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0040d4d3u, 6u, 0xaf06ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06acu));  /* 0040d4d3 MOV dword ptr [ECX],0xaf06ac */
    s3_instruction(c, 0x0040d4d9u, 5u, 0x9694e8ull, 0x0ull);
    {   /* 0040d4d9 CALL 0x416b72 */
        c->r[4] -= 4; wr32(c->r[4], 0x40d4deu);
        recomp_call(c, 0x416b72u);
    }
    s3_verify_return(c, 0x0040d4deu);
    s3_instruction(c, 0x0040d4deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040d4de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040d4e1u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040d4e1 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040d4e7u, 1u, 0x5eull, 0x0ull);
    {   /* 0040d4e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040d4e8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040d4e8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040d4efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040d4ef LEAVE */
    s3_instruction(c, 0x0040d4f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040d4f0 RET */
}
void fn_0040d4f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040d4f1u, 5u, 0xa7685fb8ull, 0x0ull);
    c->r[0] = 0xa7685fu;  /* 0040d4f1 MOV EAX,0xa7685f */
    s3_instruction(c, 0x0040d4f6u, 5u, 0x65369de8ull, 0x0ull);
    {   /* 0040d4f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40d4fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040d4fbu);
    s3_instruction(c, 0x0040d4fbu, 1u, 0x51ull, 0x0ull);
    {   /* 0040d4fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d4fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0040d4fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d4fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040d4fd MOV ESI,ECX */
    s3_instruction(c, 0x0040d4ffu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040d4ff MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040d502u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0040d502 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0040d505u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0040d505 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0040d50cu, 5u, 0x93a4e8ull, 0x0ull);
    {   /* 0040d50c CALL 0x4168b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40d511u);
        recomp_call(c, 0x4168b5u);
    }
    s3_verify_return(c, 0x0040d511u);
    s3_instruction(c, 0x0040d511u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040d511 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040d514u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0040d514 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040d518u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040d518 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040d51au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040d522; }  /* 0040d51a JE 0x40d522 */
    s3_instruction(c, 0x0040d51cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040d51c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040d51eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040d51e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040d51fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040d51f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40d522u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040d522u);
L_0040d522: ;
    s3_instruction(c, 0x0040d522u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040d522 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040d525u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040d525 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040d52bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040d52b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040d52cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040d52c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040d533u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040d533 LEAVE */
    s3_instruction(c, 0x0040d534u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040d534 RET */
}
void fn_0040dadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040dadcu, 1u, 0x56ull, 0x0ull);
    {   /* 0040dadc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040daddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040dadd MOV ESI,ECX */
    s3_instruction(c, 0x0040dadfu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040dadf CALL 0x40dafc */
        c->r[4] -= 4; wr32(c->r[4], 0x40dae4u);
        CALL_FN(0040dafc);
    }
    s3_verify_return(c, 0x0040dae4u);
    s3_instruction(c, 0x0040dae4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040dae4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040dae9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040daf6; }  /* 0040dae9 JE 0x40daf6 */
    s3_instruction(c, 0x0040daebu, 1u, 0x56ull, 0x0ull);
    {   /* 0040daeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040daecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040daec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040daf1u, 5u, 0xffff56f7e8ull, 0x0ull);
    {   /* 0040daf1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40daf6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040daf6u);
L_0040daf6: ;
    s3_instruction(c, 0x0040daf6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040daf6 MOV EAX,ESI */
    s3_instruction(c, 0x0040daf8u, 1u, 0x5eull, 0x0ull);
    {   /* 0040daf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040daf9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040daf9 RET 0x4 */
}
void fn_0040dafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040dafcu, 5u, 0xa76964b8ull, 0x0ull);
    c->r[0] = 0xa76964u;  /* 0040dafc MOV EAX,0xa76964 */
    s3_instruction(c, 0x0040db01u, 5u, 0x653092e8ull, 0x0ull);
    {   /* 0040db01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40db06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040db06u);
    s3_instruction(c, 0x0040db06u, 1u, 0x51ull, 0x0ull);
    {   /* 0040db06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040db07u, 1u, 0x56ull, 0x0ull);
    {   /* 0040db07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040db08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040db08 MOV ESI,ECX */
    s3_instruction(c, 0x0040db0au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040db0a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040db0du, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040db0d MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040db10u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040db10 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040db14u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040db14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040db16u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040db1e; }  /* 0040db16 JE 0x40db1e */
    s3_instruction(c, 0x0040db18u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040db18 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040db1au, 1u, 0x50ull, 0x0ull);
    {   /* 0040db1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040db1bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040db1b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40db1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040db1eu);
L_0040db1e: ;
    s3_instruction(c, 0x0040db1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040db1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040db21u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040db21 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040db27u, 1u, 0x5eull, 0x0ull);
    {   /* 0040db27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040db28u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040db28 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040db2fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040db2f LEAVE */
    s3_instruction(c, 0x0040db30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040db30 RET */
}
void fn_0040e0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040e0fau, 1u, 0x56ull, 0x0ull);
    {   /* 0040e0fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e0fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040e0fb MOV ESI,ECX */
    s3_instruction(c, 0x0040e0fdu, 5u, 0x38e8ull, 0x0ull);
    {   /* 0040e0fd CALL 0x40e13a */
        c->r[4] -= 4; wr32(c->r[4], 0x40e102u);
        CALL_FN(0040e13a);
    }
    s3_verify_return(c, 0x0040e102u);
    s3_instruction(c, 0x0040e102u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040e102 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040e107u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040e114; }  /* 0040e107 JE 0x40e114 */
    s3_instruction(c, 0x0040e109u, 1u, 0x56ull, 0x0ull);
    {   /* 0040e109 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e10au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040e10a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040e10fu, 5u, 0xffff50d9e8ull, 0x0ull);
    {   /* 0040e10f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40e114u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040e114u);
L_0040e114: ;
    s3_instruction(c, 0x0040e114u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040e114 MOV EAX,ESI */
    s3_instruction(c, 0x0040e116u, 1u, 0x5eull, 0x0ull);
    {   /* 0040e116 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040e117u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040e117 RET 0x4 */
}
void fn_0040e11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040e11au, 1u, 0x56ull, 0x0ull);
    {   /* 0040e11a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e11bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040e11b MOV ESI,ECX */
    s3_instruction(c, 0x0040e11du, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0040e11d CALL 0x40e170 */
        c->r[4] -= 4; wr32(c->r[4], 0x40e122u);
        CALL_FN(0040e170);
    }
    s3_verify_return(c, 0x0040e122u);
    s3_instruction(c, 0x0040e122u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040e122 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040e127u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040e134; }  /* 0040e127 JE 0x40e134 */
    s3_instruction(c, 0x0040e129u, 1u, 0x56ull, 0x0ull);
    {   /* 0040e129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e12au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040e12a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040e12fu, 5u, 0xffff50b9e8ull, 0x0ull);
    {   /* 0040e12f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40e134u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040e134u);
L_0040e134: ;
    s3_instruction(c, 0x0040e134u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040e134 MOV EAX,ESI */
    s3_instruction(c, 0x0040e136u, 1u, 0x5eull, 0x0ull);
    {   /* 0040e136 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040e137u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040e137 RET 0x4 */
}
void fn_0040e13a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040e13au, 5u, 0xa76a4cb8ull, 0x0ull);
    c->r[0] = 0xa76a4cu;  /* 0040e13a MOV EAX,0xa76a4c */
    s3_instruction(c, 0x0040e13fu, 5u, 0x652a54e8ull, 0x0ull);
    {   /* 0040e13f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40e144u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040e144u);
    s3_instruction(c, 0x0040e144u, 1u, 0x51ull, 0x0ull);
    {   /* 0040e144 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e145u, 1u, 0x56ull, 0x0ull);
    {   /* 0040e145 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e146u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040e146 MOV ESI,ECX */
    s3_instruction(c, 0x0040e148u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040e148 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040e14bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040e14b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040e14fu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0040e14f LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0040e152u, 6u, 0xaf06bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06bcu));  /* 0040e152 MOV dword ptr [ECX],0xaf06bc */
    s3_instruction(c, 0x0040e158u, 5u, 0x8a8de8ull, 0x0ull);
    {   /* 0040e158 CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x40e15du);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x0040e15du);
    s3_instruction(c, 0x0040e15du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040e15d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040e160u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040e160 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040e166u, 1u, 0x5eull, 0x0ull);
    {   /* 0040e166 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040e167u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040e167 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040e16eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040e16e LEAVE */
    s3_instruction(c, 0x0040e16fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040e16f RET */
}
void fn_0040e170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040e170u, 5u, 0xa76a60b8ull, 0x0ull);
    c->r[0] = 0xa76a60u;  /* 0040e170 MOV EAX,0xa76a60 */
    s3_instruction(c, 0x0040e175u, 5u, 0x652a1ee8ull, 0x0ull);
    {   /* 0040e175 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40e17au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040e17au);
    s3_instruction(c, 0x0040e17au, 1u, 0x51ull, 0x0ull);
    {   /* 0040e17a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e17bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040e17b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e17cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040e17c MOV ESI,ECX */
    s3_instruction(c, 0x0040e17eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040e17e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040e181u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040e181 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040e184u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040e184 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040e188u, 2u, 0xc085ull, 0x0ull);
    {   /* 0040e188 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040e18au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040e192; }  /* 0040e18a JE 0x40e192 */
    s3_instruction(c, 0x0040e18cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040e18c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040e18eu, 1u, 0x50ull, 0x0ull);
    {   /* 0040e18e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040e18fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040e18f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40e192u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040e192u);
L_0040e192: ;
    s3_instruction(c, 0x0040e192u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040e192 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040e195u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040e195 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040e19bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040e19b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040e19cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040e19c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040e1a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040e1a3 LEAVE */
    s3_instruction(c, 0x0040e1a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040e1a4 RET */
}
void fn_0040f140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f140u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f141u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f141 MOV ESI,ECX */
    s3_instruction(c, 0x0040f143u, 5u, 0x38e8ull, 0x0ull);
    {   /* 0040f143 CALL 0x40f180 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f148u);
        CALL_FN(0040f180);
    }
    s3_verify_return(c, 0x0040f148u);
    s3_instruction(c, 0x0040f148u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040f148 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f14du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f15a; }  /* 0040f14d JE 0x40f15a */
    s3_instruction(c, 0x0040f14fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040f14f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f150u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040f150 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040f155u, 5u, 0xffff4093e8ull, 0x0ull);
    {   /* 0040f155 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40f15au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040f15au);
L_0040f15a: ;
    s3_instruction(c, 0x0040f15au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040f15a MOV EAX,ESI */
    s3_instruction(c, 0x0040f15cu, 1u, 0x5eull, 0x0ull);
    {   /* 0040f15c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f15du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040f15d RET 0x4 */
}
void fn_0040f160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f160u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f160 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f161u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f161 MOV ESI,ECX */
    s3_instruction(c, 0x0040f163u, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0040f163 CALL 0x40f1b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f168u);
        CALL_FN(0040f1b6);
    }
    s3_verify_return(c, 0x0040f168u);
    s3_instruction(c, 0x0040f168u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040f168 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f16du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f17a; }  /* 0040f16d JE 0x40f17a */
    s3_instruction(c, 0x0040f16fu, 1u, 0x56ull, 0x0ull);
    {   /* 0040f16f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f170u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040f170 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040f175u, 5u, 0xffff4073e8ull, 0x0ull);
    {   /* 0040f175 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40f17au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040f17au);
L_0040f17a: ;
    s3_instruction(c, 0x0040f17au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040f17a MOV EAX,ESI */
    s3_instruction(c, 0x0040f17cu, 1u, 0x5eull, 0x0ull);
    {   /* 0040f17c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f17du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040f17d RET 0x4 */
}
void fn_0040f180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f180u, 5u, 0xa76c74b8ull, 0x0ull);
    c->r[0] = 0xa76c74u;  /* 0040f180 MOV EAX,0xa76c74 */
    s3_instruction(c, 0x0040f185u, 5u, 0x651a0ee8ull, 0x0ull);
    {   /* 0040f185 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f18au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040f18au);
    s3_instruction(c, 0x0040f18au, 1u, 0x51ull, 0x0ull);
    {   /* 0040f18a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f18bu, 1u, 0x56ull, 0x0ull);
    {   /* 0040f18b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f18cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f18c MOV ESI,ECX */
    s3_instruction(c, 0x0040f18eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040f18e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040f191u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040f191 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f195u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0040f195 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0040f198u, 6u, 0xaf06c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06c8u));  /* 0040f198 MOV dword ptr [ECX],0xaf06c8 */
    s3_instruction(c, 0x0040f19eu, 5u, 0x7abfe8ull, 0x0ull);
    {   /* 0040f19e CALL 0x416c62 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f1a3u);
        recomp_call(c, 0x416c62u);
    }
    s3_verify_return(c, 0x0040f1a3u);
    s3_instruction(c, 0x0040f1a3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040f1a3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040f1a6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040f1a6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040f1acu, 1u, 0x5eull, 0x0ull);
    {   /* 0040f1ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f1adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040f1ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040f1b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040f1b4 LEAVE */
    s3_instruction(c, 0x0040f1b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040f1b5 RET */
}
void fn_0040f1b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f1b6u, 5u, 0xa76c88b8ull, 0x0ull);
    c->r[0] = 0xa76c88u;  /* 0040f1b6 MOV EAX,0xa76c88 */
    s3_instruction(c, 0x0040f1bbu, 5u, 0x6519d8e8ull, 0x0ull);
    {   /* 0040f1bb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f1c0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040f1c0u);
    s3_instruction(c, 0x0040f1c0u, 1u, 0x51ull, 0x0ull);
    {   /* 0040f1c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f1c1u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f1c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f1c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f1c2 MOV ESI,ECX */
    s3_instruction(c, 0x0040f1c4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040f1c4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040f1c7u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040f1c7 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040f1cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040f1ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f1ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040f1ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f1d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f1d8; }  /* 0040f1d0 JE 0x40f1d8 */
    s3_instruction(c, 0x0040f1d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f1d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f1d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f1d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f1d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f1d8u);
L_0040f1d8: ;
    s3_instruction(c, 0x0040f1d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040f1d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040f1dbu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040f1db MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040f1e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0040f1e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f1e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040f1e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040f1e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040f1e9 LEAVE */
    s3_instruction(c, 0x0040f1eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040f1ea RET */
}
void fn_0040f495(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f495u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f495 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f496u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f496 MOV ESI,ECX */
    s3_instruction(c, 0x0040f498u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040f498 CALL 0x40f4b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f49du);
        CALL_FN(0040f4b5);
    }
    s3_verify_return(c, 0x0040f49du);
    s3_instruction(c, 0x0040f49du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040f49d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f4a2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f4af; }  /* 0040f4a2 JE 0x40f4af */
    s3_instruction(c, 0x0040f4a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f4a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040f4a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040f4aau, 5u, 0xffff3d3ee8ull, 0x0ull);
    {   /* 0040f4aa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40f4afu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040f4afu);
L_0040f4af: ;
    s3_instruction(c, 0x0040f4afu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040f4af MOV EAX,ESI */
    s3_instruction(c, 0x0040f4b1u, 1u, 0x5eull, 0x0ull);
    {   /* 0040f4b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f4b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040f4b2 RET 0x4 */
}
void fn_0040f4b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f4b5u, 5u, 0xa76d08b8ull, 0x0ull);
    c->r[0] = 0xa76d08u;  /* 0040f4b5 MOV EAX,0xa76d08 */
    s3_instruction(c, 0x0040f4bau, 5u, 0x6516d9e8ull, 0x0ull);
    {   /* 0040f4ba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f4bfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040f4bfu);
    s3_instruction(c, 0x0040f4bfu, 1u, 0x51ull, 0x0ull);
    {   /* 0040f4bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4c0u, 1u, 0x56ull, 0x0ull);
    {   /* 0040f4c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040f4c1 MOV ESI,ECX */
    s3_instruction(c, 0x0040f4c3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040f4c3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040f4c6u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040f4c6 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040f4c9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040f4c9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f4cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040f4cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f4cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f4d7; }  /* 0040f4cf JE 0x40f4d7 */
    s3_instruction(c, 0x0040f4d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f4d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f4d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f4d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f4d4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f4d4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f4d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f4d7u);
L_0040f4d7: ;
    s3_instruction(c, 0x0040f4d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040f4d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040f4dau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040f4da MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040f4e0u, 1u, 0x5eull, 0x0ull);
    {   /* 0040f4e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040f4e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040f4e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040f4e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040f4e8 LEAVE */
    s3_instruction(c, 0x0040f4e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040f4e9 RET */
}
void fn_0040fa3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fa3du, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fa3e MOV ESI,ECX */
    s3_instruction(c, 0x0040fa40u, 5u, 0x38e8ull, 0x0ull);
    {   /* 0040fa40 CALL 0x40fa7d */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa45u);
        CALL_FN(0040fa7d);
    }
    s3_verify_return(c, 0x0040fa45u);
    s3_instruction(c, 0x0040fa45u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040fa45 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa4au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fa57; }  /* 0040fa4a JE 0x40fa57 */
    s3_instruction(c, 0x0040fa4cu, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa4du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040fa4d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040fa52u, 5u, 0xffff3796e8ull, 0x0ull);
    {   /* 0040fa52 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa57u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040fa57u);
L_0040fa57: ;
    s3_instruction(c, 0x0040fa57u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fa57 MOV EAX,ESI */
    s3_instruction(c, 0x0040fa59u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fa59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fa5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040fa5a RET 0x4 */
}
void fn_0040fa5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fa5du, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fa5e MOV ESI,ECX */
    s3_instruction(c, 0x0040fa60u, 5u, 0x4ee8ull, 0x0ull);
    {   /* 0040fa60 CALL 0x40fab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa65u);
        CALL_FN(0040fab3);
    }
    s3_verify_return(c, 0x0040fa65u);
    s3_instruction(c, 0x0040fa65u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040fa65 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa6au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fa77; }  /* 0040fa6a JE 0x40fa77 */
    s3_instruction(c, 0x0040fa6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa6du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040fa6d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040fa72u, 5u, 0xffff3776e8ull, 0x0ull);
    {   /* 0040fa72 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa77u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040fa77u);
L_0040fa77: ;
    s3_instruction(c, 0x0040fa77u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fa77 MOV EAX,ESI */
    s3_instruction(c, 0x0040fa79u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fa79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fa7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040fa7a RET 0x4 */
}
void fn_0040fa7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fa7du, 5u, 0xa76df8b8ull, 0x0ull);
    c->r[0] = 0xa76df8u;  /* 0040fa7d MOV EAX,0xa76df8 */
    s3_instruction(c, 0x0040fa82u, 5u, 0x651111e8ull, 0x0ull);
    {   /* 0040fa82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040fa87u);
    s3_instruction(c, 0x0040fa87u, 1u, 0x51ull, 0x0ull);
    {   /* 0040fa87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa88u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fa89 MOV ESI,ECX */
    s3_instruction(c, 0x0040fa8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040fa8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040fa8eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040fa8e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa92u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0040fa92 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0040fa95u, 6u, 0xaf070801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0708u));  /* 0040fa95 MOV dword ptr [ECX],0xaf0708 */
    s3_instruction(c, 0x0040fa9bu, 5u, 0x723ae8ull, 0x0ull);
    {   /* 0040fa9b CALL 0x416cda */
        c->r[4] -= 4; wr32(c->r[4], 0x40faa0u);
        recomp_call(c, 0x416cdau);
    }
    s3_verify_return(c, 0x0040faa0u);
    s3_instruction(c, 0x0040faa0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040faa0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040faa3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040faa3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040faa9u, 1u, 0x5eull, 0x0ull);
    {   /* 0040faa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040faaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040faaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040fab1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040fab1 LEAVE */
    s3_instruction(c, 0x0040fab2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fab2 RET */
}
void fn_0040fab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fab3u, 5u, 0xa76e0cb8ull, 0x0ull);
    c->r[0] = 0xa76e0cu;  /* 0040fab3 MOV EAX,0xa76e0c */
    s3_instruction(c, 0x0040fab8u, 5u, 0x6510dbe8ull, 0x0ull);
    {   /* 0040fab8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fabdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040fabdu);
    s3_instruction(c, 0x0040fabdu, 1u, 0x51ull, 0x0ull);
    {   /* 0040fabd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fabeu, 1u, 0x56ull, 0x0ull);
    {   /* 0040fabe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fabfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fabf MOV ESI,ECX */
    s3_instruction(c, 0x0040fac1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040fac1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040fac4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040fac4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040fac7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040fac7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040facbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040facb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040facdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fad5; }  /* 0040facd JE 0x40fad5 */
    s3_instruction(c, 0x0040facfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040facf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040fad1u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fad2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040fad2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40fad5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fad5u);
L_0040fad5: ;
    s3_instruction(c, 0x0040fad5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040fad5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040fad8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040fad8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040fadeu, 1u, 0x5eull, 0x0ull);
    {   /* 0040fade POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fadfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040fadf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040fae6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040fae6 LEAVE */
    s3_instruction(c, 0x0040fae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fae7 RET */
}
void fn_0040fdd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fdd6u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fdd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fdd7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fdd7 MOV ESI,ECX */
    s3_instruction(c, 0x0040fdd9u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0040fdd9 CALL 0x40fdf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fddeu);
        CALL_FN(0040fdf6);
    }
    s3_verify_return(c, 0x0040fddeu);
    s3_instruction(c, 0x0040fddeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0040fdde TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fde3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fdf0; }  /* 0040fde3 JE 0x40fdf0 */
    s3_instruction(c, 0x0040fde5u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fde5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fde6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0040fde6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0040fdebu, 5u, 0xffff33fde8ull, 0x0ull);
    {   /* 0040fdeb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x40fdf0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0040fdf0u);
L_0040fdf0: ;
    s3_instruction(c, 0x0040fdf0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fdf0 MOV EAX,ESI */
    s3_instruction(c, 0x0040fdf2u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fdf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fdf3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0040fdf3 RET 0x4 */
}
void fn_0040fdf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fdf6u, 5u, 0xa76e8cb8ull, 0x0ull);
    c->r[0] = 0xa76e8cu;  /* 0040fdf6 MOV EAX,0xa76e8c */
    s3_instruction(c, 0x0040fdfbu, 5u, 0x650d98e8ull, 0x0ull);
    {   /* 0040fdfb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fe00u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0040fe00u);
    s3_instruction(c, 0x0040fe00u, 1u, 0x51ull, 0x0ull);
    {   /* 0040fe00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe01u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fe01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fe02 MOV ESI,ECX */
    s3_instruction(c, 0x0040fe04u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0040fe04 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0040fe07u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0040fe07 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0040fe0au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0040fe0a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fe0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0040fe0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fe10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040fe18; }  /* 0040fe10 JE 0x40fe18 */
    s3_instruction(c, 0x0040fe12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040fe12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040fe14u, 1u, 0x50ull, 0x0ull);
    {   /* 0040fe14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fe15u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040fe15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40fe18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040fe18u);
L_0040fe18: ;
    s3_instruction(c, 0x0040fe18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0040fe18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0040fe1bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040fe1b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040fe21u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fe21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fe22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0040fe22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0040fe29u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0040fe29 LEAVE */
    s3_instruction(c, 0x0040fe2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fe2a RET */
}
