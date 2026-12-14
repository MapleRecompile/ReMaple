#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00911701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911701u, 1u, 0x55ull, 0x0ull);
    {   /* 00911701 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911702u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00911702 MOV EBP,ESP */
    s3_instruction(c, 0x00911704u, 1u, 0x51ull, 0x0ull);
    {   /* 00911704 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911705u, 1u, 0x51ull, 0x0ull);
    {   /* 00911705 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911706u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00911706 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00911709u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911709 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091170bu, 3u, 0x84539ull, 0x0ull);
    {   /* 0091170b CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0091170eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091170e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091170fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091170f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911710u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00911710 MOV ESI,ECX */
    s3_instruction(c, 0x00911712u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00911712 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00911715u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00911715 SETE AL */
    s3_instruction(c, 0x00911718u, 3u, 0xfa598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffau);  /* 00911718 LEA EBX,dword ptr [ECX + -0x6] */
    s3_instruction(c, 0x0091171bu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0091171b MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0091171eu, 6u, 0x5c0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5c0u));  /* 0091171e MOV ECX,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x00911724u, 3u, 0x38498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x38u));  /* 00911724 MOV ECX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x00911727u, 3u, 0x21c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x21u);  /* 00911727 IMUL ECX,ECX,0x21 */
    s3_instruction(c, 0x0091172au, 3u, 0x7cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7cu);  /* 0091172a IMUL EAX,EAX,0x7c */
    s3_instruction(c, 0x0091172du, 5u, 0x64307c83ull, 0x0ull);
    {   /* 0091172d CMP dword ptr [EAX + ESI*0x1 + 0x64],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x64u);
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
    s3_instruction(c, 0x00911732u, 4u, 0x6430448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x64u);  /* 00911732 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x64] */
    s3_instruction(c, 0x00911736u, 4u, 0x8f114c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] + 0xffffff8fu);  /* 00911736 LEA ECX,dword ptr [ECX + EDX*0x1 + -0x71] */
    s3_instruction(c, 0x0091173au, 1u, 0x57ull, 0x0ull);
    {   /* 0091173a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091173bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0091173b MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091173eu, 3u, 0x20788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x20u);  /* 0091173e LEA EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00911741u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911796; }  /* 00911741 JE 0x911796 */
    s3_instruction(c, 0x00911743u, 1u, 0x51ull, 0x0ull);
    {   /* 00911743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911744u, 1u, 0x53ull, 0x0ull);
    {   /* 00911744 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911745u, 1u, 0x57ull, 0x0ull);
    {   /* 00911745 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911746u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911746 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91174cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091174cu);
    s3_instruction(c, 0x0091174cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091174c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091174eu, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911796; }  /* 0091174e JE 0x911796 */
    s3_instruction(c, 0x00911750u, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 00911750 MOV dword ptr [EBP + 0xc],0x1 */
    s3_instruction(c, 0x00911757u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00911757 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
L_0091175a: ;
    s3_instruction(c, 0x0091175au, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0091175a PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091175du, 1u, 0x53ull, 0x0ull);
    {   /* 0091175d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091175eu, 1u, 0x57ull, 0x0ull);
    {   /* 0091175e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091175fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091175f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911765u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911765u);
    s3_instruction(c, 0x00911765u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911765 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911767u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911777; }  /* 00911767 JNE 0x911777 */
    s3_instruction(c, 0x00911769u, 3u, 0xc45ffull, 0x0ull);
    {   /* 00911769 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0091176cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0091176c ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x0091176fu, 4u, 0x40c7d83ull, 0x0ull);
    {   /* 0091176f CMP dword ptr [EBP + 0xc],0x4 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911773u, 2u, 0xe57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0091175a; }  /* 00911773 JLE 0x91175a */
    s3_instruction(c, 0x00911775u, 2u, 0x1febull, 0x0ull);
    goto L_00911796;  /* 00911775 JMP 0x911796 */
L_00911777: ;
    s3_instruction(c, 0x00911777u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00911777 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091177au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091177a MOV ECX,ESI */
    s3_instruction(c, 0x0091177cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0091177c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091177fu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0091177f CALL 0x91179d */
        c->r[4] -= 4; wr32(c->r[4], 0x911784u);
        CALL_FN(0091179d);
    }
    s3_verify_return(c, 0x00911784u);
    s3_instruction(c, 0x00911784u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00911784 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00911787u, 5u, 0xd70ee8ull, 0x0ull);
    {   /* 00911787 CALL 0x91ee9a */
        c->r[4] -= 4; wr32(c->r[4], 0x91178cu);
        recomp_call(c, 0x91ee9au);
    }
    s3_verify_return(c, 0x0091178cu);
    s3_instruction(c, 0x0091178cu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0091178c MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0091178fu, 2u, 0x6aull, 0x0ull);
    {   /* 0091178f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911791u, 5u, 0xced33e8ull, 0x0ull);
    {   /* 00911791 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x911796u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00911796u);
L_00911796: ;
    s3_instruction(c, 0x00911796u, 1u, 0x5full, 0x0ull);
    {   /* 00911796 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00911797u, 1u, 0x5eull, 0x0ull);
    {   /* 00911797 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911798u, 1u, 0x5bull, 0x0ull);
    {   /* 00911798 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00911799u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00911799 LEAVE */
    s3_instruction(c, 0x0091179au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0091179a RET 0x10 */
}
void fn_0091179d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091179du, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 0091179d MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009117a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009117a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009117a3u, 4u, 0x4244439ull, 0x0ull);
    {   /* 009117a3 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x009117a7u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009117a7 SETE AL */
    s3_instruction(c, 0x009117aau, 3u, 0x7cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7cu);  /* 009117aa IMUL EAX,EAX,0x7c */
    s3_instruction(c, 0x009117adu, 2u, 0xc103ull, 0x0ull);
    {   /* 009117ad ADD EAX,ECX */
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
    s3_instruction(c, 0x009117afu, 6u, 0xd8903bull, 0x0ull);
    {   /* 009117af CMP EDX,dword ptr [EAX + 0xd8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xd8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009117b5u, 6u, 0xd8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xd8u);  /* 009117b5 LEA ECX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x009117bbu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009117d2; }  /* 009117bb JNE 0x9117d2 */
    s3_instruction(c, 0x009117bdu, 2u, 0xd233ull, 0x0ull);
    {   /* 009117bd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009117bfu, 6u, 0xdc9039ull, 0x0ull);
    {   /* 009117bf CMP dword ptr [EAX + 0xdc],EDX */
        uint32_t ad_ = (c->r[0] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009117c5u, 6u, 0xdc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xdcu);  /* 009117c5 LEA ECX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x009117cbu, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009117cb SETE DL */
    s3_instruction(c, 0x009117ceu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 009117ce MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x009117d0u, 2u, 0xcebull, 0x0ull);
    goto L_009117de;  /* 009117d0 JMP 0x9117de */
L_009117d2: ;
    s3_instruction(c, 0x009117d2u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 009117d2 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x009117d4u, 10u, 0x1000000dc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdcu), (uint32_t)(0x1u));  /* 009117d4 MOV dword ptr [EAX + 0xdc],0x1 */
L_009117de: ;
    s3_instruction(c, 0x009117deu, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 009117de LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x009117e1u, 5u, 0x7d0e8ull, 0x0ull);
    {   /* 009117e1 CALL 0x911fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9117e6u);
        recomp_call(c, 0x911fb6u);
    }
    s3_verify_return(c, 0x009117e6u);
    s3_instruction(c, 0x009117e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009117e6 RET 0x8 */
}
void fn_009117e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009117e9u, 1u, 0x55ull, 0x0ull);
    {   /* 009117e9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009117eau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009117ea MOV EBP,ESP */
    s3_instruction(c, 0x009117ecu, 3u, 0xcec83ull, 0x0ull);
    {   /* 009117ec SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x009117efu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009117ef MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009117f2u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 009117f2 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009117f5u, 3u, 0xfac083ull, 0x0ull);
    {   /* 009117f5 ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x009117f8u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009117f8 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009117fbu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009117fb MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009117feu, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 009117fe IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x00911801u, 4u, 0x86583ull, 0x0ull);
    {   /* 00911801 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911805u, 1u, 0x53ull, 0x0ull);
    {   /* 00911805 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911806u, 1u, 0x56ull, 0x0ull);
    {   /* 00911806 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911807u, 4u, 0x8f10448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0xffffff8fu);  /* 00911807 LEA EAX,dword ptr [EAX + EDX*0x1 + -0x71] */
    s3_instruction(c, 0x0091180bu, 1u, 0x57ull, 0x0ull);
    {   /* 0091180b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091180cu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0091180c MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091180fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0091180f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00911812u, 3u, 0x64718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x64u);  /* 00911812 LEA ESI,dword ptr [ECX + 0x64] */
L_00911815: ;
    s3_instruction(c, 0x00911815u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00911815 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00911818u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00911818 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0091181bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091181b MOV ECX,ESI */
    s3_instruction(c, 0x0091181du, 7u, 0xffffffec853c8dull, 0x0ull);
    c->r[7] = (c->r[0] * 4u + 0xffffffecu);  /* 0091181d LEA EDI,dword ptr [EAX*0x4 + -0x14] */
    s3_instruction(c, 0x00911824u, 5u, 0x5de8ull, 0x0ull);
    {   /* 00911824 CALL 0x911886 */
        c->r[4] -= 4; wr32(c->r[4], 0x911829u);
        recomp_call(c, 0x911886u);
    }
    s3_verify_return(c, 0x00911829u);
    s3_instruction(c, 0x00911829u, 2u, 0xf83bull, 0x0ull);
    {   /* 00911829 CMP EDI,EAX */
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
    s3_instruction(c, 0x0091182bu, 2u, 0x2c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911859; }  /* 0091182b JGE 0x911859 */
    s3_instruction(c, 0x0091182du, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0091182d MOV EBX,EDI */
    s3_instruction(c, 0x0091182fu, 3u, 0x6e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x6u);  /* 0091182f SHL EBX,0x6 */
L_00911832: ;
    s3_instruction(c, 0x00911832u, 3u, 0xf875ffull, 0x0ull);
    {   /* 00911832 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911835u, 3u, 0x70468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x70u));  /* 00911835 MOV EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00911838u, 3u, 0xf475ffull, 0x0ull);
    {   /* 00911838 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091183bu, 4u, 0x1803448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x18u);  /* 0091183b LEA EAX,dword ptr [EBX + EAX*0x1 + 0x18] */
    s3_instruction(c, 0x0091183fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091183f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911840u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911840 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911846u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911846u);
    s3_instruction(c, 0x00911846u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911846 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911848u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091186e; }  /* 00911848 JNE 0x91186e */
    s3_instruction(c, 0x0091184au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091184a MOV ECX,ESI */
    s3_instruction(c, 0x0091184cu, 1u, 0x47ull, 0x0ull);
    {   /* 0091184c INC EDI */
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
    s3_instruction(c, 0x0091184du, 3u, 0x40c383ull, 0x0ull);
    {   /* 0091184d ADD EBX,0x40 */
        uint32_t a_ = c->r[3], b_ = 0x40u;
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
    s3_instruction(c, 0x00911850u, 5u, 0x31e8ull, 0x0ull);
    {   /* 00911850 CALL 0x911886 */
        c->r[4] -= 4; wr32(c->r[4], 0x911855u);
        recomp_call(c, 0x911886u);
    }
    s3_verify_return(c, 0x00911855u);
    s3_instruction(c, 0x00911855u, 2u, 0xf83bull, 0x0ull);
    {   /* 00911855 CMP EDI,EAX */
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
    s3_instruction(c, 0x00911857u, 2u, 0xd97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00911832; }  /* 00911857 JL 0x911832 */
L_00911859: ;
    s3_instruction(c, 0x00911859u, 3u, 0x845ffull, 0x0ull);
    {   /* 00911859 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0091185cu, 3u, 0x7cc683ull, 0x0ull);
    {   /* 0091185c ADD ESI,0x7c */
        uint32_t a_ = c->r[6], b_ = 0x7cu;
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
    s3_instruction(c, 0x0091185fu, 4u, 0x2087d83ull, 0x0ull);
    {   /* 0091185f CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00911863u, 2u, 0xb07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00911815; }  /* 00911863 JL 0x911815 */
    s3_instruction(c, 0x00911865u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911865 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00911867: ;
    s3_instruction(c, 0x00911867u, 1u, 0x5full, 0x0ull);
    {   /* 00911867 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00911868u, 1u, 0x5eull, 0x0ull);
    {   /* 00911868 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911869u, 1u, 0x5bull, 0x0ull);
    {   /* 00911869 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091186au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091186a LEAVE */
    s3_instruction(c, 0x0091186bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0091186b RET 0xc */
L_0091186e: ;
    s3_instruction(c, 0x0091186eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0091186e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911871u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00911871 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00911874u, 3u, 0x7cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x7cu);  /* 00911874 IMUL EAX,EAX,0x7c */
    s3_instruction(c, 0x00911877u, 7u, 0xd408848bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0xd4u));  /* 00911877 MOV EAX,dword ptr [EAX + ECX*0x1 + 0xd4] */
    s3_instruction(c, 0x0091187eu, 3u, 0x6e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x6u);  /* 0091187e SHL EDI,0x6 */
    s3_instruction(c, 0x00911881u, 3u, 0x38048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7]));  /* 00911881 MOV EAX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00911884u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911867;  /* 00911884 JMP 0x911867 */
}
void fn_00911997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911997u, 5u, 0xad8b34b8ull, 0x0ull);
    c->r[0] = 0xad8b34u;  /* 00911997 MOV EAX,0xad8b34 */
    s3_instruction(c, 0x0091199cu, 5u, 0x14f1f7e8ull, 0x0ull);
    {   /* 0091199c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9119a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009119a1u);
    s3_instruction(c, 0x009119a1u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 009119a1 SUB ESP,0x54 */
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
    s3_instruction(c, 0x009119a4u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009119a4 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009119a8u, 1u, 0x53ull, 0x0ull);
    {   /* 009119a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119a9u, 1u, 0x56ull, 0x0ull);
    {   /* 009119a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119aau, 1u, 0x57ull, 0x0ull);
    {   /* 009119aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119abu, 2u, 0x636aull, 0x0ull);
    {   /* 009119ab PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119adu, 5u, 0x11868ull, 0x0ull);
    {   /* 009119ad PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119b2u, 2u, 0x536aull, 0x0ull);
    {   /* 009119b2 PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119b4u, 2u, 0x56aull, 0x0ull);
    {   /* 009119b4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119b6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009119b6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009119b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009119b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009119ba MOV ESI,ECX */
    s3_instruction(c, 0x009119bcu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009119bc CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9119c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009119c2u);
    s3_instruction(c, 0x009119c2u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 009119c2 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009119c5u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 009119c5 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009119c8u, 1u, 0x53ull, 0x0ull);
    {   /* 009119c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119c9u, 1u, 0x57ull, 0x0ull);
    {   /* 009119c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119cau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009119ca LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009119cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009119cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119ceu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009119ce CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9119d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009119d4u);
    s3_instruction(c, 0x009119d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009119d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009119d6u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009119fa; }  /* 009119d6 JE 0x9119fa */
    s3_instruction(c, 0x009119d8u, 3u, 0x584e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x58u));  /* 009119d8 MOV ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x009119dbu, 2u, 0xc985ull, 0x0ull);
    {   /* 009119db TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009119ddu, 3u, 0x58468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x58u);  /* 009119dd LEA EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x009119e0u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009119fa; }  /* 009119e0 JE 0x9119fa */
    s3_instruction(c, 0x009119e2u, 3u, 0x3980ull, 0x0ull);
    {   /* 009119e2 CMP byte ptr [ECX],0x0 */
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
    s3_instruction(c, 0x009119e5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009119fa; }  /* 009119e5 JE 0x9119fa */
    s3_instruction(c, 0x009119e7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009119e7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009119eau, 3u, 0x2683ull, 0x0ull);
    {   /* 009119ea AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009119edu, 1u, 0x50ull, 0x0ull);
    {   /* 009119ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009119eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009119ee MOV ECX,ESI */
    s3_instruction(c, 0x009119f0u, 5u, 0xffb067d4e8ull, 0x0ull);
    {   /* 009119f0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9119f5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009119f5u);
    s3_instruction(c, 0x009119f5u, 5u, 0x22ee9ull, 0x0ull);
    goto L_00911c28;  /* 009119f5 JMP 0x911c28 */
L_009119fa: ;
    s3_instruction(c, 0x009119fau, 3u, 0x71fb83ull, 0x0ull);
    {   /* 009119fa CMP EBX,0x71 */
        uint32_t a_ = c->r[3], b_ = 0x71u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009119fdu, 6u, 0x2118e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911c14; }  /* 009119fd JLE 0x911c14 */
    s3_instruction(c, 0x00911a03u, 6u, 0x131fb81ull, 0x0ull);
    {   /* 00911a03 CMP EBX,0x131 */
        uint32_t a_ = c->r[3], b_ = 0x131u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911a09u, 6u, 0x2058d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911c14; }  /* 00911a09 JGE 0x911c14 */
    s3_instruction(c, 0x00911a0fu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00911a0f MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00911a12u, 6u, 0x5c0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5c0u));  /* 00911a12 MOV EAX,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x00911a18u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00911a18 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00911a1bu, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 00911a1b IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x00911a1eu, 4u, 0x8f185c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[3] + 0xffffff8fu);  /* 00911a1e LEA EBX,dword ptr [EAX + EBX*0x1 + -0x71] */
    s3_instruction(c, 0x00911a22u, 1u, 0x53ull, 0x0ull);
    {   /* 00911a22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a23u, 3u, 0xfac783ull, 0x0ull);
    {   /* 00911a23 ADD EDI,-0x6 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x00911a26u, 1u, 0x57ull, 0x0ull);
    {   /* 00911a26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a27u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00911a27 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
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
    s3_instruction(c, 0x00911a2du, 1u, 0x51ull, 0x0ull);
    {   /* 00911a2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a2eu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911a2e CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911a34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911a34u);
    s3_instruction(c, 0x00911a34u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911a34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911a36u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911a51; }  /* 00911a36 JE 0x911a51 */
    s3_instruction(c, 0x00911a38u, 5u, 0x2ac68ull, 0x0ull);
    {   /* 00911a38 PUSH 0x2ac */
        uint32_t v_ = 0x2acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00911a3d: ;
    s3_instruction(c, 0x00911a3du, 3u, 0x875ffull, 0x0ull);
    {   /* 00911a3d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a40u, 5u, 0xffe8cdc0e8ull, 0x0ull);
    {   /* 00911a40 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x911a45u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00911a45u);
    s3_instruction(c, 0x00911a45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00911a45 MOV ECX,EAX */
    s3_instruction(c, 0x00911a47u, 5u, 0xffaf4a09e8ull, 0x0ull);
    {   /* 00911a47 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x911a4cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00911a4cu);
    s3_instruction(c, 0x00911a4cu, 5u, 0x185e9ull, 0x0ull);
    goto L_00911bd6;  /* 00911a4c JMP 0x911bd6 */
L_00911a51: ;
    s3_instruction(c, 0x00911a51u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00911a51 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00911a54u, 1u, 0x53ull, 0x0ull);
    {   /* 00911a54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a55u, 1u, 0x57ull, 0x0ull);
    {   /* 00911a55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a56u, 5u, 0x7fc05ull, 0x0ull);
    {   /* 00911a56 ADD EAX,0x7fc */
        uint32_t a_ = c->r[0], b_ = 0x7fcu;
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
    s3_instruction(c, 0x00911a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00911a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a5cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911a5c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911a62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911a62u);
    s3_instruction(c, 0x00911a62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911a62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911a64u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911a6d; }  /* 00911a64 JE 0x911a6d */
    s3_instruction(c, 0x00911a66u, 5u, 0x2ad68ull, 0x0ull);
    {   /* 00911a66 PUSH 0x2ad */
        uint32_t v_ = 0x2adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a6bu, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911a3d;  /* 00911a6b JMP 0x911a3d */
L_00911a6d: ;
    s3_instruction(c, 0x00911a6du, 1u, 0x53ull, 0x0ull);
    {   /* 00911a6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00911a6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a6fu, 6u, 0x94868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x94u);  /* 00911a6f LEA EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00911a75u, 1u, 0x50ull, 0x0ull);
    {   /* 00911a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a76u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911a76 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911a7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911a7cu);
    s3_instruction(c, 0x00911a7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911a7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911a7eu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911a93; }  /* 00911a7e JNE 0x911a93 */
    s3_instruction(c, 0x00911a80u, 1u, 0x53ull, 0x0ull);
    {   /* 00911a80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a81u, 1u, 0x57ull, 0x0ull);
    {   /* 00911a81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a82u, 6u, 0x110868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x110u);  /* 00911a82 LEA EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x00911a88u, 1u, 0x50ull, 0x0ull);
    {   /* 00911a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a89u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911a89 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911a8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911a8fu);
    s3_instruction(c, 0x00911a8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911a8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911a91u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911a9a; }  /* 00911a91 JE 0x911a9a */
L_00911a93: ;
    s3_instruction(c, 0x00911a93u, 5u, 0x2ae68ull, 0x0ull);
    {   /* 00911a93 PUSH 0x2ae */
        uint32_t v_ = 0x2aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a98u, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911a3d;  /* 00911a98 JMP 0x911a3d */
L_00911a9a: ;
    s3_instruction(c, 0x00911a9au, 1u, 0x53ull, 0x0ull);
    {   /* 00911a9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00911a9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911a9cu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 00911a9c LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00911aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00911aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911aa3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911aa3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911aa9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911aa9u);
    s3_instruction(c, 0x00911aa9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911aa9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911aabu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911ac0; }  /* 00911aab JNE 0x911ac0 */
    s3_instruction(c, 0x00911aadu, 1u, 0x53ull, 0x0ull);
    {   /* 00911aad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911aaeu, 1u, 0x57ull, 0x0ull);
    {   /* 00911aae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911aafu, 6u, 0x120868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x120u);  /* 00911aaf LEA EAX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x00911ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 00911ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ab6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911ab6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911abcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911abcu);
    s3_instruction(c, 0x00911abcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911abc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911abeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911aca; }  /* 00911abe JE 0x911aca */
L_00911ac0: ;
    s3_instruction(c, 0x00911ac0u, 5u, 0x2af68ull, 0x0ull);
    {   /* 00911ac0 PUSH 0x2af */
        uint32_t v_ = 0x2afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ac5u, 5u, 0xffffff73e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911a3d;  /* 00911ac5 JMP 0x911a3d */
L_00911aca: ;
    s3_instruction(c, 0x00911acau, 1u, 0x53ull, 0x0ull);
    {   /* 00911aca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911acbu, 1u, 0x57ull, 0x0ull);
    {   /* 00911acb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911accu, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 00911acc LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00911ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 00911ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ad3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911ad3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911ad9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911ad9u);
    s3_instruction(c, 0x00911ad9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911ad9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911adbu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911af0; }  /* 00911adb JNE 0x911af0 */
    s3_instruction(c, 0x00911addu, 1u, 0x53ull, 0x0ull);
    {   /* 00911add PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911adeu, 1u, 0x57ull, 0x0ull);
    {   /* 00911ade PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911adfu, 6u, 0x130868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x130u);  /* 00911adf LEA EAX,dword ptr [ESI + 0x130] */
    s3_instruction(c, 0x00911ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 00911ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ae6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911ae6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911aecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911aecu);
    s3_instruction(c, 0x00911aecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911aec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911aeeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911afa; }  /* 00911aee JE 0x911afa */
L_00911af0: ;
    s3_instruction(c, 0x00911af0u, 5u, 0x2b068ull, 0x0ull);
    {   /* 00911af0 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911af5u, 5u, 0xffffff43e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911a3d;  /* 00911af5 JMP 0x911a3d */
L_00911afa: ;
    s3_instruction(c, 0x00911afau, 1u, 0x53ull, 0x0ull);
    {   /* 00911afa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911afbu, 1u, 0x57ull, 0x0ull);
    {   /* 00911afb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911afcu, 6u, 0xc4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc4u);  /* 00911afc LEA EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00911b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00911b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b03u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911b03 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911b09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911b09u);
    s3_instruction(c, 0x00911b09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911b09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b0bu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911b20; }  /* 00911b0b JNE 0x911b20 */
    s3_instruction(c, 0x00911b0du, 1u, 0x53ull, 0x0ull);
    {   /* 00911b0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b0eu, 1u, 0x57ull, 0x0ull);
    {   /* 00911b0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b0fu, 6u, 0x140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x140u);  /* 00911b0f LEA EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x00911b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00911b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b16u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911b16 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911b1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911b1cu);
    s3_instruction(c, 0x00911b1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911b1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b1eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911b2a; }  /* 00911b1e JE 0x911b2a */
L_00911b20: ;
    s3_instruction(c, 0x00911b20u, 5u, 0x2b168ull, 0x0ull);
    {   /* 00911b20 PUSH 0x2b1 */
        uint32_t v_ = 0x2b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b25u, 5u, 0xffffff13e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911a3d;  /* 00911b25 JMP 0x911a3d */
L_00911b2a: ;
    s3_instruction(c, 0x00911b2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00911b2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b2cu, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00911b2c MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00911b2fu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00911b2f MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00911b32u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00911b32 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00911b35u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00911b35 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00911b38u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00911b38 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00911b3bu, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 00911b3b MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x00911b41u, 3u, 0x3870ffull, 0x0ull);
    {   /* 00911b41 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b44u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911b44 MOV ECX,ESI */
    s3_instruction(c, 0x00911b46u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00911b46 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b49u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00911b49 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b4cu, 5u, 0xfffffc98e8ull, 0x0ull);
    {   /* 00911b4c CALL 0x9117e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x911b51u);
        CALL_FN(009117e9);
    }
    s3_verify_return(c, 0x00911b51u);
    s3_instruction(c, 0x00911b51u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00911b51 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00911b54u, 1u, 0x51ull, 0x0ull);
    {   /* 00911b54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b55u, 1u, 0x50ull, 0x0ull);
    {   /* 00911b55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b56u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911b56 MOV ECX,ESI */
    s3_instruction(c, 0x00911b58u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00911b58 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00911b5bu, 5u, 0xfffffd44e8ull, 0x0ull);
    {   /* 00911b5b CALL 0x9118a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x911b60u);
        recomp_call(c, 0x9118a4u);
    }
    s3_verify_return(c, 0x00911b60u);
    s3_instruction(c, 0x00911b60u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911b60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b62u, 3u, 0x104539ull, 0x0ull);
    {   /* 00911b62 CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00911b65u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00911c3b; }  /* 00911b65 JE 0x911c3b */
    s3_instruction(c, 0x00911b6bu, 3u, 0xa04539ull, 0x0ull);
    {   /* 00911b6b CMP dword ptr [EBP + -0x60],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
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
    s3_instruction(c, 0x00911b6eu, 6u, 0xc7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00911c3b; }  /* 00911b6e JE 0x911c3b */
    s3_instruction(c, 0x00911b74u, 3u, 0xdc4539ull, 0x0ull);
    {   /* 00911b74 CMP dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00911b77u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911ba1; }  /* 00911b77 JE 0x911ba1 */
    s3_instruction(c, 0x00911b79u, 1u, 0x53ull, 0x0ull);
    {   /* 00911b79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b7au, 1u, 0x57ull, 0x0ull);
    {   /* 00911b7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b7bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00911b7b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00911b7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00911b7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b7fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00911b7f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x911b85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00911b85u);
    s3_instruction(c, 0x00911b85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911b85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b87u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911b9f; }  /* 00911b87 JE 0x911b9f */
    s3_instruction(c, 0x00911b89u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00911b89 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911b8cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00911b8c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911b8fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00911b8f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00911b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00911b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911b93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911b93 MOV ECX,ESI */
    s3_instruction(c, 0x00911b95u, 5u, 0xffb0662fe8ull, 0x0ull);
    {   /* 00911b95 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x911b9au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00911b9au);
    s3_instruction(c, 0x00911b9au, 5u, 0xafe9ull, 0x0ull);
    goto L_00911c4e;  /* 00911b9a JMP 0x911c4e */
L_00911b9f: ;
    s3_instruction(c, 0x00911b9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00911b9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00911ba1: ;
    s3_instruction(c, 0x00911ba1u, 4u, 0x600c7d83ull, 0x0ull);
    {   /* 00911ba1 CMP dword ptr [EBP + 0xc],0x60 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ba5u, 2u, 0x347eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911bdb; }  /* 00911ba5 JLE 0x911bdb */
    s3_instruction(c, 0x00911ba7u, 7u, 0xcd0c7d81ull, 0x0ull);
    {   /* 00911ba7 CMP dword ptr [EBP + 0xc],0xcd */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911baeu, 2u, 0x2b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911bdb; }  /* 00911bae JGE 0x911bdb */
    s3_instruction(c, 0x00911bb0u, 4u, 0xffb07d83ull, 0x0ull);
    {   /* 00911bb0 CMP dword ptr [EBP + -0x50],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x00911bb4u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911bdb; }  /* 00911bb4 JNE 0x911bdb */
    s3_instruction(c, 0x00911bb6u, 5u, 0xf0f68ull, 0x0ull);
    {   /* 00911bb6 PUSH 0xf0f */
        uint32_t v_ = 0xf0fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911bbbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00911bbb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911bbeu, 5u, 0xffe8cc42e8ull, 0x0ull);
    {   /* 00911bbe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x911bc3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00911bc3u);
    s3_instruction(c, 0x00911bc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00911bc3 MOV ECX,EAX */
    s3_instruction(c, 0x00911bc5u, 5u, 0xffaf488be8ull, 0x0ull);
    {   /* 00911bc5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x911bcau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00911bcau);
    s3_instruction(c, 0x00911bcau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00911bca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911bceu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00911bce LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00911bd1u, 5u, 0xffffd561e8ull, 0x0ull);
    {   /* 00911bd1 CALL 0x90f137 */
        c->r[4] -= 4; wr32(c->r[4], 0x911bd6u);
        recomp_call(c, 0x90f137u);
    }
    s3_verify_return(c, 0x00911bd6u);
L_00911bd6: ;
    s3_instruction(c, 0x00911bd6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00911bd6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911bd9u, 2u, 0x4febull, 0x0ull);
    goto L_00911c2a;  /* 00911bd9 JMP 0x911c2a */
L_00911bdb: ;
    s3_instruction(c, 0x00911bdbu, 7u, 0xdc0c7d81ull, 0x0ull);
    {   /* 00911bdb CMP dword ptr [EBP + 0xc],0xdc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911be2u, 2u, 0x247cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00911c08; }  /* 00911be2 JL 0x911c08 */
    s3_instruction(c, 0x00911be4u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00911be4 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00911be7u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00911be7 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911beau, 4u, 0x408e748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[1] * 4u + 0x40u);  /* 00911bea LEA ESI,dword ptr [ESI + ECX*0x4 + 0x40] */
    s3_instruction(c, 0x00911beeu, 1u, 0x56ull, 0x0ull);
    {   /* 00911bee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911befu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00911bef MOV ECX,EDI */
    s3_instruction(c, 0x00911bf1u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00911bf1 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00911bf3u, 5u, 0xffb065d1e8ull, 0x0ull);
    {   /* 00911bf3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x911bf8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00911bf8u);
    s3_instruction(c, 0x00911bf8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00911bf8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911bfcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00911bfc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00911bffu, 5u, 0xffffd533e8ull, 0x0ull);
    {   /* 00911bff CALL 0x90f137 */
        c->r[4] -= 4; wr32(c->r[4], 0x911c04u);
        recomp_call(c, 0x90f137u);
    }
    s3_verify_return(c, 0x00911c04u);
    s3_instruction(c, 0x00911c04u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00911c04 MOV EAX,EDI */
    s3_instruction(c, 0x00911c06u, 2u, 0x22ebull, 0x0ull);
    goto L_00911c2a;  /* 00911c06 JMP 0x911c2a */
L_00911c08: ;
    s3_instruction(c, 0x00911c08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00911c08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911c0cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00911c0c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00911c0fu, 5u, 0xffffd523e8ull, 0x0ull);
    {   /* 00911c0f CALL 0x90f137 */
        c->r[4] -= 4; wr32(c->r[4], 0x911c14u);
        recomp_call(c, 0x90f137u);
    }
    s3_verify_return(c, 0x00911c14u);
L_00911c14: ;
    s3_instruction(c, 0x00911c14u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00911c14 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911c17u, 3u, 0x2683ull, 0x0ull);
    {   /* 00911c17 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911c1au, 2u, 0xff6aull, 0x0ull);
    {   /* 00911c1a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911c1cu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00911c1c PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911c21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911c21 MOV ECX,ESI */
    s3_instruction(c, 0x00911c23u, 5u, 0xffb029efe8ull, 0x0ull);
    {   /* 00911c23 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x911c28u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00911c28u);
L_00911c28: ;
    s3_instruction(c, 0x00911c28u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00911c28 MOV EAX,ESI */
L_00911c2a: ;
    s3_instruction(c, 0x00911c2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00911c2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00911c2du, 1u, 0x5full, 0x0ull);
    {   /* 00911c2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00911c2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00911c2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911c2fu, 1u, 0x5bull, 0x0ull);
    {   /* 00911c2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00911c30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00911c30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00911c37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00911c37 LEAVE */
    s3_instruction(c, 0x00911c38u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00911c38 RET 0xc */
L_00911c3b: ;
    s3_instruction(c, 0x00911c3bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00911c3b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00911c3eu, 2u, 0xff6aull, 0x0ull);
    {   /* 00911c3e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911c40u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00911c40 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911c45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911c45 MOV ECX,ESI */
    s3_instruction(c, 0x00911c47u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00911c47 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00911c49u, 5u, 0xffb029c9e8ull, 0x0ull);
    {   /* 00911c49 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x911c4eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00911c4eu);
L_00911c4e: ;
    s3_instruction(c, 0x00911c4eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00911c4e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911c52u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00911c52 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00911c55u, 5u, 0xffffd4dde8ull, 0x0ull);
    {   /* 00911c55 CALL 0x90f137 */
        c->r[4] -= 4; wr32(c->r[4], 0x911c5au);
        recomp_call(c, 0x90f137u);
    }
    s3_verify_return(c, 0x00911c5au);
    s3_instruction(c, 0x00911c5au, 2u, 0xccebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00911c28;  /* 00911c5a JMP 0x911c28 */
}
void fn_00915456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915456u, 1u, 0x55ull, 0x0ull);
    {   /* 00915456 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915457u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00915457 MOV EBP,ESP */
    s3_instruction(c, 0x00915459u, 1u, 0x51ull, 0x0ull);
    {   /* 00915459 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091545au, 1u, 0x51ull, 0x0ull);
    {   /* 0091545a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091545bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0091545b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091545eu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0091545e MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00915461u, 1u, 0x53ull, 0x0ull);
    {   /* 00915461 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915462u, 1u, 0x56ull, 0x0ull);
    {   /* 00915462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915463u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00915463 MOV ESI,ECX */
    s3_instruction(c, 0x00915465u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00915465 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00915468u, 3u, 0xfa598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffau);  /* 00915468 LEA EBX,dword ptr [ECX + -0x6] */
    s3_instruction(c, 0x0091546bu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0091546b MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0091546eu, 6u, 0x5c0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5c0u));  /* 0091546e MOV ECX,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x00915474u, 3u, 0x38498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x38u));  /* 00915474 MOV ECX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x00915477u, 3u, 0x21c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x21u);  /* 00915477 IMUL ECX,ECX,0x21 */
    s3_instruction(c, 0x0091547au, 3u, 0x7e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x7u);  /* 0091547a SHL EAX,0x7 */
    s3_instruction(c, 0x0091547du, 5u, 0x60307c83ull, 0x0ull);
    {   /* 0091547d CMP dword ptr [EAX + ESI*0x1 + 0x60],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[6] + 0x60u);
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
    s3_instruction(c, 0x00915482u, 4u, 0x6030448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x60u);  /* 00915482 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x60] */
    s3_instruction(c, 0x00915486u, 4u, 0x8f114c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] + 0xffffff8fu);  /* 00915486 LEA ECX,dword ptr [ECX + EDX*0x1 + -0x71] */
    s3_instruction(c, 0x0091548au, 1u, 0x57ull, 0x0ull);
    {   /* 0091548a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091548bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0091548b MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091548eu, 3u, 0x20788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x20u);  /* 0091548e LEA EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00915491u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009154e6; }  /* 00915491 JE 0x9154e6 */
    s3_instruction(c, 0x00915493u, 1u, 0x51ull, 0x0ull);
    {   /* 00915493 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915494u, 1u, 0x53ull, 0x0ull);
    {   /* 00915494 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915495u, 1u, 0x57ull, 0x0ull);
    {   /* 00915495 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915496u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00915496 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91549cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091549cu);
    s3_instruction(c, 0x0091549cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091549c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091549eu, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009154e6; }  /* 0091549e JE 0x9154e6 */
    s3_instruction(c, 0x009154a0u, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 009154a0 MOV dword ptr [EBP + 0xc],0x1 */
    s3_instruction(c, 0x009154a7u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009154a7 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
L_009154aa: ;
    s3_instruction(c, 0x009154aau, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009154aa PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154adu, 1u, 0x53ull, 0x0ull);
    {   /* 009154ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154aeu, 1u, 0x57ull, 0x0ull);
    {   /* 009154ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154afu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009154af CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9154b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009154b5u);
    s3_instruction(c, 0x009154b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009154b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009154b7u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009154c7; }  /* 009154b7 JNE 0x9154c7 */
    s3_instruction(c, 0x009154b9u, 3u, 0xc45ffull, 0x0ull);
    {   /* 009154b9 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009154bcu, 3u, 0x10c783ull, 0x0ull);
    {   /* 009154bc ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x009154bfu, 4u, 0x40c7d83ull, 0x0ull);
    {   /* 009154bf CMP dword ptr [EBP + 0xc],0x4 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009154c3u, 2u, 0xe57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_009154aa; }  /* 009154c3 JLE 0x9154aa */
    s3_instruction(c, 0x009154c5u, 2u, 0x1febull, 0x0ull);
    goto L_009154e6;  /* 009154c5 JMP 0x9154e6 */
L_009154c7: ;
    s3_instruction(c, 0x009154c7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009154c7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009154ca MOV ECX,ESI */
    s3_instruction(c, 0x009154ccu, 3u, 0x875ffull, 0x0ull);
    {   /* 009154cc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154cfu, 5u, 0x19e8ull, 0x0ull);
    {   /* 009154cf CALL 0x9154ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9154d4u);
        CALL_FN(009154ed);
    }
    s3_verify_return(c, 0x009154d4u);
    s3_instruction(c, 0x009154d4u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 009154d4 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009154d7u, 5u, 0x9a0be8ull, 0x0ull);
    {   /* 009154d7 CALL 0x91eee7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9154dcu);
        recomp_call(c, 0x91eee7u);
    }
    s3_verify_return(c, 0x009154dcu);
    s3_instruction(c, 0x009154dcu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 009154dc MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x009154dfu, 2u, 0x6aull, 0x0ull);
    {   /* 009154df PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009154e1u, 5u, 0xcafe3e8ull, 0x0ull);
    {   /* 009154e1 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9154e6u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009154e6u);
L_009154e6: ;
    s3_instruction(c, 0x009154e6u, 1u, 0x5full, 0x0ull);
    {   /* 009154e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009154e7u, 1u, 0x5eull, 0x0ull);
    {   /* 009154e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009154e8u, 1u, 0x5bull, 0x0ull);
    {   /* 009154e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009154e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009154e9 LEAVE */
    s3_instruction(c, 0x009154eau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009154ea RET 0x10 */
}
void fn_009154ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009154edu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009154ed MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009154f1u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 009154f1 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009154f5u, 3u, 0x7e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x7u);  /* 009154f5 SHL EAX,0x7 */
    s3_instruction(c, 0x009154f8u, 2u, 0xc103ull, 0x0ull);
    {   /* 009154f8 ADD EAX,ECX */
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
    s3_instruction(c, 0x009154fau, 6u, 0xd8903bull, 0x0ull);
    {   /* 009154fa CMP EDX,dword ptr [EAX + 0xd8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xd8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915500u, 6u, 0xd8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xd8u);  /* 00915500 LEA ECX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x00915506u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091551d; }  /* 00915506 JNE 0x91551d */
    s3_instruction(c, 0x00915508u, 2u, 0xd233ull, 0x0ull);
    {   /* 00915508 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091550au, 6u, 0xdc9039ull, 0x0ull);
    {   /* 0091550a CMP dword ptr [EAX + 0xdc],EDX */
        uint32_t ad_ = (c->r[0] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915510u, 6u, 0xdc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xdcu);  /* 00915510 LEA ECX,dword ptr [EAX + 0xdc] */
    s3_instruction(c, 0x00915516u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00915516 SETE DL */
    s3_instruction(c, 0x00915519u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00915519 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x0091551bu, 2u, 0xcebull, 0x0ull);
    goto L_00915529;  /* 0091551b JMP 0x915529 */
L_0091551d: ;
    s3_instruction(c, 0x0091551du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0091551d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x0091551fu, 10u, 0x1000000dc80c7ull, 0x0ull);
    wr32((c->r[0] + 0xdcu), (uint32_t)(0x1u));  /* 0091551f MOV dword ptr [EAX + 0xdc],0x1 */
L_00915529: ;
    s3_instruction(c, 0x00915529u, 3u, 0x60488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x60u);  /* 00915529 LEA ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x0091552cu, 5u, 0x753e8ull, 0x0ull);
    {   /* 0091552c CALL 0x915c84 */
        c->r[4] -= 4; wr32(c->r[4], 0x915531u);
        recomp_call(c, 0x915c84u);
    }
    s3_verify_return(c, 0x00915531u);
    s3_instruction(c, 0x00915531u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915531 RET 0x8 */
}
void fn_00915534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915534u, 1u, 0x55ull, 0x0ull);
    {   /* 00915534 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915535u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00915535 MOV EBP,ESP */
    s3_instruction(c, 0x00915537u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00915537 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0091553au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0091553a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091553du, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0091553d MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00915540u, 3u, 0xfac083ull, 0x0ull);
    {   /* 00915540 ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x00915543u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00915543 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00915546u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00915546 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00915549u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 00915549 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0091554cu, 4u, 0x86583ull, 0x0ull);
    {   /* 0091554c AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915550u, 1u, 0x53ull, 0x0ull);
    {   /* 00915550 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915551u, 1u, 0x56ull, 0x0ull);
    {   /* 00915551 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915552u, 4u, 0x8f10448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0xffffff8fu);  /* 00915552 LEA EAX,dword ptr [EAX + EDX*0x1 + -0x71] */
    s3_instruction(c, 0x00915556u, 1u, 0x57ull, 0x0ull);
    {   /* 00915556 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915557u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00915557 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091555au, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0091555a MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0091555du, 3u, 0x60718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x60u);  /* 0091555d LEA ESI,dword ptr [ECX + 0x60] */
L_00915560: ;
    s3_instruction(c, 0x00915560u, 3u, 0x187e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 00915560 MOV EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00915563u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915563 MOV ECX,ESI */
    s3_instruction(c, 0x00915565u, 4u, 0xfbbf7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u + 0xfffffffbu);  /* 00915565 LEA EDI,dword ptr [EDI + EDI*0x4 + -0x5] */
    s3_instruction(c, 0x00915569u, 5u, 0x60e8ull, 0x0ull);
    {   /* 00915569 CALL 0x9155ce */
        c->r[4] -= 4; wr32(c->r[4], 0x91556eu);
        recomp_call(c, 0x9155ceu);
    }
    s3_verify_return(c, 0x0091556eu);
    s3_instruction(c, 0x0091556eu, 2u, 0xf83bull, 0x0ull);
    {   /* 0091556e CMP EDI,EAX */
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
    s3_instruction(c, 0x00915570u, 2u, 0x2c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091559e; }  /* 00915570 JGE 0x91559e */
    s3_instruction(c, 0x00915572u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00915572 MOV EBX,EDI */
    s3_instruction(c, 0x00915574u, 3u, 0x44db6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x44u);  /* 00915574 IMUL EBX,EBX,0x44 */
L_00915577: ;
    s3_instruction(c, 0x00915577u, 3u, 0xf875ffull, 0x0ull);
    {   /* 00915577 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091557au, 3u, 0x70468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x70u));  /* 0091557a MOV EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0091557du, 3u, 0xf475ffull, 0x0ull);
    {   /* 0091557d PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915580u, 4u, 0x1818448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x18u);  /* 00915580 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x18] */
    s3_instruction(c, 0x00915584u, 1u, 0x50ull, 0x0ull);
    {   /* 00915584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915585u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00915585 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91558bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091558bu);
    s3_instruction(c, 0x0091558bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091558b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091558du, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009155b6; }  /* 0091558d JNE 0x9155b6 */
    s3_instruction(c, 0x0091558fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091558f MOV ECX,ESI */
    s3_instruction(c, 0x00915591u, 1u, 0x47ull, 0x0ull);
    {   /* 00915591 INC EDI */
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
    s3_instruction(c, 0x00915592u, 3u, 0x44c383ull, 0x0ull);
    {   /* 00915592 ADD EBX,0x44 */
        uint32_t a_ = c->r[3], b_ = 0x44u;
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
    s3_instruction(c, 0x00915595u, 5u, 0x34e8ull, 0x0ull);
    {   /* 00915595 CALL 0x9155ce */
        c->r[4] -= 4; wr32(c->r[4], 0x91559au);
        recomp_call(c, 0x9155ceu);
    }
    s3_verify_return(c, 0x0091559au);
    s3_instruction(c, 0x0091559au, 2u, 0xf83bull, 0x0ull);
    {   /* 0091559a CMP EDI,EAX */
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
    s3_instruction(c, 0x0091559cu, 2u, 0xd97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00915577; }  /* 0091559c JL 0x915577 */
L_0091559e: ;
    s3_instruction(c, 0x0091559eu, 3u, 0x845ffull, 0x0ull);
    {   /* 0091559e INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x009155a1u, 6u, 0x80c681ull, 0x0ull);
    {   /* 009155a1 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x009155a7u, 4u, 0x5087d83ull, 0x0ull);
    {   /* 009155a7 CMP dword ptr [EBP + 0x8],0x5 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009155abu, 2u, 0xb37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00915560; }  /* 009155ab JL 0x915560 */
    s3_instruction(c, 0x009155adu, 2u, 0xc033ull, 0x0ull);
    {   /* 009155ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009155af: ;
    s3_instruction(c, 0x009155afu, 1u, 0x5full, 0x0ull);
    {   /* 009155af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009155b0u, 1u, 0x5eull, 0x0ull);
    {   /* 009155b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009155b1u, 1u, 0x5bull, 0x0ull);
    {   /* 009155b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009155b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009155b2 LEAVE */
    s3_instruction(c, 0x009155b3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009155b3 RET 0xc */
L_009155b6: ;
    s3_instruction(c, 0x009155b6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009155b6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009155b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009155b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009155bcu, 3u, 0x7e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x7u);  /* 009155bc SHL EAX,0x7 */
    s3_instruction(c, 0x009155bfu, 3u, 0x44ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x44u);  /* 009155bf IMUL EDI,EDI,0x44 */
    s3_instruction(c, 0x009155c2u, 7u, 0xd008848bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0xd0u));  /* 009155c2 MOV EAX,dword ptr [EAX + ECX*0x1 + 0xd0] */
    s3_instruction(c, 0x009155c9u, 3u, 0x38048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7]));  /* 009155c9 MOV EAX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x009155ccu, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009155af;  /* 009155cc JMP 0x9155af */
}
void fn_009156c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009156c5u, 5u, 0xad9184b8ull, 0x0ull);
    c->r[0] = 0xad9184u;  /* 009156c5 MOV EAX,0xad9184 */
    s3_instruction(c, 0x009156cau, 5u, 0x14b4c9e8ull, 0x0ull);
    {   /* 009156ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9156cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009156cfu);
    s3_instruction(c, 0x009156cfu, 3u, 0x58ec83ull, 0x0ull);
    {   /* 009156cf SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x009156d2u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009156d2 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009156d6u, 1u, 0x53ull, 0x0ull);
    {   /* 009156d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156d7u, 1u, 0x56ull, 0x0ull);
    {   /* 009156d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156d8u, 1u, 0x57ull, 0x0ull);
    {   /* 009156d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156d9u, 2u, 0x636aull, 0x0ull);
    {   /* 009156d9 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156dbu, 5u, 0x11868ull, 0x0ull);
    {   /* 009156db PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156e0u, 2u, 0x536aull, 0x0ull);
    {   /* 009156e0 PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156e2u, 2u, 0x56aull, 0x0ull);
    {   /* 009156e2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156e4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009156e4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009156e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009156e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009156e8 MOV ESI,ECX */
    s3_instruction(c, 0x009156eau, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009156ea CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9156f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009156f0u);
    s3_instruction(c, 0x009156f0u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 009156f0 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009156f3u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 009156f3 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009156f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009156f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156f7u, 1u, 0x57ull, 0x0ull);
    {   /* 009156f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156f8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009156f8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009156fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009156fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009156fcu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009156fc CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915702u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915702u);
    s3_instruction(c, 0x00915702u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915704u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915728; }  /* 00915704 JE 0x915728 */
    s3_instruction(c, 0x00915706u, 3u, 0x544e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x54u));  /* 00915706 MOV ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00915709u, 2u, 0xc985ull, 0x0ull);
    {   /* 00915709 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091570bu, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 0091570b LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0091570eu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915728; }  /* 0091570e JE 0x915728 */
    s3_instruction(c, 0x00915710u, 3u, 0x3980ull, 0x0ull);
    {   /* 00915710 CMP byte ptr [ECX],0x0 */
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
    s3_instruction(c, 0x00915713u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915728; }  /* 00915713 JE 0x915728 */
    s3_instruction(c, 0x00915715u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00915715 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915718u, 3u, 0x2683ull, 0x0ull);
    {   /* 00915718 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091571bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091571b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091571cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091571c MOV ECX,ESI */
    s3_instruction(c, 0x0091571eu, 5u, 0xffb02aa6e8ull, 0x0ull);
    {   /* 0091571e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x915723u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00915723u);
    s3_instruction(c, 0x00915723u, 5u, 0x227e9ull, 0x0ull);
    goto L_0091594f;  /* 00915723 JMP 0x91594f */
L_00915728: ;
    s3_instruction(c, 0x00915728u, 3u, 0x71fb83ull, 0x0ull);
    {   /* 00915728 CMP EBX,0x71 */
        uint32_t a_ = c->r[3], b_ = 0x71u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091572bu, 6u, 0x20a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0091593b; }  /* 0091572b JLE 0x91593b */
    s3_instruction(c, 0x00915731u, 6u, 0x131fb81ull, 0x0ull);
    {   /* 00915731 CMP EBX,0x131 */
        uint32_t a_ = c->r[3], b_ = 0x131u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915737u, 6u, 0x1fe8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091593b; }  /* 00915737 JGE 0x91593b */
    s3_instruction(c, 0x0091573du, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0091573d MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00915740u, 6u, 0x5c0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5c0u));  /* 00915740 MOV EAX,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x00915746u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00915746 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00915749u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 00915749 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0091574cu, 4u, 0x8f185c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[3] + 0xffffff8fu);  /* 0091574c LEA EBX,dword ptr [EAX + EBX*0x1 + -0x71] */
    s3_instruction(c, 0x00915750u, 1u, 0x53ull, 0x0ull);
    {   /* 00915750 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915751u, 3u, 0xfac783ull, 0x0ull);
    {   /* 00915751 ADD EDI,-0x6 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x00915754u, 1u, 0x57ull, 0x0ull);
    {   /* 00915754 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915755u, 6u, 0x81cc181ull, 0x0ull);
    {   /* 00915755 ADD ECX,0x81c */
        uint32_t a_ = c->r[1], b_ = 0x81cu;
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
    s3_instruction(c, 0x0091575bu, 1u, 0x51ull, 0x0ull);
    {   /* 0091575b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091575cu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091575c CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915762u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915762u);
    s3_instruction(c, 0x00915762u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915762 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915764u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091577f; }  /* 00915764 JE 0x91577f */
L_00915766: ;
    s3_instruction(c, 0x00915766u, 5u, 0x2ac68ull, 0x0ull);
    {   /* 00915766 PUSH 0x2ac */
        uint32_t v_ = 0x2acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0091576b: ;
    s3_instruction(c, 0x0091576bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0091576b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091576eu, 5u, 0xffe89092e8ull, 0x0ull);
    {   /* 0091576e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x915773u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00915773u);
    s3_instruction(c, 0x00915773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00915773 MOV ECX,EAX */
    s3_instruction(c, 0x00915775u, 5u, 0xffaf0cdbe8ull, 0x0ull);
    {   /* 00915775 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x91577au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0091577au);
    s3_instruction(c, 0x0091577au, 5u, 0x17ee9ull, 0x0ull);
    goto L_009158fd;  /* 0091577a JMP 0x9158fd */
L_0091577f: ;
    s3_instruction(c, 0x0091577fu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0091577f MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00915782u, 1u, 0x53ull, 0x0ull);
    {   /* 00915782 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915783u, 1u, 0x57ull, 0x0ull);
    {   /* 00915783 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915784u, 5u, 0x82c05ull, 0x0ull);
    {   /* 00915784 ADD EAX,0x82c */
        uint32_t a_ = c->r[0], b_ = 0x82cu;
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
    s3_instruction(c, 0x00915789u, 1u, 0x50ull, 0x0ull);
    {   /* 00915789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091578au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091578a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915790u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915790u);
    s3_instruction(c, 0x00915790u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915790 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915792u, 2u, 0xd275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00915766; }  /* 00915792 JNE 0x915766 */
    s3_instruction(c, 0x00915794u, 1u, 0x53ull, 0x0ull);
    {   /* 00915794 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915795u, 1u, 0x57ull, 0x0ull);
    {   /* 00915795 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915796u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00915796 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0091579cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091579c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091579du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091579d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9157a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009157a3u);
    s3_instruction(c, 0x009157a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009157a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009157a5u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009157ba; }  /* 009157a5 JNE 0x9157ba */
    s3_instruction(c, 0x009157a7u, 1u, 0x53ull, 0x0ull);
    {   /* 009157a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009157a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157a9u, 6u, 0x110868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x110u);  /* 009157a9 LEA EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009157afu, 1u, 0x50ull, 0x0ull);
    {   /* 009157af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157b0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009157b0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9157b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009157b6u);
    s3_instruction(c, 0x009157b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009157b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009157b8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009157c1; }  /* 009157b8 JE 0x9157c1 */
L_009157ba: ;
    s3_instruction(c, 0x009157bau, 5u, 0x2ae68ull, 0x0ull);
    {   /* 009157ba PUSH 0x2ae */
        uint32_t v_ = 0x2aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157bfu, 2u, 0xaaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091576b;  /* 009157bf JMP 0x91576b */
L_009157c1: ;
    s3_instruction(c, 0x009157c1u, 1u, 0x53ull, 0x0ull);
    {   /* 009157c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157c2u, 1u, 0x57ull, 0x0ull);
    {   /* 009157c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157c3u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 009157c3 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x009157c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009157c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157cau, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009157ca CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9157d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009157d0u);
    s3_instruction(c, 0x009157d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009157d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009157d2u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009157e7; }  /* 009157d2 JNE 0x9157e7 */
    s3_instruction(c, 0x009157d4u, 1u, 0x53ull, 0x0ull);
    {   /* 009157d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157d5u, 1u, 0x57ull, 0x0ull);
    {   /* 009157d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157d6u, 6u, 0x120868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x120u);  /* 009157d6 LEA EAX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x009157dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009157dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157ddu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009157dd CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9157e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009157e3u);
    s3_instruction(c, 0x009157e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009157e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009157e5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009157f1; }  /* 009157e5 JE 0x9157f1 */
L_009157e7: ;
    s3_instruction(c, 0x009157e7u, 5u, 0x2af68ull, 0x0ull);
    {   /* 009157e7 PUSH 0x2af */
        uint32_t v_ = 0x2afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157ecu, 5u, 0xffffff7ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091576b;  /* 009157ec JMP 0x91576b */
L_009157f1: ;
    s3_instruction(c, 0x009157f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009157f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157f2u, 1u, 0x57ull, 0x0ull);
    {   /* 009157f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157f3u, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 009157f3 LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x009157f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009157f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009157fau, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009157fa CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915800u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915800u);
    s3_instruction(c, 0x00915800u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915800 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915802u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915817; }  /* 00915802 JNE 0x915817 */
    s3_instruction(c, 0x00915804u, 1u, 0x53ull, 0x0ull);
    {   /* 00915804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915805u, 1u, 0x57ull, 0x0ull);
    {   /* 00915805 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915806u, 6u, 0x130868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x130u);  /* 00915806 LEA EAX,dword ptr [ESI + 0x130] */
    s3_instruction(c, 0x0091580cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091580c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091580du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091580d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915813u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915813u);
    s3_instruction(c, 0x00915813u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915813 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915815u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915821; }  /* 00915815 JE 0x915821 */
L_00915817: ;
    s3_instruction(c, 0x00915817u, 5u, 0x2b068ull, 0x0ull);
    {   /* 00915817 PUSH 0x2b0 */
        uint32_t v_ = 0x2b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091581cu, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091576b;  /* 0091581c JMP 0x91576b */
L_00915821: ;
    s3_instruction(c, 0x00915821u, 1u, 0x53ull, 0x0ull);
    {   /* 00915821 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915822u, 1u, 0x57ull, 0x0ull);
    {   /* 00915822 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915823u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 00915823 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00915829u, 1u, 0x50ull, 0x0ull);
    {   /* 00915829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091582au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091582a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915830u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915830u);
    s3_instruction(c, 0x00915830u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915830 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915832u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915847; }  /* 00915832 JNE 0x915847 */
    s3_instruction(c, 0x00915834u, 1u, 0x53ull, 0x0ull);
    {   /* 00915834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915835u, 1u, 0x57ull, 0x0ull);
    {   /* 00915835 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915836u, 6u, 0x140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x140u);  /* 00915836 LEA EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x0091583cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091583c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091583du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091583d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x915843u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00915843u);
    s3_instruction(c, 0x00915843u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915843 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915845u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915851; }  /* 00915845 JE 0x915851 */
L_00915847: ;
    s3_instruction(c, 0x00915847u, 5u, 0x2b168ull, 0x0ull);
    {   /* 00915847 PUSH 0x2b1 */
        uint32_t v_ = 0x2b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091584cu, 5u, 0xffffff1ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091576b;  /* 0091584c JMP 0x91576b */
L_00915851: ;
    s3_instruction(c, 0x00915851u, 2u, 0xc033ull, 0x0ull);
    {   /* 00915851 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915853u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 00915853 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00915856u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00915856 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00915859u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00915859 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0091585cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0091585c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0091585fu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0091585f MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00915862u, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 00915862 MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x00915868u, 3u, 0x3870ffull, 0x0ull);
    {   /* 00915868 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091586bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091586b MOV ECX,ESI */
    s3_instruction(c, 0x0091586du, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091586d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915870u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00915870 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915873u, 5u, 0xfffffcbce8ull, 0x0ull);
    {   /* 00915873 CALL 0x915534 */
        c->r[4] -= 4; wr32(c->r[4], 0x915878u);
        CALL_FN(00915534);
    }
    s3_verify_return(c, 0x00915878u);
    s3_instruction(c, 0x00915878u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00915878 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0091587bu, 1u, 0x51ull, 0x0ull);
    {   /* 0091587b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091587cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091587c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091587du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091587d MOV ECX,ESI */
    s3_instruction(c, 0x0091587fu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0091587f MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00915882u, 5u, 0xfffffd62e8ull, 0x0ull);
    {   /* 00915882 CALL 0x9155e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x915887u);
        recomp_call(c, 0x9155e9u);
    }
    s3_verify_return(c, 0x00915887u);
    s3_instruction(c, 0x00915887u, 2u, 0xc033ull, 0x0ull);
    {   /* 00915887 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915889u, 3u, 0x104539ull, 0x0ull);
    {   /* 00915889 CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0091588cu, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00915962; }  /* 0091588c JE 0x915962 */
    s3_instruction(c, 0x00915892u, 3u, 0x9c4539ull, 0x0ull);
    {   /* 00915892 CMP dword ptr [EBP + -0x64],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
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
    s3_instruction(c, 0x00915895u, 6u, 0xc7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00915962; }  /* 00915895 JE 0x915962 */
    s3_instruction(c, 0x0091589bu, 3u, 0xd84539ull, 0x0ull);
    {   /* 0091589b CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0091589eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009158c8; }  /* 0091589e JE 0x9158c8 */
    s3_instruction(c, 0x009158a0u, 1u, 0x53ull, 0x0ull);
    {   /* 009158a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009158a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158a2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009158a2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009158a5u, 1u, 0x50ull, 0x0ull);
    {   /* 009158a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158a6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009158a6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9158acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009158acu);
    s3_instruction(c, 0x009158acu, 2u, 0xc085ull, 0x0ull);
    {   /* 009158ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009158aeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009158c6; }  /* 009158ae JE 0x9158c6 */
    s3_instruction(c, 0x009158b0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009158b0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009158b3u, 3u, 0x2683ull, 0x0ull);
    {   /* 009158b3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009158b6u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009158b6 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009158b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009158b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009158ba MOV ECX,ESI */
    s3_instruction(c, 0x009158bcu, 5u, 0xffb02908e8ull, 0x0ull);
    {   /* 009158bc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9158c1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009158c1u);
    s3_instruction(c, 0x009158c1u, 5u, 0xafe9ull, 0x0ull);
    goto L_00915975;  /* 009158c1 JMP 0x915975 */
L_009158c6: ;
    s3_instruction(c, 0x009158c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009158c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009158c8: ;
    s3_instruction(c, 0x009158c8u, 4u, 0x600c7d83ull, 0x0ull);
    {   /* 009158c8 CMP dword ptr [EBP + 0xc],0x60 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009158ccu, 2u, 0x347eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915902; }  /* 009158cc JLE 0x915902 */
    s3_instruction(c, 0x009158ceu, 7u, 0xcd0c7d81ull, 0x0ull);
    {   /* 009158ce CMP dword ptr [EBP + 0xc],0xcd */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009158d5u, 2u, 0x2b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915902; }  /* 009158d5 JGE 0x915902 */
    s3_instruction(c, 0x009158d7u, 4u, 0xffac7d83ull, 0x0ull);
    {   /* 009158d7 CMP dword ptr [EBP + -0x54],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x009158dbu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915902; }  /* 009158db JNE 0x915902 */
    s3_instruction(c, 0x009158ddu, 5u, 0xf0f68ull, 0x0ull);
    {   /* 009158dd PUSH 0xf0f */
        uint32_t v_ = 0xf0fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158e2u, 3u, 0x875ffull, 0x0ull);
    {   /* 009158e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009158e5u, 5u, 0xffe88f1be8ull, 0x0ull);
    {   /* 009158e5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9158eau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009158eau);
    s3_instruction(c, 0x009158eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009158ea MOV ECX,EAX */
    s3_instruction(c, 0x009158ecu, 5u, 0xffaf0b64e8ull, 0x0ull);
    {   /* 009158ec CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9158f1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009158f1u);
    s3_instruction(c, 0x009158f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009158f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009158f5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 009158f5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x009158f8u, 5u, 0xffffd207e8ull, 0x0ull);
    {   /* 009158f8 CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x9158fdu);
        recomp_call(c, 0x912b04u);
    }
    s3_verify_return(c, 0x009158fdu);
L_009158fd: ;
    s3_instruction(c, 0x009158fdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009158fd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915900u, 2u, 0x4febull, 0x0ull);
    goto L_00915951;  /* 00915900 JMP 0x915951 */
L_00915902: ;
    s3_instruction(c, 0x00915902u, 7u, 0xdc0c7d81ull, 0x0ull);
    {   /* 00915902 CMP dword ptr [EBP + 0xc],0xdc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915909u, 2u, 0x247cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0091592f; }  /* 00915909 JL 0x91592f */
    s3_instruction(c, 0x0091590bu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 0091590b MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091590eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0091590e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915911u, 4u, 0x3c8e748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[1] * 4u + 0x3cu);  /* 00915911 LEA ESI,dword ptr [ESI + ECX*0x4 + 0x3c] */
    s3_instruction(c, 0x00915915u, 1u, 0x56ull, 0x0ull);
    {   /* 00915915 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915916u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00915916 MOV ECX,EDI */
    s3_instruction(c, 0x00915918u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00915918 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x0091591au, 5u, 0xffb028aae8ull, 0x0ull);
    {   /* 0091591a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91591fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091591fu);
    s3_instruction(c, 0x0091591fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091591f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915923u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00915923 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00915926u, 5u, 0xffffd1d9e8ull, 0x0ull);
    {   /* 00915926 CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x91592bu);
        recomp_call(c, 0x912b04u);
    }
    s3_verify_return(c, 0x0091592bu);
    s3_instruction(c, 0x0091592bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0091592b MOV EAX,EDI */
    s3_instruction(c, 0x0091592du, 2u, 0x22ebull, 0x0ull);
    goto L_00915951;  /* 0091592d JMP 0x915951 */
L_0091592f: ;
    s3_instruction(c, 0x0091592fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091592f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915933u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00915933 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00915936u, 5u, 0xffffd1c9e8ull, 0x0ull);
    {   /* 00915936 CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x91593bu);
        recomp_call(c, 0x912b04u);
    }
    s3_verify_return(c, 0x0091593bu);
L_0091593b: ;
    s3_instruction(c, 0x0091593bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0091593b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091593eu, 3u, 0x2683ull, 0x0ull);
    {   /* 0091593e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915941u, 2u, 0xff6aull, 0x0ull);
    {   /* 00915941 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915943u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00915943 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915948u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915948 MOV ECX,ESI */
    s3_instruction(c, 0x0091594au, 5u, 0xffafecc8e8ull, 0x0ull);
    {   /* 0091594a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x91594fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0091594fu);
L_0091594f: ;
    s3_instruction(c, 0x0091594fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091594f MOV EAX,ESI */
L_00915951: ;
    s3_instruction(c, 0x00915951u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00915951 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00915954u, 1u, 0x5full, 0x0ull);
    {   /* 00915954 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00915955u, 1u, 0x5eull, 0x0ull);
    {   /* 00915955 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915956u, 1u, 0x5bull, 0x0ull);
    {   /* 00915956 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00915957u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00915957 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091595eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091595e LEAVE */
    s3_instruction(c, 0x0091595fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0091595f RET 0xc */
L_00915962: ;
    s3_instruction(c, 0x00915962u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00915962 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915965u, 2u, 0xff6aull, 0x0ull);
    {   /* 00915965 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915967u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00915967 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091596cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091596c MOV ECX,ESI */
    s3_instruction(c, 0x0091596eu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0091596e MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00915970u, 5u, 0xffafeca2e8ull, 0x0ull);
    {   /* 00915970 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x915975u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00915975u);
L_00915975: ;
    s3_instruction(c, 0x00915975u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00915975 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915979u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00915979 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0091597cu, 5u, 0xffffd183e8ull, 0x0ull);
    {   /* 0091597c CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x915981u);
        recomp_call(c, 0x912b04u);
    }
    s3_verify_return(c, 0x00915981u);
    s3_instruction(c, 0x00915981u, 2u, 0xccebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091594f;  /* 00915981 JMP 0x91594f */
}
void fn_00919619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00919619u, 1u, 0x55ull, 0x0ull);
    {   /* 00919619 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091961au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0091961a MOV EBP,ESP */
    s3_instruction(c, 0x0091961cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0091961c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091961fu, 4u, 0x86583ull, 0x0ull);
    {   /* 0091961f AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919623u, 1u, 0x53ull, 0x0ull);
    {   /* 00919623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919624u, 1u, 0x56ull, 0x0ull);
    {   /* 00919624 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919625u, 1u, 0x57ull, 0x0ull);
    {   /* 00919625 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919626u, 3u, 0xfa788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xfffffffau);  /* 00919626 LEA EDI,dword ptr [EAX + -0x6] */
    s3_instruction(c, 0x00919629u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00919629 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091962cu, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 0091962c IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0091962fu, 4u, 0x106583ull, 0x0ull);
    {   /* 0091962f AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919633u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00919633 MOV ESI,ECX */
    s3_instruction(c, 0x00919635u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00919635 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00919638u, 4u, 0xcb085c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] + 0xffffffcbu);  /* 00919638 LEA EBX,dword ptr [EAX + ECX*0x1 + -0x35] */
L_0091963c: ;
    s3_instruction(c, 0x0091963cu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0091963c MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0091963fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091963f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919641u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091966d; }  /* 00919641 JE 0x91966d */
    s3_instruction(c, 0x00919643u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00919643 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00919646u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00919646 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00919649u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0091966d; }  /* 00919649 JAE 0x91966d */
    s3_instruction(c, 0x0091964bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0091964b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091964eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091964e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091964fu, 1u, 0x57ull, 0x0ull);
    {   /* 0091964f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919650u, 4u, 0x401448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x4u);  /* 00919650 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00919654u, 1u, 0x50ull, 0x0ull);
    {   /* 00919654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919655u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00919655 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91965bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091965bu);
    s3_instruction(c, 0x0091965bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091965b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091965du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00919668; }  /* 0091965d JNE 0x919668 */
    s3_instruction(c, 0x0091965fu, 3u, 0x845ffull, 0x0ull);
    {   /* 0091965f INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00919662u, 4u, 0x14104583ull, 0x0ull);
    {   /* 00919662 ADD dword ptr [EBP + 0x10],0x14 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x00919666u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091963c;  /* 00919666 JMP 0x91963c */
L_00919668: ;
    s3_instruction(c, 0x00919668u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00919668 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091966bu, 2u, 0x3ebull, 0x0ull);
    goto L_00919670;  /* 0091966b JMP 0x919670 */
L_0091966d: ;
    s3_instruction(c, 0x0091966du, 3u, 0xffc883ull, 0x0ull);
    {   /* 0091966d OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00919670: ;
    s3_instruction(c, 0x00919670u, 1u, 0x5full, 0x0ull);
    {   /* 00919670 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00919671u, 1u, 0x5eull, 0x0ull);
    {   /* 00919671 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00919672u, 1u, 0x5bull, 0x0ull);
    {   /* 00919672 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00919673u, 1u, 0x5dull, 0x0ull);
    {   /* 00919673 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00919674u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00919674 RET 0xc */
}
void fn_00919677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00919677u, 1u, 0x55ull, 0x0ull);
    {   /* 00919677 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919678u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00919678 MOV EBP,ESP */
    s3_instruction(c, 0x0091967au, 1u, 0x51ull, 0x0ull);
    {   /* 0091967a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091967bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0091967b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0091967eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0091967e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00919682u, 3u, 0xfa508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffffau);  /* 00919682 LEA EDX,dword ptr [EAX + -0x6] */
    s3_instruction(c, 0x00919685u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 00919685 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00919688u, 6u, 0x5c0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x5c0u));  /* 00919688 MOV ECX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x0091968eu, 3u, 0x38498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x38u));  /* 0091968e MOV ECX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x00919691u, 3u, 0x21c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x21u);  /* 00919691 IMUL ECX,ECX,0x21 */
    s3_instruction(c, 0x00919694u, 1u, 0x56ull, 0x0ull);
    {   /* 00919694 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00919695u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00919695 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00919698u, 4u, 0xcb314c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[6] + 0xffffffcbu);  /* 00919698 LEA ECX,dword ptr [ECX + ESI*0x1 + -0x35] */
    s3_instruction(c, 0x0091969cu, 1u, 0x51ull, 0x0ull);
    {   /* 0091969c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091969du, 1u, 0x52ull, 0x0ull);
    {   /* 0091969d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091969eu, 5u, 0x80c05ull, 0x0ull);
    {   /* 0091969e ADD EAX,0x80c */
        uint32_t a_ = c->r[0], b_ = 0x80cu;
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
    s3_instruction(c, 0x009196a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009196a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009196a4u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 009196a4 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x9196aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009196aau);
    s3_instruction(c, 0x009196aau, 2u, 0xc085ull, 0x0ull);
    {   /* 009196aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009196acu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009196c7; }  /* 009196ac JE 0x9196c7 */
    s3_instruction(c, 0x009196aeu, 5u, 0x2b268ull, 0x0ull);
    {   /* 009196ae PUSH 0x2b2 */
        uint32_t v_ = 0x2b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009196b3u, 3u, 0x875ffull, 0x0ull);
    {   /* 009196b3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009196b6u, 5u, 0xffe8514ae8ull, 0x0ull);
    {   /* 009196b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9196bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009196bbu);
    s3_instruction(c, 0x009196bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009196bb MOV ECX,EAX */
    s3_instruction(c, 0x009196bdu, 5u, 0xffaecd93e8ull, 0x0ull);
    {   /* 009196bd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9196c2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009196c2u);
    s3_instruction(c, 0x009196c2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009196c2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009196c5u, 2u, 0x16ebull, 0x0ull);
    goto L_009196dd;  /* 009196c5 JMP 0x9196dd */
L_009196c7: ;
    s3_instruction(c, 0x009196c7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009196c7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009196cau, 3u, 0x2683ull, 0x0ull);
    {   /* 009196ca AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009196cdu, 2u, 0xff6aull, 0x0ull);
    {   /* 009196cd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009196cfu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009196cf PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009196d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009196d4 MOV ECX,ESI */
    s3_instruction(c, 0x009196d6u, 5u, 0xffafaf3ce8ull, 0x0ull);
    {   /* 009196d6 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9196dbu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009196dbu);
    s3_instruction(c, 0x009196dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009196db MOV EAX,ESI */
L_009196dd: ;
    s3_instruction(c, 0x009196ddu, 1u, 0x5eull, 0x0ull);
    {   /* 009196dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009196deu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009196de LEAVE */
    s3_instruction(c, 0x009196dfu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009196df RET 0xc */
}
void fn_009198bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009198bdu, 5u, 0xbf11b0b8ull, 0x0ull);
    c->r[0] = 0xbf11b0u;  /* 009198bd MOV EAX,0xbf11b0 */
    s3_instruction(c, 0x009198c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009198c2 RET */
}
void fn_009198c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009198c3u, 5u, 0xbf11b0b8ull, 0x0ull);
    c->r[0] = 0xbf11b0u;  /* 009198c3 MOV EAX,0xbf11b0 */
    s3_instruction(c, 0x009198c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009198c8 MOV ECX,EAX */
    s3_instruction(c, 0x009198cau, 2u, 0xc985ull, 0x0ull);
    {   /* 009198ca TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009198ccu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009198da; }  /* 009198cc JE 0x9198da */
L_009198ce: ;
    s3_instruction(c, 0x009198ceu, 4u, 0x424443bull, 0x0ull);
    {   /* 009198ce CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x009198d2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009198df; }  /* 009198d2 JE 0x9198df */
    s3_instruction(c, 0x009198d4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009198d4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009198d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009198d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009198d8u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009198ce; }  /* 009198d8 JNE 0x9198ce */
L_009198da: ;
    s3_instruction(c, 0x009198dau, 2u, 0xc033ull, 0x0ull);
    {   /* 009198da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009198dc: ;
    s3_instruction(c, 0x009198dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009198dc RET 0x4 */
L_009198df: ;
    s3_instruction(c, 0x009198dfu, 2u, 0x16aull, 0x0ull);
    {   /* 009198df PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009198e1u, 1u, 0x58ull, 0x0ull);
    {   /* 009198e1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009198e2u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009198dc;  /* 009198e2 JMP 0x9198dc */
}
static void body_0091d515(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91d582u: goto L_0091d582;
    case 0x91d5afu: goto L_0091d5af;
    default: break;
    }
    s3_instruction(c, 0x0091d515u, 5u, 0xada4bcb8ull, 0x0ull);
    c->r[0] = 0xada4bcu;  /* 0091d515 MOV EAX,0xada4bc */
    s3_instruction(c, 0x0091d51au, 5u, 0x143679e8ull, 0x0ull);
    {   /* 0091d51a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d51fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091d51fu);
    s3_instruction(c, 0x0091d51fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0091d51f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091d522u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0091d522 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x0091d529u, 1u, 0x53ull, 0x0ull);
    {   /* 0091d529 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d52au, 1u, 0x56ull, 0x0ull);
    {   /* 0091d52a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d52bu, 1u, 0x57ull, 0x0ull);
    {   /* 0091d52b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d52cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091d52c MOV ESI,ECX */
    s3_instruction(c, 0x0091d52eu, 6u, 0x2a3850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d7d7); return; }  /* 0091d52e JNE 0x91d7d7 */
    s3_instruction(c, 0x0091d534u, 6u, 0x878868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x878u));  /* 0091d534 MOV EAX,dword ptr [ESI + 0x878] */
    s3_instruction(c, 0x0091d53au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0091d53a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0091d53du, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0091d53d MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091d543u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091d543 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d545u, 2u, 0xc32bull, 0x0ull);
    {   /* 0091d545 SUB EAX,EBX */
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
    s3_instruction(c, 0x0091d547u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0091d547 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0091d54au, 6u, 0x117840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0091d667); return; }  /* 0091d54a JE 0x91d667 */
    s3_instruction(c, 0x0091d550u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d550 DEC EAX */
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
    s3_instruction(c, 0x0091d551u, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0091d648); return; }  /* 0091d551 JE 0x91d648 */
    s3_instruction(c, 0x0091d557u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d557 DEC EAX */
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
    s3_instruction(c, 0x0091d558u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0091d5ec); return; }  /* 0091d558 JE 0x91d5ec */
    s3_instruction(c, 0x0091d55eu, 1u, 0x48ull, 0x0ull);
    {   /* 0091d55e DEC EAX */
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
    s3_instruction(c, 0x0091d55fu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d58d; }  /* 0091d55f JE 0x91d58d */
    s3_instruction(c, 0x0091d561u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d561 DEC EAX */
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
    s3_instruction(c, 0x0091d562u, 6u, 0x254850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d7bc); return; }  /* 0091d562 JNE 0x91d7bc */
    s3_instruction(c, 0x0091d568u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d568 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d56eu, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d56e PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d571u, 6u, 0x8948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x894u));  /* 0091d571 MOV ECX,dword ptr [ESI + 0x894] */
    s3_instruction(c, 0x0091d577u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d577 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d57au, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d57a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d57du, 5u, 0xffffc097e8ull, 0x0ull);
    {   /* 0091d57d CALL 0x919619 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d582u);
        CALL_FN(00919619);
    }
    s3_verify_return(c, 0x0091d582u);
L_0091d582: ;
    s3_instruction(c, 0x0091d582u, 6u, 0x8788689ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[0]));  /* 0091d582 MOV dword ptr [ESI + 0x878],EAX */
    s3_instruction(c, 0x0091d588u, 5u, 0x22fe9ull, 0x0ull);
    TAIL_FN2(0091d7bc); return;  /* 0091d588 JMP 0x91d7bc */
L_0091d58d: ;
    s3_instruction(c, 0x0091d58du, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d58d MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d593u, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d593 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d596u, 6u, 0x88c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88cu));  /* 0091d596 MOV ECX,dword ptr [ESI + 0x88c] */
    s3_instruction(c, 0x0091d59cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d59c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d59fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d59f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5a2u, 5u, 0xffff7f8de8ull, 0x0ull);
    {   /* 0091d5a2 CALL 0x915534 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d5a7u);
        CALL_FN(00915534);
    }
    s3_verify_return(c, 0x0091d5a7u);
    s3_instruction(c, 0x0091d5a7u, 6u, 0x8788689ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[0]));  /* 0091d5a7 MOV dword ptr [ESI + 0x878],EAX */
    s3_instruction(c, 0x0091d5adu, 2u, 0xff33ull, 0x0ull);
    {   /* 0091d5ad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091d5af: ;
    s3_instruction(c, 0x0091d5afu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0091d5af MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091d5b4u, 6u, 0x30ac808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30acu));  /* 0091d5b4 MOV EAX,dword ptr [EAX + 0x30ac] */
    s3_instruction(c, 0x0091d5bau, 2u, 0xc33bull, 0x0ull);
    {   /* 0091d5ba CMP EAX,EBX */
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
    s3_instruction(c, 0x0091d5bcu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d5c2; }  /* 0091d5bc JNE 0x91d5c2 */
    s3_instruction(c, 0x0091d5beu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091d5be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d5c0u, 2u, 0x3ebull, 0x0ull);
    goto L_0091d5c5;  /* 0091d5c0 JMP 0x91d5c5 */
L_0091d5c2: ;
    s3_instruction(c, 0x0091d5c2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0091d5c2 MOV EAX,dword ptr [EAX + -0x4] */
L_0091d5c5: ;
    s3_instruction(c, 0x0091d5c5u, 1u, 0x40ull, 0x0ull);
    {   /* 0091d5c5 INC EAX */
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
    s3_instruction(c, 0x0091d5c6u, 2u, 0xf83bull, 0x0ull);
    {   /* 0091d5c6 CMP EDI,EAX */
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
    s3_instruction(c, 0x0091d5c8u, 6u, 0x1ee8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0091d7bc); return; }  /* 0091d5c8 JGE 0x91d7bc */
    s3_instruction(c, 0x0091d5ceu, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d5ce MOV EAX,dword ptr [ESI + 0x5bc] */
    TAIL_FN2(0091d5d4); return;
}
void fn_0091d515(X86 *RECOMP_CTX c) { body_0091d515(c, 0u); }
void fn_0091d582(X86 *RECOMP_CTX c) { body_0091d515(c, 0x91d582u); }
void fn_0091d5af(X86 *RECOMP_CTX c) { body_0091d515(c, 0x91d5afu); }
void fn_0091d5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d5d4u, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d5d4 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5d7u, 6u, 0x88c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88cu));  /* 0091d5d7 MOV ECX,dword ptr [ESI + 0x88c] */
    s3_instruction(c, 0x0091d5ddu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d5dd PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5e0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d5e0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5e3u, 1u, 0x57ull, 0x0ull);
    {   /* 0091d5e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5e4u, 5u, 0xffff7e6de8ull, 0x0ull);
    {   /* 0091d5e4 CALL 0x915456 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d5e9u);
        CALL_FN(00915456);
    }
    s3_verify_return(c, 0x0091d5e9u);
    s3_instruction(c, 0x0091d5e9u, 1u, 0x47ull, 0x0ull);
    {   /* 0091d5e9 INC EDI */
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
    s3_instruction(c, 0x0091d5eau, 2u, 0xc3ebull, 0x0ull);
    TAIL_FN(0091d5af); return;  /* 0091d5ea JMP 0x91d5af */
}
void fn_0091d5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d5ecu, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d5ec MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d5f2u, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d5f2 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5f5u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091d5f5 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091d5fbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d5fb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d5feu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d5fe PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d601u, 5u, 0xffff41e3e8ull, 0x0ull);
    {   /* 0091d601 CALL 0x9117e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d606u);
        CALL_FN(009117e9);
    }
    s3_verify_return(c, 0x0091d606u);
    s3_instruction(c, 0x0091d606u, 6u, 0x8788689ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[0]));  /* 0091d606 MOV dword ptr [ESI + 0x878],EAX */
    s3_instruction(c, 0x0091d60cu, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d60c MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d612u, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d612 PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d615u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091d615 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091d61bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d61b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d61eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d61e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d621u, 2u, 0x16aull, 0x0ull);
    {   /* 0091d621 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d623u, 5u, 0xffff40d9e8ull, 0x0ull);
    {   /* 0091d623 CALL 0x911701 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d628u);
        CALL_FN(00911701);
    }
    s3_verify_return(c, 0x0091d628u);
    s3_instruction(c, 0x0091d628u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d628 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d62eu, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d62e PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d631u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091d631 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091d637u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d637 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d63au, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d63a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d63du, 1u, 0x53ull, 0x0ull);
    {   /* 0091d63d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d63eu, 5u, 0xffff40bee8ull, 0x0ull);
    {   /* 0091d63e CALL 0x911701 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d643u);
        CALL_FN(00911701);
    }
    s3_verify_return(c, 0x0091d643u);
    s3_instruction(c, 0x0091d643u, 5u, 0x174e9ull, 0x0ull);
    TAIL_FN(0091d7bc); return;  /* 0091d643 JMP 0x91d7bc */
}
void fn_0091d648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d648u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d648 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d64eu, 3u, 0x3870ffull, 0x0ull);
    {   /* 0091d64e PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d651u, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091d651 MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091d657u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0091d657 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d65au, 3u, 0x1075ffull, 0x0ull);
    {   /* 0091d65a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d65du, 5u, 0xffff0ef2e8ull, 0x0ull);
    {   /* 0091d65d CALL 0x90e554 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d662u);
        CALL_FN(0090e554);
    }
    s3_verify_return(c, 0x0091d662u);
    s3_instruction(c, 0x0091d662u, 5u, 0xffffff1be9ull, 0x0ull);
    TAIL_FN(0091d582); return;  /* 0091d662 JMP 0x91d582 */
}
static void body_0091d667(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91d6a4u: goto L_0091d6a4;
    case 0x91d71au: goto L_0091d71a;
    default: break;
    }
    s3_instruction(c, 0x0091d667u, 2u, 0xff6aull, 0x0ull);
    {   /* 0091d667 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d669u, 6u, 0x87c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x87cu);  /* 0091d669 LEA ECX,dword ptr [ESI + 0x87c] */
    s3_instruction(c, 0x0091d66fu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0091d66f PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d674u, 6u, 0x8789e89ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[3]));  /* 0091d674 MOV dword ptr [ESI + 0x878],EBX */
    s3_instruction(c, 0x0091d67au, 5u, 0xffaf6f98e8ull, 0x0ull);
    {   /* 0091d67a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d67fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0091d67fu);
    s3_instruction(c, 0x0091d67fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0091d67f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091d682u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0091d682 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0091d685u, 3u, 0xfac083ull, 0x0ull);
    {   /* 0091d685 ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x0091d688u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0091d688 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0091d68bu, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0091d68b MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091d691u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0091d691 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0091d694u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 0091d694 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0091d697u, 4u, 0x8f08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xffffff8fu);  /* 0091d697 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x71] */
    s3_instruction(c, 0x0091d69bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091d69b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091d69eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0091d69e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0091d6a1u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0091d6a1 MOV dword ptr [EBP + 0x10],EBX */
L_0091d6a4: ;
    s3_instruction(c, 0x0091d6a4u, 6u, 0x880868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x880u));  /* 0091d6a4 MOV EAX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x0091d6aau, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 0091d6aa MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x0091d6adu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091d6ad CMP ECX,EBX */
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
    s3_instruction(c, 0x0091d6afu, 6u, 0xfc840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0091d7b1); return; }  /* 0091d6af JE 0x91d7b1 */
    s3_instruction(c, 0x0091d6b5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0091d6b5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091d6b8u, 3u, 0xfc513bull, 0x0ull);
    {   /* 0091d6b8 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d6bbu, 6u, 0xf0830full, 0x0ull);
    if (!c->eflags_cf) { TAIL_FN2(0091d7b1); return; }  /* 0091d6bb JAE 0x91d7b1 */
    s3_instruction(c, 0x0091d6c1u, 6u, 0x8789e39ull, 0x0ull);
    {   /* 0091d6c1 CMP dword ptr [ESI + 0x878],EBX */
        uint32_t ad_ = (c->r[6] + 0x878u);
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
    s3_instruction(c, 0x0091d6c7u, 6u, 0xe4850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d7b1); return; }  /* 0091d6c7 JNE 0x91d7b1 */
    s3_instruction(c, 0x0091d6cdu, 6u, 0x87c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x87cu));  /* 0091d6cd MOV ECX,dword ptr [ESI + 0x87c] */
    s3_instruction(c, 0x0091d6d3u, 2u, 0xc985ull, 0x0ull);
    {   /* 0091d6d3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d6d5u, 6u, 0x87c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x87cu);  /* 0091d6d5 LEA EBX,dword ptr [ESI + 0x87c] */
    s3_instruction(c, 0x0091d6dbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d6e6; }  /* 0091d6db JE 0x91d6e6 */
    s3_instruction(c, 0x0091d6ddu, 3u, 0x3980ull, 0x0ull);
    {   /* 0091d6dd CMP byte ptr [ECX],0x0 */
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
    s3_instruction(c, 0x0091d6e0u, 6u, 0xc9850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d7af); return; }  /* 0091d6e0 JNE 0x91d7af */
L_0091d6e6: ;
    s3_instruction(c, 0x0091d6e6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0091d6e6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d6e9u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0091d6e9 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091d6ecu, 3u, 0x4c7803ull, 0x0ull);
    {   /* 0091d6ec ADD EDI,dword ptr [EAX + 0x4c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4cu));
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
    s3_instruction(c, 0x0091d6efu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0091d6ef PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d6f2u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0091d6f2 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0091d6f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d6f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d6f6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091d6f6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91d6fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091d6fcu);
    s3_instruction(c, 0x0091d6fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091d6fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d6feu, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d763); return; }  /* 0091d6fe JNE 0x91d763 */
    s3_instruction(c, 0x0091d700u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091d700 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d702u, 3u, 0x145f39ull, 0x0ull);
    {   /* 0091d702 CMP dword ptr [EDI + 0x14],EBX */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0091d705u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0091d755); return; }  /* 0091d705 JNE 0x91d755 */
    s3_instruction(c, 0x0091d707u, 6u, 0x880868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x880u));  /* 0091d707 MOV EAX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x0091d70du, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 0091d70d MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x0091d710u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0091d710 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091d713u, 3u, 0x145d21ull, 0x0ull);
    {   /* 0091d713 AND dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t r_ = (rd32(ad_) & c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d716u, 4u, 0x1c087c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] + 0x1cu);  /* 0091d716 LEA EDI,dword ptr [EAX + ECX*0x1 + 0x1c] */
L_0091d71a: ;
    s3_instruction(c, 0x0091d71au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091d71a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091d71cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091d71c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d71eu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0091d755); return; }  /* 0091d71e JE 0x91d755 */
    s3_instruction(c, 0x0091d720u, 3u, 0xfc583bull, 0x0ull);
    {   /* 0091d720 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d723u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { TAIL_FN2(0091d755); return; }  /* 0091d723 JAE 0x91d755 */
    TAIL_FN2(0091d725); return;
}
void fn_0091d667(X86 *RECOMP_CTX c) { body_0091d667(c, 0u); }
void fn_0091d6a4(X86 *RECOMP_CTX c) { body_0091d667(c, 0x91d6a4u); }
void fn_0091d71a(X86 *RECOMP_CTX c) { body_0091d667(c, 0x91d71au); }
static void body_0091d725(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91d755u: goto L_0091d755;
    default: break;
    }
    s3_instruction(c, 0x0091d725u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0091d725 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d728u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0091d728 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0091d72bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0091d72b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d72eu, 4u, 0x1001448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x10u);  /* 0091d72e LEA EAX,dword ptr [ECX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x0091d732u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d733u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0091d733 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x91d739u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091d739u);
    s3_instruction(c, 0x0091d739u, 2u, 0xc085ull, 0x0ull);
    {   /* 0091d739 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d73bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d744; }  /* 0091d73b JNE 0x91d744 */
    s3_instruction(c, 0x0091d73du, 1u, 0x43ull, 0x0ull);
    {   /* 0091d73d INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d73eu, 4u, 0x60144583ull, 0x0ull);
    {   /* 0091d73e ADD dword ptr [EBP + 0x14],0x60 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x60u;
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
    s3_instruction(c, 0x0091d742u, 2u, 0xd6ebull, 0x0ull);
    TAIL_FN2(0091d71a); return;  /* 0091d742 JMP 0x91d71a */
L_0091d744: ;
    s3_instruction(c, 0x0091d744u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0091d744 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0091d746u, 3u, 0x5b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 2u);  /* 0091d746 LEA EAX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0091d749u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0091d749 SHL EAX,0x5 */
    s3_instruction(c, 0x0091d74cu, 3u, 0x8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1]));  /* 0091d74c MOV EAX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x0091d74fu, 6u, 0x8788689ull, 0x0ull);
    wr32((c->r[6] + 0x878u), (uint32_t)(c->r[0]));  /* 0091d74f MOV dword ptr [ESI + 0x878],EAX */
L_0091d755: ;
    s3_instruction(c, 0x0091d755u, 3u, 0x845ffull, 0x0ull);
    {   /* 0091d755 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0091d758u, 4u, 0x20104583ull, 0x0ull);
    {   /* 0091d758 ADD dword ptr [EBP + 0x10],0x20 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x0091d75cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091d75c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d75eu, 5u, 0xffffff41e9ull, 0x0ull);
    TAIL_FN2(0091d6a4); return;  /* 0091d75e JMP 0x91d6a4 */
}
void fn_0091d725(X86 *RECOMP_CTX c) { body_0091d725(c, 0u); }
void fn_0091d755(X86 *RECOMP_CTX c) { body_0091d725(c, 0x91d755u); }
void fn_0091d763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d763u, 2u, 0xc033ull, 0x0ull);
    {   /* 0091d763 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d765u, 3u, 0x144739ull, 0x0ull);
    {   /* 0091d765 CMP dword ptr [EDI + 0x14],EAX */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0091d768u, 1u, 0x57ull, 0x0ull);
    {   /* 0091d768 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d769u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0091d769 SETE AL */
    s3_instruction(c, 0x0091d76cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091d76c MOV ECX,EBX */
    s3_instruction(c, 0x0091d76eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0091d76e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0091d771u, 5u, 0xffafaa53e8ull, 0x0ull);
    {   /* 0091d771 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d776u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d776u);
    s3_instruction(c, 0x0091d776u, 3u, 0x1477ffull, 0x0ull);
    {   /* 0091d776 PUSH dword ptr [EDI + 0x14] */
        uint32_t v_ = rd32((c->r[7] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d779u, 1u, 0x51ull, 0x0ull);
    {   /* 0091d779 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d77au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091d77a MOV ECX,ESP */
    s3_instruction(c, 0x0091d77cu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0091d77c MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0091d77fu, 1u, 0x57ull, 0x0ull);
    {   /* 0091d77f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d780u, 5u, 0xffb0aa8ce8ull, 0x0ull);
    {   /* 0091d780 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d785u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0091d785u);
    s3_instruction(c, 0x0091d785u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091d785 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d789u, 5u, 0xffc1b50ae8ull, 0x0ull);
    {   /* 0091d789 CALL 0x538c98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d78eu);
        recomp_call(c, 0x538c98u);
    }
    s3_verify_return(c, 0x0091d78eu);
    s3_instruction(c, 0x0091d78eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091d78e MOV ECX,EAX */
    s3_instruction(c, 0x0091d790u, 5u, 0xffb81229e8ull, 0x0ull);
    {   /* 0091d790 CALL 0x49e9be */
        c->r[4] -= 4; wr32(c->r[4], 0x91d795u);
        recomp_call(c, 0x49e9beu);
    }
    s3_verify_return(c, 0x0091d795u);
    s3_instruction(c, 0x0091d795u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 0091d795 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0091d798u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091d798 MOV ECX,EDI */
    s3_instruction(c, 0x0091d79au, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0091d79a MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x0091d7a1u, 5u, 0x178be8ull, 0x0ull);
    {   /* 0091d7a1 CALL 0x91ef31 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d7a6u);
        recomp_call(c, 0x91ef31u);
    }
    s3_verify_return(c, 0x0091d7a6u);
    s3_instruction(c, 0x0091d7a6u, 2u, 0x6aull, 0x0ull);
    {   /* 0091d7a6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d7a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091d7a8 MOV ECX,EDI */
    s3_instruction(c, 0x0091d7aau, 5u, 0xa3ce8ull, 0x0ull);
    {   /* 0091d7aa CALL 0x91e1eb */
        c->r[4] -= 4; wr32(c->r[4], 0x91d7afu);
        recomp_call(c, 0x91e1ebu);
    }
    s3_verify_return(c, 0x0091d7afu);
    TAIL_FN(0091d7af); return;
}
void fn_0091d7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d7afu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091d7af XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0091d7b1); return;
}
void fn_0091d7b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d7b1u, 6u, 0x8808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x880u));  /* 0091d7b1 MOV ECX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x0091d7b7u, 5u, 0x3ede8ull, 0x0ull);
    {   /* 0091d7b7 CALL 0x91dba9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d7bcu);
        recomp_call(c, 0x91dba9u);
    }
    s3_verify_return(c, 0x0091d7bcu);
    TAIL_FN(0091d7bc); return;
}
void fn_0091d7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d7bcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0091d7bc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091d7bfu, 6u, 0x8788639ull, 0x0ull);
    {   /* 0091d7bf CMP dword ptr [ESI + 0x878],EAX */
        uint32_t ad_ = (c->r[6] + 0x878u);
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
    s3_instruction(c, 0x0091d7c5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d7cc; }  /* 0091d7c5 JNE 0x91d7cc */
    s3_instruction(c, 0x0091d7c7u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0091d7c7 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0091d7cau, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0091d816); return; }  /* 0091d7ca JE 0x91d816 */
L_0091d7cc: ;
    s3_instruction(c, 0x0091d7ccu, 1u, 0x53ull, 0x0ull);
    {   /* 0091d7cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d7cdu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0091d7cd LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0091d7d0u, 5u, 0xc2cf4e8ull, 0x0ull);
    {   /* 0091d7d0 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d7d5u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0091d7d5u);
    s3_instruction(c, 0x0091d7d5u, 2u, 0x3febull, 0x0ull);
    TAIL_FN(0091d816); return;  /* 0091d7d5 JMP 0x91d816 */
}
static void body_0091d7d7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x91d816u: goto L_0091d816;
    default: break;
    }
    s3_instruction(c, 0x0091d7d7u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 0091d7d7 CMP dword ptr [EBP + 0x8],0x203 */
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
    s3_instruction(c, 0x0091d7deu, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d816; }  /* 0091d7de JNE 0x91d816 */
    s3_instruction(c, 0x0091d7e0u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0091d7e0 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091d7e6u, 3u, 0xe883ull, 0x0ull);
    {   /* 0091d7e6 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x0091d7e9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d80b; }  /* 0091d7e9 JE 0x91d80b */
    s3_instruction(c, 0x0091d7ebu, 1u, 0x48ull, 0x0ull);
    {   /* 0091d7eb DEC EAX */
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
    s3_instruction(c, 0x0091d7ecu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d7fe; }  /* 0091d7ec JE 0x91d7fe */
    s3_instruction(c, 0x0091d7eeu, 1u, 0x48ull, 0x0ull);
    {   /* 0091d7ee DEC EAX */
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
    s3_instruction(c, 0x0091d7efu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d816; }  /* 0091d7ef JNE 0x91d816 */
    s3_instruction(c, 0x0091d7f1u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091d7f1 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091d7f7u, 5u, 0xffff3c58e8ull, 0x0ull);
    {   /* 0091d7f7 CALL 0x911454 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d7fcu);
        recomp_call(c, 0x911454u);
    }
    s3_verify_return(c, 0x0091d7fcu);
    s3_instruction(c, 0x0091d7fcu, 2u, 0x18ebull, 0x0ull);
    goto L_0091d816;  /* 0091d7fc JMP 0x91d816 */
L_0091d7fe: ;
    s3_instruction(c, 0x0091d7feu, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091d7fe MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091d804u, 5u, 0xffff0b71e8ull, 0x0ull);
    {   /* 0091d804 CALL 0x90e37a */
        c->r[4] -= 4; wr32(c->r[4], 0x91d809u);
        recomp_call(c, 0x90e37au);
    }
    s3_verify_return(c, 0x0091d809u);
    s3_instruction(c, 0x0091d809u, 2u, 0xbebull, 0x0ull);
    goto L_0091d816;  /* 0091d809 JMP 0x91d816 */
L_0091d80b: ;
    s3_instruction(c, 0x0091d80bu, 6u, 0x8808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x880u));  /* 0091d80b MOV ECX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x0091d811u, 5u, 0x665e8ull, 0x0ull);
    {   /* 0091d811 CALL 0x91de7b */
        c->r[4] -= 4; wr32(c->r[4], 0x91d816u);
        CALL_FN(0091de7b);
    }
    s3_verify_return(c, 0x0091d816u);
L_0091d816: ;
    s3_instruction(c, 0x0091d816u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0091d816 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0091d819u, 5u, 0xfffc9605e8ull, 0x0ull);
    {   /* 0091d819 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d81eu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0091d81eu);
    s3_instruction(c, 0x0091d81eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091d81e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091d821u, 1u, 0x5full, 0x0ull);
    {   /* 0091d821 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091d822u, 1u, 0x5eull, 0x0ull);
    {   /* 0091d822 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091d823u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091d823 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091d82au, 1u, 0x5bull, 0x0ull);
    {   /* 0091d82a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091d82bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091d82b LEAVE */
    s3_instruction(c, 0x0091d82cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0091d82c RET 0x10 */
}
void fn_0091d7d7(X86 *RECOMP_CTX c) { body_0091d7d7(c, 0u); }
void fn_0091d816(X86 *RECOMP_CTX c) { body_0091d7d7(c, 0x91d816u); }
void fn_0091d82f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091d82fu, 5u, 0xada4f8b8ull, 0x0ull);
    c->r[0] = 0xada4f8u;  /* 0091d82f MOV EAX,0xada4f8 */
    s3_instruction(c, 0x0091d834u, 5u, 0x14335fe8ull, 0x0ull);
    {   /* 0091d834 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d839u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091d839u);
    s3_instruction(c, 0x0091d839u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0091d839 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0091d83cu, 1u, 0x53ull, 0x0ull);
    {   /* 0091d83c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d83du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091d83d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d83fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091d83f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d840u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091d840 MOV ESI,ECX */
    s3_instruction(c, 0x0091d842u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0091d842 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0091d845u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0091d845 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091d84bu, 2u, 0xc32bull, 0x0ull);
    {   /* 0091d84b SUB EAX,EBX */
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
    s3_instruction(c, 0x0091d84du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091d84d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0091d850u, 6u, 0xbf840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091d915; }  /* 0091d850 JE 0x91d915 */
    s3_instruction(c, 0x0091d856u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d856 DEC EAX */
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
    s3_instruction(c, 0x0091d857u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091d8eb; }  /* 0091d857 JE 0x91d8eb */
    s3_instruction(c, 0x0091d85du, 1u, 0x48ull, 0x0ull);
    {   /* 0091d85d DEC EAX */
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
    s3_instruction(c, 0x0091d85eu, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d8c1; }  /* 0091d85e JE 0x91d8c1 */
    s3_instruction(c, 0x0091d860u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d860 DEC EAX */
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
    s3_instruction(c, 0x0091d861u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d897; }  /* 0091d861 JE 0x91d897 */
    s3_instruction(c, 0x0091d863u, 1u, 0x48ull, 0x0ull);
    {   /* 0091d863 DEC EAX */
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
    s3_instruction(c, 0x0091d864u, 6u, 0xe3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d94d; }  /* 0091d864 JNE 0x91d94d */
    s3_instruction(c, 0x0091d86au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091d86a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d86du, 6u, 0x8948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x894u));  /* 0091d86d MOV ECX,dword ptr [ESI + 0x894] */
    s3_instruction(c, 0x0091d873u, 3u, 0x875ffull, 0x0ull);
    {   /* 0091d873 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d876u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0091d876 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091d879u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d87au, 5u, 0xffffbdf8e8ull, 0x0ull);
    {   /* 0091d87a CALL 0x919677 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d87fu);
        CALL_FN(00919677);
    }
    s3_verify_return(c, 0x0091d87fu);
    s3_instruction(c, 0x0091d87fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091d87f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d880u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d880 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d883u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0091d883 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091d887u, 5u, 0xffafa93de8ull, 0x0ull);
    {   /* 0091d887 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d88cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d88cu);
    s3_instruction(c, 0x0091d88cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091d88c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091d88fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0091d88f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091d892u, 5u, 0xa6e9ull, 0x0ull);
    goto L_0091d93d;  /* 0091d892 JMP 0x91d93d */
L_0091d897: ;
    s3_instruction(c, 0x0091d897u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091d897 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d89au, 6u, 0x88c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88cu));  /* 0091d89a MOV ECX,dword ptr [ESI + 0x88c] */
    s3_instruction(c, 0x0091d8a0u, 3u, 0x875ffull, 0x0ull);
    {   /* 0091d8a0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8a3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091d8a3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091d8a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d8a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8a7u, 5u, 0xffff7e19e8ull, 0x0ull);
    {   /* 0091d8a7 CALL 0x9156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d8acu);
        CALL_FN(009156c5);
    }
    s3_verify_return(c, 0x0091d8acu);
    s3_instruction(c, 0x0091d8acu, 1u, 0x50ull, 0x0ull);
    {   /* 0091d8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d8ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d8b0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0091d8b0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0091d8b4u, 5u, 0xffafa910e8ull, 0x0ull);
    {   /* 0091d8b4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d8b9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d8b9u);
    s3_instruction(c, 0x0091d8b9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091d8b9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091d8bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091d8bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091d8bfu, 2u, 0x7cebull, 0x0ull);
    goto L_0091d93d;  /* 0091d8bf JMP 0x91d93d */
L_0091d8c1: ;
    s3_instruction(c, 0x0091d8c1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091d8c1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8c4u, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091d8c4 MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091d8cau, 3u, 0x875ffull, 0x0ull);
    {   /* 0091d8ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8cdu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0091d8cd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091d8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8d1u, 5u, 0xffff40c1e8ull, 0x0ull);
    {   /* 0091d8d1 CALL 0x911997 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d8d6u);
        CALL_FN(00911997);
    }
    s3_verify_return(c, 0x0091d8d6u);
    s3_instruction(c, 0x0091d8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d8d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d8dau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091d8da MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091d8deu, 5u, 0xffafa8e6e8ull, 0x0ull);
    {   /* 0091d8de CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d8e3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d8e3u);
    s3_instruction(c, 0x0091d8e3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091d8e3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091d8e6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091d8e6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091d8e9u, 2u, 0x52ebull, 0x0ull);
    goto L_0091d93d;  /* 0091d8e9 JMP 0x91d93d */
L_0091d8eb: ;
    s3_instruction(c, 0x0091d8ebu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091d8eb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8eeu, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091d8ee MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091d8f4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0091d8f4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8f7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0091d8f7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0091d8fau, 1u, 0x50ull, 0x0ull);
    {   /* 0091d8fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d8fbu, 5u, 0xffff0ddbe8ull, 0x0ull);
    {   /* 0091d8fb CALL 0x90e6db */
        c->r[4] -= 4; wr32(c->r[4], 0x91d900u);
        CALL_FN(0090e6db);
    }
    s3_verify_return(c, 0x0091d900u);
    s3_instruction(c, 0x0091d900u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d901u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d901 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d904u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091d904 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091d908u, 5u, 0xffafa8bce8ull, 0x0ull);
    {   /* 0091d908 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d90du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d90du);
    s3_instruction(c, 0x0091d90du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091d90d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091d910u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0091d910 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0091d913u, 2u, 0x28ebull, 0x0ull);
    goto L_0091d93d;  /* 0091d913 JMP 0x91d93d */
L_0091d915: ;
    s3_instruction(c, 0x0091d915u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0091d915 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d918u, 6u, 0x8808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x880u));  /* 0091d918 MOV ECX,dword ptr [ESI + 0x880] */
    s3_instruction(c, 0x0091d91eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0091d91e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d921u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0091d921 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091d924u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d925u, 5u, 0xfffed9dae8ull, 0x0ull);
    {   /* 0091d925 CALL 0x90b304 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d92au);
        CALL_FN(0090b304);
    }
    s3_verify_return(c, 0x0091d92au);
    s3_instruction(c, 0x0091d92au, 1u, 0x50ull, 0x0ull);
    {   /* 0091d92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d92bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d92b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d92eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091d92e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091d932u, 5u, 0xffafa892e8ull, 0x0ull);
    {   /* 0091d932 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d937u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0091d937u);
    s3_instruction(c, 0x0091d937u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091d937 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091d93au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0091d93a LEA ECX,dword ptr [EBP + -0x24] */
L_0091d93d: ;
    s3_instruction(c, 0x0091d93du, 5u, 0xffae899de8ull, 0x0ull);
    {   /* 0091d93d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91d942u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091d942u);
    s3_instruction(c, 0x0091d942u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091d942 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d945u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091d945 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091d947u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091d94d; }  /* 0091d947 JE 0x91d94d */
    s3_instruction(c, 0x0091d949u, 2u, 0x1838ull, 0x0ull);
    {   /* 0091d949 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0091d94bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091d957; }  /* 0091d94b JNE 0x91d957 */
L_0091d94d: ;
    s3_instruction(c, 0x0091d94du, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0091d94d LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0091d950u, 5u, 0xfffc94cee8ull, 0x0ull);
    {   /* 0091d950 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x91d955u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0091d955u);
    s3_instruction(c, 0x0091d955u, 2u, 0x27ebull, 0x0ull);
    goto L_0091d97e;  /* 0091d955 JMP 0x91d97e */
L_0091d957: ;
    s3_instruction(c, 0x0091d957u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d958u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091d958 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091d95au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091d95a MOV ECX,ESI */
    s3_instruction(c, 0x0091d95cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0091d95c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x91d95fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091d95fu);
    s3_instruction(c, 0x0091d95fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0091d95f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0091d962u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0091d962 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0091d966u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d967u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091d967 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091d969u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091d969 MOV ECX,ESI */
    s3_instruction(c, 0x0091d96bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0091d96b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x91d96eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091d96eu);
    s3_instruction(c, 0x0091d96eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0091d96e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091d971u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0091d971 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0091d975u, 1u, 0x50ull, 0x0ull);
    {   /* 0091d975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d976u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0091d976 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0091d979u, 5u, 0xfffc94ffe8ull, 0x0ull);
    {   /* 0091d979 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x91d97eu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0091d97eu);
L_0091d97e: ;
    s3_instruction(c, 0x0091d97eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091d97e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091d982u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091d982 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091d985u, 5u, 0xffae8955e8ull, 0x0ull);
    {   /* 0091d985 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91d98au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091d98au);
    s3_instruction(c, 0x0091d98au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091d98a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091d98du, 2u, 0x16aull, 0x0ull);
    {   /* 0091d98d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091d98fu, 1u, 0x58ull, 0x0ull);
    {   /* 0091d98f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0091d990u, 1u, 0x5eull, 0x0ull);
    {   /* 0091d990 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091d991u, 1u, 0x5bull, 0x0ull);
    {   /* 0091d991 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091d992u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091d992 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091d999u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091d999 LEAVE */
    s3_instruction(c, 0x0091d99au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0091d99a RET 0x8 */
}
void fn_0091de7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091de7bu, 5u, 0xada574b8ull, 0x0ull);
    c->r[0] = 0xada574u;  /* 0091de7b MOV EAX,0xada574 */
    s3_instruction(c, 0x0091de80u, 5u, 0x142d13e8ull, 0x0ull);
    {   /* 0091de80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91de85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0091de85u);
    s3_instruction(c, 0x0091de85u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 0091de85 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x0091de88u, 1u, 0x53ull, 0x0ull);
    {   /* 0091de88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091de89u, 1u, 0x56ull, 0x0ull);
    {   /* 0091de89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091de8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091de8a MOV ESI,ECX */
    s3_instruction(c, 0x0091de8cu, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 0091de8c MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0091de8fu, 6u, 0x87c908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x87cu));  /* 0091de8f MOV EDX,dword ptr [EAX + 0x87c] */
    s3_instruction(c, 0x0091de95u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091de95 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091de97u, 2u, 0xd33bull, 0x0ull);
    {   /* 0091de97 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091de99u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091dec1; }  /* 0091de99 JNE 0x91dec1 */
    s3_instruction(c, 0x0091de9bu, 6u, 0x880888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x880u));  /* 0091de9b MOV ECX,dword ptr [EAX + 0x880] */
    s3_instruction(c, 0x0091dea1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0091dea1 CMP ECX,EBX */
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
    s3_instruction(c, 0x0091dea3u, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091dfa1; }  /* 0091dea3 JE 0x91dfa1 */
    s3_instruction(c, 0x0091dea9u, 2u, 0x1938ull, 0x0ull);
    {   /* 0091dea9 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0091deabu, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091dfa1; }  /* 0091deab JE 0x91dfa1 */
    s3_instruction(c, 0x0091deb1u, 2u, 0xd33bull, 0x0ull);
    {   /* 0091deb1 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091deb3u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091dec1; }  /* 0091deb3 JNE 0x91dec1 */
    s3_instruction(c, 0x0091deb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091deb5 MOV ECX,ESI */
    s3_instruction(c, 0x0091deb7u, 5u, 0xfffec33ae8ull, 0x0ull);
    {   /* 0091deb7 CALL 0x90a1f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x91debcu);
        recomp_call(c, 0x90a1f6u);
    }
    s3_verify_return(c, 0x0091debcu);
    s3_instruction(c, 0x0091debcu, 5u, 0xe0e9ull, 0x0ull);
    goto L_0091dfa1;  /* 0091debc JMP 0x91dfa1 */
L_0091dec1: ;
    s3_instruction(c, 0x0091dec1u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 0091dec1 MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x0091dec4u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0091dec4 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0091dec7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0091dec7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0091decau, 1u, 0x51ull, 0x0ull);
    {   /* 0091deca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091decbu, 6u, 0x87cb0ffull, 0x0ull);
    {   /* 0091decb PUSH dword ptr [EAX + 0x87c] */
        uint32_t v_ = rd32((c->r[0] + 0x87cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ded1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091ded1 MOV ECX,ESI */
    s3_instruction(c, 0x0091ded3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091ded3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0091ded6u, 5u, 0xfffed2bce8ull, 0x0ull);
    {   /* 0091ded6 CALL 0x90b197 */
        c->r[4] -= 4; wr32(c->r[4], 0x91dedbu);
        recomp_call(c, 0x90b197u);
    }
    s3_verify_return(c, 0x0091dedbu);
    s3_instruction(c, 0x0091dedbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091dedb CMP EAX,EBX */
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
    s3_instruction(c, 0x0091deddu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091def0; }  /* 0091dedd JGE 0x91def0 */
    s3_instruction(c, 0x0091dedfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091dedf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091dee3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0091dee3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0091dee6u, 5u, 0xfffeb5d3e8ull, 0x0ull);
    {   /* 0091dee6 CALL 0x9094be */
        c->r[4] -= 4; wr32(c->r[4], 0x91deebu);
        recomp_call(c, 0x9094beu);
    }
    s3_verify_return(c, 0x0091deebu);
    s3_instruction(c, 0x0091deebu, 5u, 0xb1e9ull, 0x0ull);
    goto L_0091dfa1;  /* 0091deeb JMP 0x91dfa1 */
L_0091def0: ;
    s3_instruction(c, 0x0091def0u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0091def0 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0091def3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091defa; }  /* 0091def3 JNE 0x91defa */
    s3_instruction(c, 0x0091def5u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 0091def5 CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x0091def8u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091df6a; }  /* 0091def8 JE 0x91df6a */
L_0091defa: ;
    s3_instruction(c, 0x0091defau, 2u, 0xff6aull, 0x0ull);
    {   /* 0091defa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091defcu, 5u, 0xb3c79c68ull, 0x0ull);
    {   /* 0091defc PUSH 0xb3c79c */
        uint32_t v_ = 0xb3c79cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df01u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091df01 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091df04u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0091df04 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0091df07u, 5u, 0xffaf670be8ull, 0x0ull);
    {   /* 0091df07 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df0cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0091df0cu);
    s3_instruction(c, 0x0091df0cu, 1u, 0x53ull, 0x0ull);
    {   /* 0091df0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df0du, 1u, 0x53ull, 0x0ull);
    {   /* 0091df0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df0eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091df0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df0fu, 1u, 0x53ull, 0x0ull);
    {   /* 0091df0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df10u, 1u, 0x51ull, 0x0ull);
    {   /* 0091df10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df11u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0091df11 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091df14u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091df14 MOV ECX,ESP */
    s3_instruction(c, 0x0091df16u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0091df16 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0091df19u, 1u, 0x50ull, 0x0ull);
    {   /* 0091df19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df1au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091df1a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091df1eu, 5u, 0xffb0a2eee8ull, 0x0ull);
    {   /* 0091df1e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df23u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0091df23u);
    s3_instruction(c, 0x0091df23u, 5u, 0x74cd5e8ull, 0x0ull);
    {   /* 0091df23 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x91df28u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0091df28u);
    s3_instruction(c, 0x0091df28u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0091df28 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0091df2bu, 3u, 0x6f883ull, 0x0ull);
    {   /* 0091df2b CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091df2eu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091df44; }  /* 0091df2e JE 0x91df44 */
    s3_instruction(c, 0x0091df30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091df30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091df33u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091df33 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091df36u, 5u, 0xffae83a4e8ull, 0x0ull);
    {   /* 0091df36 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91df3bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091df3bu);
    s3_instruction(c, 0x0091df3bu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0091df3b MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091df42u, 2u, 0x49ebull, 0x0ull);
    goto L_0091df8d;  /* 0091df42 JMP 0x91df8d */
L_0091df44: ;
    s3_instruction(c, 0x0091df44u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091df44 MOV ECX,ESI */
    s3_instruction(c, 0x0091df46u, 5u, 0xfffecc59e8ull, 0x0ull);
    {   /* 0091df46 CALL 0x90aba4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df4bu);
        recomp_call(c, 0x90aba4u);
    }
    s3_verify_return(c, 0x0091df4bu);
    s3_instruction(c, 0x0091df4bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0091df4b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0091df4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091df4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df4fu, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 0091df4f MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0091df52u, 6u, 0x87cb0ffull, 0x0ull);
    {   /* 0091df52 PUSH dword ptr [EAX + 0x87c] */
        uint32_t v_ = rd32((c->r[0] + 0x87cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091df58 MOV ECX,ESI */
    s3_instruction(c, 0x0091df5au, 5u, 0xfffed238e8ull, 0x0ull);
    {   /* 0091df5a CALL 0x90b197 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df5fu);
        recomp_call(c, 0x90b197u);
    }
    s3_verify_return(c, 0x0091df5fu);
    s3_instruction(c, 0x0091df5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091df5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091df62u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091df62 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091df65u, 5u, 0xffae8375e8ull, 0x0ull);
    {   /* 0091df65 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91df6au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091df6au);
L_0091df6a: ;
    s3_instruction(c, 0x0091df6au, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0091df6a LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0091df6du, 1u, 0x50ull, 0x0ull);
    {   /* 0091df6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091df6eu, 5u, 0xfffeb051e8ull, 0x0ull);
    {   /* 0091df6e CALL 0x908fc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df73u);
        recomp_call(c, 0x908fc4u);
    }
    s3_verify_return(c, 0x0091df73u);
    s3_instruction(c, 0x0091df73u, 2u, 0xc084ull, 0x0ull);
    {   /* 0091df73 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091df75u, 1u, 0x59ull, 0x0ull);
    {   /* 0091df75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091df76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091df76 MOV ECX,ESI */
    s3_instruction(c, 0x0091df78u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091df81; }  /* 0091df78 JE 0x91df81 */
    s3_instruction(c, 0x0091df7au, 5u, 0xfffecaade8ull, 0x0ull);
    {   /* 0091df7a CALL 0x90aa2c */
        c->r[4] -= 4; wr32(c->r[4], 0x91df7fu);
        recomp_call(c, 0x90aa2cu);
    }
    s3_verify_return(c, 0x0091df7fu);
    s3_instruction(c, 0x0091df7fu, 2u, 0x5ebull, 0x0ull);
    goto L_0091df86;  /* 0091df7f JMP 0x91df86 */
L_0091df81: ;
    s3_instruction(c, 0x0091df81u, 5u, 0xfffec6aae8ull, 0x0ull);
    {   /* 0091df81 CALL 0x90a630 */
        c->r[4] -= 4; wr32(c->r[4], 0x91df86u);
        recomp_call(c, 0x90a630u);
    }
    s3_verify_return(c, 0x0091df86u);
L_0091df86: ;
    s3_instruction(c, 0x0091df86u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0091df86 MOV dword ptr [EBP + -0x4],0x3 */
L_0091df8d: ;
    s3_instruction(c, 0x0091df8du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091df8d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091df90u, 5u, 0xffae834ae8ull, 0x0ull);
    {   /* 0091df90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91df95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091df95u);
    s3_instruction(c, 0x0091df95u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091df95 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091df99u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0091df99 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0091df9cu, 5u, 0xffae833ee8ull, 0x0ull);
    {   /* 0091df9c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91dfa1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0091dfa1u);
L_0091dfa1: ;
    s3_instruction(c, 0x0091dfa1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091dfa1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091dfa4u, 1u, 0x5eull, 0x0ull);
    {   /* 0091dfa4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091dfa5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091dfa5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091dfacu, 1u, 0x5bull, 0x0ull);
    {   /* 0091dfac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091dfadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091dfad LEAVE */
    s3_instruction(c, 0x0091dfaeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091dfae RET */
}
void fn_0091f7b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f7b2u, 5u, 0xbf11acb8ull, 0x0ull);
    c->r[0] = 0xbf11acu;  /* 0091f7b2 MOV EAX,0xbf11ac */
    s3_instruction(c, 0x0091f7b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091f7b7 RET */
}
void fn_0091f7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f7b8u, 5u, 0xbf11acb8ull, 0x0ull);
    c->r[0] = 0xbf11acu;  /* 0091f7b8 MOV EAX,0xbf11ac */
    s3_instruction(c, 0x0091f7bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f7bd MOV ECX,EAX */
    s3_instruction(c, 0x0091f7bfu, 2u, 0xc985ull, 0x0ull);
    {   /* 0091f7bf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f7c1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f7cf; }  /* 0091f7c1 JE 0x91f7cf */
L_0091f7c3: ;
    s3_instruction(c, 0x0091f7c3u, 4u, 0x424443bull, 0x0ull);
    {   /* 0091f7c3 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0091f7c7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f7d4; }  /* 0091f7c7 JE 0x91f7d4 */
    s3_instruction(c, 0x0091f7c9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091f7c9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f7cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091f7cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f7cdu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091f7c3; }  /* 0091f7cd JNE 0x91f7c3 */
L_0091f7cf: ;
    s3_instruction(c, 0x0091f7cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091f7cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091f7d1: ;
    s3_instruction(c, 0x0091f7d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091f7d1 RET 0x4 */
L_0091f7d4: ;
    s3_instruction(c, 0x0091f7d4u, 2u, 0x16aull, 0x0ull);
    {   /* 0091f7d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f7d6u, 1u, 0x58ull, 0x0ull);
    {   /* 0091f7d6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0091f7d7u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091f7d1;  /* 0091f7d7 JMP 0x91f7d1 */
}
