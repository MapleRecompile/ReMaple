#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0046574e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046574eu, 5u, 0xa7cfabb8ull, 0x0ull);
    c->r[0] = 0xa7cfabu;  /* 0046574e MOV EAX,0xa7cfab */
    s3_instruction(c, 0x00465753u, 5u, 0x5fb440e8ull, 0x0ull);
    {   /* 00465753 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x465758u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00465758u);
    s3_instruction(c, 0x00465758u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00465758 SUB ESP,0x50 */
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
    s3_instruction(c, 0x0046575bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046575b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046575eu, 1u, 0x53ull, 0x0ull);
    {   /* 0046575e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046575fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0046575f MOV EBX,ECX */
    s3_instruction(c, 0x00465761u, 1u, 0x56ull, 0x0ull);
    {   /* 00465761 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465762u, 2u, 0xf633ull, 0x0ull);
    {   /* 00465762 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465764u, 3u, 0x184389ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 00465764 MOV dword ptr [EBX + 0x18],EAX */
    s3_instruction(c, 0x00465767u, 1u, 0x57ull, 0x0ull);
    {   /* 00465767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465768u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00465768 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0046576bu, 3u, 0x1c7389ull, 0x0ull);
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[6]));  /* 0046576b MOV dword ptr [EBX + 0x1c],ESI */
    s3_instruction(c, 0x0046576eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0046576e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00465771u, 5u, 0x3b868ull, 0x0ull);
    {   /* 00465771 PUSH 0x3b8 */
        uint32_t v_ = 0x3b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465776u, 1u, 0x50ull, 0x0ull);
    {   /* 00465776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465777u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00465777 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0046577au, 6u, 0xaf17ec03c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf17ecu));  /* 0046577a MOV dword ptr [EBX],0xaf17ec */
    s3_instruction(c, 0x00465780u, 7u, 0xaf17b00443c7ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(0xaf17b0u));  /* 00465780 MOV dword ptr [EBX + 0x4],0xaf17b0 */
    s3_instruction(c, 0x00465787u, 7u, 0xaf17940843c7ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(0xaf1794u));  /* 00465787 MOV dword ptr [EBX + 0x8],0xaf1794 */
    s3_instruction(c, 0x0046578eu, 7u, 0xaf174c0c43c7ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(0xaf174cu));  /* 0046578e MOV dword ptr [EBX + 0xc],0xaf174c */
    s3_instruction(c, 0x00465795u, 7u, 0xaf17381043c7ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(0xaf1738u));  /* 00465795 MOV dword ptr [EBX + 0x10],0xaf1738 */
    s3_instruction(c, 0x0046579cu, 5u, 0x339064e8ull, 0x0ull);
    {   /* 0046579c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4657a1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004657a1u);
    s3_instruction(c, 0x004657a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004657a1 MOV ECX,EAX */
    s3_instruction(c, 0x004657a3u, 5u, 0xfffa0cade8ull, 0x0ull);
    {   /* 004657a3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4657a8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004657a8u);
    s3_instruction(c, 0x004657a8u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 004657a8 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x004657abu, 4u, 0x306380ull, 0x0ull);
    {   /* 004657ab AND byte ptr [EBX + 0x30],0x0 */
        uint32_t ad_ = (c->r[3] + 0x30u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004657afu, 3u, 0x287389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[6]));  /* 004657af MOV dword ptr [EBX + 0x28],ESI */
    s3_instruction(c, 0x004657b2u, 6u, 0x13cb389ull, 0x0ull);
    wr32((c->r[3] + 0x13cu), (uint32_t)(c->r[6]));  /* 004657b2 MOV dword ptr [EBX + 0x13c],ESI */
    s3_instruction(c, 0x004657b8u, 6u, 0x138b389ull, 0x0ull);
    wr32((c->r[3] + 0x138u), (uint32_t)(c->r[6]));  /* 004657b8 MOV dword ptr [EBX + 0x138],ESI */
    s3_instruction(c, 0x004657beu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004657be MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004657c1u, 2u, 0x16aull, 0x0ull);
    {   /* 004657c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004657c3u, 1u, 0x58ull, 0x0ull);
    {   /* 004657c3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004657c4u, 3u, 0x2c4389ull, 0x0ull);
    wr32((c->r[3] + 0x2cu), (uint32_t)(c->r[0]));  /* 004657c4 MOV dword ptr [EBX + 0x2c],EAX */
    s3_instruction(c, 0x004657c7u, 3u, 0x244389ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[0]));  /* 004657c7 MOV dword ptr [EBX + 0x24],EAX */
    s3_instruction(c, 0x004657cau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004657ca MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004657cdu, 10u, 0x75300000013083c7ull, 0x0ull);
    wr32((c->r[3] + 0x130u), (uint32_t)(0x7530u));  /* 004657cd MOV dword ptr [EBX + 0x130],0x7530 */
    s3_instruction(c, 0x004657d7u, 7u, 0x20000013483c6ull, 0x0ull);
    wr8((c->r[3] + 0x134u), (uint8_t)(0x2u));  /* 004657d7 MOV byte ptr [EBX + 0x134],0x2 */
    s3_instruction(c, 0x004657deu, 7u, 0x20000013583c6ull, 0x0ull);
    wr8((c->r[3] + 0x135u), (uint8_t)(0x2u));  /* 004657de MOV byte ptr [EBX + 0x135],0x2 */
    s3_instruction(c, 0x004657e5u, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 004657e5 LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004657e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004657e8 MOVSD */
    s3_instruction(c, 0x004657e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004657e9 MOVSD */
    s3_instruction(c, 0x004657eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004657ea MOVSD */
    s3_instruction(c, 0x004657ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004657eb MOVSD */
    s3_instruction(c, 0x004657ecu, 2u, 0xf633ull, 0x0ull);
    {   /* 004657ec XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004657eeu, 5u, 0x7f0068ull, 0x0ull);
    {   /* 004657ee PUSH 0x7f00 */
        uint32_t v_ = 0x7f00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004657f3u, 1u, 0x56ull, 0x0ull);
    {   /* 004657f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004657f4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004657f4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004657f8u, 7u, 0x3028a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x3028u));  /* 004657f8 MOV dword ptr [EBP + -0x5c],0x3028 */
    s3_instruction(c, 0x004657ffu, 7u, 0x466e33a845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x466e33u));  /* 004657ff MOV dword ptr [EBP + -0x58],0x466e33 */
    s3_instruction(c, 0x00465806u, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 00465806 MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x00465809u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 00465809 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x0046580cu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0046580c MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0046580fu, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0046580f MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x00465812u, 6u, 0xbf046015ffull, 0x0ull);
    {   /* 00465812 CALL dword ptr [0xbf0460] */
        uint32_t t_ = rd32(0xbf0460u);
        c->r[4] -= 4; wr32(c->r[4], 0x465818u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465818u);
    s3_instruction(c, 0x00465818u, 2u, 0x46aull, 0x0ull);
    {   /* 00465818 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046581au, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0046581a MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0046581du, 6u, 0xbf057015ffull, 0x0ull);
    {   /* 0046581d CALL dword ptr [0xbf0570] */
        uint32_t t_ = rd32(0xbf0570u);
        c->r[4] -= 4; wr32(c->r[4], 0x465823u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465823u);
    s3_instruction(c, 0x00465823u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00465823 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00465826u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00465826 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00465829u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00465829 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0046582cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0046582c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0046582fu, 1u, 0x50ull, 0x0ull);
    {   /* 0046582f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465830u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 00465830 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x00465833u, 6u, 0xbf045c15ffull, 0x0ull);
    {   /* 00465833 CALL dword ptr [0xbf045c] */
        uint32_t t_ = rd32(0xbf045cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465839u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465839u);
    s3_instruction(c, 0x00465839u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00465839 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0046583cu, 3u, 0xe07d2bull, 0x0ull);
    {   /* 0046583c SUB EDI,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffe0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046583fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0046583f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00465842u, 3u, 0xdc452bull, 0x0ull);
    {   /* 00465842 SUB EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x00465845u, 1u, 0x56ull, 0x0ull);
    {   /* 00465845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465846u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00465846 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465849u, 6u, 0xbec2ec1d89ull, 0x0ull);
    wr32(0xbec2ecu, (uint32_t)(c->r[3]));  /* 00465849 MOV dword ptr [0xbec2ec],EBX */
    s3_instruction(c, 0x0046584fu, 1u, 0x56ull, 0x0ull);
    {   /* 0046584f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465850u, 3u, 0x1873ffull, 0x0ull);
    {   /* 00465850 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465853u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00465853 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00465856u, 1u, 0x57ull, 0x0ull);
    {   /* 00465856 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465857u, 1u, 0x50ull, 0x0ull);
    {   /* 00465857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465858u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00465858 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046585bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0046585b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046585eu, 5u, 0x4400000068ull, 0x0ull);
    {   /* 0046585e PUSH 0x44000000 */
        uint32_t v_ = 0x44000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465863u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00465863 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465868u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00465868 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046586bu, 1u, 0x56ull, 0x0ull);
    {   /* 0046586b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046586cu, 6u, 0xbf044015ffull, 0x0ull);
    {   /* 0046586c CALL dword ptr [0xbf0440] */
        uint32_t t_ = rd32(0xbf0440u);
        c->r[4] -= 4; wr32(c->r[4], 0x465872u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465872u);
    s3_instruction(c, 0x00465872u, 1u, 0x53ull, 0x0ull);
    {   /* 00465872 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465873u, 2u, 0xeb6aull, 0x0ull);
    {   /* 00465873 PUSH -0x15 */
        uint32_t v_ = 0xffffffebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465875u, 1u, 0x50ull, 0x0ull);
    {   /* 00465875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465876u, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 00465876 MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x00465879u, 6u, 0xbf045815ffull, 0x0ull);
    {   /* 00465879 CALL dword ptr [0xbf0458] */
        uint32_t t_ = rd32(0xbf0458u);
        c->r[4] -= 4; wr32(c->r[4], 0x46587fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046587fu);
    s3_instruction(c, 0x0046587fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0046587f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00465882u, 1u, 0x50ull, 0x0ull);
    {   /* 00465882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465883u, 5u, 0xb409cc68ull, 0x0ull);
    {   /* 00465883 PUSH 0xb409cc */
        uint32_t v_ = 0xb409ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465888u, 2u, 0x36aull, 0x0ull);
    {   /* 00465888 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046588au, 1u, 0x56ull, 0x0ull);
    {   /* 0046588a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046588bu, 5u, 0xb40b8c68ull, 0x0ull);
    {   /* 0046588b PUSH 0xb40b8c */
        uint32_t v_ = 0xb40b8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465890u, 6u, 0xbec2ec3589ull, 0x0ull);
    wr32(0xbec2ecu, (uint32_t)(c->r[6]));  /* 00465890 MOV dword ptr [0xbec2ec],ESI */
    s3_instruction(c, 0x00465896u, 6u, 0xbf056415ffull, 0x0ull);
    {   /* 00465896 CALL dword ptr [0xbf0564] */
        uint32_t t_ = rd32(0xbf0564u);
        c->r[4] -= 4; wr32(c->r[4], 0x46589cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046589cu);
    s3_instruction(c, 0x0046589cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0046589c CMP EAX,ESI */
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
    s3_instruction(c, 0x0046589eu, 6u, 0xa18c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00465945; }  /* 0046589e JL 0x465945 */
    s3_instruction(c, 0x004658a4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004658a4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004658a7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004658a7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004658a9u, 1u, 0x53ull, 0x0ull);
    {   /* 004658a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658aau, 1u, 0x50ull, 0x0ull);
    {   /* 004658aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658abu, 3u, 0xc51ffull, 0x0ull);
    {   /* 004658ab CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4658aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004658aeu);
    s3_instruction(c, 0x004658aeu, 2u, 0xc63bull, 0x0ull);
    {   /* 004658ae CMP EAX,ESI */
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
    s3_instruction(c, 0x004658b0u, 6u, 0x8f8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00465945; }  /* 004658b0 JL 0x465945 */
    s3_instruction(c, 0x004658b6u, 1u, 0x57ull, 0x0ull);
    {   /* 004658b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658b7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004658b7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658bau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004658ba LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004658bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004658bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658beu, 1u, 0x56ull, 0x0ull);
    {   /* 004658be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004658bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658c0u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 004658c0 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4658c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004658c6u);
    s3_instruction(c, 0x004658c6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004658c6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004658c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004658c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004658cbu, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 004658cb LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004658ceu, 1u, 0x52ull, 0x0ull);
    {   /* 004658ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658cfu, 3u, 0x1473ffull, 0x0ull);
    {   /* 004658cf PUSH dword ptr [EBX + 0x14] */
        uint32_t v_ = rd32((c->r[3] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d2u, 1u, 0x56ull, 0x0ull);
    {   /* 004658d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d3u, 1u, 0x53ull, 0x0ull);
    {   /* 004658d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d4u, 1u, 0x56ull, 0x0ull);
    {   /* 004658d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d5u, 2u, 0xfb6aull, 0x0ull);
    {   /* 004658d5 PUSH -0x5 */
        uint32_t v_ = 0xfffffffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004658d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658d8u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 004658d8 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4658dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004658dbu);
    s3_instruction(c, 0x004658dbu, 2u, 0xc63bull, 0x0ull);
    {   /* 004658db CMP EAX,ESI */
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
    s3_instruction(c, 0x004658ddu, 2u, 0x667cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00465945; }  /* 004658dd JL 0x465945 */
    s3_instruction(c, 0x004658dfu, 3u, 0x875ffull, 0x0ull);
    {   /* 004658df PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658e2u, 3u, 0x1c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1cu);  /* 004658e2 LEA EDI,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004658e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004658e5 MOV ECX,EDI */
    s3_instruction(c, 0x004658e7u, 5u, 0x16c3e8ull, 0x0ull);
    {   /* 004658e7 CALL 0x466faf */
        c->r[4] -= 4; wr32(c->r[4], 0x4658ecu);
        CALL_FN(00466faf);
    }
    s3_verify_return(c, 0x004658ecu);
    s3_instruction(c, 0x004658ecu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004658ec MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004658eeu, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 004658ee LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x004658f1u, 1u, 0x51ull, 0x0ull);
    {   /* 004658f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658f2u, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 004658f2 PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658f7u, 1u, 0x53ull, 0x0ull);
    {   /* 004658f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004658f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004658f9u, 5u, 0xaee8ull, 0x0ull);
    {   /* 004658f9 CALL 0x4659ac */
        c->r[4] -= 4; wr32(c->r[4], 0x4658feu);
        recomp_call(c, 0x4659acu);
    }
    s3_verify_return(c, 0x004658feu);
    s3_instruction(c, 0x004658feu, 2u, 0xc63bull, 0x0ull);
    {   /* 004658fe CMP EAX,ESI */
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
    s3_instruction(c, 0x00465900u, 2u, 0x437cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00465945; }  /* 00465900 JL 0x465945 */
    s3_instruction(c, 0x00465902u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00465902 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00465904u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00465904 CMP EDI,ESI */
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
    s3_instruction(c, 0x00465906u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00465906 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00465909u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465919; }  /* 00465909 JE 0x465919 */
    s3_instruction(c, 0x0046590bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0046590b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0046590du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0046590d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00465910u, 1u, 0x51ull, 0x0ull);
    {   /* 00465910 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465911u, 5u, 0xb4095c68ull, 0x0ull);
    {   /* 00465911 PUSH 0xb4095c */
        uint32_t v_ = 0xb4095cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465916u, 1u, 0x57ull, 0x0ull);
    {   /* 00465916 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465917u, 2u, 0x10ffull, 0x0ull);
    {   /* 00465917 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x465919u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465919u);
L_00465919: ;
    s3_instruction(c, 0x00465919u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00465919 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0046591cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046591c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046591eu, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0046591e LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00465921u, 1u, 0x52ull, 0x0ull);
    {   /* 00465921 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465922u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 00465922 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00465925u, 1u, 0x52ull, 0x0ull);
    {   /* 00465925 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465926u, 1u, 0x50ull, 0x0ull);
    {   /* 00465926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465927u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00465927 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0046592bu, 3u, 0x1c51ffull, 0x0ull);
    {   /* 0046592b CALL dword ptr [ECX + 0x1c] */
        uint32_t t_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x46592eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046592eu);
    s3_instruction(c, 0x0046592eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0046592e MOV EDI,EAX */
    s3_instruction(c, 0x00465930u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00465930 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00465933u, 2u, 0xc63bull, 0x0ull);
    {   /* 00465933 CMP EAX,ESI */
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
    s3_instruction(c, 0x00465935u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00465935 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00465939u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465941; }  /* 00465939 JE 0x465941 */
    s3_instruction(c, 0x0046593bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0046593b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0046593du, 1u, 0x50ull, 0x0ull);
    {   /* 0046593d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046593eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0046593e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x465941u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465941u);
L_00465941: ;
    s3_instruction(c, 0x00465941u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00465941 CMP EDI,ESI */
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
    s3_instruction(c, 0x00465943u, 2u, 0x377dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0046597c; }  /* 00465943 JGE 0x46597c */
L_00465945: ;
    s3_instruction(c, 0x00465945u, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 00465945 MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x00465948u, 2u, 0xc63bull, 0x0ull);
    {   /* 00465948 CMP EAX,ESI */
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
    s3_instruction(c, 0x0046594au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046595a; }  /* 0046594a JE 0x46595a */
    s3_instruction(c, 0x0046594cu, 3u, 0x2073ffull, 0x0ull);
    {   /* 0046594c PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046594fu, 5u, 0xb40bac68ull, 0x0ull);
    {   /* 0046594f PUSH 0xb40bac */
        uint32_t v_ = 0xb40bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465954u, 1u, 0x50ull, 0x0ull);
    {   /* 00465954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465955u, 5u, 0xe0e8ull, 0x0ull);
    {   /* 00465955 CALL 0x465a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x46595au);
        recomp_call(c, 0x465a3au);
    }
    s3_verify_return(c, 0x0046595au);
L_0046595a: ;
    s3_instruction(c, 0x0046595au, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0046595a MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0046595du, 2u, 0xc63bull, 0x0ull);
    {   /* 0046595d CMP EAX,ESI */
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
    s3_instruction(c, 0x0046595fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046596a; }  /* 0046595f JE 0x46596a */
    s3_instruction(c, 0x00465961u, 3u, 0x1c7389ull, 0x0ull);
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[6]));  /* 00465961 MOV dword ptr [EBX + 0x1c],ESI */
    s3_instruction(c, 0x00465964u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465964 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465966u, 1u, 0x50ull, 0x0ull);
    {   /* 00465966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465967u, 3u, 0x851ffull, 0x0ull);
    {   /* 00465967 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46596au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046596au);
L_0046596a: ;
    s3_instruction(c, 0x0046596au, 6u, 0xbf055c15ffull, 0x0ull);
    {   /* 0046596a CALL dword ptr [0xbf055c] */
        uint32_t t_ = rd32(0xbf055cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465970u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465970u);
    s3_instruction(c, 0x00465970u, 3u, 0x1473ffull, 0x0ull);
    {   /* 00465970 PUSH dword ptr [EBX + 0x14] */
        uint32_t v_ = rd32((c->r[3] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465973u, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 00465973 CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x465979u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465979u);
    s3_instruction(c, 0x00465979u, 3u, 0x147389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[6]));  /* 00465979 MOV dword ptr [EBX + 0x14],ESI */
L_0046597c: ;
    s3_instruction(c, 0x0046597cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0046597c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0046597fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0046597f CMP EAX,ESI */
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
    s3_instruction(c, 0x00465981u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00465981 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00465985u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046598d; }  /* 00465985 JE 0x46598d */
    s3_instruction(c, 0x00465987u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465987 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465989u, 1u, 0x50ull, 0x0ull);
    {   /* 00465989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046598au, 3u, 0x851ffull, 0x0ull);
    {   /* 0046598a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x46598du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0046598du);
L_0046598d: ;
    s3_instruction(c, 0x0046598du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0046598d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465991u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00465991 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00465994u, 5u, 0xfffa0946e8ull, 0x0ull);
    {   /* 00465994 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x465999u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00465999u);
    s3_instruction(c, 0x00465999u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00465999 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0046599cu, 1u, 0x5full, 0x0ull);
    {   /* 0046599c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0046599du, 1u, 0x5eull, 0x0ull);
    {   /* 0046599d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0046599eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0046599e MOV EAX,EBX */
    s3_instruction(c, 0x004659a0u, 1u, 0x5bull, 0x0ull);
    {   /* 004659a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004659a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004659a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004659a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004659a8 LEAVE */
    s3_instruction(c, 0x004659a9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004659a9 RET 0xc */
}
void fn_00465bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465bacu, 5u, 0xa7d028b8ull, 0x0ull);
    c->r[0] = 0xa7d028u;  /* 00465bac MOV EAX,0xa7d028 */
    s3_instruction(c, 0x00465bb1u, 5u, 0x5fafe2e8ull, 0x0ull);
    {   /* 00465bb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x465bb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00465bb6u);
    s3_instruction(c, 0x00465bb6u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00465bb6 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00465bb9u, 1u, 0x53ull, 0x0ull);
    {   /* 00465bb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bbau, 1u, 0x56ull, 0x0ull);
    {   /* 00465bba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465bbb MOV ESI,ECX */
    s3_instruction(c, 0x00465bbdu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465bbd MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465bc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00465bc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bc1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00465bc1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465bc3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00465bc3 CMP EAX,EDI */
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
    s3_instruction(c, 0x00465bc5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00465bc5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00465bc8u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00465bc8 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00465bcbu, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00465c95; }  /* 00465bcb JE 0x465c95 */
    s3_instruction(c, 0x00465bd1u, 4u, 0xdc7d8966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)((uint16_t)c->r[7]));  /* 00465bd1 MOV word ptr [EBP + -0x24],DI */
    s3_instruction(c, 0x00465bd5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00465bd5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bd7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00465bd7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bdau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00465bda MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00465bddu, 5u, 0xd2e8ull, 0x0ull);
    {   /* 00465bdd CALL 0x465cb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x465be2u);
        CALL_FN(00465cb4);
    }
    s3_verify_return(c, 0x00465be2u);
    s3_instruction(c, 0x00465be2u, 1u, 0x59ull, 0x0ull);
    {   /* 00465be2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465be3u, 1u, 0x59ull, 0x0ull);
    {   /* 00465be3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465be4u, 1u, 0x57ull, 0x0ull);
    {   /* 00465be4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465be5u, 1u, 0x57ull, 0x0ull);
    {   /* 00465be5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465be6u, 2u, 0x116aull, 0x0ull);
    {   /* 00465be6 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465be8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00465be8 MOV EBX,EAX */
    s3_instruction(c, 0x00465beau, 6u, 0x2000dc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0x2000u));  /* 00465bea MOV word ptr [EBP + -0x24],0x2000 */
    s3_instruction(c, 0x00465bf0u, 6u, 0xaf026c15ffull, 0x0ull);
    {   /* 00465bf0 CALL dword ptr [0xaf026c] */
        uint32_t t_ = rd32(0xaf026cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465bf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465bf6u);
    s3_instruction(c, 0x00465bf6u, 1u, 0x57ull, 0x0ull);
    {   /* 00465bf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465bf7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00465bf7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00465bfau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00465bfa MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00465bfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00465bfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00465c01u, 4u, 0xac7d8966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffacu), (uint16_t)((uint16_t)c->r[7]));  /* 00465c01 MOV word ptr [EBP + -0x54],DI */
    s3_instruction(c, 0x00465c05u, 5u, 0xf2e8ull, 0x0ull);
    {   /* 00465c05 CALL 0x465cfc */
        c->r[4] -= 4; wr32(c->r[4], 0x465c0au);
        CALL_FN(00465cfc);
    }
    s3_verify_return(c, 0x00465c0au);
    s3_instruction(c, 0x00465c0au, 1u, 0x57ull, 0x0ull);
    {   /* 00465c0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c0bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00465c0b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00465c0eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00465c0e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00465c12u, 4u, 0xbc7d8966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffbcu), (uint16_t)((uint16_t)c->r[7]));  /* 00465c12 MOV word ptr [EBP + -0x44],DI */
    s3_instruction(c, 0x00465c16u, 5u, 0xe1e8ull, 0x0ull);
    {   /* 00465c16 CALL 0x465cfc */
        c->r[4] -= 4; wr32(c->r[4], 0x465c1bu);
        CALL_FN(00465cfc);
    }
    s3_verify_return(c, 0x00465c1bu);
    s3_instruction(c, 0x00465c1bu, 6u, 0x3cc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffccu), (uint16_t)(0x3u));  /* 00465c1b MOV word ptr [EBP + -0x34],0x3 */
    s3_instruction(c, 0x00465c21u, 7u, 0x2d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x2u));  /* 00465c21 MOV dword ptr [EBP + -0x2c],0x2 */
    s3_instruction(c, 0x00465c28u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00465c28 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00465c2bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00465c2b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00465c2du, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 00465c2d LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00465c30u, 1u, 0x52ull, 0x0ull);
    {   /* 00465c30 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c31u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00465c31 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00465c34u, 1u, 0x52ull, 0x0ull);
    {   /* 00465c34 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c35u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 00465c35 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00465c38u, 1u, 0x52ull, 0x0ull);
    {   /* 00465c38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c39u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 00465c39 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00465c3cu, 1u, 0x52ull, 0x0ull);
    {   /* 00465c3c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c3du, 1u, 0x53ull, 0x0ull);
    {   /* 00465c3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00465c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c3fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00465c3f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00465c43u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00465c43 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x465c46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465c46u);
    s3_instruction(c, 0x00465c46u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00465c46 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00465c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00465c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c4au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00465c4a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00465c4eu, 5u, 0xfff9cccae8ull, 0x0ull);
    {   /* 00465c4e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465c53u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465c53u);
    s3_instruction(c, 0x00465c53u, 1u, 0x59ull, 0x0ull);
    {   /* 00465c53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465c54u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00465c54 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00465c57u, 1u, 0x50ull, 0x0ull);
    {   /* 00465c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c58u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00465c58 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00465c5cu, 5u, 0xfff9ccbce8ull, 0x0ull);
    {   /* 00465c5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465c61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465c61u);
    s3_instruction(c, 0x00465c61u, 1u, 0x59ull, 0x0ull);
    {   /* 00465c61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465c62u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00465c62 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00465c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00465c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c66u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00465c66 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00465c6au, 5u, 0xfff9ccaee8ull, 0x0ull);
    {   /* 00465c6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465c6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465c6fu);
    s3_instruction(c, 0x00465c6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00465c6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465c70u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00465c70 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c73u, 6u, 0xaf028c15ffull, 0x0ull);
    {   /* 00465c73 CALL dword ptr [0xaf028c] */
        uint32_t t_ = rd32(0xaf028cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465c79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465c79u);
    s3_instruction(c, 0x00465c79u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00465c79 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465c7bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465c87; }  /* 00465c7b JE 0x465c87 */
    s3_instruction(c, 0x00465c7du, 3u, 0xfc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffffcu);  /* 00465c7d LEA EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00465c80u, 1u, 0x50ull, 0x0ull);
    {   /* 00465c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c81u, 6u, 0xbf055815ffull, 0x0ull);
    {   /* 00465c81 CALL dword ptr [0xbf0558] */
        uint32_t t_ = rd32(0xbf0558u);
        c->r[4] -= 4; wr32(c->r[4], 0x465c87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465c87u);
L_00465c87: ;
    s3_instruction(c, 0x00465c87u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00465c87 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465c8bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00465c8b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00465c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00465c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465c8fu, 5u, 0xfff9cc89e8ull, 0x0ull);
    {   /* 00465c8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465c94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465c94u);
    s3_instruction(c, 0x00465c94u, 1u, 0x59ull, 0x0ull);
    {   /* 00465c94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00465c95: ;
    s3_instruction(c, 0x00465c95u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00465c95 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00465c98u, 1u, 0x5full, 0x0ull);
    {   /* 00465c98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00465c99u, 1u, 0x5eull, 0x0ull);
    {   /* 00465c99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465c9au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00465c9a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00465ca1u, 1u, 0x5bull, 0x0ull);
    {   /* 00465ca1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00465ca2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00465ca2 LEAVE */
    s3_instruction(c, 0x00465ca3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00465ca3 RET 0x4 */
}
void fn_00465cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465cb4u, 1u, 0x55ull, 0x0ull);
    {   /* 00465cb4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cb5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00465cb5 MOV EBP,ESP */
    s3_instruction(c, 0x00465cb7u, 1u, 0x53ull, 0x0ull);
    {   /* 00465cb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00465cb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00465cb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cbau, 6u, 0xaf00603d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0060u);  /* 00465cba MOV EDI,dword ptr [0xaf0060] */
    s3_instruction(c, 0x00465cc0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00465cc0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465cc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00465cc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cc3u, 1u, 0x53ull, 0x0ull);
    {   /* 00465cc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cc4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00465cc4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cc7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00465cc7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ccau, 1u, 0x53ull, 0x0ull);
    {   /* 00465cca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ccbu, 1u, 0x53ull, 0x0ull);
    {   /* 00465ccb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cccu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00465ccc CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x465cceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465cceu);
    s3_instruction(c, 0x00465cceu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00465cce MOV ESI,EAX */
    s3_instruction(c, 0x00465cd0u, 1u, 0x4eull, 0x0ull);
    {   /* 00465cd0 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465cd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00465cd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cd2u, 1u, 0x53ull, 0x0ull);
    {   /* 00465cd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cd3u, 5u, 0xfff9ce77e8ull, 0x0ull);
    {   /* 00465cd3 CALL 0x402b4f */
        c->r[4] -= 4; wr32(c->r[4], 0x465cd8u);
        recomp_call(c, 0x402b4fu);
    }
    s3_verify_return(c, 0x00465cd8u);
    s3_instruction(c, 0x00465cd8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00465cd8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00465cdau, 1u, 0x59ull, 0x0ull);
    {   /* 00465cda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00465cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465cdcu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00465cdc MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00465cdfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465cec; }  /* 00465cdf JE 0x465cec */
    s3_instruction(c, 0x00465ce1u, 1u, 0x56ull, 0x0ull);
    {   /* 00465ce1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00465ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ce3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00465ce3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ce5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00465ce5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ce8u, 1u, 0x53ull, 0x0ull);
    {   /* 00465ce8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ce9u, 1u, 0x53ull, 0x0ull);
    {   /* 00465ce9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ceau, 2u, 0xd7ffull, 0x0ull);
    {   /* 00465cea CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x465cecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465cecu);
L_00465cec: ;
    s3_instruction(c, 0x00465cecu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00465cec MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00465cefu, 1u, 0x5full, 0x0ull);
    {   /* 00465cef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00465cf0u, 1u, 0x5eull, 0x0ull);
    {   /* 00465cf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465cf1u, 1u, 0x5bull, 0x0ull);
    {   /* 00465cf1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00465cf2u, 1u, 0x5dull, 0x0ull);
    {   /* 00465cf2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00465cf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465cf3 RET */
}
void fn_00465cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465cfcu, 1u, 0x56ull, 0x0ull);
    {   /* 00465cfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465cfdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465cfd MOV ESI,ECX */
    s3_instruction(c, 0x00465cffu, 1u, 0x56ull, 0x0ull);
    {   /* 00465cff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465d00u, 5u, 0xfff9cc18e8ull, 0x0ull);
    {   /* 00465d00 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x465d05u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00465d05u);
    s3_instruction(c, 0x00465d05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465d05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465d07u, 1u, 0x59ull, 0x0ull);
    {   /* 00465d07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465d08u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00465d12; }  /* 00465d08 JGE 0x465d12 */
    s3_instruction(c, 0x00465d0au, 5u, 0xa06c766ull, 0x0ull);
    wr16(c->r[6], (uint16_t)(0xau));  /* 00465d0a MOV word ptr [ESI],0xa */
    s3_instruction(c, 0x00465d0fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00465d0f MOV dword ptr [ESI + 0x8],EAX */
L_00465d12: ;
    s3_instruction(c, 0x00465d12u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00465d12 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465d16u, 5u, 0x806c766ull, 0x0ull);
    wr16(c->r[6], (uint16_t)(0x8u));  /* 00465d16 MOV word ptr [ESI],0x8 */
    s3_instruction(c, 0x00465d1bu, 5u, 0xfff9d0c1e8ull, 0x0ull);
    {   /* 00465d1b CALL 0x402de1 */
        c->r[4] -= 4; wr32(c->r[4], 0x465d20u);
        recomp_call(c, 0x402de1u);
    }
    s3_verify_return(c, 0x00465d20u);
    s3_instruction(c, 0x00465d20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00465d20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465d22u, 1u, 0x59ull, 0x0ull);
    {   /* 00465d22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00465d23u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00465d23 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00465d26u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465d3a; }  /* 00465d26 JNE 0x465d3a */
    s3_instruction(c, 0x00465d28u, 4u, 0x8244439ull, 0x0ull);
    {   /* 00465d28 CMP dword ptr [ESP + 0x8],EAX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00465d2cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465d3a; }  /* 00465d2c JE 0x465d3a */
    s3_instruction(c, 0x00465d2eu, 5u, 0xa06c766ull, 0x0ull);
    wr16(c->r[6], (uint16_t)(0xau));  /* 00465d2e MOV word ptr [ESI],0xa */
    s3_instruction(c, 0x00465d33u, 7u, 0x8007000e0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8007000eu));  /* 00465d33 MOV dword ptr [ESI + 0x8],0x8007000e */
L_00465d3a: ;
    s3_instruction(c, 0x00465d3au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00465d3a MOV EAX,ESI */
    s3_instruction(c, 0x00465d3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00465d3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465d3du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00465d3d RET 0x4 */
}
void fn_00465dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465daeu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00465dae MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00465db2u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00465db2 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00465db5u, 1u, 0x56ull, 0x0ull);
    {   /* 00465db5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465db6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00465db6 MOV ESI,ECX */
    s3_instruction(c, 0x00465db8u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 00465db8 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x00465dbbu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465ddc; }  /* 00465dbb JNE 0x465ddc */
    s3_instruction(c, 0x00465dbdu, 7u, 0x13cbe83ull, 0x0ull);
    {   /* 00465dbd CMP dword ptr [ESI + 0x13c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x13cu);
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
    s3_instruction(c, 0x00465dc4u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00465ddc; }  /* 00465dc4 JNE 0x465ddc */
    s3_instruction(c, 0x00465dc6u, 2u, 0x56aull, 0x0ull);
    {   /* 00465dc6 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465dc8u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00465dc8 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465dcbu, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 00465dcb CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465dd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465dd1u);
    s3_instruction(c, 0x00465dd1u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00465dd1 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465dd4u, 6u, 0xbf043815ffull, 0x0ull);
    {   /* 00465dd4 CALL dword ptr [0xbf0438] */
        uint32_t t_ = rd32(0xbf0438u);
        c->r[4] -= 4; wr32(c->r[4], 0x465ddau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465ddau);
    s3_instruction(c, 0x00465ddau, 2u, 0xbebull, 0x0ull);
    goto L_00465de7;  /* 00465dda JMP 0x465de7 */
L_00465ddc: ;
    s3_instruction(c, 0x00465ddcu, 2u, 0x6aull, 0x0ull);
    {   /* 00465ddc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465ddeu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00465dde PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465de1u, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 00465de1 CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x465de7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465de7u);
L_00465de7: ;
    s3_instruction(c, 0x00465de7u, 1u, 0x5eull, 0x0ull);
    {   /* 00465de7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00465de8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00465de8 RET 0x4 */
}
void fn_00466faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00466fafu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00466faf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00466fb3u, 1u, 0x56ull, 0x0ull);
    {   /* 00466fb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00466fb4 MOV ESI,ECX */
    s3_instruction(c, 0x00466fb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00466fb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fb7u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00466fb7 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00466fb9u, 3u, 0x2683ull, 0x0ull);
    {   /* 00466fb9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00466fbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fbeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466fcb; }  /* 00466fbe JE 0x466fcb */
    s3_instruction(c, 0x00466fc0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00466fc0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00466fc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00466fc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fc3u, 5u, 0xb40bbc68ull, 0x0ull);
    {   /* 00466fc3 PUSH 0xb40bbc */
        uint32_t v_ = 0xb40bbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00466fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fc9u, 2u, 0x11ffull, 0x0ull);
    {   /* 00466fc9 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x466fcbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466fcbu);
L_00466fcb: ;
    s3_instruction(c, 0x00466fcbu, 2u, 0xff85ull, 0x0ull);
    {   /* 00466fcb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00466fcdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00466fd5; }  /* 00466fcd JE 0x466fd5 */
    s3_instruction(c, 0x00466fcfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00466fcf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00466fd1u, 1u, 0x57ull, 0x0ull);
    {   /* 00466fd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00466fd2u, 3u, 0x850ffull, 0x0ull);
    {   /* 00466fd2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x466fd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00466fd5u);
L_00466fd5: ;
    s3_instruction(c, 0x00466fd5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00466fd5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00466fd7u, 1u, 0x5full, 0x0ull);
    {   /* 00466fd7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00466fd8u, 1u, 0x5eull, 0x0ull);
    {   /* 00466fd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00466fd9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00466fd9 RET 0x4 */
}
