#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00950555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00950555u, 5u, 0xade608b8ull, 0x0ull);
    c->r[0] = 0xade608u;  /* 00950555 MOV EAX,0xade608 */
    s3_instruction(c, 0x0095055au, 5u, 0x110639e8ull, 0x0ull);
    {   /* 0095055a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95055fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095055fu);
    s3_instruction(c, 0x0095055fu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0095055f SUB ESP,0x18 */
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
    s3_instruction(c, 0x00950562u, 1u, 0x53ull, 0x0ull);
    {   /* 00950562 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950563u, 1u, 0x56ull, 0x0ull);
    {   /* 00950563 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950564u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00950564 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950566u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00950566 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00950569u, 1u, 0x57ull, 0x0ull);
    {   /* 00950569 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095056au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0095056a MOV EDI,ECX */
    s3_instruction(c, 0x0095056cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00950573; }  /* 0095056c JNE 0x950573 */
    s3_instruction(c, 0x0095056eu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0095056e CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00950571u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009505c9; }  /* 00950571 JE 0x9505c9 */
L_00950573: ;
    s3_instruction(c, 0x00950573u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00950573 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00950575u, 6u, 0xbed768358bull, 0x0ull);
    c->r[6] = rd32(0xbed768u);  /* 00950575 MOV ESI,dword ptr [0xbed768] */
    s3_instruction(c, 0x0095057bu, 2u, 0x646aull, 0x0ull);
    {   /* 0095057b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095057du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095057d MOV ECX,EDI */
    s3_instruction(c, 0x0095057fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095057f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x950582u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00950582u);
    s3_instruction(c, 0x00950582u, 3u, 0x470ffull, 0x0ull);
    {   /* 00950582 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950585u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00950585 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00950587u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00950587 MOV ECX,EDI */
    s3_instruction(c, 0x00950589u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00950589 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95058cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095058cu);
    s3_instruction(c, 0x0095058cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0095058c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095058eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0095058e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00950591u, 1u, 0x50ull, 0x0ull);
    {   /* 00950591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950592u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00950592 MOV ECX,ESI */
    s3_instruction(c, 0x00950594u, 5u, 0xffdc26bee8ull, 0x0ull);
    {   /* 00950594 CALL 0x712c57 */
        c->r[4] -= 4; wr32(c->r[4], 0x950599u);
        CALL_FN(00712c57);
    }
    s3_verify_return(c, 0x00950599u);
    s3_instruction(c, 0x00950599u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00950599 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0095059cu, 1u, 0x51ull, 0x0ull);
    {   /* 0095059c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095059du, 1u, 0x51ull, 0x0ull);
    {   /* 0095059d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095059eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0095059e MOV ECX,ESP */
    s3_instruction(c, 0x009505a0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009505a0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009505a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009505a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009505a6u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 009505a6 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x009505a9u, 5u, 0xffdc30d0e8ull, 0x0ull);
    {   /* 009505a9 CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x9505aeu);
        recomp_call(c, 0x71367eu);
    }
    s3_verify_return(c, 0x009505aeu);
    s3_instruction(c, 0x009505aeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009505ae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009505b1u, 5u, 0xffbe86d6e8ull, 0x0ull);
    {   /* 009505b1 CALL 0x538c8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9505b6u);
        recomp_call(c, 0x538c8cu);
    }
    s3_verify_return(c, 0x009505b6u);
    s3_instruction(c, 0x009505b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009505b6 MOV ECX,EAX */
    s3_instruction(c, 0x009505b8u, 5u, 0xffdc2778e8ull, 0x0ull);
    {   /* 009505b8 CALL 0x712d35 */
        c->r[4] -= 4; wr32(c->r[4], 0x9505bdu);
        CALL_FN(00712d35);
    }
    s3_verify_return(c, 0x009505bdu);
    s3_instruction(c, 0x009505bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009505bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009505c1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009505c1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009505c4u, 5u, 0xffdc30d2e8ull, 0x0ull);
    {   /* 009505c4 CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x9505c9u);
        recomp_call(c, 0x71369bu);
    }
    s3_verify_return(c, 0x009505c9u);
L_009505c9: ;
    s3_instruction(c, 0x009505c9u, 6u, 0x56c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x56cu));  /* 009505c9 MOV EAX,dword ptr [EDI + 0x56c] */
    s3_instruction(c, 0x009505cfu, 3u, 0xfee083ull, 0x0ull);
    {   /* 009505cf AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009505d2u, 3u, 0x12f883ull, 0x0ull);
    {   /* 009505d2 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009505d5u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00950680); return; }  /* 009505d5 JNE 0x950680 */
    s3_instruction(c, 0x009505dbu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009505db MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009505e1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009505e1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009505e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009505e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009505e5u, 5u, 0xffad5721e8ull, 0x0ull);
    {   /* 009505e5 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9505eau);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009505eau);
    s3_instruction(c, 0x009505eau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009505ea MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009505edu, 3u, 0x6570ffull, 0x0ull);
    {   /* 009505ed PUSH dword ptr [EAX + 0x65] */
        uint32_t v_ = rd32((c->r[0] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009505f0u, 3u, 0x61c083ull, 0x0ull);
    {   /* 009505f0 ADD EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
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
    s3_instruction(c, 0x009505f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009505f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009505f4u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009505f4 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009505fbu, 5u, 0xffb240dde8ull, 0x0ull);
    {   /* 009505fb CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x950600u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00950600u);
    s3_instruction(c, 0x00950600u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00950600 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950604u, 1u, 0x59ull, 0x0ull);
    {   /* 00950604 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00950605u, 1u, 0x59ull, 0x0ull);
    {   /* 00950605 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00950606u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00950606 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00950609u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00950609 MOV ESI,EAX */
    s3_instruction(c, 0x0095060bu, 5u, 0xffad83a7e8ull, 0x0ull);
    {   /* 0095060b CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x950610u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00950610u);
    s3_instruction(c, 0x00950610u, 3u, 0xf33b66ull, 0x0ull);
    {   /* 00950610 CMP SI,BX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950613u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00950680); return; }  /* 00950613 JE 0x950680 */
    TAIL_FN(00950615); return;
}
void fn_00950615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00950615u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00950615 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00950618u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00950618 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095061bu, 3u, 0x4f883ull, 0x0ull);
    {   /* 0095061b CMP EAX,0x4 */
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
    s3_instruction(c, 0x0095061eu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00950672; }  /* 0095061e JE 0x950672 */
    s3_instruction(c, 0x00950620u, 6u, 0x11a0b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x11a0u));  /* 00950620 MOV ESI,dword ptr [EDI + 0x11a0] */
    s3_instruction(c, 0x00950626u, 6u, 0x1fa4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1fa4u));  /* 00950626 MOV EAX,dword ptr [EDI + 0x1fa4] */
    s3_instruction(c, 0x0095062cu, 6u, 0x1fa08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1fa0u));  /* 0095062c MOV ECX,dword ptr [EDI + 0x1fa0] */
    s3_instruction(c, 0x00950632u, 3u, 0xf4568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xfffffff4u);  /* 00950632 LEA EDX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00950635u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00950635 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950637u, 2u, 0xf61bull, 0x0ull);
    {   /* 00950637 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950639u, 2u, 0xf223ull, 0x0ull);
    {   /* 00950639 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095063bu, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 0095063b MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0095063eu, 1u, 0x50ull, 0x0ull);
    {   /* 0095063e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095063fu, 3u, 0xcc683ull, 0x0ull);
    {   /* 0095063f ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x00950642u, 1u, 0x51ull, 0x0ull);
    {   /* 00950642 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950643u, 1u, 0x56ull, 0x0ull);
    {   /* 00950643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950644u, 3u, 0x4052ffull, 0x0ull);
    {   /* 00950644 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x950647u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00950647u);
    s3_instruction(c, 0x00950647u, 2u, 0xc33bull, 0x0ull);
    {   /* 00950647 CMP EAX,EBX */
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
    s3_instruction(c, 0x00950649u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00950657; }  /* 00950649 JGE 0x950657 */
    s3_instruction(c, 0x0095064bu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0095064b PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950650u, 1u, 0x56ull, 0x0ull);
    {   /* 00950650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950651u, 1u, 0x50ull, 0x0ull);
    {   /* 00950651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950652u, 5u, 0x10f79be8ull, 0x0ull);
    {   /* 00950652 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x950657u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00950657u);
L_00950657: ;
    s3_instruction(c, 0x00950657u, 6u, 0x11a0bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x11a0u));  /* 00950657 MOV EDI,dword ptr [EDI + 0x11a0] */
    s3_instruction(c, 0x0095065du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0095065d MOV EAX,EDI */
    s3_instruction(c, 0x0095065fu, 3u, 0xf4c783ull, 0x0ull);
    {   /* 0095065f ADD EDI,-0xc */
        uint32_t a_ = c->r[7], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00950662u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00950662 NEG EAX */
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
    s3_instruction(c, 0x00950664u, 2u, 0xc01bull, 0x0ull);
    {   /* 00950664 SBB EAX,EAX */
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
    s3_instruction(c, 0x00950666u, 2u, 0xc723ull, 0x0ull);
    {   /* 00950666 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950668u, 10u, 0x1000001d480c7ull, 0x0ull);
    wr32((c->r[0] + 0x1d4u), (uint32_t)(0x1u));  /* 00950668 MOV dword ptr [EAX + 0x1d4],0x1 */
L_00950672: ;
    s3_instruction(c, 0x00950672u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00950672 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00950675u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00950675 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950678u, 3u, 0x4c883ull, 0x0ull);
    {   /* 00950678 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095067bu, 5u, 0xb6e9ull, 0x0ull);
    TAIL_FN(00950736); return;  /* 0095067b JMP 0x950736 */
}
static void body_00950680(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x950736u: goto L_00950736;
    default: break;
    }
    s3_instruction(c, 0x00950680u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00950680 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00950686u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00950686 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00950689u, 1u, 0x50ull, 0x0ull);
    {   /* 00950689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095068au, 5u, 0xffad567ce8ull, 0x0ull);
    {   /* 0095068a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95068fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095068fu);
    s3_instruction(c, 0x0095068fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095068f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00950692u, 3u, 0x6570ffull, 0x0ull);
    {   /* 00950692 PUSH dword ptr [EAX + 0x65] */
        uint32_t v_ = rd32((c->r[0] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950695u, 3u, 0x61c083ull, 0x0ull);
    {   /* 00950695 ADD EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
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
    s3_instruction(c, 0x00950698u, 1u, 0x50ull, 0x0ull);
    {   /* 00950698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950699u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00950699 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009506a0u, 5u, 0xffb24038e8ull, 0x0ull);
    {   /* 009506a0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9506a5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009506a5u);
    s3_instruction(c, 0x009506a5u, 3u, 0xc33b66ull, 0x0ull);
    {   /* 009506a5 CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506a8u, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 009506a8 SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x009506acu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009506ac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506b0u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009506b0 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009506b3u, 1u, 0x59ull, 0x0ull);
    {   /* 009506b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009506b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009506b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009506b5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009506c3; }  /* 009506b5 JE 0x9506c3 */
    s3_instruction(c, 0x009506b7u, 1u, 0x53ull, 0x0ull);
    {   /* 009506b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009506b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009506b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009506bbu, 5u, 0xffad8584e8ull, 0x0ull);
    {   /* 009506bb CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9506c0u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009506c0u);
    s3_instruction(c, 0x009506c0u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009506c0 MOV dword ptr [EBP + -0x18],EBX */
L_009506c3: ;
    s3_instruction(c, 0x009506c3u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 009506c3 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x009506c6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009506d3; }  /* 009506c6 JE 0x9506d3 */
    s3_instruction(c, 0x009506c8u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009506c8 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009506cbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 009506cb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506ceu, 3u, 0x12c883ull, 0x0ull);
    {   /* 009506ce OR EAX,0x12 */
        uint32_t r_ = (c->r[0] | 0x12u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506d1u, 2u, 0x63ebull, 0x0ull);
    goto L_00950736;  /* 009506d1 JMP 0x950736 */
L_009506d3: ;
    s3_instruction(c, 0x009506d3u, 6u, 0x2b78b7ffull, 0x0ull);
    {   /* 009506d3 PUSH dword ptr [EDI + 0x2b78] */
        uint32_t v_ = rd32((c->r[7] + 0x2b78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009506d9u, 6u, 0x2b70878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x2b70u);  /* 009506d9 LEA EAX,dword ptr [EDI + 0x2b70] */
    s3_instruction(c, 0x009506dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009506df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009506e0u, 5u, 0xffbb83b0e8ull, 0x0ull);
    {   /* 009506e0 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9506e5u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009506e5u);
    s3_instruction(c, 0x009506e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009506e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506e7u, 1u, 0x59ull, 0x0ull);
    {   /* 009506e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009506e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009506e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009506e9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009506f6; }  /* 009506e9 JE 0x9506f6 */
    s3_instruction(c, 0x009506ebu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009506eb MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009506eeu, 3u, 0x1e083ull, 0x0ull);
    {   /* 009506ee AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506f1u, 3u, 0x14c883ull, 0x0ull);
    {   /* 009506f1 OR EAX,0x14 */
        uint32_t r_ = (c->r[0] | 0x14u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009506f4u, 2u, 0x40ebull, 0x0ull);
    goto L_00950736;  /* 009506f4 JMP 0x950736 */
L_009506f6: ;
    s3_instruction(c, 0x009506f6u, 6u, 0x2b549f39ull, 0x0ull);
    {   /* 009506f6 CMP dword ptr [EDI + 0x2b54],EBX */
        uint32_t ad_ = (c->r[7] + 0x2b54u);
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
    s3_instruction(c, 0x009506fcu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 009506fc MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009506ffu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00950725; }  /* 009506ff JE 0x950725 */
    s3_instruction(c, 0x00950701u, 6u, 0x1109e39ull, 0x0ull);
    {   /* 00950701 CMP dword ptr [ESI + 0x110],EBX */
        uint32_t ad_ = (c->r[6] + 0x110u);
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
    s3_instruction(c, 0x00950707u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095071f; }  /* 00950707 JNE 0x95071f */
    s3_instruction(c, 0x00950709u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00950709 MOV ECX,ESI */
    s3_instruction(c, 0x0095070bu, 5u, 0xffdb4bf9e8ull, 0x0ull);
    {   /* 0095070b CALL 0x705309 */
        c->r[4] -= 4; wr32(c->r[4], 0x950710u);
        recomp_call(c, 0x705309u);
    }
    s3_verify_return(c, 0x00950710u);
    s3_instruction(c, 0x00950710u, 2u, 0xc085ull, 0x0ull);
    {   /* 00950710 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00950712u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095071f; }  /* 00950712 JNE 0x95071f */
    s3_instruction(c, 0x00950714u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00950714 MOV ECX,ESI */
    s3_instruction(c, 0x00950716u, 5u, 0xffdb4c28e8ull, 0x0ull);
    {   /* 00950716 CALL 0x705343 */
        c->r[4] -= 4; wr32(c->r[4], 0x95071bu);
        recomp_call(c, 0x705343u);
    }
    s3_verify_return(c, 0x0095071bu);
    s3_instruction(c, 0x0095071bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095071b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095071du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00950725; }  /* 0095071d JE 0x950725 */
L_0095071f: ;
    s3_instruction(c, 0x0095071fu, 6u, 0x2b549f89ull, 0x0ull);
    wr32((c->r[7] + 0x2b54u), (uint32_t)(c->r[3]));  /* 0095071f MOV dword ptr [EDI + 0x2b54],EBX */
L_00950725: ;
    s3_instruction(c, 0x00950725u, 1u, 0x56ull, 0x0ull);
    {   /* 00950725 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950726u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00950726 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950729u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00950729 MOV ECX,EDI */
    s3_instruction(c, 0x0095072bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095072b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095072eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095072e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00950731u, 5u, 0xfffe6663e8ull, 0x0ull);
    {   /* 00950731 CALL 0x936d99 */
        c->r[4] -= 4; wr32(c->r[4], 0x950736u);
        recomp_call(c, 0x936d99u);
    }
    s3_verify_return(c, 0x00950736u);
L_00950736: ;
    s3_instruction(c, 0x00950736u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00950736 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00950739u, 1u, 0x5full, 0x0ull);
    {   /* 00950739 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095073au, 1u, 0x5eull, 0x0ull);
    {   /* 0095073a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN2(0095073b); return;
}
void fn_00950680(X86 *RECOMP_CTX c) { body_00950680(c, 0u); }
void fn_00950736(X86 *RECOMP_CTX c) { body_00950680(c, 0x950736u); }
void fn_0095073b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095073bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095073b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00950742u, 1u, 0x5bull, 0x0ull);
    {   /* 00950742 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00950743u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00950743 LEAVE */
    s3_instruction(c, 0x00950744u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00950744 RET 0x10 */
}
void fn_0095a947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095a947u, 5u, 0xadec73b8ull, 0x0ull);
    c->r[0] = 0xadec73u;  /* 0095a947 MOV EAX,0xadec73 */
    s3_instruction(c, 0x0095a94cu, 5u, 0x106247e8ull, 0x0ull);
    {   /* 0095a94c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a951u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095a951u);
    s3_instruction(c, 0x0095a951u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0095a951 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0095a954u, 1u, 0x53ull, 0x0ull);
    {   /* 0095a954 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a955u, 1u, 0x56ull, 0x0ull);
    {   /* 0095a955 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a956u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095a956 MOV ESI,ECX */
    s3_instruction(c, 0x0095a958u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095a958 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095a95bu, 1u, 0x57ull, 0x0ull);
    {   /* 0095a95b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a95cu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0095a95c MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0095a95fu, 5u, 0xffaabc8fe8ull, 0x0ull);
    {   /* 0095a95f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a964u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095a964u);
    s3_instruction(c, 0x0095a964u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0095a964 MOVZX EDI,AL */
    s3_instruction(c, 0x0095a967u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0095a967 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095a969u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095a969 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095a96bu, 6u, 0x3e98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(0095ad5a); return; }  /* 0095a96b JL 0x95ad5a */
    s3_instruction(c, 0x0095a971u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0095a971 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095a974u, 6u, 0x3e08f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(0095ad5a); return; }  /* 0095a974 JG 0x95ad5a */
    s3_instruction(c, 0x0095a97au, 6u, 0x17e850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0095aafe); return; }  /* 0095a97a JNE 0x95aafe */
    s3_instruction(c, 0x0095a980u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 0095a980 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a985u, 5u, 0x4a9cde68ull, 0x0ull);
    {   /* 0095a985 PUSH 0x4a9cde */
        uint32_t v_ = 0x4a9cdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a98au, 2u, 0x26aull, 0x0ull);
    {   /* 0095a98a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a98cu, 2u, 0x46aull, 0x0ull);
    {   /* 0095a98c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a98eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0095a98e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095a991u, 1u, 0x50ull, 0x0ull);
    {   /* 0095a991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a992u, 5u, 0x1070a7e8ull, 0x0ull);
    {   /* 0095a992 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x95a997u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0095a997u);
    s3_instruction(c, 0x0095a997u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095a997 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095a99au, 5u, 0x17868ull, 0x0ull);
    {   /* 0095a99a PUSH 0x178 */
        uint32_t v_ = 0x178u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a99fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095a99f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9a0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0095a9a0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0095a9a3u, 5u, 0xffe43e5de8ull, 0x0ull);
    {   /* 0095a9a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095a9a8u);
    s3_instruction(c, 0x0095a9a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095a9a8 MOV ECX,EAX */
    s3_instruction(c, 0x0095a9aau, 5u, 0xffaabaa6e8ull, 0x0ull);
    {   /* 0095a9aa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9afu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095a9afu);
    s3_instruction(c, 0x0095a9afu, 1u, 0x50ull, 0x0ull);
    {   /* 0095a9af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0095a9b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095a9b3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0095a9b3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0095a9b7u, 5u, 0xffabd80de8ull, 0x0ull);
    {   /* 0095a9b7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9bcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0095a9bcu);
    s3_instruction(c, 0x0095a9bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095a9bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095a9bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095a9bf CMP EAX,EBX */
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
    s3_instruction(c, 0x0095a9c1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095a9c1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095a9c4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095a9d0; }  /* 0095a9c4 JE 0x95a9d0 */
    s3_instruction(c, 0x0095a9c6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0095a9c6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0095a9c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0095a9c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9cau, 5u, 0xfface344e8ull, 0x0ull);
    {   /* 0095a9ca CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9cfu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0095a9cfu);
    s3_instruction(c, 0x0095a9cfu, 1u, 0x59ull, 0x0ull);
    {   /* 0095a9cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0095a9d0: ;
    s3_instruction(c, 0x0095a9d0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095a9d0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095a9d3u, 5u, 0x17968ull, 0x0ull);
    {   /* 0095a9d3 PUSH 0x179 */
        uint32_t v_ = 0x179u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0095a9d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9d9u, 5u, 0xffe43e27e8ull, 0x0ull);
    {   /* 0095a9d9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9deu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095a9deu);
    s3_instruction(c, 0x0095a9deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095a9de MOV ECX,EAX */
    s3_instruction(c, 0x0095a9e0u, 5u, 0xffaaba70e8ull, 0x0ull);
    {   /* 0095a9e0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9e5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095a9e5u);
    s3_instruction(c, 0x0095a9e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0095a9e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095a9e6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0095a9e6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095a9e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0095a9e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0095a9edu, 5u, 0xffabd7d7e8ull, 0x0ull);
    {   /* 0095a9ed CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95a9f2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0095a9f2u);
    s3_instruction(c, 0x0095a9f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095a9f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095a9f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095a9f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095a9f7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095a9f7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095a9fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0095aa06); return; }  /* 0095a9fa JE 0x95aa06 */
    s3_instruction(c, 0x0095a9fcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0095a9fc ADD EAX,-0xc */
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
    s3_instruction(c, 0x0095a9ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0095a9ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa00u, 5u, 0xfface30ee8ull, 0x0ull);
    {   /* 0095aa00 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa05u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0095aa05u);
    s3_instruction(c, 0x0095aa05u, 1u, 0x59ull, 0x0ull);
    {   /* 0095aa05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0095aa06); return;
}
static void body_0095aa06(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95aa0bu: goto L_0095aa0b;
    default: break;
    }
    s3_instruction(c, 0x0095aa06u, 2u, 0xf633ull, 0x0ull);
    {   /* 0095aa06 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aa08u, 3u, 0xe87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe8u);  /* 0095aa08 LEA EDI,dword ptr [EBP + -0x18] */
L_0095aa0b: ;
    s3_instruction(c, 0x0095aa0bu, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0095aa0b CMP ESI,0x2 */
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
    s3_instruction(c, 0x0095aa0eu, 6u, 0xcf8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0095aae3); return; }  /* 0095aa0e JGE 0x95aae3 */
    s3_instruction(c, 0x0095aa14u, 5u, 0x6e868ull, 0x0ull);
    {   /* 0095aa14 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa19u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0095aa19 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0095aa1eu, 5u, 0xffaa8642e8ull, 0x0ull);
    {   /* 0095aa1e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa23u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0095aa23u);
    s3_instruction(c, 0x0095aa23u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0095aa23 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0095aa26u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095aa26 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095aa28u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0095aa28 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0095aa2cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095aa37; }  /* 0095aa2c JE 0x95aa37 */
    s3_instruction(c, 0x0095aa2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095aa2e MOV ECX,EAX */
    s3_instruction(c, 0x0095aa30u, 5u, 0x48778e8ull, 0x0ull);
    {   /* 0095aa30 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa35u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0095aa35u);
    s3_instruction(c, 0x0095aa35u, 2u, 0x2ebull, 0x0ull);
    goto L_0095aa39;  /* 0095aa35 JMP 0x95aa39 */
L_0095aa37: ;
    s3_instruction(c, 0x0095aa37u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095aa37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095aa39: ;
    s3_instruction(c, 0x0095aa39u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0095aa39 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0095aa3cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095aa3c NEG EAX */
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
    s3_instruction(c, 0x0095aa3eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0095aa3e SBB EAX,EAX */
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
    s3_instruction(c, 0x0095aa40u, 2u, 0xc123ull, 0x0ull);
    {   /* 0095aa40 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aa42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095aa42 MOV ECX,EAX */
    s3_instruction(c, 0x0095aa44u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0095aa44 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0095aa47u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0095aa47 NEG ECX */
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
    s3_instruction(c, 0x0095aa49u, 2u, 0xc91bull, 0x0ull);
    {   /* 0095aa49 SBB ECX,ECX */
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
    s3_instruction(c, 0x0095aa4bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0095aa4b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aa4du, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0095aa4d MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0095aa50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0095aa50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0095aa53u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095aa53 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095aa56u, 5u, 0xffacdf72e8ull, 0x0ull);
    {   /* 0095aa56 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa5bu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x0095aa5bu);
    s3_instruction(c, 0x0095aa5bu, 1u, 0x53ull, 0x0ull);
    {   /* 0095aa5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa5cu, 1u, 0x53ull, 0x0ull);
    {   /* 0095aa5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa5du, 1u, 0x51ull, 0x0ull);
    {   /* 0095aa5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa5eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0095aa5e MOV ECX,ESP */
    s3_instruction(c, 0x0095aa60u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0095aa60 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0095aa63u, 1u, 0x57ull, 0x0ull);
    {   /* 0095aa63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa64u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0095aa64 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0095aa68u, 5u, 0xffacd7a4e8ull, 0x0ull);
    {   /* 0095aa68 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa6du);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0095aa6du);
    s3_instruction(c, 0x0095aa6du, 5u, 0xf712568ull, 0x0ull);
    {   /* 0095aa6d PUSH 0xf7125 */
        uint32_t v_ = 0xf7125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa72u, 1u, 0x53ull, 0x0ull);
    {   /* 0095aa72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa73u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0095aa73 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0095aa76u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0095aa76 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0095aa7au, 5u, 0xffacdc09e8ull, 0x0ull);
    {   /* 0095aa7a CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa7fu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0095aa7fu);
    s3_instruction(c, 0x0095aa7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095aa7f MOV ECX,EAX */
    s3_instruction(c, 0x0095aa81u, 5u, 0x51acce8ull, 0x0ull);
    {   /* 0095aa81 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa86u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0095aa86u);
    s3_instruction(c, 0x0095aa86u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0095aa86 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095aa89u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095aa89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aa8bu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0095aa8b CMP ESI,0x1 */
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
    s3_instruction(c, 0x0095aa8eu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0095aa8e SETL AL */
    s3_instruction(c, 0x0095aa91u, 1u, 0x50ull, 0x0ull);
    {   /* 0095aa91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa92u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095aa92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aa94u, 2u, 0xf33bull, 0x0ull);
    {   /* 0095aa94 CMP ESI,EBX */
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
    s3_instruction(c, 0x0095aa96u, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0095aa96 SETG AL */
    s3_instruction(c, 0x0095aa99u, 1u, 0x50ull, 0x0ull);
    {   /* 0095aa99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aa9au, 5u, 0x51c31e8ull, 0x0ull);
    {   /* 0095aa9a CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aa9fu);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x0095aa9fu);
    s3_instruction(c, 0x0095aa9fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0095aa9f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095aaa2u, 5u, 0x49391e8ull, 0x0ull);
    {   /* 0095aaa2 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aaa7u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x0095aaa7u);
    s3_instruction(c, 0x0095aaa7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0095aaa7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095aaaau, 5u, 0xffb930f2e8ull, 0x0ull);
    {   /* 0095aaaa CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aaafu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0095aaafu);
    s3_instruction(c, 0x0095aaafu, 5u, 0x20002dull, 0x0ull);
    {   /* 0095aaaf SUB EAX,0x2000 */
        uint32_t a_ = c->r[0], b_ = 0x2000u;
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
    s3_instruction(c, 0x0095aab4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095aabf; }  /* 0095aab4 JE 0x95aabf */
    s3_instruction(c, 0x0095aab6u, 1u, 0x48ull, 0x0ull);
    {   /* 0095aab6 DEC EAX */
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
    s3_instruction(c, 0x0095aab7u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(0095aad8); return; }  /* 0095aab7 JNE 0x95aad8 */
    s3_instruction(c, 0x0095aab9u, 1u, 0x46ull, 0x0ull);
    {   /* 0095aab9 INC ESI */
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
    s3_instruction(c, 0x0095aabau, 3u, 0x4c783ull, 0x0ull);
    {   /* 0095aaba ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0095aabdu, 2u, 0x4ebull, 0x0ull);
    goto L_0095aac3;  /* 0095aabd JMP 0x95aac3 */
L_0095aabf: ;
    s3_instruction(c, 0x0095aabfu, 1u, 0x4eull, 0x0ull);
    {   /* 0095aabf DEC ESI */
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
    s3_instruction(c, 0x0095aac0u, 3u, 0x4ef83ull, 0x0ull);
    {   /* 0095aac0 SUB EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
L_0095aac3: ;
    s3_instruction(c, 0x0095aac3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0095aac3 LEA ECX,dword ptr [EBP + -0x20] */
    TAIL_FN2(0095aac6); return;
}
void fn_0095aa06(X86 *RECOMP_CTX c) { body_0095aa06(c, 0u); }
void fn_0095aa0b(X86 *RECOMP_CTX c) { body_0095aa06(c, 0x95aa0bu); }
static void body_0095aac6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95aae3u: goto L_0095aae3;
    default: break;
    }
    s3_instruction(c, 0x0095aac6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095aac6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095aac9u, 5u, 0xffacdf1ce8ull, 0x0ull);
    {   /* 0095aac9 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x95aaceu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0095aaceu);
    s3_instruction(c, 0x0095aaceu, 2u, 0xf33bull, 0x0ull);
    {   /* 0095aace CMP ESI,EBX */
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
    s3_instruction(c, 0x0095aad0u, 6u, 0xffffff358d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0095aa0b); return; }  /* 0095aad0 JGE 0x95aa0b */
    s3_instruction(c, 0x0095aad6u, 2u, 0xbebull, 0x0ull);
    goto L_0095aae3;  /* 0095aad6 JMP 0x95aae3 */
L_0095aae3: ;
    s3_instruction(c, 0x0095aae3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095aae3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aae7u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 0095aae7 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aaecu, 2u, 0x26aull, 0x0ull);
    {   /* 0095aaec PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aaeeu, 2u, 0x46aull, 0x0ull);
    {   /* 0095aaee PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aaf0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0095aaf0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095aaf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0095aaf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aaf4u, 5u, 0x10659fe8ull, 0x0ull);
    {   /* 0095aaf4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aaf9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0095aaf9u);
    s3_instruction(c, 0x0095aaf9u, 5u, 0x25ce9ull, 0x0ull);
    TAIL_FN2(0095ad5a); return;  /* 0095aaf9 JMP 0x95ad5a */
}
void fn_0095aac6(X86 *RECOMP_CTX c) { body_0095aac6(c, 0u); }
void fn_0095aae3(X86 *RECOMP_CTX c) { body_0095aac6(c, 0x95aae3u); }
void fn_0095aad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095aad8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0095aad8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0095aadbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095aadb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095aadeu, 5u, 0xffacdf07e8ull, 0x0ull);
    {   /* 0095aade CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x95aae3u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0095aae3u);
    TAIL_FN(0095aae3); return;
}
void fn_0095aafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095aafeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095aafe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ab01u, 5u, 0xffaabaede8ull, 0x0ull);
    {   /* 0095ab01 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab06u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095ab06u);
    s3_instruction(c, 0x0095ab06u, 2u, 0xc084ull, 0x0ull);
    {   /* 0095ab06 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ab08u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_0095ab90; }  /* 0095ab08 JE 0x95ab90 */
    s3_instruction(c, 0x0095ab0eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095ab0e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ab11u, 5u, 0xffaabadde8ull, 0x0ull);
    {   /* 0095ab11 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab16u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095ab16u);
    s3_instruction(c, 0x0095ab16u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0095ab16 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ab18u, 2u, 0xc01bull, 0x0ull);
    {   /* 0095ab18 SBB EAX,EAX */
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
    s3_instruction(c, 0x0095ab1au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095ab1a NEG EAX */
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
    s3_instruction(c, 0x0095ab1cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0095ab1c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0095ab1fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ab2a; }  /* 0095ab1f JE 0x95ab2a */
    s3_instruction(c, 0x0095ab21u, 1u, 0x53ull, 0x0ull);
    {   /* 0095ab21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab22u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ab22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095ab23 MOV ECX,ESI */
    s3_instruction(c, 0x0095ab25u, 5u, 0xfffd400de8ull, 0x0ull);
    {   /* 0095ab25 CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab2au);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x0095ab2au);
L_0095ab2a: ;
    s3_instruction(c, 0x0095ab2au, 5u, 0x1d868ull, 0x0ull);
    {   /* 0095ab2a PUSH 0x1d8 */
        uint32_t v_ = 0x1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab2fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0095ab2f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0095ab34u, 5u, 0xffaa852ce8ull, 0x0ull);
    {   /* 0095ab34 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab39u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0095ab39u);
    s3_instruction(c, 0x0095ab39u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0095ab39 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0095ab3cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ab3c CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ab3eu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0095ab3e MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0095ab45u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ab50; }  /* 0095ab45 JE 0x95ab50 */
    s3_instruction(c, 0x0095ab47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ab47 MOV ECX,EAX */
    s3_instruction(c, 0x0095ab49u, 5u, 0xfffde680e8ull, 0x0ull);
    {   /* 0095ab49 CALL 0x9391ce */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab4eu);
        recomp_call(c, 0x9391ceu);
    }
    s3_verify_return(c, 0x0095ab4eu);
    s3_instruction(c, 0x0095ab4eu, 2u, 0x2ebull, 0x0ull);
    goto L_0095ab52;  /* 0095ab4e JMP 0x95ab52 */
L_0095ab50: ;
    s3_instruction(c, 0x0095ab50u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095ab50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095ab52: ;
    s3_instruction(c, 0x0095ab52u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095ab52 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ab56u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ab56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab57u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ab57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095ab58 MOV ECX,ESI */
    s3_instruction(c, 0x0095ab5au, 5u, 0xfffd3fd8e8ull, 0x0ull);
    {   /* 0095ab5a CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab5fu);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x0095ab5fu);
    s3_instruction(c, 0x0095ab5fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095ab5f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab62u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ab62 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ab68u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0095ab68 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab6bu, 6u, 0x1edcc681ull, 0x0ull);
    {   /* 0095ab6b ADD ESI,0x1edc */
        uint32_t a_ = c->r[6], b_ = 0x1edcu;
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
    s3_instruction(c, 0x0095ab71u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 0095ab71 SHL EDI,0x3 */
    s3_instruction(c, 0x0095ab74u, 4u, 0x4074c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 0095ab74 MOV ECX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x0095ab78u, 5u, 0xffda8797e8ull, 0x0ull);
    {   /* 0095ab78 CALL 0x703314 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab7du);
        recomp_call(c, 0x703314u);
    }
    s3_verify_return(c, 0x0095ab7du);
    s3_instruction(c, 0x0095ab7du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095ab7d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095ab7fu, 4u, 0x4074c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 0095ab7f MOV ECX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x0095ab83u, 5u, 0xffdab2a4e8ull, 0x0ull);
    {   /* 0095ab83 CALL 0x705e2c */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab88u);
        recomp_call(c, 0x705e2cu);
    }
    s3_verify_return(c, 0x0095ab88u);
    s3_instruction(c, 0x0095ab88u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0095ab88 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095ab8bu, 5u, 0xcee9ull, 0x0ull);
    TAIL_FN(0095ac5e); return;  /* 0095ab8b JMP 0x95ac5e */
L_0095ab90: ;
    s3_instruction(c, 0x0095ab90u, 1u, 0x53ull, 0x0ull);
    {   /* 0095ab90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab91u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ab91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ab92u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095ab92 MOV ECX,ESI */
    s3_instruction(c, 0x0095ab94u, 5u, 0xfffd3f9ee8ull, 0x0ull);
    {   /* 0095ab94 CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ab99u);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x0095ab99u);
    s3_instruction(c, 0x0095ab99u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0095ab99 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0095ab9cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095ab9c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ab9fu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0095ab9f MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0095aba6u, 5u, 0xffaaba48e8ull, 0x0ull);
    {   /* 0095aba6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ababu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095ababu);
    s3_instruction(c, 0x0095ababu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0095abab MOVZX EAX,AL */
    s3_instruction(c, 0x0095abaeu, 1u, 0x48ull, 0x0ull);
    {   /* 0095abae DEC EAX */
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
    s3_instruction(c, 0x0095abafu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0095abf3); return; }  /* 0095abaf JE 0x95abf3 */
    s3_instruction(c, 0x0095abb1u, 1u, 0x48ull, 0x0ull);
    {   /* 0095abb1 DEC EAX */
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
    s3_instruction(c, 0x0095abb2u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0095abc8); return; }  /* 0095abb2 JE 0x95abc8 */
    s3_instruction(c, 0x0095abb4u, 1u, 0x48ull, 0x0ull);
    {   /* 0095abb4 DEC EAX */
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
    s3_instruction(c, 0x0095abb5u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0095ac2a); return; }  /* 0095abb5 JNE 0x95ac2a */
    s3_instruction(c, 0x0095abb7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0095abb7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abb9u, 5u, 0xb3d34868ull, 0x0ull);
    {   /* 0095abb9 PUSH 0xb3d348 */
        uint32_t v_ = 0xb3d348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0095abbe); return;
}
static void body_0095abbe(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95ac2au: goto L_0095ac2a;
    case 0x95ac5eu: goto L_0095ac5e;
    default: break;
    }
    s3_instruction(c, 0x0095abbeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0095abbe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095abc1u, 5u, 0xffab9a51e8ull, 0x0ull);
    {   /* 0095abc1 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x95abc6u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0095abc6u);
    s3_instruction(c, 0x0095abc6u, 2u, 0x62ebull, 0x0ull);
    goto L_0095ac2a;  /* 0095abc6 JMP 0x95ac2a */
L_0095ac2a: ;
    s3_instruction(c, 0x0095ac2au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095ac2a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095ac2du, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ac2d CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ac2fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ac36; }  /* 0095ac2f JE 0x95ac36 */
    s3_instruction(c, 0x0095ac31u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0095ac31 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0095ac34u, 2u, 0x2ebull, 0x0ull);
    goto L_0095ac38;  /* 0095ac34 JMP 0x95ac38 */
L_0095ac36: ;
    s3_instruction(c, 0x0095ac36u, 2u, 0xc933ull, 0x0ull);
    {   /* 0095ac36 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095ac38: ;
    s3_instruction(c, 0x0095ac38u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095ac38 CMP ECX,EBX */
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
    s3_instruction(c, 0x0095ac3au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ac4c; }  /* 0095ac3a JE 0x95ac4c */
    s3_instruction(c, 0x0095ac3cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095ac3c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095ac3fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0095ac3f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac41u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ac41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac42u, 5u, 0xffb35a6ee8ull, 0x0ull);
    {   /* 0095ac42 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac47u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0095ac47u);
    s3_instruction(c, 0x0095ac47u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095ac47 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095ac4au, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ac4bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0095ac4c: ;
    s3_instruction(c, 0x0095ac4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095ac4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ac50u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ac50 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ac52u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ac5e; }  /* 0095ac52 JE 0x95ac5e */
    s3_instruction(c, 0x0095ac54u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0095ac54 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0095ac57u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ac57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac58u, 5u, 0xfface0b6e8ull, 0x0ull);
    {   /* 0095ac58 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac5du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0095ac5du);
    s3_instruction(c, 0x0095ac5du, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0095ac5e: ;
    s3_instruction(c, 0x0095ac5eu, 2u, 0x16aull, 0x0ull);
    {   /* 0095ac5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac60u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0095ac60 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0095ac66u, 5u, 0xffaf6952e8ull, 0x0ull);
    {   /* 0095ac66 CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac6bu);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x0095ac6bu);
    s3_instruction(c, 0x0095ac6bu, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ac6b MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ac71u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095ac71 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095ac74u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ac74 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ac76u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0095acfd); return; }  /* 0095ac76 JE 0x95acfd */
    TAIL_FN2(0095ac7c); return;
}
void fn_0095abbe(X86 *RECOMP_CTX c) { body_0095abbe(c, 0u); }
void fn_0095ac2a(X86 *RECOMP_CTX c) { body_0095abbe(c, 0x95ac2au); }
void fn_0095ac5e(X86 *RECOMP_CTX c) { body_0095abbe(c, 0x95ac5eu); }
void fn_0095abc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095abc8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095abc8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095abcbu, 5u, 0x17f68ull, 0x0ull);
    {   /* 0095abcb PUSH 0x17f */
        uint32_t v_ = 0x17fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0095abd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abd1u, 5u, 0xffe43c2fe8ull, 0x0ull);
    {   /* 0095abd1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95abd6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095abd6u);
    s3_instruction(c, 0x0095abd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095abd6 MOV ECX,EAX */
    s3_instruction(c, 0x0095abd8u, 5u, 0xffaab878e8ull, 0x0ull);
    {   /* 0095abd8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95abddu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095abddu);
    s3_instruction(c, 0x0095abddu, 1u, 0x50ull, 0x0ull);
    {   /* 0095abdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abdeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0095abde LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095abe1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0095abe1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0095abe5u, 5u, 0xffabd5dfe8ull, 0x0ull);
    {   /* 0095abe5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95abeau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0095abeau);
    s3_instruction(c, 0x0095abeau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095abea MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095abedu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0095abed MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0095abf1u, 2u, 0x29ebull, 0x0ull);
    TAIL_FN(0095ac1c); return;  /* 0095abf1 JMP 0x95ac1c */
}
static void body_0095abf3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95ac1cu: goto L_0095ac1c;
    default: break;
    }
    s3_instruction(c, 0x0095abf3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0095abf3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095abf6u, 5u, 0x17e68ull, 0x0ull);
    {   /* 0095abf6 PUSH 0x17e */
        uint32_t v_ = 0x17eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0095abfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095abfcu, 5u, 0xffe43c04e8ull, 0x0ull);
    {   /* 0095abfc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac01u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095ac01u);
    s3_instruction(c, 0x0095ac01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ac01 MOV ECX,EAX */
    s3_instruction(c, 0x0095ac03u, 5u, 0xffaab84de8ull, 0x0ull);
    {   /* 0095ac03 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac08u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095ac08u);
    s3_instruction(c, 0x0095ac08u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ac08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac09u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0095ac09 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095ac0cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0095ac0c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0095ac10u, 5u, 0xffabd5b4e8ull, 0x0ull);
    {   /* 0095ac10 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac15u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0095ac15u);
    s3_instruction(c, 0x0095ac15u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0095ac15 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095ac18u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0095ac18 MOV byte ptr [EBP + -0x4],0x7 */
L_0095ac1c: ;
    s3_instruction(c, 0x0095ac1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ac1c CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ac1eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0095ac2a); return; }  /* 0095ac1e JE 0x95ac2a */
    s3_instruction(c, 0x0095ac20u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0095ac20 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0095ac23u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ac23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac24u, 5u, 0xfface0eae8ull, 0x0ull);
    {   /* 0095ac24 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac29u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0095ac29u);
    s3_instruction(c, 0x0095ac29u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN2(0095ac2a); return;
}
void fn_0095abf3(X86 *RECOMP_CTX c) { body_0095abf3(c, 0u); }
void fn_0095ac1c(X86 *RECOMP_CTX c) { body_0095abf3(c, 0x95ac1cu); }
static void body_0095ac7c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95acfdu: goto L_0095acfd;
    default: break;
    }
    s3_instruction(c, 0x0095ac7cu, 6u, 0x16cb0ffull, 0x0ull);
    {   /* 0095ac7c PUSH dword ptr [EAX + 0x16c] */
        uint32_t v_ = rd32((c->r[0] + 0x16cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac82u, 5u, 0x16405ull, 0x0ull);
    {   /* 0095ac82 ADD EAX,0x164 */
        uint32_t a_ = c->r[0], b_ = 0x164u;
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
    s3_instruction(c, 0x0095ac87u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ac87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ac88u, 5u, 0xffbade08e8ull, 0x0ull);
    {   /* 0095ac88 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ac8du);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0095ac8du);
    s3_instruction(c, 0x0095ac8du, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ac8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ac8fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ac90u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ac90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ac91u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acb8; }  /* 0095ac91 JE 0x95acb8 */
    s3_instruction(c, 0x0095ac93u, 6u, 0xbed6480d8bull, 0x0ull);
    c->r[1] = rd32(0xbed648u);  /* 0095ac93 MOV ECX,dword ptr [0xbed648] */
    s3_instruction(c, 0x0095ac99u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095ac99 CMP ECX,EBX */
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
    s3_instruction(c, 0x0095ac9bu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acb8; }  /* 0095ac9b JE 0x95acb8 */
    s3_instruction(c, 0x0095ac9du, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 0095ac9d MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0095aca2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095aca2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095aca4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acae; }  /* 0095aca4 JE 0x95acae */
    s3_instruction(c, 0x0095aca6u, 6u, 0x3c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3c0u));  /* 0095aca6 MOV EAX,dword ptr [EAX + 0x3c0] */
    s3_instruction(c, 0x0095acacu, 2u, 0x2ebull, 0x0ull);
    goto L_0095acb0;  /* 0095acac JMP 0x95acb0 */
L_0095acae: ;
    s3_instruction(c, 0x0095acaeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0095acae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095acb0: ;
    s3_instruction(c, 0x0095acb0u, 1u, 0x53ull, 0x0ull);
    {   /* 0095acb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acb1u, 1u, 0x53ull, 0x0ull);
    {   /* 0095acb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0095acb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acb3u, 5u, 0xffea441ee8ull, 0x0ull);
    {   /* 0095acb3 CALL 0x7ff0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95acb8u);
        recomp_call(c, 0x7ff0d6u);
    }
    s3_verify_return(c, 0x0095acb8u);
L_0095acb8: ;
    s3_instruction(c, 0x0095acb8u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095acb8 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095acbeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095acbe MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095acc1u, 6u, 0x178b0ffull, 0x0ull);
    {   /* 0095acc1 PUSH dword ptr [EAX + 0x178] */
        uint32_t v_ = rd32((c->r[0] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acc7u, 5u, 0x17005ull, 0x0ull);
    {   /* 0095acc7 ADD EAX,0x170 */
        uint32_t a_ = c->r[0], b_ = 0x170u;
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
    s3_instruction(c, 0x0095acccu, 1u, 0x50ull, 0x0ull);
    {   /* 0095accc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095accdu, 5u, 0xffbaddc3e8ull, 0x0ull);
    {   /* 0095accd CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x95acd2u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0095acd2u);
    s3_instruction(c, 0x0095acd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095acd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095acd4u, 1u, 0x59ull, 0x0ull);
    {   /* 0095acd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095acd5u, 1u, 0x59ull, 0x0ull);
    {   /* 0095acd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095acd6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acfd; }  /* 0095acd6 JE 0x95acfd */
    s3_instruction(c, 0x0095acd8u, 6u, 0xbed6480d8bull, 0x0ull);
    c->r[1] = rd32(0xbed648u);  /* 0095acd8 MOV ECX,dword ptr [0xbed648] */
    s3_instruction(c, 0x0095acdeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095acde CMP ECX,EBX */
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
    s3_instruction(c, 0x0095ace0u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acfd; }  /* 0095ace0 JE 0x95acfd */
    s3_instruction(c, 0x0095ace2u, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 0095ace2 MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0095ace7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ace7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ace9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095acf3; }  /* 0095ace9 JE 0x95acf3 */
    s3_instruction(c, 0x0095acebu, 6u, 0x3c4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3c4u));  /* 0095aceb MOV EAX,dword ptr [EAX + 0x3c4] */
    s3_instruction(c, 0x0095acf1u, 2u, 0x2ebull, 0x0ull);
    goto L_0095acf5;  /* 0095acf1 JMP 0x95acf5 */
L_0095acf3: ;
    s3_instruction(c, 0x0095acf3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095acf3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095acf5: ;
    s3_instruction(c, 0x0095acf5u, 1u, 0x53ull, 0x0ull);
    {   /* 0095acf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acf6u, 1u, 0x53ull, 0x0ull);
    {   /* 0095acf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0095acf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095acf8u, 5u, 0xffea4901e8ull, 0x0ull);
    {   /* 0095acf8 CALL 0x7ff5fe */
        c->r[4] -= 4; wr32(c->r[4], 0x95acfdu);
        recomp_call(c, 0x7ff5feu);
    }
    s3_verify_return(c, 0x0095acfdu);
L_0095acfd: ;
    s3_instruction(c, 0x0095acfdu, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095acfd MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad03u, 3u, 0x145839ull, 0x0ull);
    {   /* 0095ad03 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0095ad06u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ad2f; }  /* 0095ad06 JE 0x95ad2f */
    s3_instruction(c, 0x0095ad08u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0095ad08 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095ad0bu, 2u, 0x56aull, 0x0ull);
    {   /* 0095ad0b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad0du, 5u, 0xffda9ec6e8ull, 0x0ull);
    {   /* 0095ad0d CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad12u);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad12u);
    s3_instruction(c, 0x0095ad12u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad12 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad18u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0095ad18 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0095ad1bu, 2u, 0x36aull, 0x0ull);
    {   /* 0095ad1b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad1du, 5u, 0xffda9eb6e8ull, 0x0ull);
    {   /* 0095ad1d CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad22u);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad22u);
    s3_instruction(c, 0x0095ad22u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad22 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad28u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 0095ad28 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0095ad2bu, 2u, 0x46aull, 0x0ull);
    {   /* 0095ad2b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad2du, 2u, 0x26ebull, 0x0ull);
    TAIL_FN2(0095ad55); return;  /* 0095ad2d JMP 0x95ad55 */
L_0095ad2f: ;
    s3_instruction(c, 0x0095ad2fu, 3u, 0xc5839ull, 0x0ull);
    {   /* 0095ad2f CMP dword ptr [EAX + 0xc],EBX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0095ad32u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0095ad4b); return; }  /* 0095ad32 JE 0x95ad4b */
    s3_instruction(c, 0x0095ad34u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0095ad34 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095ad37u, 2u, 0x16aull, 0x0ull);
    {   /* 0095ad37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0095ad39); return;
}
void fn_0095ac7c(X86 *RECOMP_CTX c) { body_0095ac7c(c, 0u); }
void fn_0095acfd(X86 *RECOMP_CTX c) { body_0095ac7c(c, 0x95acfdu); }
static void body_0095ad39(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95ad55u: goto L_0095ad55;
    default: break;
    }
    s3_instruction(c, 0x0095ad39u, 5u, 0xffda9e9ae8ull, 0x0ull);
    {   /* 0095ad39 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad3eu);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad3eu);
    s3_instruction(c, 0x0095ad3eu, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad3e MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad44u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0095ad44 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0095ad47u, 2u, 0x26aull, 0x0ull);
    {   /* 0095ad47 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad49u, 2u, 0xaebull, 0x0ull);
    goto L_0095ad55;  /* 0095ad49 JMP 0x95ad55 */
L_0095ad55: ;
    s3_instruction(c, 0x0095ad55u, 5u, 0xffda9e7ee8ull, 0x0ull);
    {   /* 0095ad55 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad5au);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad5au);
    TAIL_FN2(0095ad5a); return;
}
void fn_0095ad39(X86 *RECOMP_CTX c) { body_0095ad39(c, 0u); }
void fn_0095ad55(X86 *RECOMP_CTX c) { body_0095ad39(c, 0x95ad55u); }
void fn_0095ad4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ad4bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095ad4b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095ad4eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ad4e CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ad50u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0095ad5a); return; }  /* 0095ad50 JE 0x95ad5a */
    s3_instruction(c, 0x0095ad52u, 1u, 0x53ull, 0x0ull);
    {   /* 0095ad52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ad53 MOV ECX,EAX */
    TAIL_FN(0095ad55); return;
}
void fn_0095ad5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ad5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095ad5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095ad5du, 1u, 0x5full, 0x0ull);
    {   /* 0095ad5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095ad5eu, 1u, 0x5eull, 0x0ull);
    {   /* 0095ad5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095ad5fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095ad5f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095ad66u, 1u, 0x5bull, 0x0ull);
    {   /* 0095ad66 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095ad67u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095ad67 LEAVE */
    s3_instruction(c, 0x0095ad68u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095ad68 RET 0x4 */
}
void fn_0095ad6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ad6bu, 1u, 0x56ull, 0x0ull);
    {   /* 0095ad6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0095ad6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095ad70 MOV ESI,ECX */
    s3_instruction(c, 0x0095ad72u, 5u, 0xfffde3a6e8ull, 0x0ull);
    {   /* 0095ad72 CALL 0x93911d */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad77u);
        recomp_call(c, 0x93911du);
    }
    s3_verify_return(c, 0x0095ad77u);
    s3_instruction(c, 0x0095ad77u, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad77 MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad7du, 4u, 0x147883ull, 0x0ull);
    {   /* 0095ad7d CMP dword ptr [EAX + 0x14],0x0 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0095ad81u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095adaa; }  /* 0095ad81 JE 0x95adaa */
    s3_instruction(c, 0x0095ad83u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0095ad83 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095ad86u, 2u, 0x56aull, 0x0ull);
    {   /* 0095ad86 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad88u, 5u, 0xffda9e4be8ull, 0x0ull);
    {   /* 0095ad88 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad8du);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad8du);
    s3_instruction(c, 0x0095ad8du, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad8d MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ad93u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0095ad93 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0095ad96u, 2u, 0x36aull, 0x0ull);
    {   /* 0095ad96 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ad98u, 5u, 0xffda9e3be8ull, 0x0ull);
    {   /* 0095ad98 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ad9du);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095ad9du);
    s3_instruction(c, 0x0095ad9du, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095ad9d MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095ada3u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 0095ada3 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0095ada6u, 2u, 0x46aull, 0x0ull);
    {   /* 0095ada6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ada8u, 2u, 0x28ebull, 0x0ull);
    goto L_0095add2;  /* 0095ada8 JMP 0x95add2 */
L_0095adaa: ;
    s3_instruction(c, 0x0095adaau, 4u, 0xc7883ull, 0x0ull);
    {   /* 0095adaa CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0095adaeu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095adc7; }  /* 0095adae JE 0x95adc7 */
    s3_instruction(c, 0x0095adb0u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0095adb0 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095adb3u, 2u, 0x16aull, 0x0ull);
    {   /* 0095adb3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095adb5u, 5u, 0xffda9e1ee8ull, 0x0ull);
    {   /* 0095adb5 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95adbau);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095adbau);
    s3_instruction(c, 0x0095adbau, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 0095adba MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x0095adc0u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 0095adc0 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0095adc3u, 2u, 0x26aull, 0x0ull);
    {   /* 0095adc3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095adc5u, 2u, 0xbebull, 0x0ull);
    goto L_0095add2;  /* 0095adc5 JMP 0x95add2 */
L_0095adc7: ;
    s3_instruction(c, 0x0095adc7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095adc7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095adcau, 2u, 0xc085ull, 0x0ull);
    {   /* 0095adca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095adccu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095add7; }  /* 0095adcc JE 0x95add7 */
    s3_instruction(c, 0x0095adceu, 2u, 0x6aull, 0x0ull);
    {   /* 0095adce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095add0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095add0 MOV ECX,EAX */
L_0095add2: ;
    s3_instruction(c, 0x0095add2u, 5u, 0xffda9e01e8ull, 0x0ull);
    {   /* 0095add2 CALL 0x704bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95add7u);
        CALL_FN(00704bd8);
    }
    s3_verify_return(c, 0x0095add7u);
L_0095add7: ;
    s3_instruction(c, 0x0095add7u, 6u, 0xbed6540d8bull, 0x0ull);
    c->r[1] = rd32(0xbed654u);  /* 0095add7 MOV ECX,dword ptr [0xbed654] */
    s3_instruction(c, 0x0095adddu, 2u, 0xc985ull, 0x0ull);
    {   /* 0095addd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095addfu, 1u, 0x5eull, 0x0ull);
    {   /* 0095addf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095ade0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ade9; }  /* 0095ade0 JE 0x95ade9 */
    s3_instruction(c, 0x0095ade2u, 2u, 0x6aull, 0x0ull);
    {   /* 0095ade2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ade4u, 5u, 0x856e0e8ull, 0x0ull);
    {   /* 0095ade4 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ade9u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0095ade9u);
L_0095ade9: ;
    s3_instruction(c, 0x0095ade9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095ade9 RET 0x4 */
}
static void body_0095adec(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x95af2fu: goto L_0095af2f;
    default: break;
    }
    s3_instruction(c, 0x0095adecu, 5u, 0xadeca9b8ull, 0x0ull);
    c->r[0] = 0xadeca9u;  /* 0095adec MOV EAX,0xadeca9 */
    s3_instruction(c, 0x0095adf1u, 5u, 0x105da2e8ull, 0x0ull);
    {   /* 0095adf1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95adf6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095adf6u);
    s3_instruction(c, 0x0095adf6u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0095adf6 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0095adf9u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0095adf9 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095adfdu, 1u, 0x53ull, 0x0ull);
    {   /* 0095adfd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095adfeu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0095adfe MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095ae01u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ae01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095ae02 MOV ESI,ECX */
    s3_instruction(c, 0x0095ae04u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ae04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae05u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095ae05 MOV ECX,EBX */
    s3_instruction(c, 0x0095ae07u, 5u, 0xffaab81de8ull, 0x0ull);
    {   /* 0095ae07 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae0cu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0095ae0cu);
    s3_instruction(c, 0x0095ae0cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095ae0c MOV ECX,EBX */
    s3_instruction(c, 0x0095ae0eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0095ae0e MOV EDI,EAX */
    s3_instruction(c, 0x0095ae10u, 5u, 0xffaab814e8ull, 0x0ull);
    {   /* 0095ae10 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae15u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0095ae15u);
    s3_instruction(c, 0x0095ae15u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095ae15 MOV ECX,EBX */
    s3_instruction(c, 0x0095ae17u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0095ae17 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0095ae1au, 5u, 0xffaab7d4e8ull, 0x0ull);
    {   /* 0095ae1a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae1fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095ae1fu);
    s3_instruction(c, 0x0095ae1fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095ae1f MOV ECX,EBX */
    s3_instruction(c, 0x0095ae21u, 3u, 0xe04588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)((uint8_t)c->r[0]));  /* 0095ae21 MOV byte ptr [EBP + -0x20],AL */
    s3_instruction(c, 0x0095ae24u, 5u, 0xffaab7cae8ull, 0x0ull);
    {   /* 0095ae24 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae29u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0095ae29u);
    s3_instruction(c, 0x0095ae29u, 4u, 0xd86583ull, 0x0ull);
    {   /* 0095ae29 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ae2du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0095ae2d MOVZX EAX,AL */
    s3_instruction(c, 0x0095ae30u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0095ae30 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0095ae33u, 2u, 0x16aull, 0x0ull);
    {   /* 0095ae33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae35u, 1u, 0x5bull, 0x0ull);
    {   /* 0095ae35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095ae36u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095ae36 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095ae39u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ae39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae3au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0095ae3a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095ae3du, 6u, 0x1ee48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ee4u);  /* 0095ae3d LEA ECX,dword ptr [ESI + 0x1ee4] */
    s3_instruction(c, 0x0095ae43u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ae43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae44u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0095ae44 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0095ae47u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0095ae47 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0095ae4au, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0095ae4a MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0095ae4du, 5u, 0xfffe91f0e8ull, 0x0ull);
    {   /* 0095ae4d CALL 0x944042 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae52u);
        recomp_call(c, 0x944042u);
    }
    s3_verify_return(c, 0x0095ae52u);
    s3_instruction(c, 0x0095ae52u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ae52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ae54u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ae6e; }  /* 0095ae54 JE 0x95ae6e */
    s3_instruction(c, 0x0095ae56u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0095ae56 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ae59u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0095ae59 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095ae5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095ae5c MOV ECX,ESI */
    s3_instruction(c, 0x0095ae5eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0095ae5e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0095ae61u, 5u, 0xfffe8cb5e8ull, 0x0ull);
    {   /* 0095ae61 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae66u);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x0095ae66u);
    s3_instruction(c, 0x0095ae66u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0095ae66 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0095ae69u, 5u, 0xc1e9ull, 0x0ull);
    goto L_0095af2f;  /* 0095ae69 JMP 0x95af2f */
L_0095ae6e: ;
    s3_instruction(c, 0x0095ae6eu, 5u, 0x16868ull, 0x0ull);
    {   /* 0095ae6e PUSH 0x168 */
        uint32_t v_ = 0x168u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae73u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0095ae73 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0095ae78u, 5u, 0xffaa81e8e8ull, 0x0ull);
    {   /* 0095ae78 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae7du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0095ae7du);
    TAIL_FN2(0095ae7d); return;
L_0095af2f: ;
    s3_instruction(c, 0x0095af2fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0095af2f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095af33u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095af33 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095af36u, 5u, 0xffd17691e8ull, 0x0ull);
    {   /* 0095af36 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x95af3bu);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x0095af3bu);
    s3_instruction(c, 0x0095af3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095af3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095af3eu, 1u, 0x5full, 0x0ull);
    {   /* 0095af3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095af3fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0095af3f MOV EAX,ESI */
    s3_instruction(c, 0x0095af41u, 1u, 0x5eull, 0x0ull);
    {   /* 0095af41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095af42u, 1u, 0x5bull, 0x0ull);
    {   /* 0095af42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095af43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095af43 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095af4au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095af4a LEAVE */
    s3_instruction(c, 0x0095af4bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0095af4b RET 0x8 */
}
void fn_0095adec(X86 *RECOMP_CTX c) { body_0095adec(c, 0u); }
void fn_0095af2f(X86 *RECOMP_CTX c) { body_0095adec(c, 0x95af2fu); }
void fn_0095ae7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ae7du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0095ae7d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0095ae80u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ae80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ae82u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0095ae82 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0095ae86u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ae9b; }  /* 0095ae86 JE 0x95ae9b */
    s3_instruction(c, 0x0095ae88u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0095ae88 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ae8b MOV ECX,EAX */
    s3_instruction(c, 0x0095ae8du, 3u, 0xe075ffull, 0x0ull);
    {   /* 0095ae8d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae90u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095ae90 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae93u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ae93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae94u, 5u, 0xffe48210e8ull, 0x0ull);
    {   /* 0095ae94 CALL 0x7a30a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ae99u);
        recomp_call(c, 0x7a30a9u);
    }
    s3_verify_return(c, 0x0095ae99u);
    s3_instruction(c, 0x0095ae99u, 2u, 0x2ebull, 0x0ull);
    goto L_0095ae9d;  /* 0095ae99 JMP 0x95ae9d */
L_0095ae9b: ;
    s3_instruction(c, 0x0095ae9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0095ae9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095ae9d: ;
    s3_instruction(c, 0x0095ae9du, 1u, 0x50ull, 0x0ull);
    {   /* 0095ae9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ae9eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095ae9e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095aea1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095aea1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095aea4u, 5u, 0xfffe88f8e8ull, 0x0ull);
    {   /* 0095aea4 CALL 0x9437a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aea9u);
        recomp_call(c, 0x9437a1u);
    }
    s3_verify_return(c, 0x0095aea9u);
    s3_instruction(c, 0x0095aea9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095aea9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aeacu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0095aeac MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095aeafu, 1u, 0x56ull, 0x0ull);
    {   /* 0095aeaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aeb0u, 5u, 0xffe488e6e8ull, 0x0ull);
    {   /* 0095aeb0 CALL 0x7a379b */
        c->r[4] -= 4; wr32(c->r[4], 0x95aeb5u);
        recomp_call(c, 0x7a379bu);
    }
    s3_verify_return(c, 0x0095aeb5u);
    s3_instruction(c, 0x0095aeb5u, 7u, 0x2f785af07d81ull, 0x0ull);
    {   /* 0095aeb5 CMP dword ptr [EBP + -0x10],0x2f785a */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2f785au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aebcu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095aed0; }  /* 0095aebc JE 0x95aed0 */
    s3_instruction(c, 0x0095aebeu, 7u, 0x30fefaf07d81ull, 0x0ull);
    {   /* 0095aebe CMP dword ptr [EBP + -0x10],0x30fefa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x30fefau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aec5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095aed0; }  /* 0095aec5 JE 0x95aed0 */
    s3_instruction(c, 0x0095aec7u, 7u, 0xc80edcf07d81ull, 0x0ull);
    {   /* 0095aec7 CMP dword ptr [EBP + -0x10],0xc80edc */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xc80edcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aeceu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095aeeb; }  /* 0095aece JNE 0x95aeeb */
L_0095aed0: ;
    s3_instruction(c, 0x0095aed0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0095aed0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095aed3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095aed3 MOV ECX,EAX */
    s3_instruction(c, 0x0095aed5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0095aed5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0095aed8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0095aed8 NEG ECX */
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
    s3_instruction(c, 0x0095aedau, 2u, 0xc91bull, 0x0ull);
    {   /* 0095aeda SBB ECX,ECX */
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
    s3_instruction(c, 0x0095aedcu, 2u, 0xc823ull, 0x0ull);
    {   /* 0095aedc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095aedeu, 1u, 0x51ull, 0x0ull);
    {   /* 0095aede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aedfu, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 0095aedf MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x0095aee5u, 1u, 0x53ull, 0x0ull);
    {   /* 0095aee5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aee6u, 5u, 0xffd1e95ce8ull, 0x0ull);
    {   /* 0095aee6 CALL 0x679847 */
        c->r[4] -= 4; wr32(c->r[4], 0x95aeebu);
        recomp_call(c, 0x679847u);
    }
    s3_verify_return(c, 0x0095aeebu);
L_0095aeeb: ;
    s3_instruction(c, 0x0095aeebu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0095aeeb MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095aeeeu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0095aeee MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0095aef1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095aef1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095aef4u, 1u, 0x50ull, 0x0ull);
    {   /* 0095aef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095aef5u, 6u, 0x1efc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1efcu);  /* 0095aef5 LEA ECX,dword ptr [ESI + 0x1efc] */
    s3_instruction(c, 0x0095aefbu, 5u, 0xfffe8c38e8ull, 0x0ull);
    {   /* 0095aefb CALL 0x943b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x95af00u);
        recomp_call(c, 0x943b38u);
    }
    s3_verify_return(c, 0x0095af00u);
    s3_instruction(c, 0x0095af00u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0095af00 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095af03u, 6u, 0x1448189ull, 0x0ull);
    wr32((c->r[1] + 0x144u), (uint32_t)(c->r[0]));  /* 0095af03 MOV dword ptr [ECX + 0x144],EAX */
    s3_instruction(c, 0x0095af09u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0095af09 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095af0cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095af0c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095af0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095af0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af10u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0095af10 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095af13u, 1u, 0x50ull, 0x0ull);
    {   /* 0095af13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af14u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0095af14 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x0095af17u, 5u, 0xfffe918ae8ull, 0x0ull);
    {   /* 0095af17 CALL 0x9440a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95af1cu);
        recomp_call(c, 0x9440a6u);
    }
    s3_verify_return(c, 0x0095af1cu);
    s3_instruction(c, 0x0095af1cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0095af1c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095af1fu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0095af1f MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095af22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095af22 MOV ECX,ESI */
    s3_instruction(c, 0x0095af24u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0095af24 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0095af27u, 5u, 0xfffe8befe8ull, 0x0ull);
    {   /* 0095af27 CALL 0x943b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x95af2cu);
        recomp_call(c, 0x943b1bu);
    }
    s3_verify_return(c, 0x0095af2cu);
    s3_instruction(c, 0x0095af2cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0095af2c MOV dword ptr [EBP + -0x14],EBX */
    TAIL_FN(0095af2f); return;
}
void fn_0095cdc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095cdc3u, 1u, 0x55ull, 0x0ull);
    {   /* 0095cdc3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdc4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095cdc4 MOV EBP,ESP */
    s3_instruction(c, 0x0095cdc6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0095cdc6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0095cdc9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095cdc9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095cdcfu, 1u, 0x53ull, 0x0ull);
    {   /* 0095cdcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdd0u, 1u, 0x56ull, 0x0ull);
    {   /* 0095cdd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdd1u, 1u, 0x57ull, 0x0ull);
    {   /* 0095cdd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdd2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095cdd2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095cdd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0095cdd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdd6u, 5u, 0xffac8f30e8ull, 0x0ull);
    {   /* 0095cdd6 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95cddbu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095cddbu);
    s3_instruction(c, 0x0095cddbu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0095cddb MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095cddeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0095cdde XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cde0u, 3u, 0xf45d39ull, 0x0ull);
    {   /* 0095cde0 CMP dword ptr [EBP + -0xc],EBX */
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
    s3_instruction(c, 0x0095cde3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095cdf1; }  /* 0095cde3 JE 0x95cdf1 */
    s3_instruction(c, 0x0095cde5u, 1u, 0x53ull, 0x0ull);
    {   /* 0095cde5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cde6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0095cde6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095cde9u, 5u, 0xffacbe56e8ull, 0x0ull);
    {   /* 0095cde9 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95cdeeu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095cdeeu);
    s3_instruction(c, 0x0095cdeeu, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0095cdee MOV dword ptr [EBP + -0xc],EBX */
L_0095cdf1: ;
    s3_instruction(c, 0x0095cdf1u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 0095cdf1 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdf4u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 0095cdf4 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x0095cdf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0095cdf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cdf8u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0095cdf8 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x0095cdfbu, 2u, 0xff33ull, 0x0ull);
    {   /* 0095cdfb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cdfdu, 5u, 0xffb178dbe8ull, 0x0ull);
    {   /* 0095cdfd CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x95ce02u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0095ce02u);
    s3_instruction(c, 0x0095ce02u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0095ce02 MOVSX EAX,AX */
    s3_instruction(c, 0x0095ce05u, 3u, 0x70e883ull, 0x0ull);
    {   /* 0095ce05 SUB EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x0095ce08u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ce08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ce09u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ce09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ce0au, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ce32; }  /* 0095ce0a JE 0x95ce32 */
    s3_instruction(c, 0x0095ce0cu, 3u, 0xae883ull, 0x0ull);
    {   /* 0095ce0c SUB EAX,0xa */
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
    s3_instruction(c, 0x0095ce0fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ce2b; }  /* 0095ce0f JE 0x95ce2b */
    s3_instruction(c, 0x0095ce11u, 3u, 0xae883ull, 0x0ull);
    {   /* 0095ce11 SUB EAX,0xa */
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
    s3_instruction(c, 0x0095ce14u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ce24; }  /* 0095ce14 JE 0x95ce24 */
    s3_instruction(c, 0x0095ce16u, 5u, 0x7bc2dull, 0x0ull);
    {   /* 0095ce16 SUB EAX,0x7bc */
        uint32_t a_ = c->r[0], b_ = 0x7bcu;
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
    s3_instruction(c, 0x0095ce1bu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095ce37; }  /* 0095ce1b JNE 0x95ce37 */
    s3_instruction(c, 0x0095ce1du, 5u, 0x1424404bfull, 0x0ull);
    c->r[7] = 0x1424404u;  /* 0095ce1d MOV EDI,0x1424404 */
    s3_instruction(c, 0x0095ce22u, 2u, 0x13ebull, 0x0ull);
    goto L_0095ce37;  /* 0095ce22 JMP 0x95ce37 */
L_0095ce24: ;
    s3_instruction(c, 0x0095ce24u, 5u, 0x142445bfull, 0x0ull);
    c->r[7] = 0x142445u;  /* 0095ce24 MOV EDI,0x142445 */
    s3_instruction(c, 0x0095ce29u, 2u, 0xcebull, 0x0ull);
    goto L_0095ce37;  /* 0095ce29 JMP 0x95ce37 */
L_0095ce2b: ;
    s3_instruction(c, 0x0095ce2bu, 5u, 0x129da5bfull, 0x0ull);
    c->r[7] = 0x129da5u;  /* 0095ce2b MOV EDI,0x129da5 */
    s3_instruction(c, 0x0095ce30u, 2u, 0x5ebull, 0x0ull);
    goto L_0095ce37;  /* 0095ce30 JMP 0x95ce37 */
L_0095ce32: ;
    s3_instruction(c, 0x0095ce32u, 5u, 0x111704bfull, 0x0ull);
    c->r[7] = 0x111704u;  /* 0095ce32 MOV EDI,0x111704 */
L_0095ce37: ;
    s3_instruction(c, 0x0095ce37u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0095ce37 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0095ce3du, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0095ce3d LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0095ce40u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ce40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce41u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ce41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce42u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ce42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce43u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0095ce43 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0095ce46u, 5u, 0xffe048abe8ull, 0x0ull);
    {   /* 0095ce46 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ce4bu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0095ce4bu);
    s3_instruction(c, 0x0095ce4bu, 1u, 0x5full, 0x0ull);
    {   /* 0095ce4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095ce4cu, 1u, 0x5eull, 0x0ull);
    {   /* 0095ce4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095ce4du, 2u, 0xc33bull, 0x0ull);
    {   /* 0095ce4d CMP EAX,EBX */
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
    s3_instruction(c, 0x0095ce4fu, 1u, 0x5bull, 0x0ull);
    {   /* 0095ce4f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095ce50u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095ce83; }  /* 0095ce50 JE 0x95ce83 */
    s3_instruction(c, 0x0095ce52u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0095ce52 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0095ce55u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ce55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce56u, 5u, 0xffe040c8e8ull, 0x0ull);
    {   /* 0095ce56 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ce5bu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0095ce5bu);
    s3_instruction(c, 0x0095ce5bu, 6u, 0x144b0ffull, 0x0ull);
    {   /* 0095ce5b PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce61u, 5u, 0x13c05ull, 0x0ull);
    {   /* 0095ce61 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x0095ce66u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ce66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce67u, 5u, 0xffab96f7e8ull, 0x0ull);
    {   /* 0095ce67 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ce6cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095ce6cu);
    s3_instruction(c, 0x0095ce6cu, 1u, 0x59ull, 0x0ull);
    {   /* 0095ce6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ce6du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0095ce6d MOV EDX,EAX */
    s3_instruction(c, 0x0095ce6fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095ce6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ce70u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0095ce70 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0095ce75u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0095ce75 MOV EAX,ECX */
    s3_instruction(c, 0x0095ce77u, 2u, 0xc22bull, 0x0ull);
    {   /* 0095ce77 SUB EAX,EDX */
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
    s3_instruction(c, 0x0095ce79u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 0095ce79 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ce7du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095ce7d CDQ */
    s3_instruction(c, 0x0095ce7eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x95ce7eu);  /* 0095ce7e IDIV ECX */
    s3_instruction(c, 0x0095ce80u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0095ce80 MOV dword ptr [EBP + -0x8],EAX */
L_0095ce83: ;
    s3_instruction(c, 0x0095ce83u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0095ce83 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0095ce86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095ce86 LEAVE */
    s3_instruction(c, 0x0095ce87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095ce87 RET 0x4 */
}
void fn_0095ce8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ce8au, 5u, 0xadef28b8ull, 0x0ull);
    c->r[0] = 0xadef28u;  /* 0095ce8a MOV EAX,0xadef28 */
    s3_instruction(c, 0x0095ce8fu, 5u, 0x103d04e8ull, 0x0ull);
    {   /* 0095ce8f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ce94u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095ce94u);
    s3_instruction(c, 0x0095ce94u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0095ce94 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0095ce97u, 2u, 0x386aull, 0x0ull);
    {   /* 0095ce97 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ce99u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095ce99 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095ce9cu, 5u, 0xffd8fb2de8ull, 0x0ull);
    {   /* 0095ce9c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x95cea1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0095cea1u);
    s3_instruction(c, 0x0095cea1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0095cea1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cea4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095cea4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cea8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095cea8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095ceabu, 5u, 0xffaa96f6e8ull, 0x0ull);
    {   /* 0095ceab CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ceb0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095ceb0u);
    s3_instruction(c, 0x0095ceb0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0095ceb0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0095ceb6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0095ceb6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095ceb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ceb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095cebau, 5u, 0xffb394bce8ull, 0x0ull);
    {   /* 0095ceba CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x95cebfu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0095cebfu);
    s3_instruction(c, 0x0095cebfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095cebf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095cec3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0095cec3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095cec6u, 5u, 0xffacbe26e8ull, 0x0ull);
    {   /* 0095cec6 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95cecbu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0095cecbu);
    s3_instruction(c, 0x0095cecbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095cecb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095ceceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095cece MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095ced5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095ced5 LEAVE */
    s3_instruction(c, 0x0095ced6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095ced6 RET 0x4 */
}
void fn_0095f065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095f065u, 1u, 0x55ull, 0x0ull);
    {   /* 0095f065 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f066u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0095f066 MOV EBP,ESP */
    s3_instruction(c, 0x0095f068u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0095f068 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0095f06bu, 1u, 0x53ull, 0x0ull);
    {   /* 0095f06b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f06cu, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 0095f06c MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095f072u, 1u, 0x56ull, 0x0ull);
    {   /* 0095f072 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f073u, 1u, 0x57ull, 0x0ull);
    {   /* 0095f073 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f074u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0095f074 MOV EDI,ECX */
    s3_instruction(c, 0x0095f076u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0095f076 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0095f078u, 3u, 0x850ffull, 0x0ull);
    {   /* 0095f078 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f07bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f07bu);
    s3_instruction(c, 0x0095f07bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0095f07b MOV ESI,EAX */
    s3_instruction(c, 0x0095f07du, 5u, 0xbf129868ull, 0x0ull);
    {   /* 0095f07d PUSH 0xbf1298 */
        uint32_t v_ = 0xbf1298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f082u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095f082 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095f085u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f086u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0095f086 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f089u, 5u, 0xfff14fbbe8ull, 0x0ull);
    {   /* 0095f089 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f08eu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0095f08eu);
    s3_instruction(c, 0x0095f08eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095f08e MOV ECX,EAX */
    s3_instruction(c, 0x0095f090u, 5u, 0xfff15050e8ull, 0x0ull);
    {   /* 0095f090 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f095u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0095f095u);
    s3_instruction(c, 0x0095f095u, 2u, 0xc084ull, 0x0ull);
    {   /* 0095f095 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f097u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f0df; }  /* 0095f097 JE 0x95f0df */
    s3_instruction(c, 0x0095f099u, 6u, 0xca4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xca4u));  /* 0095f099 MOV ESI,dword ptr [ESI + 0xca4] */
    s3_instruction(c, 0x0095f09fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f09f MOV ECX,ESI */
    s3_instruction(c, 0x0095f0a1u, 5u, 0xffdc60eee8ull, 0x0ull);
    {   /* 0095f0a1 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0a6u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x0095f0a6u);
    s3_instruction(c, 0x0095f0a6u, 3u, 0x3883ull, 0x0ull);
    {   /* 0095f0a6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0095f0a9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f0b6; }  /* 0095f0a9 JNE 0x95f0b6 */
    s3_instruction(c, 0x0095f0abu, 2u, 0x146aull, 0x0ull);
    {   /* 0095f0ab PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0adu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095f0ad MOV ECX,EBX */
    s3_instruction(c, 0x0095f0afu, 5u, 0xa7267e8ull, 0x0ull);
    {   /* 0095f0af CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0b4u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x0095f0b4u);
    s3_instruction(c, 0x0095f0b4u, 2u, 0x29ebull, 0x0ull);
    goto L_0095f0df;  /* 0095f0b4 JMP 0x95f0df */
L_0095f0b6: ;
    s3_instruction(c, 0x0095f0b6u, 2u, 0xff6aull, 0x0ull);
    {   /* 0095f0b6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0b8u, 2u, 0x146aull, 0x0ull);
    {   /* 0095f0b8 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0bau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095f0ba MOV ECX,EBX */
    s3_instruction(c, 0x0095f0bcu, 5u, 0xa69f7e8ull, 0x0ull);
    {   /* 0095f0bc CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0c1u);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x0095f0c1u);
    s3_instruction(c, 0x0095f0c1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f0c1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f0c3u, 6u, 0xbf0e1c1d8bull, 0x0ull);
    c->r[3] = rd32(0xbf0e1cu);  /* 0095f0c3 MOV EBX,dword ptr [0xbf0e1c] */
    s3_instruction(c, 0x0095f0c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f0c9 MOV ECX,ESI */
    s3_instruction(c, 0x0095f0cbu, 3u, 0x850ffull, 0x0ull);
    {   /* 0095f0cb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f0ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f0ceu);
    s3_instruction(c, 0x0095f0ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f0ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f0cf MOV ECX,ESI */
    s3_instruction(c, 0x0095f0d1u, 5u, 0xffdc60bee8ull, 0x0ull);
    {   /* 0095f0d1 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0d6u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x0095f0d6u);
    s3_instruction(c, 0x0095f0d6u, 2u, 0x30ffull, 0x0ull);
    {   /* 0095f0d6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0d8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0095f0d8 MOV ECX,EBX */
    s3_instruction(c, 0x0095f0dau, 5u, 0xffe9aacee8ull, 0x0ull);
    {   /* 0095f0da CALL 0x7f9bad */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0dfu);
        CALL_FN(007f9bad);
    }
    s3_verify_return(c, 0x0095f0dfu);
L_0095f0df: ;
    s3_instruction(c, 0x0095f0dfu, 5u, 0xbf128868ull, 0x0ull);
    {   /* 0095f0df PUSH 0xbf1288 */
        uint32_t v_ = 0xbf1288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0e4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095f0e4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095f0e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f0e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f0e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0095f0e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f0ebu, 5u, 0xfff14f59e8ull, 0x0ull);
    {   /* 0095f0eb CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0f0u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0095f0f0u);
    s3_instruction(c, 0x0095f0f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095f0f0 MOV ECX,EAX */
    s3_instruction(c, 0x0095f0f2u, 5u, 0xfff14feee8ull, 0x0ull);
    {   /* 0095f0f2 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f0f7u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0095f0f7u);
    s3_instruction(c, 0x0095f0f7u, 2u, 0xc084ull, 0x0ull);
    {   /* 0095f0f7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f0f9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f10e; }  /* 0095f0f9 JE 0x95f10e */
    s3_instruction(c, 0x0095f0fbu, 6u, 0x31ac878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x31acu));  /* 0095f0fb MOV EAX,dword ptr [EDI + 0x31ac] */
    s3_instruction(c, 0x0095f101u, 1u, 0x48ull, 0x0ull);
    {   /* 0095f101 DEC EAX */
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
    s3_instruction(c, 0x0095f102u, 6u, 0x31ac8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x31acu);  /* 0095f102 LEA ECX,dword ptr [EDI + 0x31ac] */
    s3_instruction(c, 0x0095f108u, 2u, 0x279ull, 0x0ull);
    if (!c->eflags_sf) { goto L_0095f10c; }  /* 0095f108 JNS 0x95f10c */
    s3_instruction(c, 0x0095f10au, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f10a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095f10c: ;
    s3_instruction(c, 0x0095f10cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0095f10c MOV dword ptr [ECX],EAX */
L_0095f10e: ;
    s3_instruction(c, 0x0095f10eu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 0095f10e PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f111u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095f111 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f114u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0095f114 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f117u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0095f117 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0095f11au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0095f11a MOV ECX,ESP */
    s3_instruction(c, 0x0095f11cu, 5u, 0x8068ull, 0x0ull);
    {   /* 0095f11c PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f121u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f122u, 5u, 0xfff1491ae8ull, 0x0ull);
    {   /* 0095f122 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f127u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x0095f127u);
    s3_instruction(c, 0x0095f127u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f127 MOV ECX,EDI */
    s3_instruction(c, 0x0095f129u, 5u, 0xfffddc8ee8ull, 0x0ull);
    {   /* 0095f129 CALL 0x93cdbc */
        c->r[4] -= 4; wr32(c->r[4], 0x95f12eu);
        recomp_call(c, 0x93cdbcu);
    }
    s3_verify_return(c, 0x0095f12eu);
    s3_instruction(c, 0x0095f12eu, 1u, 0x5full, 0x0ull);
    {   /* 0095f12e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095f12fu, 1u, 0x5eull, 0x0ull);
    {   /* 0095f12f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095f130u, 1u, 0x5bull, 0x0ull);
    {   /* 0095f130 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095f131u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095f131 LEAVE */
    s3_instruction(c, 0x0095f132u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0095f132 RET 0x18 */
}
void fn_0095f135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095f135u, 5u, 0xadf3a4b8ull, 0x0ull);
    c->r[0] = 0xadf3a4u;  /* 0095f135 MOV EAX,0xadf3a4 */
    s3_instruction(c, 0x0095f13au, 5u, 0x101a59e8ull, 0x0ull);
    {   /* 0095f13a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f13fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095f13fu);
    s3_instruction(c, 0x0095f13fu, 6u, 0xba8ec81ull, 0x0ull);
    {   /* 0095f13f SUB ESP,0xba8 */
        uint32_t a_ = c->r[4], b_ = 0xba8u;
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
    s3_instruction(c, 0x0095f145u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f145 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f146u, 1u, 0x56ull, 0x0ull);
    {   /* 0095f146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f147u, 1u, 0x57ull, 0x0ull);
    {   /* 0095f147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f148u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0095f148 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095f14eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0095f14e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f150u, 6u, 0x20949f39ull, 0x0ull);
    {   /* 0095f150 CMP dword ptr [EDI + 0x2094],EBX */
        uint32_t ad_ = (c->r[7] + 0x2094u);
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
    s3_instruction(c, 0x0095f156u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095f156 MOV ESI,ECX */
    s3_instruction(c, 0x0095f158u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 0095f158 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x0095f15bu, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 0095f15b MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x0095f15eu, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 0095f15e MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x0095f161u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f196; }  /* 0095f161 JE 0x95f196 */
    s3_instruction(c, 0x0095f163u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095f163 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f166u, 5u, 0x9468ull, 0x0ull);
    {   /* 0095f166 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f16bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f16b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f16cu, 5u, 0xffe3f694e8ull, 0x0ull);
    {   /* 0095f16c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f171u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095f171u);
    s3_instruction(c, 0x0095f171u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095f171 MOV ECX,EAX */
    s3_instruction(c, 0x0095f173u, 5u, 0xffaa72dde8ull, 0x0ull);
    {   /* 0095f173 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f178u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095f178u);
    s3_instruction(c, 0x0095f178u, 2u, 0xc6aull, 0x0ull);
    {   /* 0095f178 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f17au, 1u, 0x50ull, 0x0ull);
    {   /* 0095f17a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f17bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0095f17b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0095f17eu, 5u, 0xffb31532e8ull, 0x0ull);
    {   /* 0095f17e CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f183u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0095f183u);
    s3_instruction(c, 0x0095f183u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095f183 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f187u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f187 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f188u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f189u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0095f189 LEA ECX,dword ptr [EBP + 0x8] */
L_0095f18c: ;
    s3_instruction(c, 0x0095f18cu, 5u, 0xffaa714ee8ull, 0x0ull);
    {   /* 0095f18c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x95f191u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0095f191u);
    s3_instruction(c, 0x0095f191u, 5u, 0x146e9ull, 0x0ull);
    goto L_0095f2dc;  /* 0095f191 JMP 0x95f2dc */
L_0095f196: ;
    s3_instruction(c, 0x0095f196u, 6u, 0x203c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x203cu);  /* 0095f196 LEA ECX,dword ptr [EDI + 0x203c] */
    s3_instruction(c, 0x0095f19cu, 5u, 0xffb14b3de8ull, 0x0ull);
    {   /* 0095f19c CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x95f1a1u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0095f1a1u);
    s3_instruction(c, 0x0095f1a1u, 2u, 0x80a8ull, 0x0ull);
    {   /* 0095f1a1 TEST AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f1a3u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f1d4; }  /* 0095f1a3 JE 0x95f1d4 */
    s3_instruction(c, 0x0095f1a5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0095f1a5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f1a8u, 5u, 0x9568ull, 0x0ull);
    {   /* 0095f1a8 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f1adu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f1aeu, 5u, 0xffe3f652e8ull, 0x0ull);
    {   /* 0095f1ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f1b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0095f1b3u);
    s3_instruction(c, 0x0095f1b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095f1b3 MOV ECX,EAX */
    s3_instruction(c, 0x0095f1b5u, 5u, 0xffaa729be8ull, 0x0ull);
    {   /* 0095f1b5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f1bau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0095f1bau);
    s3_instruction(c, 0x0095f1bau, 2u, 0xc6aull, 0x0ull);
    {   /* 0095f1ba PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f1bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f1bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f1bdu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0095f1bd MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0095f1c4u, 5u, 0xffb314ece8ull, 0x0ull);
    {   /* 0095f1c4 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f1c9u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0095f1c9u);
    s3_instruction(c, 0x0095f1c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095f1c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f1cdu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f1cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f1ceu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f1ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f1cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0095f1cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f1d2u, 2u, 0xb8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0095f18c;  /* 0095f1d2 JMP 0x95f18c */
L_0095f1d4: ;
    s3_instruction(c, 0x0095f1d4u, 6u, 0x35348f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3534u);  /* 0095f1d4 LEA ECX,dword ptr [EDI + 0x3534] */
    s3_instruction(c, 0x0095f1dau, 7u, 0x1b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x1u));  /* 0095f1da MOV dword ptr [EBP + -0x4c],0x1 */
    s3_instruction(c, 0x0095f1e1u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 0095f1e1 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x0095f1e4u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0095f1e4 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0095f1ebu, 5u, 0xffab73fce8ull, 0x0ull);
    {   /* 0095f1eb CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x95f1f0u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0095f1f0u);
    s3_instruction(c, 0x0095f1f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095f1f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f1f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095f1f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095f1f5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f1fe; }  /* 0095f1f5 JE 0x95f1fe */
    s3_instruction(c, 0x0095f1f7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0095f1f7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0095f1f9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0095f1f9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0095f1fcu, 2u, 0x3ebull, 0x0ull);
    goto L_0095f201;  /* 0095f1fc JMP 0x95f201 */
L_0095f1fe: ;
    s3_instruction(c, 0x0095f1feu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0095f1fe MOV dword ptr [EBP + -0x10],EBX */
L_0095f201: ;
    s3_instruction(c, 0x0095f201u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0095f201 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0095f204u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f205u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f205 MOV ECX,EDI */
    s3_instruction(c, 0x0095f207u, 5u, 0xffac6affe8ull, 0x0ull);
    {   /* 0095f207 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95f20cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095f20cu);
    s3_instruction(c, 0x0095f20cu, 3u, 0xc45d39ull, 0x0ull);
    {   /* 0095f20c CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0095f20fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095f20f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f212u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0095f212 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0095f215u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f223; }  /* 0095f215 JE 0x95f223 */
    s3_instruction(c, 0x0095f217u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f217 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f218u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0095f218 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0095f21bu, 5u, 0xffac9a24e8ull, 0x0ull);
    {   /* 0095f21b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f220u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095f220u);
    s3_instruction(c, 0x0095f220u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0095f220 MOV dword ptr [EBP + -0x3c],EBX */
L_0095f223: ;
    s3_instruction(c, 0x0095f223u, 5u, 0x2802fe8ull, 0x0ull);
    {   /* 0095f223 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f228u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0095f228u);
    s3_instruction(c, 0x0095f228u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0095f228 MOV EDI,EAX */
    s3_instruction(c, 0x0095f22au, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 0095f22a MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x0095f230u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0095f230 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f233u, 3u, 0x12f883ull, 0x0ull);
    {   /* 0095f233 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f236u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 0095f236 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x0095f239u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_0095f2d0; }  /* 0095f239 JE 0x95f2d0 */
    s3_instruction(c, 0x0095f23fu, 6u, 0x11a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x11a4u));  /* 0095f23f MOV EAX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0095f245u, 3u, 0xf4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff4u);  /* 0095f245 LEA ECX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x0095f248u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095f248 NEG EAX */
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
    s3_instruction(c, 0x0095f24au, 2u, 0xc01bull, 0x0ull);
    {   /* 0095f24a SBB EAX,EAX */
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
    s3_instruction(c, 0x0095f24cu, 2u, 0xc123ull, 0x0ull);
    {   /* 0095f24c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f24eu, 6u, 0x12cb0ffull, 0x0ull);
    {   /* 0095f24e PUSH dword ptr [EAX + 0x12c] */
        uint32_t v_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f254u, 5u, 0x12405ull, 0x0ull);
    {   /* 0095f254 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x0095f259u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f259 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f25au, 5u, 0xffb52d82e8ull, 0x0ull);
    {   /* 0095f25a CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f25fu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x0095f25fu);
    s3_instruction(c, 0x0095f25fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095f25f CMP EAX,EBX */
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
    s3_instruction(c, 0x0095f261u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f261 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f262u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f262 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f263u, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f2d0; }  /* 0095f263 JNE 0x95f2d0 */
    s3_instruction(c, 0x0095f265u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0095f265 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0095f268u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f269u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095f269 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095f26cu, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 0095f26c LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x0095f272u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f273u, 5u, 0xffb89428e8ull, 0x0ull);
    {   /* 0095f273 CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f278u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x0095f278u);
    s3_instruction(c, 0x0095f278u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095f278 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f27au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f281; }  /* 0095f27a JE 0x95f281 */
    s3_instruction(c, 0x0095f27cu, 3u, 0xa07d3bull, 0x0ull);
    {   /* 0095f27c CMP EDI,dword ptr [EBP + -0x60] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffa0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f27fu, 2u, 0x4f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0095f2d0; }  /* 0095f27f JL 0x95f2d0 */
L_0095f281: ;
    s3_instruction(c, 0x0095f281u, 6u, 0x4f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4f8u));  /* 0095f281 MOV EAX,dword ptr [ESI + 0x4f8] */
    s3_instruction(c, 0x0095f287u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0095f287 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0095f28au, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0095f28a MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0095f28du, 6u, 0xffffff188589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[0]));  /* 0095f28d MOV dword ptr [EBP + -0xe8],EAX */
    s3_instruction(c, 0x0095f293u, 2u, 0xd6aull, 0x0ull);
    {   /* 0095f293 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f295u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f295 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f297u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f297 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f298u, 6u, 0xffffff20bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff20u);  /* 0095f298 LEA EDI,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0095f29eu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 0095f29e STOSD.REP */
    s3_instruction(c, 0x0095f2a0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0095f2a0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0095f2a3u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0095f2a3 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0095f2a6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f2a6 MOV ECX,EDI */
    s3_instruction(c, 0x0095f2a8u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0095f2a8 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x0095f2afu, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 0095f2af MOV dword ptr [EBP + -0x54],EDI */
    s3_instruction(c, 0x0095f2b2u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f2b2 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f2b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f2b5u);
    s3_instruction(c, 0x0095f2b5u, 3u, 0x470ffull, 0x0ull);
    {   /* 0095f2b5 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f2b8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0095f2b8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0095f2bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f2ba MOV ECX,EDI */
    s3_instruction(c, 0x0095f2bcu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f2bc CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f2bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f2bfu);
    s3_instruction(c, 0x0095f2bfu, 2u, 0x30ffull, 0x0ull);
    {   /* 0095f2bf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f2c1u, 6u, 0x2b808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2b80u);  /* 0095f2c1 LEA ECX,dword ptr [ESI + 0x2b80] */
    s3_instruction(c, 0x0095f2c7u, 5u, 0xffff4404e8ull, 0x0ull);
    {   /* 0095f2c7 CALL 0x9536d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f2ccu);
        recomp_call(c, 0x9536d0u);
    }
    s3_verify_return(c, 0x0095f2ccu);
    s3_instruction(c, 0x0095f2ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095f2cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f2ceu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f2e3; }  /* 0095f2ce JNE 0x95f2e3 */
L_0095f2d0: ;
    s3_instruction(c, 0x0095f2d0u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0095f2d0 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0095f2d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095f2d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f2d7u, 5u, 0xffff43bee8ull, 0x0ull);
    {   /* 0095f2d7 CALL 0x95369a */
        c->r[4] -= 4; wr32(c->r[4], 0x95f2dcu);
        recomp_call(c, 0x95369au);
    }
    s3_verify_return(c, 0x0095f2dcu);
L_0095f2dc: ;
    s3_instruction(c, 0x0095f2dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f2dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f2deu, 5u, 0x5dbe9ull, 0x0ull);
    goto L_0095f8be;  /* 0095f2de JMP 0x95f8be */
L_0095f2e3: ;
    s3_instruction(c, 0x0095f2e3u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0095f2e3 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0095f2e6u, 5u, 0x3e805ull, 0x0ull);
    {   /* 0095f2e6 ADD EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0095f2ebu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0095f2eb MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0095f2eeu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0095f2ee LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0095f2f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f2f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0095f2f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095f2f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f2f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f2f6u, 6u, 0x31588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3158u);  /* 0095f2f6 LEA ECX,dword ptr [ESI + 0x3158] */
    s3_instruction(c, 0x0095f2fcu, 10u, 0x13880000056c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x56cu), (uint32_t)(0x1388u));  /* 0095f2fc MOV dword ptr [ESI + 0x56c],0x1388 */
    s3_instruction(c, 0x0095f306u, 5u, 0xffb893e5e8ull, 0x0ull);
    {   /* 0095f306 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f30bu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x0095f30bu);
    s3_instruction(c, 0x0095f30bu, 5u, 0x9868ull, 0x0ull);
    {   /* 0095f30b PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f310u, 6u, 0xfffff630858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff630u);  /* 0095f310 LEA EAX,dword ptr [EBP + -0x9d0] */
    s3_instruction(c, 0x0095f316u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f317u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f318u, 5u, 0x101d23e8ull, 0x0ull);
    {   /* 0095f318 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f31du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0095f31du);
    s3_instruction(c, 0x0095f31du, 6u, 0xffffff188d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff18u));  /* 0095f31d MOV ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0095f323u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0095f323 ADD ESP,0xc */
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
    s3_instruction(c, 0x0095f326u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f326 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f327u, 6u, 0xfffff6308d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffff630u), (uint32_t)(c->r[1]));  /* 0095f327 MOV dword ptr [EBP + -0x9d0],ECX */
    s3_instruction(c, 0x0095f32du, 5u, 0xffd059aee8ull, 0x0ull);
    {   /* 0095f32d CALL 0x664ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f332u);
        recomp_call(c, 0x664ce0u);
    }
    s3_verify_return(c, 0x0095f332u);
    s3_instruction(c, 0x0095f332u, 6u, 0xfffff6308d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff630u));  /* 0095f332 MOV ECX,dword ptr [EBP + -0x9d0] */
    s3_instruction(c, 0x0095f338u, 6u, 0xfffff6388589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff638u), (uint32_t)(c->r[0]));  /* 0095f338 MOV dword ptr [EBP + -0x9c8],EAX */
    s3_instruction(c, 0x0095f33eu, 5u, 0xffe46715e8ull, 0x0ull);
    {   /* 0095f33e CALL 0x7a5a58 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f343u);
        recomp_call(c, 0x7a5a58u);
    }
    s3_verify_return(c, 0x0095f343u);
    s3_instruction(c, 0x0095f343u, 6u, 0xfffff6308d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff630u));  /* 0095f343 MOV ECX,dword ptr [EBP + -0x9d0] */
    s3_instruction(c, 0x0095f349u, 6u, 0xfffff63c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff63cu), (uint32_t)(c->r[0]));  /* 0095f349 MOV dword ptr [EBP + -0x9c4],EAX */
    s3_instruction(c, 0x0095f34fu, 5u, 0xffd09759e8ull, 0x0ull);
    {   /* 0095f34f CALL 0x668aad */
        c->r[4] -= 4; wr32(c->r[4], 0x95f354u);
        recomp_call(c, 0x668aadu);
    }
    s3_verify_return(c, 0x0095f354u);
    s3_instruction(c, 0x0095f354u, 6u, 0xfffff6348589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff634u), (uint32_t)(c->r[0]));  /* 0095f354 MOV dword ptr [EBP + -0x9cc],EAX */
    s3_instruction(c, 0x0095f35au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0095f35a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0095f35du, 6u, 0xfffff6c08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff6c0u), (uint32_t)(c->r[0]));  /* 0095f35d MOV dword ptr [EBP + -0x940],EAX */
    s3_instruction(c, 0x0095f363u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0095f363 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0095f366u, 6u, 0xfffff6c48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffff6c4u), (uint32_t)(c->r[0]));  /* 0095f366 MOV dword ptr [EBP + -0x93c],EAX */
    s3_instruction(c, 0x0095f36cu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0095f36c MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x0095f36fu, 6u, 0xfffff630bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffff630u);  /* 0095f36f LEA EDI,dword ptr [EBP + -0x9d0] */
L_0095f375: ;
    s3_instruction(c, 0x0095f375u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0095f375 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0095f378u, 6u, 0x372c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x372cu));  /* 0095f378 MOV EAX,dword ptr [EAX + 0x372c] */
    s3_instruction(c, 0x0095f37eu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0095f37e MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0095f381u, 6u, 0x4ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4ecu));  /* 0095f381 MOV EAX,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x0095f387u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0095f387 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0095f38au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0095f38a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0095f38cu, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 0095f38c MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f392u, 6u, 0x184b0ffull, 0x0ull);
    {   /* 0095f392 PUSH dword ptr [EAX + 0x184] */
        uint32_t v_ = rd32((c->r[0] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f398u, 5u, 0x17c05ull, 0x0ull);
    {   /* 0095f398 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x0095f39du, 1u, 0x50ull, 0x0ull);
    {   /* 0095f39d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f39eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0095f39e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0095f3a1u, 5u, 0xffb88dace8ull, 0x0ull);
    {   /* 0095f3a1 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f3a6u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x0095f3a6u);
    s3_instruction(c, 0x0095f3a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f3a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f3a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f3a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f3a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3a9u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3aau, 3u, 0x1875ffull, 0x0ull);
    {   /* 0095f3aa PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3adu, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 0095f3ad LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0095f3b0u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3b1u, 3u, 0x3c518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x3cu);  /* 0095f3b1 LEA EDX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x0095f3b4u, 1u, 0x52ull, 0x0ull);
    {   /* 0095f3b4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3b5u, 1u, 0x51ull, 0x0ull);
    {   /* 0095f3b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3b6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095f3b6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3b9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0095f3b9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0095f3bbu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095f3bb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3beu, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 0095f3be ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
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
    s3_instruction(c, 0x0095f3c4u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3c5u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3c6u, 2u, 0x36aull, 0x0ull);
    {   /* 0095f3c6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3c9u, 3u, 0xd075ffull, 0x0ull);
    {   /* 0095f3c9 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3ccu, 2u, 0x16aull, 0x0ull);
    {   /* 0095f3cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3ceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0095f3ce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3d1u, 1u, 0x51ull, 0x0ull);
    {   /* 0095f3d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f3d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3d3u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0095f3d3 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0095f3d6u, 6u, 0x2134888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2134u);  /* 0095f3d6 LEA ECX,dword ptr [EAX + 0x2134] */
    s3_instruction(c, 0x0095f3dcu, 1u, 0x51ull, 0x0ull);
    {   /* 0095f3dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3ddu, 6u, 0x20bc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x20bcu);  /* 0095f3dd LEA ECX,dword ptr [EAX + 0x20bc] */
    s3_instruction(c, 0x0095f3e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0095f3e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3e4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0095f3e4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3e7u, 6u, 0x3430888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3430u);  /* 0095f3e7 LEA ECX,dword ptr [EAX + 0x3430] */
    s3_instruction(c, 0x0095f3edu, 5u, 0xffe2eb95e8ull, 0x0ull);
    {   /* 0095f3ed CALL 0x78df87 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f3f2u);
        recomp_call(c, 0x78df87u);
    }
    s3_verify_return(c, 0x0095f3f2u);
    s3_instruction(c, 0x0095f3f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0095f3f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f3f5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095f3f5 CMP ECX,EBX */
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
    s3_instruction(c, 0x0095f3f7u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f40d; }  /* 0095f3f7 JE 0x95f40d */
    s3_instruction(c, 0x0095f3f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f3f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3fau, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 0095f3fa LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0095f3fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f3feu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0095f3fe PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f401u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095f401 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f404u, 5u, 0xffdfcb47e8ull, 0x0ull);
    {   /* 0095f404 CALL 0x75bf50 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f409u);
        recomp_call(c, 0x75bf50u);
    }
    s3_verify_return(c, 0x0095f409u);
    s3_instruction(c, 0x0095f409u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095f409 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f40bu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f422; }  /* 0095f40b JNE 0x95f422 */
L_0095f40d: ;
    s3_instruction(c, 0x0095f40du, 3u, 0x1045ffull, 0x0ull);
    {   /* 0095f40d INC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0095f410u, 6u, 0x98c781ull, 0x0ull);
    {   /* 0095f410 ADD EDI,0x98 */
        uint32_t a_ = c->r[7], b_ = 0x98u;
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
    s3_instruction(c, 0x0095f416u, 4u, 0x1107d83ull, 0x0ull);
    {   /* 0095f416 CMP dword ptr [EBP + 0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0095f41au, 6u, 0xffffff558c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0095f375; }  /* 0095f41a JL 0x95f375 */
    s3_instruction(c, 0x0095f420u, 2u, 0x7ebull, 0x0ull);
    goto L_0095f429;  /* 0095f420 JMP 0x95f429 */
L_0095f422: ;
    s3_instruction(c, 0x0095f422u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0095f422 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0095f425u, 1u, 0x40ull, 0x0ull);
    {   /* 0095f425 INC EAX */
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
    s3_instruction(c, 0x0095f426u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0095f426 MOV dword ptr [EBP + -0x14],EAX */
L_0095f429: ;
    s3_instruction(c, 0x0095f429u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0095f429 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095f42cu, 3u, 0x3570ffull, 0x0ull);
    {   /* 0095f42c PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f42fu, 6u, 0x4ecbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4ecu));  /* 0095f42f MOV EDI,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x0095f435u, 3u, 0x33c083ull, 0x0ull);
    {   /* 0095f435 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x0095f438u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f439u, 5u, 0xffb1521fe8ull, 0x0ull);
    {   /* 0095f439 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x95f43eu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x0095f43eu);
    s3_instruction(c, 0x0095f43eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f43e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f43fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f43f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f440u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f440 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f441u, 3u, 0x104588ull, 0x0ull);
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0095f441 MOV byte ptr [EBP + 0x10],AL */
    s3_instruction(c, 0x0095f444u, 6u, 0xfffff630858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff630u);  /* 0095f444 LEA EAX,dword ptr [EBP + -0x9d0] */
    s3_instruction(c, 0x0095f44au, 1u, 0x50ull, 0x0ull);
    {   /* 0095f44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f44bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0095f44b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f44eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0095f44e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0095f454u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f454 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f455u, 1u, 0x57ull, 0x0ull);
    {   /* 0095f455 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f456u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095f456 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f459u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0095f459 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f45cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0095f45c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f45fu, 1u, 0x57ull, 0x0ull);
    {   /* 0095f45f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f460u, 5u, 0xffdfb06ee8ull, 0x0ull);
    {   /* 0095f460 CALL 0x75a4d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f465u);
        recomp_call(c, 0x75a4d3u);
    }
    s3_verify_return(c, 0x0095f465u);
    s3_instruction(c, 0x0095f465u, 6u, 0x570b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x570u));  /* 0095f465 MOV ESI,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x0095f46bu, 2u, 0x16aull, 0x0ull);
    {   /* 0095f46b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f46du, 1u, 0x59ull, 0x0ull);
    {   /* 0095f46d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f46eu, 2u, 0xf123ull, 0x0ull);
    {   /* 0095f46e AND ESI,ECX */
        uint32_t r_ = (c->r[6] & c->r[1]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f470u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095f470 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095f472u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0095f472 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0095f476u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0095f476 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0095f479u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f497; }  /* 0095f479 JE 0x95f497 */
    s3_instruction(c, 0x0095f47bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0095f47b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0095f47du, 5u, 0x3d0cea3dull, 0x0ull);
    {   /* 0095f47d CMP EAX,0x3d0cea */
        uint32_t a_ = c->r[0], b_ = 0x3d0ceau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f482u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f492; }  /* 0095f482 JE 0x95f492 */
    s3_instruction(c, 0x0095f484u, 5u, 0x4faa913dull, 0x0ull);
    {   /* 0095f484 CMP EAX,0x4faa91 */
        uint32_t a_ = c->r[0], b_ = 0x4faa91u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f489u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f492; }  /* 0095f489 JE 0x95f492 */
    s3_instruction(c, 0x0095f48bu, 5u, 0xd5a36a3dull, 0x0ull);
    {   /* 0095f48b CMP EAX,0xd5a36a */
        uint32_t a_ = c->r[0], b_ = 0xd5a36au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f490u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f497; }  /* 0095f490 JNE 0x95f497 */
L_0095f492: ;
    s3_instruction(c, 0x0095f492u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0095f492 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x0095f495u, 2u, 0x3ebull, 0x0ull);
    goto L_0095f49a;  /* 0095f495 JMP 0x95f49a */
L_0095f497: ;
    s3_instruction(c, 0x0095f497u, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 0095f497 MOV dword ptr [EBP + -0x3c],ECX */
L_0095f49a: ;
    s3_instruction(c, 0x0095f49au, 5u, 0x27db8e8ull, 0x0ull);
    {   /* 0095f49a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f49fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0095f49fu);
    s3_instruction(c, 0x0095f49fu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0095f49f CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0095f4a2u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0095f4a2 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0095f4a5u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0095f4a5 MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x0095f4a8u, 6u, 0x16d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0095f61b; }  /* 0095f4a8 JLE 0x95f61b */
    s3_instruction(c, 0x0095f4aeu, 3u, 0x185d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[3]));  /* 0095f4ae MOV dword ptr [EBP + 0x18],EBX */
    s3_instruction(c, 0x0095f4b1u, 6u, 0xfffff648b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffff648u);  /* 0095f4b1 LEA ESI,dword ptr [EBP + -0x9b8] */
L_0095f4b7: ;
    s3_instruction(c, 0x0095f4b7u, 5u, 0x118b8ull, 0x0ull);
    c->r[0] = 0x118u;  /* 0095f4b7 MOV EAX,0x118 */
    s3_instruction(c, 0x0095f4bcu, 3u, 0x184539ull, 0x0ull);
    {   /* 0095f4bc CMP dword ptr [EBP + 0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x0095f4bfu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095f4c4; }  /* 0095f4bf JGE 0x95f4c4 */
    s3_instruction(c, 0x0095f4c1u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0095f4c1 MOV EAX,dword ptr [EBP + 0x18] */
L_0095f4c4: ;
    s3_instruction(c, 0x0095f4c4u, 3u, 0xf84689ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0095f4c4 MOV dword ptr [ESI + -0x8],EAX */
    s3_instruction(c, 0x0095f4c7u, 3u, 0xe8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffe8u));  /* 0095f4c7 MOV EAX,dword ptr [ESI + -0x18] */
    s3_instruction(c, 0x0095f4cau, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 0095f4ca MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f4d0u, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 0095f4d0 PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f4d6u, 5u, 0x1b005ull, 0x0ull);
    {   /* 0095f4d6 ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x0095f4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f4dcu, 5u, 0xffab7082e8ull, 0x0ull);
    {   /* 0095f4dc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f4e1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095f4e1u);
    s3_instruction(c, 0x0095f4e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0095f4e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0095f4e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f4e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f4e4u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f4e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f4e5u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0095f4ed; }  /* 0095f4e5 JLE 0x95f4ed */
    s3_instruction(c, 0x0095f4e7u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0095f4e7 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0095f4e9u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0095f4ed; }  /* 0095f4e9 JLE 0x95f4ed */
    s3_instruction(c, 0x0095f4ebu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0095f4eb MOV dword ptr [ESI],EAX */
L_0095f4ed: ;
    s3_instruction(c, 0x0095f4edu, 3u, 0xe8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffe8u));  /* 0095f4ed MOV EAX,dword ptr [ESI + -0x18] */
    s3_instruction(c, 0x0095f4f0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095f4f0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f4f3u, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 0095f4f3 MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f4f9u, 5u, 0xffd21f6ee8ull, 0x0ull);
    {   /* 0095f4f9 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x95f4feu);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x0095f4feu);
    s3_instruction(c, 0x0095f4feu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095f4fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f500u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f504; }  /* 0095f500 JNE 0x95f504 */
    s3_instruction(c, 0x0095f502u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0095f502 MOV dword ptr [ESI],EBX */
L_0095f504: ;
    s3_instruction(c, 0x0095f504u, 3u, 0xe8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffe8u));  /* 0095f504 MOV EAX,dword ptr [ESI + -0x18] */
    s3_instruction(c, 0x0095f507u, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 0095f507 MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f50du, 6u, 0x1c4b0ffull, 0x0ull);
    {   /* 0095f50d PUSH dword ptr [EAX + 0x1c4] */
        uint32_t v_ = rd32((c->r[0] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f513u, 5u, 0x1bc05ull, 0x0ull);
    {   /* 0095f513 ADD EAX,0x1bc */
        uint32_t a_ = c->r[0], b_ = 0x1bcu;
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
    s3_instruction(c, 0x0095f518u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f519u, 5u, 0xffab7045e8ull, 0x0ull);
    {   /* 0095f519 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f51eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095f51eu);
    s3_instruction(c, 0x0095f51eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f51e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f51fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f51f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f520u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095f520 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095f526u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0095f526 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0095f529u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0095f529 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0095f52cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f52c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f52du, 5u, 0xffac67d9e8ull, 0x0ull);
    {   /* 0095f52d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95f532u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095f532u);
    s3_instruction(c, 0x0095f532u, 3u, 0xa85d39ull, 0x0ull);
    {   /* 0095f532 CMP dword ptr [EBP + -0x58],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    s3_instruction(c, 0x0095f535u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0095f535 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f538u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f546; }  /* 0095f538 JE 0x95f546 */
    s3_instruction(c, 0x0095f53au, 1u, 0x53ull, 0x0ull);
    {   /* 0095f53a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f53bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0095f53b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0095f53eu, 5u, 0xffac9701e8ull, 0x0ull);
    {   /* 0095f53e CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f543u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095f543u);
    s3_instruction(c, 0x0095f543u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 0095f543 MOV dword ptr [EBP + -0x58],EBX */
L_0095f546: ;
    s3_instruction(c, 0x0095f546u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0095f546 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0095f549u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f571; }  /* 0095f549 JE 0x95f571 */
    s3_instruction(c, 0x0095f54bu, 6u, 0x143bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x143u));  /* 0095f54b MOV EDI,dword ptr [EDI + 0x143] */
    s3_instruction(c, 0x0095f551u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0095f551 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0095f554u, 5u, 0xffac91e4e8ull, 0x0ull);
    {   /* 0095f554 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x95f559u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0095f559u);
    s3_instruction(c, 0x0095f559u, 3u, 0xe44539ull, 0x0ull);
    {   /* 0095f559 CMP dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0095f55cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f571; }  /* 0095f55c JE 0x95f571 */
    s3_instruction(c, 0x0095f55eu, 1u, 0x53ull, 0x0ull);
    {   /* 0095f55e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f55fu, 1u, 0x53ull, 0x0ull);
    {   /* 0095f55f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f560u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f560 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f561u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f561 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f562u, 2u, 0x16aull, 0x0ull);
    {   /* 0095f562 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f564u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0095f564 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f567u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0095f567 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0095f569u, 1u, 0x51ull, 0x0ull);
    {   /* 0095f569 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f56au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0095f56a MOV EAX,ESP */
    s3_instruction(c, 0x0095f56cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0095f56c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0095f56fu, 2u, 0xfebull, 0x0ull);
    goto L_0095f580;  /* 0095f56f JMP 0x95f580 */
L_0095f571: ;
    s3_instruction(c, 0x0095f571u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f571 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f572u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f572 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f573u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f573 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f574u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f574 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f575u, 2u, 0x16aull, 0x0ull);
    {   /* 0095f575 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f577u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0095f577 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f57au, 1u, 0x51ull, 0x0ull);
    {   /* 0095f57a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f57bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0095f57b MOV EAX,ESP */
    s3_instruction(c, 0x0095f57du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0095f57d MOV dword ptr [EBP + -0x1c],ESP */
L_0095f580: ;
    s3_instruction(c, 0x0095f580u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0095f580 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f583u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 0095f583 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0095f589u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f58au, 5u, 0xffe46498e8ull, 0x0ull);
    {   /* 0095f58a CALL 0x7a5a27 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f58fu);
        recomp_call(c, 0x7a5a27u);
    }
    s3_verify_return(c, 0x0095f58fu);
    s3_instruction(c, 0x0095f58fu, 3u, 0x7c76ffull, 0x0ull);
    {   /* 0095f58f PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f592u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0095f592 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0095f595u, 3u, 0x7876ffull, 0x0ull);
    {   /* 0095f595 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f598u, 3u, 0xf84603ull, 0x0ull);
    {   /* 0095f598 ADD EAX,dword ptr [ESI + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xfffffff8u));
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
    s3_instruction(c, 0x0095f59bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0095f59b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095f59eu, 1u, 0x53ull, 0x0ull);
    {   /* 0095f59e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f59fu, 3u, 0x3c76ffull, 0x0ull);
    {   /* 0095f59f PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5a2u, 2u, 0x36ffull, 0x0ull);
    {   /* 0095f5a2 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0095f5a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5a7u, 3u, 0xec76ffull, 0x0ull);
    {   /* 0095f5a7 PUSH dword ptr [ESI + -0x14] */
        uint32_t v_ = rd32((c->r[6] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5aau, 1u, 0x50ull, 0x0ull);
    {   /* 0095f5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5abu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095f5ab PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5aeu, 5u, 0xffe478a0e8ull, 0x0ull);
    {   /* 0095f5ae CALL 0x7a6e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f5b3u);
        recomp_call(c, 0x7a6e53u);
    }
    s3_verify_return(c, 0x0095f5b3u);
    s3_instruction(c, 0x0095f5b3u, 3u, 0xe84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xffffffe8u));  /* 0095f5b3 MOV ECX,dword ptr [ESI + -0x18] */
    s3_instruction(c, 0x0095f5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5b7u, 5u, 0xffd0baa2e8ull, 0x0ull);
    {   /* 0095f5b7 CALL 0x66b05e */
        c->r[4] -= 4; wr32(c->r[4], 0x95f5bcu);
        recomp_call(c, 0x66b05eu);
    }
    s3_verify_return(c, 0x0095f5bcu);
    s3_instruction(c, 0x0095f5bcu, 3u, 0xe8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffe8u));  /* 0095f5bc MOV EAX,dword ptr [ESI + -0x18] */
    s3_instruction(c, 0x0095f5bfu, 1u, 0x53ull, 0x0ull);
    {   /* 0095f5bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5c0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095f5c0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5c3u, 5u, 0x1a005ull, 0x0ull);
    {   /* 0095f5c3 ADD EAX,0x1a0 */
        uint32_t a_ = c->r[0], b_ = 0x1a0u;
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
    s3_instruction(c, 0x0095f5c8u, 2u, 0x16aull, 0x0ull);
    {   /* 0095f5c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5cau, 3u, 0xec75ffull, 0x0ull);
    {   /* 0095f5ca PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5cdu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0095f5cd PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5d1u, 2u, 0x36aull, 0x0ull);
    {   /* 0095f5d1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5d3u, 5u, 0xffe3420be8ull, 0x0ull);
    {   /* 0095f5d3 CALL 0x7937e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f5d8u);
        recomp_call(c, 0x7937e3u);
    }
    s3_verify_return(c, 0x0095f5d8u);
    s3_instruction(c, 0x0095f5d8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0095f5d8 MOV EDI,EAX */
    s3_instruction(c, 0x0095f5dau, 3u, 0x1cc483ull, 0x0ull);
    {   /* 0095f5da ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0095f5ddu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095f5dd CMP EDI,EBX */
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
    s3_instruction(c, 0x0095f5dfu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f5fc; }  /* 0095f5df JE 0x95f5fc */
    s3_instruction(c, 0x0095f5e1u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0095f5e1 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0095f5e4u, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 0095f5e4 LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x0095f5eau, 5u, 0xffb146efe8ull, 0x0ull);
    {   /* 0095f5ea CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x95f5efu);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0095f5efu);
    s3_instruction(c, 0x0095f5efu, 2u, 0x1a8ull, 0x0ull);
    {   /* 0095f5ef TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f5f1u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f5fc; }  /* 0095f5f1 JNE 0x95f5fc */
    s3_instruction(c, 0x0095f5f3u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0095f5f3 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095f5f6u, 1u, 0x57ull, 0x0ull);
    {   /* 0095f5f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f5f7u, 5u, 0xffff3f99e8ull, 0x0ull);
    {   /* 0095f5f7 CALL 0x953595 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f5fcu);
        recomp_call(c, 0x953595u);
    }
    s3_verify_return(c, 0x0095f5fcu);
L_0095f5fc: ;
    s3_instruction(c, 0x0095f5fcu, 3u, 0x1045ffull, 0x0ull);
    {   /* 0095f5fc INC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0095f5ffu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0095f5ff MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0095f602u, 4u, 0x46184583ull, 0x0ull);
    {   /* 0095f602 ADD dword ptr [EBP + 0x18],0x46 */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x46u;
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
    s3_instruction(c, 0x0095f606u, 6u, 0x98c681ull, 0x0ull);
    {   /* 0095f606 ADD ESI,0x98 */
        uint32_t a_ = c->r[6], b_ = 0x98u;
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
    s3_instruction(c, 0x0095f60cu, 3u, 0xec453bull, 0x0ull);
    {   /* 0095f60c CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f60fu, 6u, 0xfffffea28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0095f4b7; }  /* 0095f60f JL 0x95f4b7 */
    s3_instruction(c, 0x0095f615u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0095f615 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095f618u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0095f618 MOV ESI,dword ptr [EBP + -0x18] */
L_0095f61b: ;
    s3_instruction(c, 0x0095f61bu, 2u, 0x2f6aull, 0x0ull);
    {   /* 0095f61b PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f61du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f61d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f620u, 5u, 0xffd8d3a9e8ull, 0x0ull);
    {   /* 0095f620 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x95f625u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0095f625u);
    s3_instruction(c, 0x0095f625u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0095f625 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0095f629u, 5u, 0xffad83dee8ull, 0x0ull);
    {   /* 0095f629 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x95f62eu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0095f62eu);
    s3_instruction(c, 0x0095f62eu, 6u, 0x134808aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x134u))) & 0xffu);  /* 0095f62e MOV AL,byte ptr [EAX + 0x134] */
    s3_instruction(c, 0x0095f634u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 0095f634 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x0095f637u, 3u, 0x875ffull, 0x0ull);
    {   /* 0095f637 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f63au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f63a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f63du, 5u, 0xffaa6f07e8ull, 0x0ull);
    {   /* 0095f63d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f642u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f642u);
    s3_instruction(c, 0x0095f642u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f642 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f644u, 3u, 0xec458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffecu))) & 0xffu);  /* 0095f644 MOV AL,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095f647u, 3u, 0x4e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x4u)) & 0xffu);  /* 0095f647 SHL AL,0x4 */
    s3_instruction(c, 0x0095f64au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f64a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f64du, 3u, 0x1c883ull, 0x0ull);
    {   /* 0095f64d OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f650u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f651u, 5u, 0xffaa6ef3e8ull, 0x0ull);
    {   /* 0095f651 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f656u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f656u);
    s3_instruction(c, 0x0095f656u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0095f656 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f659u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f659 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f65cu, 5u, 0xffaa6f45e8ull, 0x0ull);
    {   /* 0095f65c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f661u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f661u);
    s3_instruction(c, 0x0095f661u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095f661 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095f663u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f671; }  /* 0095f663 JE 0x95f671 */
    s3_instruction(c, 0x0095f665u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f665 MOV ECX,EDI */
    s3_instruction(c, 0x0095f667u, 5u, 0xffdfc9abe8ull, 0x0ull);
    {   /* 0095f667 CALL 0x75c017 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f66cu);
        recomp_call(c, 0x75c017u);
    }
    s3_verify_return(c, 0x0095f66cu);
    s3_instruction(c, 0x0095f66cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0095f66c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0095f66fu, 2u, 0x3ebull, 0x0ull);
    goto L_0095f674;  /* 0095f66f JMP 0x95f674 */
L_0095f671: ;
    s3_instruction(c, 0x0095f671u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0095f671 MOV dword ptr [EBP + 0x8],EBX */
L_0095f674: ;
    s3_instruction(c, 0x0095f674u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095f674 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095f676u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f6a4; }  /* 0095f676 JE 0x95f6a4 */
    s3_instruction(c, 0x0095f678u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095f678 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f67bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095f67b MOV ECX,EDI */
    s3_instruction(c, 0x0095f67du, 5u, 0xffe018a1e8ull, 0x0ull);
    {   /* 0095f67d CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f682u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0095f682u);
    s3_instruction(c, 0x0095f682u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f683u, 6u, 0xfffff44c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff44cu);  /* 0095f683 LEA ECX,dword ptr [EBP + -0xbb4] */
    s3_instruction(c, 0x0095f689u, 5u, 0xfffec82de8ull, 0x0ull);
    {   /* 0095f689 CALL 0x94bebb */
        c->r[4] -= 4; wr32(c->r[4], 0x95f68eu);
        recomp_call(c, 0x94bebbu);
    }
    s3_verify_return(c, 0x0095f68eu);
    s3_instruction(c, 0x0095f68eu, 7u, 0x1b045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x1u));  /* 0095f68e MOV dword ptr [EBP + -0x50],0x1 */
    s3_instruction(c, 0x0095f695u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095f695 MOV ECX,EAX */
    s3_instruction(c, 0x0095f697u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0095f697 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0095f69bu, 5u, 0xffe01246e8ull, 0x0ull);
    {   /* 0095f69b CALL 0x7608e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6a0u);
        recomp_call(c, 0x7608e6u);
    }
    s3_verify_return(c, 0x0095f6a0u);
    s3_instruction(c, 0x0095f6a0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0095f6a0 MOV EDI,EAX */
    s3_instruction(c, 0x0095f6a2u, 2u, 0x2ebull, 0x0ull);
    goto L_0095f6a6;  /* 0095f6a2 JMP 0x95f6a6 */
L_0095f6a4: ;
    s3_instruction(c, 0x0095f6a4u, 2u, 0xff33ull, 0x0ull);
    {   /* 0095f6a4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095f6a6: ;
    s3_instruction(c, 0x0095f6a6u, 4u, 0x1b045f6ull, 0x0ull);
    {   /* 0095f6a6 TEST byte ptr [EBP + -0x50],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffb0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f6aau, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0095f6aa MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0095f6b1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f6be; }  /* 0095f6b1 JE 0x95f6be */
    s3_instruction(c, 0x0095f6b3u, 6u, 0xfffff44c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff44cu);  /* 0095f6b3 LEA ECX,dword ptr [EBP + -0xbb4] */
    s3_instruction(c, 0x0095f6b9u, 5u, 0xffe0ba43e8ull, 0x0ull);
    {   /* 0095f6b9 CALL 0x76b101 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6beu);
        recomp_call(c, 0x76b101u);
    }
    s3_verify_return(c, 0x0095f6beu);
L_0095f6be: ;
    s3_instruction(c, 0x0095f6beu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095f6be PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6c1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6c1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6c4u, 5u, 0xffaa6edde8ull, 0x0ull);
    {   /* 0095f6c4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6c9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f6c9u);
    s3_instruction(c, 0x0095f6c9u, 1u, 0x57ull, 0x0ull);
    {   /* 0095f6c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6cau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6ca LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6cdu, 5u, 0xffaa6ed4e8ull, 0x0ull);
    {   /* 0095f6cd CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6d2u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f6d2u);
    s3_instruction(c, 0x0095f6d2u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f6d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6d3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6d3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6d6u, 5u, 0xffaa6e6ee8ull, 0x0ull);
    {   /* 0095f6d6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6dbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f6dbu);
    s3_instruction(c, 0x0095f6dbu, 3u, 0xfe6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0xfu);  /* 0095f6db SHL ESI,0xf */
    s3_instruction(c, 0x0095f6deu, 1u, 0x56ull, 0x0ull);
    {   /* 0095f6de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6e2u, 5u, 0xffac888de8ull, 0x0ull);
    {   /* 0095f6e2 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6e7u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f6e7u);
    s3_instruction(c, 0x0095f6e7u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 0095f6e7 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6eau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6ea LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6edu, 5u, 0xffaa6e57e8ull, 0x0ull);
    {   /* 0095f6ed CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6f2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f6f2u);
    s3_instruction(c, 0x0095f6f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0095f6f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6f3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6f3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f6f6u, 5u, 0xffaa6e4ee8ull, 0x0ull);
    {   /* 0095f6f6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f6fbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f6fbu);
    s3_instruction(c, 0x0095f6fbu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0095f6fb PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f6feu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f6fe LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f701u, 5u, 0xffaa6ea0e8ull, 0x0ull);
    {   /* 0095f701 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f706u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f706u);
    s3_instruction(c, 0x0095f706u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0095f706 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0095f709u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0095f709 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095f70bu, 6u, 0x1498e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0095f85a; }  /* 0095f70b JLE 0x95f85a */
    s3_instruction(c, 0x0095f711u, 6u, 0xfffff630b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffff630u);  /* 0095f711 LEA ESI,dword ptr [EBP + -0x9d0] */
L_0095f717: ;
    s3_instruction(c, 0x0095f717u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f717 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f719u, 6u, 0x184b0ffull, 0x0ull);
    {   /* 0095f719 PUSH dword ptr [EAX + 0x184] */
        uint32_t v_ = rd32((c->r[0] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f71fu, 5u, 0x17c05ull, 0x0ull);
    {   /* 0095f71f ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x0095f724u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f725u, 5u, 0xffb88a28e8ull, 0x0ull);
    {   /* 0095f725 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f72au);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x0095f72au);
    s3_instruction(c, 0x0095f72au, 1u, 0x59ull, 0x0ull);
    {   /* 0095f72a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f72bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f72b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f72cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f72c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f72du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f72d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f730u, 5u, 0xffaa6e71e8ull, 0x0ull);
    {   /* 0095f730 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f735u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f735u);
    s3_instruction(c, 0x0095f735u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f735 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f737u, 3u, 0x4468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x4u))) & 0xffu);  /* 0095f737 MOV AL,byte ptr [ESI + 0x4] */
    s3_instruction(c, 0x0095f73au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f73a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f73du, 1u, 0x50ull, 0x0ull);
    {   /* 0095f73d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f73eu, 5u, 0xffaa6e06e8ull, 0x0ull);
    {   /* 0095f73e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f743u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f743u);
    s3_instruction(c, 0x0095f743u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0095f743 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f745u, 5u, 0xffd04898e8ull, 0x0ull);
    {   /* 0095f745 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f74au);
        recomp_call(c, 0x663fe2u);
    }
    s3_verify_return(c, 0x0095f74au);
    s3_instruction(c, 0x0095f74au, 3u, 0x84e8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x8u))) & 0xffu);  /* 0095f74a MOV CL,byte ptr [ESI + 0x8] */
    s3_instruction(c, 0x0095f74du, 3u, 0x7e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x7u)) & 0xffu);  /* 0095f74d SHL AL,0x7 */
    s3_instruction(c, 0x0095f750u, 3u, 0x7fe180ull, 0x0ull);
    {   /* 0095f750 AND CL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x7fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f753u, 2u, 0xc10aull, 0x0ull);
    {   /* 0095f753 OR AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[1]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f755u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f755 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f758u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f759u, 5u, 0xffaa6debe8ull, 0x0ull);
    {   /* 0095f759 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f75eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f75eu);
    s3_instruction(c, 0x0095f75eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f75e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f760u, 3u, 0xc468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xcu))) & 0xffu);  /* 0095f760 MOV AL,byte ptr [ESI + 0xc] */
    s3_instruction(c, 0x0095f763u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f763 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f766u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f767u, 5u, 0xffaa6ddde8ull, 0x0ull);
    {   /* 0095f767 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f76cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f76cu);
    s3_instruction(c, 0x0095f76cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f76c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f76eu, 6u, 0x2a49839ull, 0x0ull);
    {   /* 0095f76e CMP dword ptr [EAX + 0x2a4],EBX */
        uint32_t ad_ = (c->r[0] + 0x2a4u);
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
    s3_instruction(c, 0x0095f774u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f780; }  /* 0095f774 JE 0x95f780 */
    s3_instruction(c, 0x0095f776u, 6u, 0x18c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18cu));  /* 0095f776 MOV ECX,dword ptr [EAX + 0x18c] */
    s3_instruction(c, 0x0095f77cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095f77c CMP ECX,EBX */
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
    s3_instruction(c, 0x0095f77eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f78a; }  /* 0095f77e JNE 0x95f78a */
L_0095f780: ;
    s3_instruction(c, 0x0095f780u, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 0095f780 MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f786u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095f786 CMP ECX,EBX */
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
    s3_instruction(c, 0x0095f788u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f7b1; }  /* 0095f788 JE 0x95f7b1 */
L_0095f78a: ;
    s3_instruction(c, 0x0095f78au, 6u, 0x2a49839ull, 0x0ull);
    {   /* 0095f78a CMP dword ptr [EAX + 0x2a4],EBX */
        uint32_t ad_ = (c->r[0] + 0x2a4u);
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
    s3_instruction(c, 0x0095f790u, 6u, 0x188908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x188u));  /* 0095f790 MOV EDX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0095f796u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f7a2; }  /* 0095f796 JE 0x95f7a2 */
    s3_instruction(c, 0x0095f798u, 6u, 0x18c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18cu));  /* 0095f798 MOV ECX,dword ptr [EAX + 0x18c] */
    s3_instruction(c, 0x0095f79eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0095f79e CMP ECX,EBX */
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
    s3_instruction(c, 0x0095f7a0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095f7a8; }  /* 0095f7a0 JNE 0x95f7a8 */
L_0095f7a2: ;
    s3_instruction(c, 0x0095f7a2u, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 0095f7a2 MOV ECX,dword ptr [EAX + 0x188] */
L_0095f7a8: ;
    s3_instruction(c, 0x0095f7a8u, 2u, 0xd13bull, 0x0ull);
    {   /* 0095f7a8 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f7aau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095f7b1; }  /* 0095f7aa JE 0x95f7b1 */
    s3_instruction(c, 0x0095f7acu, 2u, 0x16aull, 0x0ull);
    {   /* 0095f7ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f7aeu, 1u, 0x59ull, 0x0ull);
    {   /* 0095f7ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f7afu, 2u, 0x2ebull, 0x0ull);
    goto L_0095f7b3;  /* 0095f7af JMP 0x95f7b3 */
L_0095f7b1: ;
    s3_instruction(c, 0x0095f7b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 0095f7b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095f7b3: ;
    s3_instruction(c, 0x0095f7b3u, 6u, 0x4c4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4c4u));  /* 0095f7b3 MOV EAX,dword ptr [EAX + 0x4c4] */
    s3_instruction(c, 0x0095f7b9u, 2u, 0x7f24ull, 0x0ull);
    {   /* 0095f7b9 AND AL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x7fu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f7bbu, 3u, 0x7e1c0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[1], 0x7u)) & 0xffu);  /* 0095f7bb SHL CL,0x7 */
    s3_instruction(c, 0x0095f7beu, 2u, 0xc10aull, 0x0ull);
    {   /* 0095f7be OR AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[1]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f7c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f7c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f7c4u, 5u, 0xffaa6d80e8ull, 0x0ull);
    {   /* 0095f7c4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f7c9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095f7c9u);
    s3_instruction(c, 0x0095f7c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f7c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f7cbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0095f7cb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f7ceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0095f7ce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095f7d0u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f7d0 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f7d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f7d3u);
    s3_instruction(c, 0x0095f7d3u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0095f7d3 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0095f7d6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f7d6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f7d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f7d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f7dau, 5u, 0xffac8795e8ull, 0x0ull);
    {   /* 0095f7da CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f7dfu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f7dfu);
    s3_instruction(c, 0x0095f7dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f7df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f7e1u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0095f7e1 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f7e4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0095f7e4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095f7e6u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f7e6 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f7e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f7e9u);
    s3_instruction(c, 0x0095f7e9u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 0095f7e9 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f7edu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f7ed LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f7f1u, 5u, 0xffac877ee8ull, 0x0ull);
    {   /* 0095f7f1 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f7f6u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f7f6u);
    s3_instruction(c, 0x0095f7f6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f7f6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f7f8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0095f7f8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f7fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0095f7fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095f7fdu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0095f7fd CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f800u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f800u);
    s3_instruction(c, 0x0095f800u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0095f800 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0095f803u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f803 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f806u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f807u, 5u, 0xffac8768e8ull, 0x0ull);
    {   /* 0095f807 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f80cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f80cu);
    s3_instruction(c, 0x0095f80cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f80c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f80eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0095f80e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f811u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0095f811 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095f813u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0095f813 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f816u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f816u);
    s3_instruction(c, 0x0095f816u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 0095f816 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f81au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f81a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f81du, 1u, 0x50ull, 0x0ull);
    {   /* 0095f81d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f81eu, 5u, 0xffac8751e8ull, 0x0ull);
    {   /* 0095f81e CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f823u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f823u);
    s3_instruction(c, 0x0095f823u, 2u, 0xc033ull, 0x0ull);
    {   /* 0095f823 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f825u, 4u, 0x10468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x10u))) & 0xffffu);  /* 0095f825 MOV AX,word ptr [ESI + 0x10] */
    s3_instruction(c, 0x0095f829u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f829 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f82du, 5u, 0xffac8742e8ull, 0x0ull);
    {   /* 0095f82d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f832u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f832u);
    s3_instruction(c, 0x0095f832u, 3u, 0x1876ffull, 0x0ull);
    {   /* 0095f832 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f835u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f835 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f838u, 5u, 0xffaa6d69e8ull, 0x0ull);
    {   /* 0095f838 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f83du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f83du);
    s3_instruction(c, 0x0095f83du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0095f83d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f83fu, 5u, 0xffd11968e8ull, 0x0ull);
    {   /* 0095f83f CALL 0x6711ac */
        c->r[4] -= 4; wr32(c->r[4], 0x95f844u);
        recomp_call(c, 0x6711acu);
    }
    s3_verify_return(c, 0x0095f844u);
    s3_instruction(c, 0x0095f844u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f844 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f845u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f845 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f848u, 5u, 0xffaa6d59e8ull, 0x0ull);
    {   /* 0095f848 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f84du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f84du);
    s3_instruction(c, 0x0095f84du, 6u, 0x98c681ull, 0x0ull);
    {   /* 0095f84d ADD ESI,0x98 */
        uint32_t a_ = c->r[6], b_ = 0x98u;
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
    s3_instruction(c, 0x0095f853u, 1u, 0x4full, 0x0ull);
    {   /* 0095f853 DEC EDI */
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
    s3_instruction(c, 0x0095f854u, 6u, 0xfffffebd850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0095f717; }  /* 0095f854 JNE 0x95f717 */
L_0095f85a: ;
    s3_instruction(c, 0x0095f85au, 3u, 0xac758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffacu));  /* 0095f85a MOV ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0095f85du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f85d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f85fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f85f MOV ECX,ESI */
    s3_instruction(c, 0x0095f861u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f861 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f864u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f864u);
    s3_instruction(c, 0x0095f864u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0095f864 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0095f867u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f867 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f86au, 1u, 0x50ull, 0x0ull);
    {   /* 0095f86a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f86bu, 5u, 0xffac8704e8ull, 0x0ull);
    {   /* 0095f86b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f870u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f870u);
    s3_instruction(c, 0x0095f870u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f870 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f872u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f872 MOV ECX,ESI */
    s3_instruction(c, 0x0095f874u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f874 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f877u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f877u);
    s3_instruction(c, 0x0095f877u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 0095f877 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x0095f87bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0095f87b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f87eu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f87e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f87fu, 5u, 0xffac86f0e8ull, 0x0ull);
    {   /* 0095f87f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f884u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095f884u);
    s3_instruction(c, 0x0095f884u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0095f884 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0095f88au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095f88a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095f88du, 1u, 0x50ull, 0x0ull);
    {   /* 0095f88d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f88eu, 5u, 0xffb36ae8e8ull, 0x0ull);
    {   /* 0095f88e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x95f893u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0095f893u);
    s3_instruction(c, 0x0095f893u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0095f893 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0095f896u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 0095f896 MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x0095f899u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0095f899 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0095f89du, 5u, 0xffac944fe8ull, 0x0ull);
    {   /* 0095f89d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f8a2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0095f8a2u);
    s3_instruction(c, 0x0095f8a2u, 5u, 0x40339468ull, 0x0ull);
    {   /* 0095f8a2 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8a7u, 2u, 0xf6aull, 0x0ull);
    {   /* 0095f8a7 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8a9u, 2u, 0x46aull, 0x0ull);
    {   /* 0095f8a9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8abu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0095f8ab LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0095f8b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f8b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8b2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0095f8b2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0095f8b6u, 5u, 0x1017dde8ull, 0x0ull);
    {   /* 0095f8b6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f8bbu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0095f8bbu);
    s3_instruction(c, 0x0095f8bbu, 2u, 0x16aull, 0x0ull);
    {   /* 0095f8bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8bdu, 1u, 0x58ull, 0x0ull);
    {   /* 0095f8bd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0095f8be: ;
    s3_instruction(c, 0x0095f8beu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095f8be MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095f8c1u, 1u, 0x5full, 0x0ull);
    {   /* 0095f8c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095f8c2u, 1u, 0x5eull, 0x0ull);
    {   /* 0095f8c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095f8c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095f8c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095f8cau, 1u, 0x5bull, 0x0ull);
    {   /* 0095f8ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0095f8cbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095f8cb LEAVE */
    s3_instruction(c, 0x0095f8ccu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0095f8cc RET 0x14 */
}
void fn_0095f8cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095f8cfu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0095f8cf MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095f8d4u, 6u, 0x20dcb0ffull, 0x0ull);
    {   /* 0095f8d4 PUSH dword ptr [EAX + 0x20dc] */
        uint32_t v_ = rd32((c->r[0] + 0x20dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8dau, 5u, 0x20d405ull, 0x0ull);
    {   /* 0095f8da ADD EAX,0x20d4 */
        uint32_t a_ = c->r[0], b_ = 0x20d4u;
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
    s3_instruction(c, 0x0095f8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0095f8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8e0u, 5u, 0xffab6c7ee8ull, 0x0ull);
    {   /* 0095f8e0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f8e5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095f8e5u);
    s3_instruction(c, 0x0095f8e5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095f8e5 CDQ */
    s3_instruction(c, 0x0095f8e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f8e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f8e7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f8e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f8e8u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0095f8e8 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0095f8edu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x95f8edu);  /* 0095f8ed IDIV ECX */
    s3_instruction(c, 0x0095f8efu, 2u, 0x646aull, 0x0ull);
    {   /* 0095f8ef PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f8f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0095f8f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095f8f2u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0095f8f2 MOV EAX,EDX */
    s3_instruction(c, 0x0095f8f4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095f8f4 CDQ */
    s3_instruction(c, 0x0095f8f5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x95f8f5u);  /* 0095f8f5 IDIV ECX */
    s3_instruction(c, 0x0095f8f7u, 3u, 0x5e883ull, 0x0ull);
    {   /* 0095f8f7 SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x0095f8fau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095f8fa NEG EAX */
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
    s3_instruction(c, 0x0095f8fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 0095f8fc SBB EAX,EAX */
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
    s3_instruction(c, 0x0095f8feu, 1u, 0x40ull, 0x0ull);
    {   /* 0095f8fe INC EAX */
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
    s3_instruction(c, 0x0095f8ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095f8ff RET */
}
void fn_0095fa8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095fa8bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0095fa8b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095fa90u, 1u, 0x56ull, 0x0ull);
    {   /* 0095fa90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fa91u, 6u, 0x2134b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x2134u);  /* 0095fa91 LEA ESI,dword ptr [EAX + 0x2134] */
    s3_instruction(c, 0x0095fa97u, 5u, 0x82444be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[4] + 0x8u)));  /* 0095fa97 MOVSX EAX,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x0095fa9cu, 1u, 0x48ull, 0x0ull);
    {   /* 0095fa9c DEC EAX */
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
    s3_instruction(c, 0x0095fa9du, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095faf4; }  /* 0095fa9d JE 0x95faf4 */
    s3_instruction(c, 0x0095fa9fu, 1u, 0x48ull, 0x0ull);
    {   /* 0095fa9f DEC EAX */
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
    s3_instruction(c, 0x0095faa0u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fadc; }  /* 0095faa0 JE 0x95fadc */
    s3_instruction(c, 0x0095faa2u, 1u, 0x48ull, 0x0ull);
    {   /* 0095faa2 DEC EAX */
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
    s3_instruction(c, 0x0095faa3u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fac4; }  /* 0095faa3 JE 0x95fac4 */
    s3_instruction(c, 0x0095faa5u, 1u, 0x48ull, 0x0ull);
    {   /* 0095faa5 DEC EAX */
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
    s3_instruction(c, 0x0095faa6u, 6u, 0x8a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0095fb36; }  /* 0095faa6 JNE 0x95fb36 */
    s3_instruction(c, 0x0095faacu, 6u, 0x910b6ffull, 0x0ull);
    {   /* 0095faac PUSH dword ptr [ESI + 0x910] */
        uint32_t v_ = rd32((c->r[6] + 0x910u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fab2u, 6u, 0x90c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90cu);  /* 0095fab2 LEA EAX,dword ptr [ESI + 0x90c] */
    s3_instruction(c, 0x0095fab8u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fab9u, 5u, 0x1bf9e8ull, 0x0ull);
    {   /* 0095fab9 CALL 0x9616b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fabeu);
        CALL_FN(009616b7);
    }
    s3_verify_return(c, 0x0095fabeu);
    s3_instruction(c, 0x0095fabeu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fabe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fabfu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fabf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fac0u, 2u, 0x532cull, 0x0ull);
    {   /* 0095fac0 SUB AL,0x53 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x53u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fac2u, 2u, 0x46ebull, 0x0ull);
    goto L_0095fb0a;  /* 0095fac2 JMP 0x95fb0a */
L_0095fac4: ;
    s3_instruction(c, 0x0095fac4u, 6u, 0x910b6ffull, 0x0ull);
    {   /* 0095fac4 PUSH dword ptr [ESI + 0x910] */
        uint32_t v_ = rd32((c->r[6] + 0x910u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095facau, 6u, 0x90c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90cu);  /* 0095faca LEA EAX,dword ptr [ESI + 0x90c] */
    s3_instruction(c, 0x0095fad0u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fad1u, 5u, 0x1be1e8ull, 0x0ull);
    {   /* 0095fad1 CALL 0x9616b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fad6u);
        CALL_FN(009616b7);
    }
    s3_verify_return(c, 0x0095fad6u);
    s3_instruction(c, 0x0095fad6u, 1u, 0x59ull, 0x0ull);
    {   /* 0095fad6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fad7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095fad7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fad8u, 2u, 0x4c2cull, 0x0ull);
    {   /* 0095fad8 SUB AL,0x4c */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fadau, 2u, 0x2eebull, 0x0ull);
    goto L_0095fb0a;  /* 0095fada JMP 0x95fb0a */
L_0095fadc: ;
    s3_instruction(c, 0x0095fadcu, 6u, 0x910b6ffull, 0x0ull);
    {   /* 0095fadc PUSH dword ptr [ESI + 0x910] */
        uint32_t v_ = rd32((c->r[6] + 0x910u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fae2u, 6u, 0x90c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90cu);  /* 0095fae2 LEA EAX,dword ptr [ESI + 0x90c] */
    s3_instruction(c, 0x0095fae8u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fae9u, 5u, 0x1bc9e8ull, 0x0ull);
    {   /* 0095fae9 CALL 0x9616b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x95faeeu);
        CALL_FN(009616b7);
    }
    s3_verify_return(c, 0x0095faeeu);
    s3_instruction(c, 0x0095faeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0095faee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095faefu, 1u, 0x59ull, 0x0ull);
    {   /* 0095faef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095faf0u, 2u, 0x462cull, 0x0ull);
    {   /* 0095faf0 SUB AL,0x46 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095faf2u, 2u, 0x16ebull, 0x0ull);
    goto L_0095fb0a;  /* 0095faf2 JMP 0x95fb0a */
L_0095faf4: ;
    s3_instruction(c, 0x0095faf4u, 6u, 0x910b6ffull, 0x0ull);
    {   /* 0095faf4 PUSH dword ptr [ESI + 0x910] */
        uint32_t v_ = rd32((c->r[6] + 0x910u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fafau, 6u, 0x90c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90cu);  /* 0095fafa LEA EAX,dword ptr [ESI + 0x90c] */
    s3_instruction(c, 0x0095fb00u, 1u, 0x50ull, 0x0ull);
    {   /* 0095fb00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb01u, 5u, 0x1bb1e8ull, 0x0ull);
    {   /* 0095fb01 CALL 0x9616b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fb06u);
        CALL_FN(009616b7);
    }
    s3_verify_return(c, 0x0095fb06u);
    s3_instruction(c, 0x0095fb06u, 1u, 0x59ull, 0x0ull);
    {   /* 0095fb06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fb07u, 1u, 0x59ull, 0x0ull);
    {   /* 0095fb07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fb08u, 2u, 0x492cull, 0x0ull);
    {   /* 0095fb08 SUB AL,0x49 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x49u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095fb0a: ;
    s3_instruction(c, 0x0095fb0au, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0095fb0a NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fb0cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0095fb0c SBB EAX,EAX */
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
    s3_instruction(c, 0x0095fb0eu, 1u, 0x40ull, 0x0ull);
    {   /* 0095fb0e INC EAX */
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
    s3_instruction(c, 0x0095fb0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095fb0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095fb11u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095fb36; }  /* 0095fb11 JE 0x95fb36 */
    s3_instruction(c, 0x0095fb13u, 6u, 0x91cb6ffull, 0x0ull);
    {   /* 0095fb13 PUSH dword ptr [ESI + 0x91c] */
        uint32_t v_ = rd32((c->r[6] + 0x91cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb19u, 6u, 0x914c681ull, 0x0ull);
    {   /* 0095fb19 ADD ESI,0x914 */
        uint32_t a_ = c->r[6], b_ = 0x914u;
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
    s3_instruction(c, 0x0095fb1fu, 1u, 0x56ull, 0x0ull);
    {   /* 0095fb1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb20u, 5u, 0xffab6a3ee8ull, 0x0ull);
    {   /* 0095fb20 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95fb25u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095fb25u);
    s3_instruction(c, 0x0095fb25u, 5u, 0x142444af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[4] + 0x14u)));  /* 0095fb25 IMUL EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0095fb2au, 1u, 0x59ull, 0x0ull);
    {   /* 0095fb2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fb2bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fb2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fb2cu, 2u, 0x9c6aull, 0x0ull);
    {   /* 0095fb2c PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095fb2eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095fb2e CDQ */
    s3_instruction(c, 0x0095fb2fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095fb2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095fb30u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x95fb30u);  /* 0095fb30 IDIV ECX */
    s3_instruction(c, 0x0095fb32u, 4u, 0xc244401ull, 0x0ull);
    {   /* 0095fb32 ADD dword ptr [ESP + 0xc],EAX */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
L_0095fb36: ;
    s3_instruction(c, 0x0095fb36u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0095fb36 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0095fb3au, 1u, 0x5eull, 0x0ull);
    {   /* 0095fb3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095fb3bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0095fb3b RET 0x8 */
}
